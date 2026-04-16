# Global `PTR_SaveGameStateType_00951030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951030` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 f8 98 00 00 00 00 00`

**Decoded Value:** `0098f850`

### C-like Declaration

```c
// Global Variable: PTR_SaveGameStateType_00951030
// Address:  0x951030
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 f8 98 00 00 00 00 00
// Decoded value:   0098f850

pointer PTR_SaveGameStateType_00951030 = 0098f850;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x80a6a4` | SaveGameForPause | — | READ | No |
| `0x467110` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x67ec1c` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67ecb8` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67e0a8` | CTheScripts::Save | CTheScripts | READ | No |
| `0x4f5410` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98f850` | — | — | — | DATA | No |
