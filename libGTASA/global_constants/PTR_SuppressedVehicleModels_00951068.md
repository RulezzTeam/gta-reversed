# Global `PTR_SuppressedVehicleModels_00951068`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951068` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 ee af 00 00 00 00 00`

**Decoded Value:** `00afee78`

### C-like Declaration

```c
// Global Variable: PTR_SuppressedVehicleModels_00951068
// Address:  0x951068
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 ee af 00 00 00 00 00
// Decoded value:   00afee78

pointer PTR_SuppressedVehicleModels_00951068 = 00afee78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4faa04` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa9c4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fa950` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4f8cd8` | CTheScripts::AddToSuppressedCarModelArray | CTheScripts | READ | No |
| `0x4f8cbc` | CTheScripts::ClearAllSuppressedCarModels | CTheScripts | READ | No |
| `0x4f8d6c` | CTheScripts::RemoveFromSuppressedCarModelArray | CTheScripts | READ | No |
| `0x4f8d30` | CTheScripts::HasCarModelBeenSuppressed | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafee78` | — | — | — | DATA | No |
