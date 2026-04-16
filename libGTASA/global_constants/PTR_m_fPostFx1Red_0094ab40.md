# Global `PTR_m_fPostFx1Red_0094ab40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ab40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 92 cd 00 00 00 00 00`

**Decoded Value:** `00cd92ac`

### C-like Declaration

```c
// Global Variable: PTR_m_fPostFx1Red_0094ab40
// Address:  0x94ab40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 92 cd 00 00 00 00 00
// Decoded value:   00cd92ac

pointer PTR_m_fPostFx1Red_0094ab40 = 00cd92ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6034b4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x602244` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65d9f8` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd92ac` | — | — | — | DATA | No |
