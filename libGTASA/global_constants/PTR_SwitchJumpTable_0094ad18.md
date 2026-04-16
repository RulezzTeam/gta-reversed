# Global `PTR_SwitchJumpTable_0094ad18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ad18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 ff af 00 00 00 00 00`

**Decoded Value:** `00afff54`

### C-like Declaration

```c
// Global Variable: PTR_SwitchJumpTable_0094ad18
// Address:  0x94ad18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 ff af 00 00 00 00 00
// Decoded value:   00afff54

pointer PTR_SwitchJumpTable_0094ad18 = 00afff54;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5028bc` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5031dc` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x503218` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x503174` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x4ff4a0` | CTheScripts::AddToSwitchJumpTable | CTheScripts | READ | No |
| `0x4ff4ec` | CTheScripts::UseSwitchJumpTable | CTheScripts | READ | No |
| `0x4ff52c` | CTheScripts::UseSwitchJumpTable | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafff54` | — | — | — | DATA | No |
