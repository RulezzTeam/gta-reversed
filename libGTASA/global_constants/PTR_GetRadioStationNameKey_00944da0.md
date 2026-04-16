# Global `PTR_GetRadioStationNameKey_00944da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944da0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 b5 59 00 00 00 00 00`

**Decoded Value:** `0059b514`

### C-like Declaration

```c
// Global Variable: PTR_GetRadioStationNameKey_00944da0
// Address:  0x944da0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 b5 59 00 00 00 00 00
// Decoded value:   0059b514

pointer PTR_GetRadioStationNameKey_00944da0 = 0059b514;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3279e4` | CAudioEngine::GetRadioStationNameKey | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b514` | CAudioEngine::GetRadioStationNameKey | — | — | DATA | No |
