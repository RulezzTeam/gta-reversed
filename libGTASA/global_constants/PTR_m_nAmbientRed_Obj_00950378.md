# Global `PTR_m_nAmbientRed_Obj_00950378`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950378` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 78 cd 00 00 00 00 00`

**Decoded Value:** `00cd78cc`

### C-like Declaration

```c
// Global Variable: PTR_m_nAmbientRed_Obj_00950378
// Address:  0x950378
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 78 cd 00 00 00 00 00
// Decoded value:   00cd78cc

pointer PTR_m_nAmbientRed_Obj_00950378 = 00cd78cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6033c8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x601ee0` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d798` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd78cc` | — | — | — | DATA | No |
