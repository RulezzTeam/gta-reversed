# Global `s_openal-soft_00833c6a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833c6a` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6f 70 65 6e 61 6c 2d 73 6f 66 74 00`

**Decoded Value:** `openal-soft`

### C-like Declaration

```c
// Global Variable: s_openal-soft_00833c6a
// Address:  0x833c6a
// Type:     string
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6f 70 65 6e 61 6c 2d 73 6f 66 74 00
// Decoded value:   openal-soft

const char* s_openal-soft_00833c6a = "openal-soft";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fed04` | alcCaptureOpenDevice | — | PARAM | No |
| `0x3fd050` | alcOpenDevice | — | PARAM | No |
