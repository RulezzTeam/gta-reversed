# Global `win1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9afa88` |
| **Type** | `double[4][36]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1152 bytes |

## Comments

**EOL Comment:** layer3.c:41

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: win1
// Address:  0x9afa88
// Type:     double[4][36]
// Size:     1152 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  layer3.c:41


double[4][36] win1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d93a0` | INT123_do_layer3 | — | PARAM | No |
| `0x3d6de8` | INT123_init_layer3 | — | WRITE | No |
