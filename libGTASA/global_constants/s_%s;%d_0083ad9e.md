# Global `s_%s;%d_0083ad9e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83ad9e` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 6 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 73 3b 25 64 00`

**Decoded Value:** `%s;%d`

### C-like Declaration

```c
// Global Variable: s_%s;%d_0083ad9e
// Address:  0x83ad9e
// Type:     string
// Size:     6 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 73 3b 25 64 00
// Decoded value:   %s;%d

const char* s_%s;%d_0083ad9e = "%s;%d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x452958` | GetDownloadFilename | — | PARAM | No |
| `0x452ad0` | AddAmazonFiles | — | PARAM | No |
| `0x452d54` | DownloadThread | — | PARAM | No |
| `0x4525c0` | NeedsAmazonDownload | — | PARAM | No |
| `0x452734` | SetupDataDownload | — | PARAM | No |
| `0x457d5c` | DownloadScreen::DownloadScreen | DownloadScreen | PARAM | No |
