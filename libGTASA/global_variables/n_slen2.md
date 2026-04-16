# Global `n_slen2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b3638` |
| **Type** | `uint[512]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2048 bytes |

## Comments

**EOL Comment:** layer3.c:159

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: n_slen2
// Address:  0x9b3638
// Type:     uint[512]
// Size:     2048 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  layer3.c:159


uint[512] n_slen2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d981c` | III_get_scale_factors_2 | — | DATA | No |
| `0x3d7668` | INT123_init_layer3 | — | WRITE | No |
