# Global `cos32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b3ec0` |
| **Type** | `double[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** tabinit.c:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: cos32
// Address:  0x9b3ec0
// Type:     double[8]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  tabinit.c:42


double[8] cos32;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95c100` | — | — | DATA | No |
| `0x3db570` | INT123_prepare_decode_tables | — | WRITE | No |
| `0x3ce150` | INT123_dct64 | — | READ | No |
| `0x3ce288` | INT123_dct64 | — | READ | No |
