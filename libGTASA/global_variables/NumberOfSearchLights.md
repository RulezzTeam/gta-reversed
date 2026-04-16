# Global `NumberOfSearchLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb2fa8` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Heli.h:44

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumberOfSearchLights
// Address:  0xdb2fa8
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Heli.h:44


dword NumberOfSearchLights;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f538` | — | — | DATA | No |
| `0x5d8930` | RenderEffects | — | READ | No |
| `0x5d8514` | NewTileRendererCB | — | READ | No |
| `0x795d84` | CHeli::RenderAllHeliSearchLights | CHeli | READ | No |
| `0x795ddc` | CHeli::RenderAllHeliSearchLights | CHeli | READ | No |
| `0x795410` | CHeli::AddHeliSearchLight | CHeli | READ | No |
| `0x795454` | CHeli::AddHeliSearchLight | CHeli | WRITE | No |
| `0x7955fc` | CHeli::InitHelis | CHeli | WRITE | No |
| `0x795628` | CHeli::UpdateHelis | CHeli | WRITE | No |
| `0x795000` | CHeli::PreRender | CHeli | READ | No |
