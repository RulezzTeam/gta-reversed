# Global `hpX`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea7c0` |
| **Type** | `Int32[180]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 720 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:4150

**Plate Comment:** hpX

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: hpX
// Address:  0xdea7c0
// Type:     Int32[180]
// Size:     720 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.cpp:4150


Int32[180] hpX;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d9850` | CPostEffects::HeatHazeFX | CPostEffects | READ | No |
| `0x7d9bec` | CPostEffects::HeatHazeFX | CPostEffects | WRITE | No |
| `0x7d6da4` | CPostEffects::HeatHazeFXInit | CPostEffects | WRITE | No |
