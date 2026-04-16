# Global `PTR_m_ExtraColourWeatherType_0094e490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e490` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc51c`

### C-like Declaration

```c
// Global Variable: PTR_m_ExtraColourWeatherType_0094e490
// Address:  0x94e490
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c c5 cd 00 00 00 00 00
// Decoded value:   00cdc51c

pointer PTR_m_ExtraColourWeatherType_0094e490 = 00cdc51c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6037dc` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x676024` | FUN_00676008 | — | READ | No |
| `0x6763f0` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x604168` | CTimeCycle::StartExtraColour | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc51c` | — | — | — | DATA | No |
