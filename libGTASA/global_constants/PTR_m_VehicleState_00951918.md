# Global `PTR_m_VehicleState_00951918`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951918` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20da8`

### C-like Declaration

```c
// Global Variable: PTR_m_VehicleState_00951918
// Address:  0x951918
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 0d d2 00 00 00 00 00
// Decoded value:   00d20da8

pointer PTR_m_VehicleState_00951918 = 00d20da8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bfdc` | CHud::ReInitialise | CHud | READ | No |
| `0x61fad4` | CHud::DrawAfterFade | CHud | READ | No |
| `0x61eb7c` | CHud::DrawBustedWastedMessage | CHud | READ | No |
| `0x61e260` | CHud::DrawSubtitles | CHud | READ | No |
| `0x61db88` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61ddd4` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dd64` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dd04` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dca0` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dbec` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dbc4` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61d650` | CHud::DrawAreaName | CHud | READ | No |
| `0x61c208` | CHud::GetRidOfAllHudMessages | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20da8` | — | — | — | DATA | No |
