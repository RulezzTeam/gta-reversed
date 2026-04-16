# Global `s_Stereo_00833b67`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833b67` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 74 65 72 65 6f 00`

**Decoded Value:** `Stereo`

### C-like Declaration

```c
// Global Variable: s_Stereo_00833b67
// Address:  0x833b67
// Type:     string
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 74 65 72 65 6f 00
// Decoded value:   Stereo

const char* s_Stereo_00833b67 = "Stereo";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fbcbc` | alcCreateContext | — | PARAM | No |
| `0x3f9a18` | DevFmtChannelsString | — | DATA | No |
| `0x402848` | GetHrtf | — | PARAM | No |
| `0x40297c` | GetHrtf | — | PARAM | No |
