# Global `cos8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b3f20` |
| **Type** | `double[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** tabinit.c:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: cos8
// Address:  0x9b3f20
// Type:     double[2]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  tabinit.c:42


double[2] cos8;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95c110` | — | — | DATA | No |
| `0x3db640` | INT123_prepare_decode_tables | — | WRITE | No |
| `0x3ce3e4` | INT123_dct64 | — | READ | No |
| `0x3ce414` | INT123_dct64 | — | READ | No |
