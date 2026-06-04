# Skysurf Browser

A privacy-focused, Chromium-based web browser with integrated Tor support and a beautiful, intuitive user interface.

## Features

🔒 **Security & Privacy**
- Integrated Tor network support
- End-to-end encrypted communications
- Automatic HTTPS enforcement
- Fingerprint resistance
- Ad and tracker blocking
- No telemetry or data collection
- Regular security audits

🎨 **Modern UI/UX**
- Clean, minimalist design
- Dark/light theme support
- Customizable appearance
- Smooth animations and transitions
- Keyboard shortcuts for power users
- Accessibility-first design

⚡ **Performance**
- Based on Chromium engine
- Fast page loading
- Low memory footprint
- Efficient resource management

🛡️ **Advanced Features**
- Tor bridge support
- VPN integration ready
- Script isolation
- Cookie compartmentalization
- DNS over HTTPS
- Certificate pinning

## Getting Started

### Prerequisites
- Ubuntu 20.04+ or Debian 11+
- 4GB+ RAM
- 20GB+ disk space for build
- Python 3.8+
- Git

### Building from Source

See [BUILD.md](docs/BUILD.md) for detailed build instructions.

```bash
git clone https://github.com/TheSkysurfProject/skysurf-browser.git
cd skysurf-browser
python3 setup.py install-deps
python3 build.py configure
python3 build.py compile
```

## Architecture

```
skysurf-browser/
├── src/
│   ├── core/              # Core browser functionality
│   ├── ui/                # UI components and themes
│   ├── tor/               # Tor integration
│   ├── security/          # Security modules
│   └── net/               # Network and protocol handling
├── third_party/           # External dependencies
├── chromium/              # Chromium source submodule
├── tests/                 # Unit and integration tests
├── docs/                  # Documentation
└── resources/             # Icons, themes, assets
```

## Configuration

Tor can be enabled in preferences:

```json
{
  "tor_enabled": true,
  "tor_auto_connect": true,
  "tor_bridges": [],
  "security_level": "maximum",
  "fingerprinting_resistance": true
}
```

## Security Considerations

- Skysurf is designed for privacy but should be used with caution
- Always keep the browser updated
- Review security settings regularly
- Use trusted extensions only
- Consider using a dedicated system for sensitive activities

## Contributing

We welcome contributions! Please see [CONTRIBUTING.md](CONTRIBUTING.md) for guidelines.

## License

Apache License 2.0 - See LICENSE file for details

## Support

For issues and feature requests, please use the [GitHub Issues](https://github.com/TheSkysurfProject/skysurf-browser/issues) page.

## Disclaimer

This software is provided as-is. Users are responsible for complying with local laws and regulations. The developers are not liable for misuse or illegal activities.
