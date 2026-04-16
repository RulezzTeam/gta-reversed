# Global `m_bCurrentZoneIsGangArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a1c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PopCycle.h:85

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bCurrentZoneIsGangArea
// Address:  0xd90a1c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:85


bool m_bCurrentZoneIsGangArea;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cf00` | — | — | DATA | No |
| `0x6ca51c` | CPopCycle::UpdateIsGangArea | CPopCycle | WRITE | No |
| `0x6c9e54` | CPopCycle::Update | CPopCycle | WRITE | No |
| `0x4a9040` | CCarAI::UpdateCarAI | CCarAI | READ | No |
| `0x79d370` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79cc80` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x7b4340` | CVehicle::GetVehicleLightsStatus | CVehicle | READ | No |
