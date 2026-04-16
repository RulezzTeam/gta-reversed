# Global `gpBloodPoolTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb200` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Shadows.cpp:109

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpBloodPoolTex
// Address:  0xdeb200
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:109


RwTexture * gpBloodPoolTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b408` | — | — | DATA | No |
| `0x53426c` | Fx_c::AddBlood | Fx_c | READ | No |
| `0x5342b8` | Fx_c::AddBlood | Fx_c | READ | No |
| `0x69a8c4` | CPed::DoFootLanded | CPed | READ | No |
| `0x6f13b0` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | READ | No |
| `0x6f1484` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | READ | No |
| `0x698e68` | CPed::ProcessControl | CPed | READ | No |
| `0x7dfea8` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7472d4` | CTaskSimpleJump::Launch | CTaskSimpleJump | READ | No |
| `0x747378` | CTaskSimpleJump::Launch | CTaskSimpleJump | READ | No |
| `0x7df0e0` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7ddd04` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7dd28c` | CShadows::Init | CShadows | WRITE | No |
| `0x7dd584` | CShadows::Shutdown | CShadows | READ | No |
