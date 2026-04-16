# Global `m_VectorToSun`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc2d4` |
| **Type** | `CVector[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 192 bytes |

## Comments

**EOL Comment:** TimeCycle.h:256

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_VectorToSun
// Address:  0xcdc2d4
// Type:     CVector[16]
// Size:     192 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:256


CVector[16] m_VectorToSun;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9507f0` | — | — | DATA | No |
| `0x603148` | CTimeCycle::CalcColoursForPoint | CTimeCycle | DATA | No |
| `0x6039d0` | CTimeCycle::CalcColoursForPoint | CTimeCycle | DATA | No |
| `0x7c7dd4` | CEntity::ProcessLightsForEntity | CEntity | DATA | No |
| `0x7c7630` | CCoronas::DoSunAndMoon | CCoronas | DATA | No |
| `0x7c6c6c` | CCoronas::RenderSunReflection | CCoronas | DATA | No |
| `0x7c6c70` | CCoronas::RenderSunReflection | CCoronas | DATA | No |
| `0x7dedc4` | CShadows::StoreShadowForPole | CShadows | DATA | No |
| `0x7de968` | CShadows::StoreRealTimeShadow | CShadows | DATA | No |
| `0x7adcc0` | CVehicle::DoSunGlare | CVehicle | DATA | No |
