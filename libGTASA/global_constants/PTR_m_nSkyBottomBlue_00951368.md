# Global `PTR_m_nSkyBottomBlue_00951368`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951368` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 7e cd 00 00 00 00 00`

**Decoded Value:** `00cd7e8c`

### C-like Declaration

```c
// Global Variable: PTR_m_nSkyBottomBlue_00951368
// Address:  0x951368
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 7e cd 00 00 00 00 00
// Decoded value:   00cd7e8c

pointer PTR_m_nSkyBottomBlue_00951368 = 00cd7e8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60326c` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x601fb0` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d838` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd7e8c` | — | — | — | DATA | No |
