# Global `hpY`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeaa90` |
| **Type** | `Int32[180]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 720 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:4151

**Plate Comment:** hpY

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: hpY
// Address:  0xdeaa90
// Type:     Int32[180]
// Size:     720 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.cpp:4151


Int32[180] hpY;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d9858` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9b30` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9ba0` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7d9c14` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7d6dd8` | CPostEffects::HeatHazeFXInit | CPostEffects | WRITE | No |
