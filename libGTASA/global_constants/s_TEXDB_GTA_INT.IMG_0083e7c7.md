# Global `s_TEXDB\GTA_INT.IMG_0083e7c7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e7c7` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 18 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 45 58 44 42 5c 47 54 41 5f 49 4e 54 2e 49 4d 47 00`

**Decoded Value:** `TEXDB\\GTA_INT.IMG`

### C-like Declaration

```c
// Global Variable: s_TEXDB\GTA_INT.IMG_0083e7c7
// Address:  0x83e7c7
// Type:     TerminatedCString
// Size:     18 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 45 58 44 42 5c 47 54 41 5f 49 4e 54 2e 49 4d 47 00
// Decoded value:   TEXDB\GTA_INT.IMG

const char* s_TEXDB\GTA_INT.IMG_0083e7c7 = "TEXDB\\GTA_INT.IMG";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x491524` | CStreaming::InitImageList | CStreaming | READ | No |
| `0x491520` | CStreaming::InitImageList | CStreaming | PARAM | No |
