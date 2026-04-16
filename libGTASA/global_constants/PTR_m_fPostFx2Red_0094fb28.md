# Global `PTR_m_fPostFx2Red_0094fb28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fb28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 95 cd 00 00 00 00 00`

**Decoded Value:** `00cd958c`

### C-like Declaration

```c
// Global Variable: PTR_m_fPostFx2Red_0094fb28
// Address:  0x94fb28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 95 cd 00 00 00 00 00
// Decoded value:   00cd958c

pointer PTR_m_fPostFx2Red_0094fb28 = 00cd958c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603550` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x6022b4` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65da40` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd958c` | — | — | — | DATA | No |
