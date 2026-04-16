# Global `ms_aDirtTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eab48` |
| **Type** | `RwTexture *[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** CarFXRenderer.h:75

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aDirtTextures
// Address:  0x9eab48
// Type:     RwTexture *[16]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CarFXRenderer.h:75


RwTexture *[16] ms_aDirtTextures;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cd70` | — | — | DATA | No |
| `0x48b0b0` | CCarFXRenderer::Shutdown | CCarFXRenderer | READ | No |
| `0x48b0bc` | CCarFXRenderer::Shutdown | CCarFXRenderer | WRITE | No |
| `0x48b304` | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | WRITE | No |
| `0x48b30c` | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | READ | No |
| `0x48b454` | CCarFXRenderer::MaterialRemapDirtCB | CCarFXRenderer | DATA | No |
| `0x48b4d0` | CCarFXRenderer::RemapDirt | CCarFXRenderer | DATA | No |
