# Global `PTR_m_NumBoxes_00950c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950c70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c a0 cd 00 00 00 00 00`

**Decoded Value:** `00cda04c`

### C-like Declaration

```c
// Global Variable: PTR_m_NumBoxes_00950c70
// Address:  0x950c70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c a0 cd 00 00 00 00 00
// Decoded value:   00cda04c

pointer PTR_m_NumBoxes_00950c70 = 00cda04c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603e64` | CTimeCycle::FindTimeCycleBox | CTimeCycle | READ | No |
| `0x6041b8` | CTimeCycle::AddOne | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcda04c` | — | — | — | DATA | No |
