# Global `PTR_m_aCheatFunctions_0094e3e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e3e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 ef 95 00 00 00 00 00`

**Decoded Value:** `0095ef78`

### C-like Declaration

```c
// Global Variable: PTR_m_aCheatFunctions_0094e3e8
// Address:  0x94e3e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 ef 95 00 00 00 00 00
// Decoded value:   0095ef78

pointer PTR_m_aCheatFunctions_0094e3e8 = 0095ef78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50c3cc` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x4c365c` | CCheat::AddToCheatString | CCheat | READ | No |
| `0x6764b8` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x6764d4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x51ef50` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | READ | No |
| `0x4c47d4` | CCheat::ProcessCheats | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ef78` | — | — | — | DATA | No |
