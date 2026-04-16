# Global `DownloadFileCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be760` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:163

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DownloadFileCount
// Address:  0x9be760
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:163


int DownloadFileCount;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b8f0` | — | — | DATA | No |
| `0x4530b0` | ProcessDataDownload | — | READ | No |
| `0x4528c4` | GetDownloadFilename | — | READ | No |
| `0x45293c` | GetDownloadFilename | — | WRITE | No |
| `0x4529ac` | GetDownloadFilename | — | READ | No |
| `0x452a50` | AddAmazonFiles | — | READ | No |
| `0x452b50` | AddAmazonFiles | — | READ | No |
| `0x452b78` | AddAmazonFiles | — | READ | No |
| `0x452ab4` | AddAmazonFiles | — | WRITE | No |
| `0x452b24` | AddAmazonFiles | — | READ | No |
| `0x452558` | NeedsAmazonDownload | — | READ | No |
| `0x4525a4` | NeedsAmazonDownload | — | WRITE | No |
| `0x45261c` | NeedsAmazonDownload | — | READ | No |
| `0x452718` | SetupDataDownload | — | WRITE | No |
| `0x452788` | SetupDataDownload | — | READ | No |
| `0x457d20` | DownloadScreen::DownloadScreen | DownloadScreen | WRITE | No |
| `0x457db0` | DownloadScreen::DownloadScreen | DownloadScreen | READ | No |
