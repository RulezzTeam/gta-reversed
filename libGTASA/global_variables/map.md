# Global `map`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b1468` |
| **Type** | `int *[9][3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 216 bytes |

## Comments

**EOL Comment:** layer3.c:156

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: map
// Address:  0x9b1468
// Type:     int *[9][3]
// Size:     216 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  layer3.c:156


int *[9][3] map;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3dab40` | III_dequantize_sample | — | DATA | No |
| `0x3d7048` | INT123_init_layer3 | — | WRITE | No |
