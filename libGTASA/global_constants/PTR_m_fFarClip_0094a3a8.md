# Global `PTR_m_fFarClip_0094a3a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a3a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 87 cd 00 00 00 00 00`

**Decoded Value:** `00cd87e4`

### C-like Declaration

```c
// Global Variable: PTR_m_fFarClip_0094a3a8
// Address:  0x94a3a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 87 cd 00 00 00 00 00
// Decoded value:   00cd87e4

pointer PTR_m_fFarClip_0094a3a8 = 00cd87e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603444` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6020f4` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d710` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd87e4` | — | — | — | DATA | No |
