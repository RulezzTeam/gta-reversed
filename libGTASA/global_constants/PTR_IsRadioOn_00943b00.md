# Global `PTR_IsRadioOn_00943b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943b00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 de 57 00 00 00 00 00`

**Decoded Value:** `0057dec8`

### C-like Declaration

```c
// Global Variable: PTR_IsRadioOn_00943b00
// Address:  0x943b00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 de 57 00 00 00 00 00
// Decoded value:   0057dec8

pointer PTR_IsRadioOn_00943b00 = 0057dec8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3254a4` | CAERadioTrackManager::IsRadioOn | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57dec8` | CAERadioTrackManager::IsRadioOn | — | — | DATA | No |
