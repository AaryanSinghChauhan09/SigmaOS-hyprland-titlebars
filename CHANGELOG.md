# Changelog

## Unreleased

### Added

- Add CONTRIBUTING.md (2026-12-02, `66d3d53`)
- Add SECURITY.md (2026-12-02, `195040c`)
- Add docs directory (2026-12-02, `6eb24a6`)
- Add CHANGELOG.md (2026-12-02, `67fb9fc`)
- Add shell CI workflow (2026-11-30, `24ade8a`)
- Add Wiki documentation link to README (2026-11-24, `83cc9e2`)
- Add AGENTS.md and COMPONENT.tomL for SigmaOS standards (2026-11-23, `b730d9c`)

### Changed

- Harden CI: least-privilege permissions, concurrency, job timeout (2026-12-07, `bafabf6`)
- standardize to GPL-3.0-or-later (2026-11-30, `447a080`)
- tools-sigmaos v2.1: dual manifest dep parsing + check command (2026-11-24, `2eae4de`)
- Upgrade tools-sigmaos.sh to v2 with interconnect commands (2026-11-24, `ca3f447`)
- SigmaOS fork branding (2026-11-23, `c94ecee`)
- Open the stencil write mask before clearing it under the titlebar (#20) (2026-11-13, `929ed75`)
- Keep the titlebar on screen when a titlebar drag ends (#5) (2026-11-12, `0466aa3`)
- Snap button icons to whole pixels (#4) (2026-11-12, `2403f9b`)
- Blur the title bar when bar_blur is on (#8) (2026-11-12, `841fd28`)
- Stop titlebars from swallowing clicks meant for the window (#9) (2026-11-12, `8f08d06`)
- Render title and button icons per monitor scale (#16) (2026-11-12, `1f4ceb2`)
- Resize a titled window from the edge above its titlebar (2026-10-13, `379ff91`)
- Draw no titlebars until the config enables them (2026-10-11, `db06b02`)
- Note that Hyprland rebuilds move the package's pin (2026-10-11, `60bd9ae`)
