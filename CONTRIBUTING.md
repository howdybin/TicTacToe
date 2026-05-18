# Contributing

Thanks for your interest in improving TicTacToe!

## Building

Open `TicTacToe.sln` in Visual Studio 2019 (or newer) and build the solution.
The project targets the Windows console and uses the Win32 API, so it must be
built on Windows.

## Code style

- Indent with tabs; keep the existing brace-on-new-line style.
- Keep functions small and add a short comment above each one, matching the
  existing files.
- New translation units must be registered in both `TicTacToe.vcxproj` and
  `TicTacToe.vcxproj.filters`.

## Pull requests

1. Create a feature branch from `master`.
2. Make sure the solution still builds (the CI workflow checks this).
3. Update `CHANGELOG.md` under the `[Unreleased]` section.
4. Open a pull request describing what changed and why.
