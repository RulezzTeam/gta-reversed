# Global `s_And1a.obb_0083ad37`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83ad37` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 6e 64 31 61 2e 6f 62 62 00`

**Decoded Value:** `And1a.obb`

### C-like Declaration

```c
// Global Variable: s_And1a.obb_0083ad37
// Address:  0x83ad37
// Type:     string
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 6e 64 31 61 2e 6f 62 62 00
// Decoded value:   And1a.obb

const char* s_And1a.obb_0083ad37 = "And1a.obb";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95de18` | — | — | DATA | No |
| `0x45294c` | GetDownloadFilename | — | PARAM | No |
| `0x452ac4` | AddAmazonFiles | — | PARAM | No |
| `0x4525b4` | NeedsAmazonDownload | — | PARAM | No |
| `0x452728` | SetupDataDownload | — | PARAM | No |
| `0x457d50` | DownloadScreen::DownloadScreen | DownloadScreen | PARAM | No |
