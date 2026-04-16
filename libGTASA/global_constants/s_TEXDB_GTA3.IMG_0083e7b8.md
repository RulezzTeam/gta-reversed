# Global `s_TEXDB\GTA3.IMG_0083e7b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e7b8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 45 58 44 42 5c 47 54 41 33 2e 49 4d 47 00`

**Decoded Value:** `TEXDB\\GTA3.IMG`

### C-like Declaration

```c
// Global Variable: s_TEXDB\GTA3.IMG_0083e7b8
// Address:  0x83e7b8
// Type:     TerminatedCString
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 45 58 44 42 5c 47 54 41 33 2e 49 4d 47 00
// Decoded value:   TEXDB\GTA3.IMG

const char* s_TEXDB\GTA3.IMG_0083e7b8 = "TEXDB\\GTA3.IMG";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x491428` | CStreaming::InitImageList | CStreaming | READ | No |
| `0x491410` | CStreaming::InitImageList | CStreaming | PARAM | No |
