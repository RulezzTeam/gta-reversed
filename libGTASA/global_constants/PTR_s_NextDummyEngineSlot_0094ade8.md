# Global `PTR_s_NextDummyEngineSlot_0094ade8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ade8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 64 cb 00 00 00 00 00`

**Decoded Value:** `00cb6420`

### C-like Declaration

```c
// Global Variable: PTR_s_NextDummyEngineSlot_0094ade8
// Address:  0x94ade8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 64 cb 00 00 00 00 00
// Decoded value:   00cb6420

pointer PTR_s_NextDummyEngineSlot_0094ade8 = 00cb6420;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6594cc` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | READ | No |
| `0x588e8c` | CAEVehicleAudioEntity::RequestBankSlot | CAEVehicleAudioEntity | READ | No |
| `0x6589c8` | CAudioEngine::Initialise | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcb6420` | — | — | — | DATA | No |
