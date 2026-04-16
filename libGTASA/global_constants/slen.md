# Global `slen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8202ca` |
| **Type** | `uchar[2][16]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** layer3.c:547

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 03 01 01 01 02 02 02 03 03 03 04 04 00 01 02 03 00 01 02 03 01 02 03 01 02 03 02 03`

### C-like Declaration

```c
// Global Variable: slen
// Address:  0x8202ca
// Type:     uchar[2][16]
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  layer3.c:547

// Raw bytes (hex): 00 00 00 00 03 01 01 01 02 02 02 03 03 03 04 04 00 01 02 03 00 01 02 03 01 02 03 01 02 03 02 03

uchar[2][16] slen = 0x0000000003010101;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d99c0` | III_get_scale_factors_1 | — | DATA | No |
