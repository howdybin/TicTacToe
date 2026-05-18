# Changelog

All notable changes to this project are documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.1.0/).

## [Unreleased]

### Added
- Persistent match statistics module (`Statistics.h` / `Statistics.cpp`) that
  tracks lifetime wins, losses and draws in `stats.txt`.
- Win-rate calculation and a statistics summary message box.
- GitHub Actions workflow that builds the solution with MSBuild on every push
  and pull request.
- `.editorconfig` to keep formatting consistent across editors.
- `CONTRIBUTING.md` with contribution guidelines.

### Changed
- `gameover()` now records the match outcome before starting a new game.
- `main()` loads persisted statistics on start-up.
- Fixed the spelling of "avaliable" → "available" in `README.md`.
