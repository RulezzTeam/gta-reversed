# Global `PTR_AmazonDownloadFilenames_0094bed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bed0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 de 95 00 00 00 00 00`

**Decoded Value:** `0095de00`

### C-like Declaration

```c
// Global Variable: PTR_AmazonDownloadFilenames_0094bed0
// Address:  0x94bed0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 de 95 00 00 00 00 00
// Decoded value:   0095de00

pointer PTR_AmazonDownloadFilenames_0094bed0 = 0095de00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4530c0` | ProcessDataDownload | — | READ | No |
| `0x45281c` | IsFileDownloaded | — | READ | No |
| `0x4528d8` | GetDownloadFilename | — | READ | No |
| `0x452910` | GetDownloadFilename | — | READ | No |
| `0x452a88` | AddAmazonFiles | — | READ | No |
| `0x452d48` | DownloadThread | — | READ | No |
| `0x452fac` | StartDownload | — | READ | No |
| `0x45257c` | NeedsAmazonDownload | — | READ | No |
| `0x4526e8` | SetupDataDownload | — | READ | No |
| `0x457d14` | DownloadScreen::DownloadScreen | DownloadScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95de00` | — | — | — | DATA | No |
