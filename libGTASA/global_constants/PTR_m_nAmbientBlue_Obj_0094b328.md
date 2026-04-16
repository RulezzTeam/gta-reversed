# Global `PTR_m_nAmbientBlue_Obj_0094b328`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b328` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 7a cd 00 00 00 00 00`

**Decoded Value:** `00cd7a3c`

### C-like Declaration

```c
// Global Variable: PTR_m_nAmbientBlue_Obj_0094b328
// Address:  0x94b328
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 7a cd 00 00 00 00 00
// Decoded value:   00cd7a3c

pointer PTR_m_nAmbientBlue_Obj_0094b328 = 00cd7a3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603410` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x601f1c` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d7c0` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd7a3c` | — | — | — | DATA | No |
