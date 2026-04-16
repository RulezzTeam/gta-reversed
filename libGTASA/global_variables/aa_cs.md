# Global `aa_cs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9aeb58` |
| **Type** | `double[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** layer3.c:39

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aa_cs
// Address:  0x9aeb58
// Type:     double[8]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  layer3.c:39


double[8] aa_cs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d91dc` | INT123_do_layer3 | — | READ | No |
| `0x3d63e0` | INT123_init_layer3 | — | WRITE | No |
