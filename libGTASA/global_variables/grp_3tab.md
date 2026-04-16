# Global `grp_3tab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b360` |
| **Type** | `int[96]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 384 bytes |

## Comments

**EOL Comment:** layer2.c:21

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: grp_3tab
// Address:  0x99b360
// Type:     int[96]
// Size:     384 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  layer2.c:21


int[96] grp_3tab;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d5054` | INT123_init_layer12 | — | WRITE | No |
| `0x3d5c34` | INT123_do_layer2 | — | DATA | No |
| `0x3d5ee4` | INT123_do_layer2 | — | DATA | No |
