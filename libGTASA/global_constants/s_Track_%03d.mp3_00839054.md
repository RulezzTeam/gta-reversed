# Global `s_Track_%03d.mp3_00839054`

| Property | Value |
| -------- | ----- |
| **Address** | `0x839054` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 72 61 63 6b 5f 25 30 33 64 2e 6d 70 33 00`

**Decoded Value:** `Track_%03d.mp3`

### C-like Declaration

```c
// Global Variable: s_Track_%03d.mp3_00839054
// Address:  0x839054
// Type:     string
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 72 61 63 6b 5f 25 30 33 64 2e 6d 70 33 00
// Decoded value:   Track_%03d.mp3

const char* s_Track_%03d.mp3_00839054 = "Track_%03d.mp3";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x439a64` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | PARAM | No |
