# Global `s_(%p)_Deleting_%d_Effect(s)_0083442a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83442a` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `28 25 70 29 20 44 65 6c 65 74 69 6e 67 20 25 64 20 45 66 66 65 63 74 28 73 29 0a 00`

**Decoded Value:** `(%p) Deleting %d Effect(s) `

### C-like Declaration

```c
// Global Variable: s_(%p)_Deleting_%d_Effect(s)_0083442a
// Address:  0x83442a
// Type:     string
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 28 25 70 29 20 44 65 6c 65 74 69 6e 67 20 25 64 20 45 66 66 65 63 74 28 73 29 0a 00
// Decoded value:   (%p) Deleting %d Effect(s)


const char* s_(%p)_Deleting_%d_Effect(s)_0083442a = "(%p) Deleting %d Effect(s)\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fa0a0` | ALCdevice_DecRef | — | PARAM | No |
