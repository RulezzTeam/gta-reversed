# Global `first_pool_slop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85ad20` |
| **Type** | `size_t[2]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** JMEMMGR.C:241

**Plate Comment:** first_pool_slop

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `40 06 00 00 00 00 00 00 80 3e 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: first_pool_slop
// Address:  0x85ad20
// Type:     size_t[2]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  JMEMMGR.C:241

// Raw bytes (hex): 40 06 00 00 00 00 00 00 80 3e 00 00 00 00 00 00

size_t[2] first_pool_slop = 0x4006000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6723f0` | alloc_small | — | DATA | No |
