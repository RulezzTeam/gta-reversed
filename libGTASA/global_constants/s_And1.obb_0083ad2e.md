# Global `s_And1.obb_0083ad2e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83ad2e` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 6e 64 31 2e 6f 62 62 00`

**Decoded Value:** `And1.obb`

### C-like Declaration

```c
// Global Variable: s_And1.obb_0083ad2e
// Address:  0x83ad2e
// Type:     string
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 6e 64 31 2e 6f 62 62 00
// Decoded value:   And1.obb

const char* s_And1.obb_0083ad2e = "And1.obb";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95de00` | — | — | DATA | No |
| `0x45294c` | GetDownloadFilename | — | PARAM | No |
| `0x452ac4` | AddAmazonFiles | — | PARAM | No |
| `0x4525b4` | NeedsAmazonDownload | — | PARAM | No |
| `0x452728` | SetupDataDownload | — | PARAM | No |
| `0x457d50` | DownloadScreen::DownloadScreen | DownloadScreen | PARAM | No |
