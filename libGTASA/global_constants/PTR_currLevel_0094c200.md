# Global `PTR_currLevel_0094c200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c200` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 24 cc 00 00 00 00 00`

**Decoded Value:** `00cc2414`

### C-like Declaration

```c
// Global Variable: PTR_currLevel_0094c200
// Address:  0x94c200
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 24 cc 00 00 00 00 00
// Decoded value:   00cc2414

pointer PTR_currLevel_0094c200 = 00cc2414;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d626c` | CGame::InitialiseWhenRestarting | CGame | READ | No |
| `0x6761c0` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x65e3cc` | CGame::Init1 | CGame | READ | No |
| `0x675df0` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2414` | — | — | — | DATA | No |
