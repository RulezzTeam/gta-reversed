# Global `PTR_TotalDownloadSizeMB_0094fb10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fb10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 e7 9b 00 00 00 00 00`

**Decoded Value:** `009be764`

### C-like Declaration

```c
// Global Variable: PTR_TotalDownloadSizeMB_0094fb10
// Address:  0x94fb10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 e7 9b 00 00 00 00 00
// Decoded value:   009be764

pointer PTR_TotalDownloadSizeMB_0094fb10 = 009be764;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x452904` | GetDownloadFilename | — | READ | No |
| `0x452a7c` | AddAmazonFiles | — | READ | No |
| `0x452570` | NeedsAmazonDownload | — | READ | No |
| `0x45263c` | NeedsAmazonDownload | — | READ | No |
| `0x4526d0` | SetupDataDownload | — | READ | No |
| `0x457cfc` | DownloadScreen::DownloadScreen | DownloadScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be764` | — | — | — | DATA | No |
