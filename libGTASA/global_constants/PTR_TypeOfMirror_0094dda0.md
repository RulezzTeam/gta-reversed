# Global `PTR_TypeOfMirror_0094dda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dda0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 e6 df 00 00 00 00 00`

**Decoded Value:** `00dfe670`

### C-like Declaration

```c
// Global Variable: PTR_TypeOfMirror_0094dda0
// Address:  0x94dda0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 e6 df 00 00 00 00 00
// Decoded value:   00dfe670

pointer PTR_TypeOfMirror_0094dda0 = 00dfe670;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e4138` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x63b7b8` | CHandObject::Render | CHandObject | READ | No |
| `0x7b1c90` | CVehicle::RenderDriverAndPassengers | CVehicle | READ | No |
| `0x7e9248` | CMirrors::BeforeMainRender | CMirrors | READ | No |
| `0x7e944c` | CMirrors::RenderReflections | CMirrors | READ | No |
| `0x7e9774` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e8b9c` | CMirrors::BeforeConstructRenderList | CMirrors | READ | No |
| `0x7e8d08` | CMirrors::BeforeConstructRenderList | CMirrors | READ | No |
| `0x7e8d98` | CMirrors::BeforeConstructRenderList | CMirrors | READ | No |
| `0x5d86a8` | RenderScene | — | READ | No |
| `0x5f6774` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x5f6864` | CRenderer::SetupEntityVisibility | CRenderer | READ | No |
| `0x7a5f98` | CVehicle::Render | CVehicle | READ | No |
| `0x48d2a0` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
| `0x69d3d0` | CPed::Render | CPed | READ | No |
| `0x7e448c` | CMirrors::Init | CMirrors | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe670` | — | — | — | DATA | No |
