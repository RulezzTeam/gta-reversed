# Global `cos64`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b3e40` |
| **Type** | `double[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** tabinit.c:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: cos64
// Address:  0x9b3e40
// Type:     double[16]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  tabinit.c:42


double[16] cos64;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95c0f8` | — | — | DATA | No |
| `0x3db508` | INT123_prepare_decode_tables | — | WRITE | No |
| `0x3ce014` | INT123_dct64 | — | READ | No |
