# Global `extend_offset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85a870` |
| **Type** | `int[16]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** JDHUFF.C:453

**Plate Comment:** extend_offset

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 ff ff ff ff fd ff ff ff f9 ff ff ff f1 ff ff ff e1 ff ff ff c1 ff ff ff 81 ff ff ff 01 ff ff ff 01 fe ff ff 01 fc ff ff 01 f8 ff ff 01 f0 ff ff 01 e0 ff ff 01 c0 ff ff 01 80 ff ff`

### C-like Declaration

```c
// Global Variable: extend_offset
// Address:  0x85a870
// Type:     int[16]
// Size:     64 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  JDHUFF.C:453

// Raw bytes (hex): 00 00 00 00 ff ff ff ff fd ff ff ff f9 ff ff ff f1 ff ff ff e1 ff ff ff c1 ff ff ff 81 ff ff ff 01 ff ff ff 01 fe ff ff 01 fc ff ff 01 f8 ff ff 01 f0 ff ff 01 e0 ff ff 01 c0 ff ff 01 80 ff ff

int[16] extend_offset = 0x00000000ffffffff;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x66d608` | decode_mcu | — | DATA | No |
| `0x66d714` | decode_mcu | — | DATA | No |
