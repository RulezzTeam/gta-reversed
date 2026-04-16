# Global `mapbuf1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b1618` |
| **Type** | `int[9][156]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 5616 bytes |

## Comments

**EOL Comment:** layer3.c:154

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mapbuf1
// Address:  0x9b1618
// Type:     int[9][156]
// Size:     5616 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  layer3.c:154


int[9][156] mapbuf1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d7174` | INT123_init_layer3 | — | DATA | No |
| `0x3d71a0` | INT123_init_layer3 | — | WRITE | No |
