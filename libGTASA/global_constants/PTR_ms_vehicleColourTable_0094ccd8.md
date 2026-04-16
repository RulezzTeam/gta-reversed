# Global `PTR_ms_vehicleColourTable_0094ccd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ccd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 d8 c8 00 00 00 00 00`

**Decoded Value:** `00c8d818`

### C-like Declaration

```c
// Global Variable: PTR_ms_vehicleColourTable_0094ccd8
// Address:  0x94ccd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 d8 c8 00 00 00 00 00
// Decoded value:   00c8d818

pointer PTR_ms_vehicleColourTable_0094ccd8 = 00c8d818;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x47b440` | CWidgetListShop::Draw | CWidgetListShop | READ | No |
| `0x62278c` | CMenuSystem::DisplayGridMenu | CMenuSystem | READ | No |
| `0x621554` | CMenuSystem::FillGridWithCarColours | CMenuSystem | READ | No |
| `0x77111c` | CAutomobile::dmgDrawCarCollidingParticles | CAutomobile | READ | No |
| `0x5601b8` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |
| `0x657f68` | CVehicleModelInfo::LoadVehicleColours | CVehicleModelInfo | READ | No |
| `0x4d67e8` | CGarage::Update | CGarage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xc8d818` | — | — | — | DATA | No |
