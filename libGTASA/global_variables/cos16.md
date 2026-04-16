# Global `cos16`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b3f00` |
| **Type** | `double[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** tabinit.c:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: cos16
// Address:  0x9b3f00
// Type:     double[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  tabinit.c:42


double[4] cos16;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95c108` | — | — | DATA | No |
| `0x3db5f8` | INT123_prepare_decode_tables | — | WRITE | No |
| `0x3ce318` | INT123_dct64 | — | READ | No |
| `0x3ce384` | INT123_dct64 | — | READ | No |
