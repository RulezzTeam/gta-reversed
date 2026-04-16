# Global `TotalSizeDownloadedMB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be76c` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:167

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TotalSizeDownloadedMB
// Address:  0x9be76c
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:167


uint TotalSizeDownloadedMB;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9514d0` | — | — | DATA | No |
| `0x452948` | GetDownloadFilename | — | WRITE | No |
| `0x4529a8` | GetDownloadFilename | — | READ | No |
| `0x4529c0` | GetDownloadFilename | — | WRITE | No |
| `0x452ac0` | AddAmazonFiles | — | WRITE | No |
| `0x452b20` | AddAmazonFiles | — | READ | No |
| `0x452b38` | AddAmazonFiles | — | WRITE | No |
| `0x452d08` | DownloadThread | — | READ | No |
| `0x452d84` | DownloadThread | — | READ | No |
| `0x452d9c` | DownloadThread | — | WRITE | No |
| `0x4525b0` | NeedsAmazonDownload | — | WRITE | No |
| `0x452618` | NeedsAmazonDownload | — | READ | No |
| `0x452630` | NeedsAmazonDownload | — | WRITE | No |
| `0x452724` | SetupDataDownload | — | WRITE | No |
| `0x452784` | SetupDataDownload | — | READ | No |
| `0x45279c` | SetupDataDownload | — | WRITE | No |
| `0x457d2c` | DownloadScreen::DownloadScreen | DownloadScreen | WRITE | No |
| `0x457dac` | DownloadScreen::DownloadScreen | DownloadScreen | READ | No |
| `0x457dc4` | DownloadScreen::DownloadScreen | DownloadScreen | WRITE | No |
