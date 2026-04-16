# Global `PTR_mod_Buoyancy_0094ae00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ae00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 67 da 00 00 00 00 00`

**Decoded Value:** `00da6760`

### C-like Declaration

```c
// Global Variable: PTR_mod_Buoyancy_0094ae00
// Address:  0x94ae00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 67 da 00 00 00 00 00
// Decoded value:   00da6760

pointer PTR_mod_Buoyancy_0094ae00 = 00da6760;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x773ca4` | CAutomobile::ProcessBuoyancy | CAutomobile | READ | No |
| `0x483684` | CWidgetRegionSprint::Update | CWidgetRegionSprint | READ | No |
| `0x782688` | CBike::ProcessBuoyancy | CBike | READ | No |
| `0x7a0c70` | CTrain::ProcessControl | CTrain | READ | No |
| `0x6980d4` | CPed::ProcessBuoyancy | CPed | READ | No |
| `0x337e58` | _GLOBAL__sub_I_Floater.cpp | — | READ | No |
| `0x7ac58c` | CVehicle::ProcessBoatControl | CVehicle | READ | No |
| `0x63c9ec` | CObject::ProcessControl | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xda6760` | — | — | — | DATA | No |
