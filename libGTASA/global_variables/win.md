# Global `win`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9aebd8` |
| **Type** | `double[4][36]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1152 bytes |

## Comments

**EOL Comment:** layer3.c:40

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: win
// Address:  0x9aebd8
// Type:     double[4][36]
// Size:     1152 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  layer3.c:40


double[4][36] win;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d9364` | INT123_do_layer3 | — | PARAM | No |
| `0x3d6620` | INT123_init_layer3 | — | WRITE | No |
| `0x3d66c8` | INT123_init_layer3 | — | DATA | No |
| `0x3d6cf0` | INT123_init_layer3 | — | READ | No |
