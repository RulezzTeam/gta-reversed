# Global `TypeOfMirror`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe670` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** specialfx.h:512

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TypeOfMirror
// Address:  0xdfe670
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:512


sdword TypeOfMirror;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 29 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dda0` | — | — | DATA | No |
| `0x7e4144` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x63b7c0` | CHandObject::Render | CHandObject | READ | No |
| `0x7b1c98` | CVehicle::RenderDriverAndPassengers | CVehicle | READ | No |
| `0x7e924c` | CMirrors::BeforeMainRender | CMirrors | READ | No |
| `0x7e945c` | CMirrors::RenderReflections | CMirrors | READ | No |
| `0x7e9464` | CMirrors::RenderReflections | CMirrors | WRITE | No |
| `0x7e95c0` | CMirrors::RenderReflections | CMirrors | WRITE | No |
| `0x7e977c` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e8ba4` | CMirrors::BeforeConstructRenderList | CMirrors | WRITE | No |
| `0x7e8d18` | CMirrors::BeforeConstructRenderList | CMirrors | WRITE | No |
| `0x7e8dac` | CMirrors::BeforeConstructRenderList | CMirrors | WRITE | No |
| `0x5d86ac` | RenderScene | — | READ | No |
| `0x5d86e0` | RenderScene | — | READ | No |
| `0x5d86f4` | RenderScene | — | READ | No |
| `0x5d8708` | RenderScene | — | READ | No |
| `0x5d8718` | RenderScene | — | READ | No |
| `0x5d8748` | RenderScene | — | READ | No |
| `0x5d8814` | RenderScene | — | READ | No |
| `0x5d8830` | RenderScene | — | READ | No |
| `0x5d8858` | RenderScene | — | READ | No |
| `0x5f6778` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f6868` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x7a5fa0` | CVehicle::Render | CVehicle | READ | No |
| `0x48d2a4` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
| `0x69d3d8` | CPed::Render | CPed | READ | No |
| `0x69d43c` | CPed::Render | CPed | READ | No |
| `0x7e4494` | CMirrors::Init | CMirrors | WRITE | No |
