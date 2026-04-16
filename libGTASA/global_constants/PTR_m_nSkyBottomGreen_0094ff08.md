# Global `PTR_m_nSkyBottomGreen_0094ff08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ff08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 7d cd 00 00 00 00 00`

**Decoded Value:** `00cd7dd4`

### C-like Declaration

```c
// Global Variable: PTR_m_nSkyBottomGreen_0094ff08
// Address:  0x94ff08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 7d cd 00 00 00 00 00
// Decoded value:   00cd7dd4

pointer PTR_m_nSkyBottomGreen_0094ff08 = 00cd7dd4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603258` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x601f98` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d824` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd7dd4` | — | — | — | DATA | No |
