# Global `seed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dcd8` |
| **Type** | `double` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_math.cpp:35

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 f0 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: seed
// Address:  0x95dcd8
// Type:     double
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  nv_math.cpp:35

// Raw bytes (hex): 00 00 00 00 00 00 f0 3f
// Decoded value:   1

double seed = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42f210` | NvRandf | — | READ | No |
| `0x42f23c` | NvRandf | — | WRITE | No |
