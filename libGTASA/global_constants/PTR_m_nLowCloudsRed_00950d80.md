# Global `PTR_m_nLowCloudsRed_00950d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950d80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 8b cd 00 00 00 00 00`

**Decoded Value:** `00cd8b7c`

### C-like Declaration

```c
// Global Variable: PTR_m_nLowCloudsRed_00950d80
// Address:  0x950d80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 8b cd 00 00 00 00 00
// Decoded value:   00cd8b7c

pointer PTR_m_nLowCloudsRed_00950d80 = 00cd8b7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x602148` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d900` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd8b7c` | — | — | — | DATA | No |
