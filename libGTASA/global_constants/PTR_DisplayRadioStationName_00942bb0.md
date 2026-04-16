# Global `PTR_DisplayRadioStationName_00942bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942bb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c b5 59 00 00 00 00 00`

**Decoded Value:** `0059b52c`

### C-like Declaration

```c
// Global Variable: PTR_DisplayRadioStationName_00942bb0
// Address:  0x942bb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c b5 59 00 00 00 00 00
// Decoded value:   0059b52c

pointer PTR_DisplayRadioStationName_00942bb0 = 0059b52c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323604` | CAudioEngine::DisplayRadioStationName | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b52c` | CAudioEngine::DisplayRadioStationName | — | — | DATA | No |
