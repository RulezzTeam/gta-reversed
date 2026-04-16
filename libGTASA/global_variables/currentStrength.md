# Global `currentStrength`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea7a0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:2616

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currentStrength
// Address:  0xdea7a0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.cpp:2616


sdword currentStrength;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d7a64` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7a98` | CPostEffects::Render | CPostEffects | WRITE | No |
| `0x7d7aac` | CPostEffects::Render | CPostEffects | WRITE | No |
| `0x7d7ab4` | CPostEffects::Render | CPostEffects | WRITE | No |
