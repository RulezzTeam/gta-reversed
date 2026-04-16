# Global `grp_5tab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b4e0` |
| **Type** | `int[384]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1536 bytes |

## Comments

**EOL Comment:** layer2.c:22

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: grp_5tab
// Address:  0x99b4e0
// Type:     int[384]
// Size:     1536 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  layer2.c:22


int[384] grp_5tab;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d5180` | INT123_init_layer12 | — | WRITE | No |
| `0x3d5c40` | INT123_do_layer2 | — | DATA | No |
| `0x3d5ef0` | INT123_do_layer2 | — | DATA | No |
