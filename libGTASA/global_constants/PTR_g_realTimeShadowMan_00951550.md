# Global `PTR_g_realTimeShadowMan_00951550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951550` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 b0 de 00 00 00 00 00`

**Decoded Value:** `00deb040`

### C-like Declaration

```c
// Global Variable: PTR_g_realTimeShadowMan_00951550
// Address:  0x951550
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 b0 de 00 00 00 00 00
// Decoded value:   00deb040

pointer PTR_g_realTimeShadowMan_00951550 = 00deb040;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x33975c` | _GLOBAL__sub_I_RealTimeShadow.cpp | — | READ | No |
| `0x5d8ff8` | Idle | — | READ | No |
| `0x651038` | CCutsceneObject::PreRender | CCutsceneObject | READ | No |
| `0x5e0594` | CPhysical::~CPhysical | CPhysical | READ | No |
| `0x5e0548` | CPhysical::~CPhysical | CPhysical | READ | No |
| `0x65f880` | CGame::Init3 | CGame | READ | No |
| `0x5d5c00` | CGame::Shutdown | CGame | READ | No |
| `0x5d5e7c` | CGame::ReInitGameObjectVariables | CGame | READ | No |
| `0x7de030` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x5d5fdc` | CGame::ShutDownForRestart | CGame | READ | No |
| `0x48d25c` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48d284` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
| `0x69c704` | CPed::PreRenderAfterTest | CPed | READ | No |
| `0x7dc8ac` | CRealTimeShadow::Update | CRealTimeShadow | READ | No |
| `0x7dc8d4` | CRealTimeShadow::Update | CRealTimeShadow | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdeb040` | — | — | — | DATA | No |
