# Global `m_CurrentStoredValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc2d0` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TimeCycle.h:255

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CurrentStoredValue
// Address:  0xcdc2d0
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:255


dword m_CurrentStoredValue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a880` | — | — | DATA | No |
| `0x6030d8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x603100` | CTimeCycle::CalcColoursForPoint | CTimeCycle | WRITE | No |
| `0x6039a0` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f13c0` | CWeather::Update | CWeather | READ | No |
| `0x65106c` | CCutsceneObject::PreRender | CCutsceneObject | READ | No |
| `0x7c7dc0` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7c7610` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7c7698` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7c773c` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7c696c` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7ded9c` | CShadows::StoreShadowForPole | CShadows | READ | No |
| `0x7de958` | CShadows::StoreRealTimeShadow | CShadows | READ | No |
| `0x7adc60` | CVehicle::DoSunGlare | CVehicle | READ | No |
| `0x7dce28` | CRealTimeShadowManager::Update | CRealTimeShadowManager | READ | No |
| `0x69c4a8` | CPed::PreRenderAfterTest | CPed | READ | No |
