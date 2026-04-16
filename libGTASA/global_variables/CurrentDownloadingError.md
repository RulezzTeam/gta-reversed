# Global `CurrentDownloadingError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be778` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:293

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CurrentDownloadingError
// Address:  0x9be778
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:293


int CurrentDownloadingError;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b070` | — | — | DATA | No |
| `0x453068` | ProcessDataDownload | — | READ | No |
| `0x452dbc` | DownloadThread | — | WRITE | No |
| `0x466d74` | DownloadScreen::Render | DownloadScreen | READ | No |
| `0x466ee4` | DownloadScreen::RetryDownload | DownloadScreen | WRITE | No |
