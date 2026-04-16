# Global `PTR_SwitchDefaultAddress_0094c8a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c8a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c ff af 00 00 00 00 00`

**Decoded Value:** `00afff4c`

### C-like Declaration

```c
// Global Variable: PTR_SwitchDefaultAddress_0094c8a8
// Address:  0x94c8a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c ff af 00 00 00 00 00
// Decoded value:   00afff4c

pointer PTR_SwitchDefaultAddress_0094c8a8 = 00afff4c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5037fc` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x503680` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x502850` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x4ff470` | CTheScripts::ReinitialiseSwitchStatementData | CTheScripts | READ | No |
| `0x4ff58c` | CTheScripts::UseSwitchJumpTable | CTheScripts | READ | No |
| `0x4ff55c` | CTheScripts::UseSwitchJumpTable | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafff4c` | — | — | — | DATA | No |
