# Global `PTR_NumberOfEntriesInSwitchTable_00950948`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950948` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 ff af 00 00 00 00 00`

**Decoded Value:** `00afff50`

### C-like Declaration

```c
// Global Variable: PTR_NumberOfEntriesInSwitchTable_00950948
// Address:  0x950948
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 ff af 00 00 00 00 00
// Decoded value:   00afff50

pointer PTR_NumberOfEntriesInSwitchTable_00950948 = 00afff50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5028a4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x503810` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x503148` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x4ff474` | CTheScripts::ReinitialiseSwitchStatementData | CTheScripts | READ | No |
| `0x4ff494` | CTheScripts::AddToSwitchJumpTable | CTheScripts | READ | No |
| `0x4ff4c0` | CTheScripts::UseSwitchJumpTable | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafff50` | — | — | — | DATA | No |
