# Global `mapbuf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9aff08` |
| **Type** | `int[9][152]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 5472 bytes |

## Comments

**EOL Comment:** layer3.c:153

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mapbuf0
// Address:  0x9aff08
// Type:     int[9][152]
// Size:     5472 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  layer3.c:153


int[9][152] mapbuf0;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d7048` | INT123_init_layer3 | — | DATA | No |
| `0x3d7078` | INT123_init_layer3 | — | WRITE | No |
