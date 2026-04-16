# Global `PTR_m_BrightnessAddedToAmbientRed_0094e748`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e748` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc538`

### C-like Declaration

```c
// Global Variable: PTR_m_BrightnessAddedToAmbientRed_0094e748
// Address:  0x94e748
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 c5 cd 00 00 00 00 00
// Decoded value:   00cdc538

pointer PTR_m_BrightnessAddedToAmbientRed_0094e748 = 00cdc538;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603c9c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f6794` | SetLightColoursForPedsCarsAndObjects | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc538` | — | — | — | DATA | No |
