# Global `PTR_m_fLightsOnGroundBrightness_00950f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950f40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 8a cd 00 00 00 00 00`

**Decoded Value:** `00cd8ac4`

### C-like Declaration

```c
// Global Variable: PTR_m_fLightsOnGroundBrightness_00950f40
// Address:  0x950f40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 8a cd 00 00 00 00 00
// Decoded value:   00cd8ac4

pointer PTR_m_fLightsOnGroundBrightness_00950f40 = 00cd8ac4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x602128` | CColourSet::CColourSet | CColourSet | READ | No |
| `0x65dafc` | CTimeCycle::Initialise | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd8ac4` | — | — | — | DATA | No |
