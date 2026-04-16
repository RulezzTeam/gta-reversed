# Global `PTR_TotalSizeDownloadedMB_009514d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9514d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c e7 9b 00 00 00 00 00`

**Decoded Value:** `009be76c`

### C-like Declaration

```c
// Global Variable: PTR_TotalSizeDownloadedMB_009514d0
// Address:  0x9514d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c e7 9b 00 00 00 00 00
// Decoded value:   009be76c

pointer PTR_TotalSizeDownloadedMB_009514d0 = 009be76c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45290c` | GetDownloadFilename | — | READ | No |
| `0x452a84` | AddAmazonFiles | — | READ | No |
| `0x452c94` | DownloadThread | — | READ | No |
| `0x452578` | NeedsAmazonDownload | — | READ | No |
| `0x4526d8` | SetupDataDownload | — | READ | No |
| `0x457d04` | DownloadScreen::DownloadScreen | DownloadScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be76c` | — | — | — | DATA | No |
