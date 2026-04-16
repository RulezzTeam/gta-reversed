# Global `PTR_ScriptConnectLodsObjects_0094be50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94be50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 f0 af 00 00 00 00 00`

**Decoded Value:** `00aff008`

### C-like Declaration

```c
// Global Variable: PTR_ScriptConnectLodsObjects_0094be50
// Address:  0x94be50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 f0 af 00 00 00 00 00
// Decoded value:   00aff008

pointer PTR_ScriptConnectLodsObjects_0094be50 = 00aff008;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ffb4c` | CTheScripts::InitialiseConnectLodObjects | CTheScripts | READ | No |
| `0x4ffb6c` | CTheScripts::InitialiseAllConnectLodObjects | CTheScripts | READ | No |
| `0x4ffbbc` | CTheScripts::AddToListOfConnectedLodObjects | CTheScripts | READ | No |
| `0x67efa8` | CTheScripts::DoScriptSetupAfterPoolsHaveLoaded | CTheScripts | READ | No |
| `0x67e9e0` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67dbfc` | CTheScripts::Save | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff008` | — | — | — | DATA | No |
