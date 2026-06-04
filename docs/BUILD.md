# Building Skysurf Browser

This guide provides detailed instructions for building Skysurf browser from source.

## System Requirements

### Ubuntu/Debian
```bash
sudo apt-get update
sudo apt-get install -y build-essential python3 python3-dev git \
  pkg-config libssl-dev libffi-dev libgtk-3-dev libgconf-2-4 \
  libappindicator1 libindicator7 xdg-utils fonts-liberation libappindicator3-1
```

### macOS
```bash
brew install python3 git xcode-select
xcode-select --install
```

### Fedora/RHEL
```bash
sudo dnf install -y gcc g++ make python3 python3-devel git \
  gtk3-devel libX11-devel fontconfig-devel
```

## Setup

### 1. Clone the Repository
```bash
git clone https://github.com/TheSkysurfProject/skysurf-browser.git
cd skysurf-browser
```

### 2. Initialize Submodules
```bash
git submodule update --init --recursive
```

### 3. Install Dependencies
```bash
python3 setup.py install-deps
```

## Building

### Configuration

Configure the build with default settings:
```bash
python3 build.py configure
```

Or with custom options:
```bash
python3 build.py configure --target-arch=x64 --mode=Release
```

### Compilation

Compile the browser:
```bash
python3 build.py compile
```

For parallel builds (faster on multi-core systems):
```bash
python3 build.py compile --jobs=8
```

### Building Individual Components

```bash
# Build only the core
python3 build.py compile --target=core

# Build only the UI
python3 build.py compile --target=ui

# Build Tor integration
python3 build.py compile --target=tor
```

## Build Output

After successful compilation, the binary will be at:
```
build/Release/skysurf
```

## Running

### Development Mode
```bash
python3 build.py run
```

### Direct Execution
```bash
./build/Release/skysurf
```

### With Tor Enabled
```bash
./build/Release/skysurf --tor-enabled
```

## Testing

### Run Unit Tests
```bash
python3 build.py test
```

### Run Specific Test Suite
```bash
python3 build.py test --suite=security
python3 build.py test --suite=ui
python3 build.py test --suite=tor
```

## Troubleshooting

### Build Fails with "Python not found"
Ensure Python 3.8+ is installed:
```bash
python3 --version
```

### Missing Dependencies
Re-run the setup:
```bash
python3 setup.py install-deps --force
```

### Out of Disk Space
Chromium requires ~20GB. Check available space:
```bash
df -h
```

### Build Cache Issues
Clean and rebuild:
```bash
python3 build.py clean
python3 build.py configure
python3 build.py compile
```

## Build Flags

- `--debug`: Build with debug symbols
- `--strip`: Strip symbols for smaller binary
- `--enable-tor`: Enable Tor support (default: enabled)
- `--enable-v8-snapshots`: Use V8 snapshots (faster startup)
- `--enable-lto`: Link-time optimization (slower build, faster runtime)

## Cross-Compilation

### Build for Different Architecture
```bash
python3 build.py configure --target-arch=arm64
python3 build.py compile
```

## Creating Distribution Packages

### Debian Package
```bash
python3 build.py package --format=deb
```

### RPM Package
```bash
python3 build.py package --format=rpm
```

### Archive
```bash
python3 build.py package --format=tar.gz
```

## Performance Optimization

For optimal performance, use:
```bash
python3 build.py configure --mode=Release --enable-lto
python3 build.py compile --jobs=$(nproc)
```

## Additional Resources

- [Chromium Build Guide](https://chromium.googlesource.com/chromium/src/+/main/docs/linux_build_instructions.md)
- [Tor Integration](../src/tor/README.md)
- [UI Development](../src/ui/README.md)
