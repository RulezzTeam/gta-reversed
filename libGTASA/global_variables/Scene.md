# Global `Scene`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9b370` |
| **Type** | `GlobalScene` |
| **Section** | `.bss` |
| **Base Type** | `GlobalSceneTag` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** skeleton.cpp:168

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Scene
// Address:  0xd9b370
// Type:     GlobalScene
// Base type: GlobalSceneTag
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  skeleton.cpp:168


GlobalSceneTag Scene;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f2d0` | — | — | DATA | No |
| `0x65b7c8` | CGame::InitialiseRenderWare | CGame | WRITE | No |
| `0x65b7d4` | CGame::InitialiseRenderWare | CGame | READ | No |
| `0x5d8f98` | Idle | — | READ | No |
| `0x5d8198` | NewTileRendererCB | — | READ | No |
| `0x5d8568` | NewTileRendererCB | — | READ | No |
| `0x7d6060` | CPointLights::RemoveLightsAffectingObject | CPointLights | READ | No |
| `0x5d59c0` | CGame::ShutdownRenderWare | CGame | READ | No |
| `0x5d59cc` | CGame::ShutdownRenderWare | CGame | READ | No |
| `0x5d59d4` | CGame::ShutdownRenderWare | CGame | READ | No |
| `0x5d59ec` | CGame::ShutdownRenderWare | CGame | WRITE | No |
| `0x5f5ab0` | CObject::SetupLighting | CObject | READ | No |
| `0x5f5a90` | CObject::SetupLighting | CObject | READ | No |
| `0x5f5bc0` | CPed::SetupLighting | CPed | READ | No |
| `0x5f5cb8` | CVehicle::SetupLighting | CVehicle | READ | No |
| `0x7d5eb8` | CPointLights::GenerateLightsAffectingObject | CPointLights | READ | No |
| `0x5f5db0` | CCutsceneObject::SetupLighting | CCutsceneObject | READ | No |
