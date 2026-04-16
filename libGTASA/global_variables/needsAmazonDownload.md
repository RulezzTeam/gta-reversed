# Global `needsAmazonDownload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be771` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:173

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: needsAmazonDownload
// Address:  0x9be771
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenu.cpp:173


bool needsAmazonDownload;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cbe0` | — | — | DATA | No |
| `0x45311c` | ProcessDataDownload | — | WRITE | No |
| `0x4529a4` | GetDownloadFilename | — | WRITE | No |
| `0x452b1c` | AddAmazonFiles | — | WRITE | No |
| `0x452650` | NeedsAmazonDownload | — | READ | No |
| `0x452614` | NeedsAmazonDownload | — | WRITE | No |
| `0x452780` | SetupDataDownload | — | WRITE | No |
| `0x457da8` | DownloadScreen::DownloadScreen | DownloadScreen | WRITE | No |
