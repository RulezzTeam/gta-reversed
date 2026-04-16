# Global `PTR_nMaximumWantedLevel_0094c5c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c5c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 69 98 00 00 00 00 00`

**Decoded Value:** `009869a0`

### C-like Declaration

```c
// Global Variable: PTR_nMaximumWantedLevel_0094c5c0
// Address:  0x94c5c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 69 98 00 00 00 00 00
// Decoded value:   009869a0

pointer PTR_nMaximumWantedLevel_0094c5c0 = 009869a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x676074` | FUN_00676008 | — | READ | No |
| `0x676440` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x605df0` | CWanted::CheatWantedLevel | CWanted | READ | No |
| `0x605ea8` | CWanted::SetMaximumWantedLevel | CWanted | READ | No |
| `0x605588` | CWanted::UpdateWantedLevel | CWanted | READ | No |
| `0x604e44` | CWanted::InitialiseStaticVariables | CWanted | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9869a0` | — | — | — | DATA | No |
