# Global `hpS`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdead60` |
| **Type** | `Int32[180]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 720 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:4152

**Plate Comment:** hpS

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: hpS
// Address:  0xdead60
// Type:     Int32[180]
// Size:     720 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.cpp:4152


Int32[180] hpS;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d9aa4` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9c44` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7d6e00` | CPostEffects::HeatHazeFXInit | CPostEffects | WRITE | No |
