# Global `mapbuf2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b2c08` |
| **Type** | `int[9][44]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1584 bytes |

## Comments

**EOL Comment:** layer3.c:155

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mapbuf2
// Address:  0x9b2c08
// Type:     int[9][44]
// Size:     1584 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  layer3.c:155


int[9][44] mapbuf2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d71d4` | INT123_init_layer3 | — | DATA | No |
| `0x3d71ec` | INT123_init_layer3 | — | WRITE | No |
