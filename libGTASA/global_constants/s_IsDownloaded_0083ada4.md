# Global `s_IsDownloaded_0083ada4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83ada4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 73 44 6f 77 6e 6c 6f 61 64 65 64 00`

**Decoded Value:** `IsDownloaded`

### C-like Declaration

```c
// Global Variable: s_IsDownloaded_0083ada4
// Address:  0x83ada4
// Type:     TerminatedCString
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 73 44 6f 77 6e 6c 6f 61 64 65 64 00
// Decoded value:   IsDownloaded

const char* s_IsDownloaded_0083ada4 = "IsDownloaded";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x452964` | GetDownloadFilename | — | PARAM | No |
| `0x452adc` | AddAmazonFiles | — | PARAM | No |
| `0x452d70` | DownloadThread | — | PARAM | No |
| `0x4525cc` | NeedsAmazonDownload | — | PARAM | No |
| `0x452740` | SetupDataDownload | — | PARAM | No |
| `0x457d68` | DownloadScreen::DownloadScreen | DownloadScreen | PARAM | No |
