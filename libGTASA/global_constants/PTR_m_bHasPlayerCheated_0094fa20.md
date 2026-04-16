# Global `PTR_m_bHasPlayerCheated_0094fa20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fa20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4f 69 a7 00 00 00 00 00`

**Decoded Value:** `00a7694f`

### C-like Declaration

```c
// Global Variable: PTR_m_bHasPlayerCheated_0094fa20
// Address:  0x94fa20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4f 69 a7 00 00 00 00 00
// Decoded value:   00a7694f

pointer PTR_m_bHasPlayerCheated_0094fa20 = 00a7694f;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fbeb4` | CStats::FindCriminalRatingNumber | CStats | READ | No |
| `0x4c366c` | CCheat::AddToCheatString | CCheat | READ | No |
| `0x4c36fc` | CCheat::ResetCheats | CCheat | READ | No |
| `0x467a9c` | SettingsBeforeStartingGame | — | READ | No |
| `0x6762b4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x675edc` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa7694f` | — | — | — | DATA | No |
