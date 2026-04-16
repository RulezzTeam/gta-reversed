# Global `PTR_s_HelicoptorsDisabled_0094bb30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bb30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `22 64 cb 00 00 00 00 00`

**Decoded Value:** `00cb6422`

### C-like Declaration

```c
// Global Variable: PTR_s_HelicoptorsDisabled_0094bb30
// Address:  0x94bb30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 22 64 cb 00 00 00 00 00
// Decoded value:   00cb6422

pointer PTR_s_HelicoptorsDisabled_0094bb30 = 00cb6422;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x58926c` | CAEVehicleAudioEntity::DisableHelicoptors | CAEVehicleAudioEntity | READ | No |
| `0x589280` | CAEVehicleAudioEntity::EnableHelicoptors | CAEVehicleAudioEntity | READ | No |
| `0x6594d0` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | READ | No |
| `0x6589cc` | CAudioEngine::Initialise | CAudioEngine | READ | No |
| `0x58f36c` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcb6422` | — | — | — | DATA | No |
