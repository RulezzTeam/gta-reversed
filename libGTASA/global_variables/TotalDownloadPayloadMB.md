# Global `TotalDownloadPayloadMB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be768` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:166

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TotalDownloadPayloadMB
// Address:  0x9be768
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:166


uint TotalDownloadPayloadMB;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f228` | — | — | DATA | No |
| `0x452944` | GetDownloadFilename | — | WRITE | No |
| `0x452984` | GetDownloadFilename | — | READ | No |
| `0x452994` | GetDownloadFilename | — | WRITE | No |
| `0x452abc` | AddAmazonFiles | — | WRITE | No |
| `0x452afc` | AddAmazonFiles | — | READ | No |
| `0x452b0c` | AddAmazonFiles | — | WRITE | No |
| `0x452d10` | DownloadThread | — | READ | No |
| `0x4525ac` | NeedsAmazonDownload | — | WRITE | No |
| `0x4525ec` | NeedsAmazonDownload | — | READ | No |
| `0x4525fc` | NeedsAmazonDownload | — | WRITE | No |
| `0x452720` | SetupDataDownload | — | WRITE | No |
| `0x452760` | SetupDataDownload | — | READ | No |
| `0x452770` | SetupDataDownload | — | WRITE | No |
| `0x457d28` | DownloadScreen::DownloadScreen | DownloadScreen | WRITE | No |
| `0x457d88` | DownloadScreen::DownloadScreen | DownloadScreen | READ | No |
| `0x457d98` | DownloadScreen::DownloadScreen | DownloadScreen | WRITE | No |
