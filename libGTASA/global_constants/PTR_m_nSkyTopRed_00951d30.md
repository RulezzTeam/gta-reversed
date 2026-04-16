# Global `PTR_m_nSkyTopRed_00951d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951d30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 7a cd 00 00 00 00 00`

**Decoded Value:** `00cd7af4`

### C-like Declaration

```c
// Global Variable: PTR_m_nSkyTopRed_00951d30
// Address:  0x951d30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 7a cd 00 00 00 00 00
// Decoded value:   00cd7af4

pointer PTR_m_nSkyTopRed_00951d30 = 00cd7af4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603170` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x603800` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x60390c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x601f38` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d7d4` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd7af4` | — | — | — | DATA | No |
