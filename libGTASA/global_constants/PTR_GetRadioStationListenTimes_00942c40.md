# Global `PTR_GetRadioStationListenTimes_00942c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942c40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 b5 59 00 00 00 00 00`

**Decoded Value:** `0059b520`

### C-like Declaration

```c
// Global Variable: PTR_GetRadioStationListenTimes_00942c40
// Address:  0x942c40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 b5 59 00 00 00 00 00
// Decoded value:   0059b520

pointer PTR_GetRadioStationListenTimes_00942c40 = 0059b520;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323724` | CAudioEngine::GetRadioStationListenTimes | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b520` | CAudioEngine::GetRadioStationListenTimes | — | — | DATA | No |
