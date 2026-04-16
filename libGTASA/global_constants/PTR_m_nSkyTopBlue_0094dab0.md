# Global `PTR_m_nSkyTopBlue_0094dab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dab0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 7c cd 00 00 00 00 00`

**Decoded Value:** `00cd7c64`

### C-like Declaration

```c
// Global Variable: PTR_m_nSkyTopBlue_0094dab0
// Address:  0x94dab0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 7c cd 00 00 00 00 00
// Decoded value:   00cd7c64

pointer PTR_m_nSkyTopBlue_0094dab0 = 00cd7c64;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6031d4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x603924` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x603e3c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x601f68` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d7fc` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd7c64` | — | — | — | DATA | No |
