# Global `PTR_StuckCars_0094ff68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ff68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 5e af 00 00 00 00 00`

**Decoded Value:** `00af5efc`

### C-like Declaration

```c
// Global Variable: PTR_StuckCars_0094ff68
// Address:  0x94ff68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 5e af 00 00 00 00 00
// Decoded value:   00af5efc

pointer PTR_StuckCars_0094ff68 = 00af5efc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3b30` | CTheScripts::Process | CTheScripts | READ | No |
| `0x515358` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x515330` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x5152fc` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x4f2be0` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4fa878` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4b00b4` | CCarCtrl::SetCoordsOfScriptCar | CCarCtrl | READ | No |
| `0x4f02a0` | FUN_004f0008 | — | READ | No |
| `0x529df4` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaf5efc` | — | — | — | DATA | No |
