# Global `TotalDownloadSizeMB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be764` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:165

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TotalDownloadSizeMB
// Address:  0x9be764
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:165


uint TotalDownloadSizeMB;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fb10` | — | — | DATA | No |
| `0x452940` | GetDownloadFilename | — | WRITE | No |
| `0x4529a8` | GetDownloadFilename | — | READ | No |
| `0x4529c0` | GetDownloadFilename | — | WRITE | No |
| `0x452ab8` | AddAmazonFiles | — | WRITE | No |
| `0x452b20` | AddAmazonFiles | — | READ | No |
| `0x452b38` | AddAmazonFiles | — | WRITE | No |
| `0x4525a8` | NeedsAmazonDownload | — | WRITE | No |
| `0x452644` | NeedsAmazonDownload | — | READ | No |
| `0x452618` | NeedsAmazonDownload | — | READ | No |
| `0x452630` | NeedsAmazonDownload | — | WRITE | No |
| `0x45271c` | SetupDataDownload | — | WRITE | No |
| `0x452784` | SetupDataDownload | — | READ | No |
| `0x45279c` | SetupDataDownload | — | WRITE | No |
| `0x457d24` | DownloadScreen::DownloadScreen | DownloadScreen | WRITE | No |
| `0x457dac` | DownloadScreen::DownloadScreen | DownloadScreen | READ | No |
| `0x457dc4` | DownloadScreen::DownloadScreen | DownloadScreen | WRITE | No |
