# Contributing to Skysurf Browser

Thank you for your interest in contributing to Skysurf! This document provides guidelines and instructions for contributing.

## Code of Conduct

We are committed to providing a welcoming and inclusive environment for all contributors.

- Be respectful and constructive
- No harassment, discrimination, or hostile behavior
- Focus on ideas and code quality
- Report violations to maintainers

## Getting Started

1. Fork the repository
2. Clone your fork: `git clone https://github.com/YOUR_USERNAME/skysurf-browser.git`
3. Create a feature branch: `git checkout -b feature/your-feature`
4. Follow the build instructions in [BUILD.md](docs/BUILD.md)

## Development Workflow

### Before Making Changes

1. Check existing issues and PRs to avoid duplicates
2. Discuss major changes in an issue first
3. Create an issue if one doesn't exist

### Making Changes

1. Follow the coding standards below
2. Write clear commit messages
3. Include tests for new functionality
4. Update documentation as needed

### Coding Standards

#### C/C++ Code
- Follow Google C++ Style Guide
- Use 2-space indentation
- Use snake_case for variables and functions
- Use PascalCase for classes
- Add comments for complex logic
- Maximum line length: 100 characters

#### Python Code
- Follow PEP 8
- Use 4-space indentation
- Use type hints where possible
- Add docstrings to functions and classes

#### TypeScript/JavaScript (UI)
- Use ESLint configuration from project
- Use Prettier for formatting
- Use camelCase for variables and functions
- Use PascalCase for components

### Commit Messages

Write clear, descriptive commit messages:

```
[component] Brief description (50 chars max)

More detailed explanation if needed. This should be wrapped at
72 characters and explain *why* you're making this change, not *what*
you changed.

Fixes #123
```

## Testing

### Running Tests

```bash
# All tests
python3 build.py test

# Specific test suite
python3 build.py test --suite=security

# Specific test file
python3 build.py test --file=src/security/tests/security_test.cc
```

### Writing Tests

- Write tests for new features
- Update tests for modified functionality
- Aim for >80% code coverage
- Use descriptive test names
- Place tests in `tests/` directory

## Submitting Changes

### Creating a Pull Request

1. Push your branch to your fork
2. Create a PR against the main repository
3. Fill out the PR template completely
4. Link related issues
5. Ensure CI passes

### PR Guidelines

- **Title**: Clear, descriptive, prefix with component (e.g., `[UI] Add dark mode support`)
- **Description**: Explain what, why, and how
- **Scope**: Keep PRs focused on a single feature or fix
- **Size**: Try to keep under 400 lines if possible
- **Tests**: Include tests for all changes
- **Documentation**: Update docs if user-facing changes

### Review Process

1. Automated tests must pass
2. At least one maintainer review required
3. Address review feedback
4. Rebase and force-push if needed
5. Merge when approved

## Areas for Contribution

### High Priority
- Security audits and hardening
- Tor integration improvements
- UI/UX enhancements
- Performance optimization
- Documentation improvements

### Good for Beginners
- Bug fixes with clear reproduction steps
- Documentation updates
- UI polish
- Test coverage improvements

### Specialized Areas
- Cryptography and security
- Network protocols
- Rendering engine optimization
- Platform-specific code (macOS, Linux, Windows)

## Reporting Issues

### Security Issues

**Do not open public issues for security vulnerabilities!**

Email security@skysurf.dev with:
- Description of the vulnerability
- Steps to reproduce
- Potential impact
- Suggested fix (if any)

### Bug Reports

Include:
- OS and version
- Browser version
- Steps to reproduce
- Expected vs actual behavior
- Screenshots/logs if applicable
- System specs (RAM, CPU)

### Feature Requests

Include:
- Clear description of the feature
- Use cases and examples
- Why it's valuable
- Potential challenges

## Development Setup

### IDE Configuration

#### VS Code
```json
{
  "C_Cpp.standard": "c++20",
  "C_Cpp.clang_format_style": "google",
  "editor.formatOnSave": true,
  "editor.defaultFormatter": "ms-vscode.cpptools"
}
```

#### CLion
- Import project from existing sources
- Set C++ standard to C++20
- Use Google C++ style guide

## Resources

- [Project Architecture](../docs/ARCHITECTURE.md)
- [Security Guidelines](../docs/SECURITY.md)
- [Chromium Documentation](https://chromium.googlesource.com/)
- [Tor Project](https://www.torproject.org/)

## Questions?

- Check existing documentation
- Search closed issues and PRs
- Ask in a GitHub discussion
- Contact maintainers

Thank you for contributing to Skysurf!
