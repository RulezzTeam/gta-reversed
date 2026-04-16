# Global `PTR_m_vecDirnLightToSun_00951c78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951c78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc52c`

### C-like Declaration

```c
// Global Variable: PTR_m_vecDirnLightToSun_00951c78
// Address:  0x951c78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c c5 cd 00 00 00 00 00
// Decoded value:   00cdc52c

pointer PTR_m_vecDirnLightToSun_00951c78 = 00cdc52c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f5fa0` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x65dcf8` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc52c` | — | — | — | DATA | No |
