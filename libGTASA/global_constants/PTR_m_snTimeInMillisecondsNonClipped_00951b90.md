# Global `PTR_m_snTimeInMillisecondsNonClipped_00951b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951b90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc55c`

### C-like Declaration

```c
// Global Variable: PTR_m_snTimeInMillisecondsNonClipped_00951b90
// Address:  0x951b90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c c5 cd 00 00 00 00 00
// Decoded value:   00cdc55c

pointer PTR_m_snTimeInMillisecondsNonClipped_00951b90 = 00cdc55c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6048f8` | CTimer::Stop | CTimer | READ | No |
| `0x604378` | CTimer::Initialise | CTimer | READ | No |
| `0x6044dc` | CTimer::Update | CTimer | READ | No |
| `0x6046cc` | CTimer::UpdateVariables | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc55c` | — | — | — | DATA | No |
