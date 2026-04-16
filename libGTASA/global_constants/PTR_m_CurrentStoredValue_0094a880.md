# Global `PTR_m_CurrentStoredValue_0094a880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a880` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 c2 cd 00 00 00 00 00`

**Decoded Value:** `00cdc2d0`

### C-like Declaration

```c
// Global Variable: PTR_m_CurrentStoredValue_0094a880
// Address:  0x94a880
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 c2 cd 00 00 00 00 00
// Decoded value:   00cdc2d0

pointer PTR_m_CurrentStoredValue_0094a880 = 00cdc2d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6030b8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f13b0` | CWeather::Update | CWeather | READ | No |
| `0x651050` | CCutsceneObject::PreRender | CCutsceneObject | READ | No |
| `0x7c7db0` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7c7600` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7c695c` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7ded8c` | CShadows::StoreShadowForPole | CShadows | READ | No |
| `0x7de948` | CShadows::StoreRealTimeShadow | CShadows | READ | No |
| `0x7adc50` | CVehicle::DoSunGlare | CVehicle | READ | No |
| `0x7dce20` | CRealTimeShadowManager::Update | CRealTimeShadowManager | READ | No |
| `0x69c48c` | CPed::PreRenderAfterTest | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc2d0` | — | — | — | DATA | No |
