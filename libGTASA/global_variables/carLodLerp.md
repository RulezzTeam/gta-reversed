# Global `carLodLerp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dcf4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:866

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 bf`

**Decoded Value:** `-1`

### C-like Declaration

```c
// Global Variable: carLodLerp
// Address:  0x98dcf4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:866

// Raw bytes (hex): 00 00 80 bf
// Decoded value:   -1

float carLodLerp = -1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f258` | — | — | DATA | No |
| `0x7db4bc` | CShadowCamera::Update | CShadowCamera | WRITE | No |
| `0x7a609c` | CVehicle::Render | CVehicle | WRITE | No |
| `0x48d500` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48d5cc` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48d764` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
