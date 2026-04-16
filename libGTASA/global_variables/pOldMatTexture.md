# Global `pOldMatTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda1e40` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Automobile.cpp:8107

**Plate Comment:** pOldMatTexture

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pOldMatTexture
// Address:  0xda1e40
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Automobile.cpp:8107


RwTexture * pOldMatTexture;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x77c5ec` | CAutomobile::CustomCarPlate_AfterRenderingStop | CAutomobile | READ | No |
| `0x77c5f4` | CAutomobile::CustomCarPlate_AfterRenderingStop | CAutomobile | READ | No |
| `0x77c600` | CAutomobile::CustomCarPlate_AfterRenderingStop | CAutomobile | WRITE | No |
| `0x77c5b4` | CAutomobile::CustomCarPlate_BeforeRenderingStart | CAutomobile | WRITE | No |
