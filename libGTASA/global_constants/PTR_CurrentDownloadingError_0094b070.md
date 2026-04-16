# Global `PTR_CurrentDownloadingError_0094b070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b070` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 e7 9b 00 00 00 00 00`

**Decoded Value:** `009be778`

### C-like Declaration

```c
// Global Variable: PTR_CurrentDownloadingError_0094b070
// Address:  0x94b070
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 e7 9b 00 00 00 00 00
// Decoded value:   009be778

pointer PTR_CurrentDownloadingError_0094b070 = 009be778;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x453064` | ProcessDataDownload | — | READ | No |
| `0x452dac` | DownloadThread | — | READ | No |
| `0x466d70` | DownloadScreen::Render | DownloadScreen | READ | No |
| `0x466ee0` | DownloadScreen::RetryDownload | DownloadScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be778` | — | — | — | DATA | No |
