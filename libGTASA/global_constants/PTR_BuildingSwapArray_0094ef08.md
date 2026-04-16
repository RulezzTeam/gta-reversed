# Global `PTR_BuildingSwapArray_0094ef08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ef08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 ec af 00 00 00 00 00`

**Decoded Value:** `00afec48`

### C-like Declaration

```c
// Global Variable: PTR_BuildingSwapArray_0094ef08
// Address:  0x94ef08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 ec af 00 00 00 00 00
// Decoded value:   00afec48

pointer PTR_BuildingSwapArray_0094ef08 = 00afec48;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x514dac` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x4f3328` | CTheScripts::Init | CTheScripts | READ | No |
| `0x5163f0` | CTheScripts::UndoBuildingSwaps | CTheScripts | READ | No |
| `0x67e614` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67d9e8` | CTheScripts::Save | CTheScripts | READ | No |
| `0x515df0` | CTheScripts::AddToBuildingSwapArray | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafec48` | — | — | — | DATA | No |
