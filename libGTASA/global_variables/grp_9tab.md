# Global `grp_9tab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99bae0` |
| **Type** | `int[3072]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12288 bytes |

## Comments

**EOL Comment:** layer2.c:23

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: grp_9tab
// Address:  0x99bae0
// Type:     int[3072]
// Size:     12288 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  layer2.c:23


int[3072] grp_9tab;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d52b4` | INT123_init_layer12 | — | WRITE | No |
| `0x3d5c4c` | INT123_do_layer2 | — | DATA | No |
| `0x3d5efc` | INT123_do_layer2 | — | DATA | No |
