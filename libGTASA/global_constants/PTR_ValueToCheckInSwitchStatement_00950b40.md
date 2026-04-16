# Global `PTR_ValueToCheckInSwitchStatement_00950b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950b40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 ff af 00 00 00 00 00`

**Decoded Value:** `00afff44`

### C-like Declaration

```c
// Global Variable: PTR_ValueToCheckInSwitchStatement_00950b40
// Address:  0x950b40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 ff af 00 00 00 00 00
// Decoded value:   00afff44

pointer PTR_ValueToCheckInSwitchStatement_00950b40 = 00afff44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5031b4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x502838` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x4ff468` | CTheScripts::ReinitialiseSwitchStatementData | CTheScripts | READ | No |
| `0x4ff4d4` | CTheScripts::UseSwitchJumpTable | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafff44` | — | — | — | DATA | No |
