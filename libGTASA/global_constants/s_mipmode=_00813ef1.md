# Global `s_mipmode=_00813ef1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x813ef1` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6d 69 70 6d 6f 64 65 3d 00`

**Decoded Value:** `mipmode=`

### C-like Declaration

```c
// Global Variable: s_mipmode=_00813ef1
// Address:  0x813ef1
// Type:     string
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6d 69 70 6d 6f 64 65 3d 00
// Decoded value:   mipmode=

const char* s_mipmode=_00813ef1 = "mipmode=";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x383b80` | TextureDatabase::LoadEntry | TextureDatabase | PARAM | No |
