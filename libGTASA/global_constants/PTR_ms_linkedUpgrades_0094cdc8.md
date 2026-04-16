# Global `PTR_ms_linkedUpgrades_0094cdc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cdc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 da c8 00 00 00 00 00`

**Decoded Value:** `00c8dab8`

### C-like Declaration

```c
// Global Variable: PTR_ms_linkedUpgrades_0094cdc8
// Address:  0x94cdc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 da c8 00 00 00 00 00
// Decoded value:   00c8dab8

pointer PTR_ms_linkedUpgrades_0094cdc8 = 00c8dab8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6584f4` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | READ | No |
| `0x7b075c` | CVehicle::RemoveVehicleUpgrade | CVehicle | READ | No |
| `0x529a78` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x7affa0` | CVehicle::AddVehicleUpgrade | CVehicle | READ | No |
| `0x495060` | CStreaming::RequestVehicleUpgrade | CStreaming | READ | No |
| `0x4950c8` | CStreaming::HasVehicleUpgradeLoaded | CStreaming | READ | No |
| `0x334450` | _GLOBAL__sub_I_VehicleModelInfo.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xc8dab8` | — | — | — | DATA | No |
