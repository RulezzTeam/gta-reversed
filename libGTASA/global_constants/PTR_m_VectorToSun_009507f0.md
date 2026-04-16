# Global `PTR_m_VectorToSun_009507f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9507f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 c2 cd 00 00 00 00 00`

**Decoded Value:** `00cdc2d4`

### C-like Declaration

```c
// Global Variable: PTR_m_VectorToSun_009507f0
// Address:  0x9507f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 c2 cd 00 00 00 00 00
// Decoded value:   00cdc2d4

pointer PTR_m_VectorToSun_009507f0 = 00cdc2d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60312c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f13c4` | CWeather::Update | CWeather | READ | No |
| `0x7c7dc4` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7c760c` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7c6970` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7ded94` | CShadows::StoreShadowForPole | CShadows | READ | No |
| `0x7de95c` | CShadows::StoreRealTimeShadow | CShadows | READ | No |
| `0x7adc64` | CVehicle::DoSunGlare | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc2d4` | — | — | — | DATA | No |
