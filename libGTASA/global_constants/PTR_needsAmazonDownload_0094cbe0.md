# Global `PTR_needsAmazonDownload_0094cbe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cbe0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `71 e7 9b 00 00 00 00 00`

**Decoded Value:** `009be771`

### C-like Declaration

```c
// Global Variable: PTR_needsAmazonDownload_0094cbe0
// Address:  0x94cbe0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 71 e7 9b 00 00 00 00 00
// Decoded value:   009be771

pointer PTR_needsAmazonDownload_0094cbe0 = 009be771;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x453114` | ProcessDataDownload | — | READ | No |
| `0x452918` | GetDownloadFilename | — | READ | No |
| `0x452a90` | AddAmazonFiles | — | READ | No |
| `0x452648` | NeedsAmazonDownload | — | READ | No |
| `0x45260c` | NeedsAmazonDownload | — | READ | No |
| `0x4526f4` | SetupDataDownload | — | READ | No |
| `0x457d34` | DownloadScreen::DownloadScreen | DownloadScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be771` | — | — | — | DATA | No |
