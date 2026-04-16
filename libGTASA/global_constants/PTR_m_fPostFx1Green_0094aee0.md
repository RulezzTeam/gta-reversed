# Global `PTR_m_fPostFx1Green_0094aee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aee0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 93 cd 00 00 00 00 00`

**Decoded Value:** `00cd9364`

### C-like Declaration

```c
// Global Variable: PTR_m_fPostFx1Green_0094aee0
// Address:  0x94aee0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 93 cd 00 00 00 00 00
// Decoded value:   00cd9364

pointer PTR_m_fPostFx1Green_0094aee0 = 00cd9364;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6034d4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x602260` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65da10` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd9364` | — | — | — | DATA | No |
