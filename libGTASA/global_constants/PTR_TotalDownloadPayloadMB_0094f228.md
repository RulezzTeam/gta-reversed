# Global `PTR_TotalDownloadPayloadMB_0094f228`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f228` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 e7 9b 00 00 00 00 00`

**Decoded Value:** `009be768`

### C-like Declaration

```c
// Global Variable: PTR_TotalDownloadPayloadMB_0094f228
// Address:  0x94f228
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 e7 9b 00 00 00 00 00
// Decoded value:   009be768

pointer PTR_TotalDownloadPayloadMB_0094f228 = 009be768;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x452908` | GetDownloadFilename | — | READ | No |
| `0x452a80` | AddAmazonFiles | — | READ | No |
| `0x452c98` | DownloadThread | — | READ | No |
| `0x452574` | NeedsAmazonDownload | — | READ | No |
| `0x4526d4` | SetupDataDownload | — | READ | No |
| `0x457d00` | DownloadScreen::DownloadScreen | DownloadScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be768` | — | — | — | DATA | No |
