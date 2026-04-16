# Global `PTR_DownloadFileCount_0094b8f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b8f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 e7 9b 00 00 00 00 00`

**Decoded Value:** `009be760`

### C-like Declaration

```c
// Global Variable: PTR_DownloadFileCount_0094b8f0
// Address:  0x94b8f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 e7 9b 00 00 00 00 00
// Decoded value:   009be760

pointer PTR_DownloadFileCount_0094b8f0 = 009be760;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4530ac` | ProcessDataDownload | — | READ | No |
| `0x4528c0` | GetDownloadFilename | — | READ | No |
| `0x452a4c` | AddAmazonFiles | — | READ | No |
| `0x452554` | NeedsAmazonDownload | — | READ | No |
| `0x4526cc` | SetupDataDownload | — | READ | No |
| `0x457cf8` | DownloadScreen::DownloadScreen | DownloadScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be760` | — | — | — | DATA | No |
