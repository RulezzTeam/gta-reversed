# Global `PTR_m_aSpecialColModel_00949ea8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949ea8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 30 db 00 00 00 00 00`

**Decoded Value:** `00db3098`

### C-like Declaration

```c
// Global Variable: PTR_m_aSpecialColModel_00949ea8
// Address:  0x949ea8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 30 db 00 00 00 00 00
// Decoded value:   00db3098

pointer PTR_m_aSpecialColModel_00949ea8 = 00db3098;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7afa5c` | CVehicle::GetSpecialColModel | CVehicle | READ | No |
| `0x337f8c` | __cxx_global_array_dtor | — | READ | No |
| `0x338038` | _GLOBAL__sub_I_Vehicle.cpp | — | READ | No |
| `0x7701c4` | CAutomobile::UpdateMovingCollision | CAutomobile | READ | No |
| `0x76f450` | CAutomobile::HydraulicControl | CAutomobile | READ | No |
| `0x5cdcf8` | CEntity::GetColModel | CEntity | READ | No |
| `0x5cdcac` | CEntity::GetDistanceFromCentreOfMassToBaseOfModel | CEntity | READ | No |
| `0x7a57fc` | CVehicle::Shutdown | CVehicle | READ | No |
| `0x7a580c` | CVehicle::Shutdown | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb3098` | — | — | — | DATA | No |
