# Global `PTR_SetRadioAutoRetuneOnOff_009409a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9409a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 b4 59 00 00 00 00 00`

**Decoded Value:** `0059b4c0`

### C-like Declaration

```c
// Global Variable: PTR_SetRadioAutoRetuneOnOff_009409a8
// Address:  0x9409a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 b4 59 00 00 00 00 00
// Decoded value:   0059b4c0

pointer PTR_SetRadioAutoRetuneOnOff_009409a8 = 0059b4c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f1f4` | CAudioEngine::SetRadioAutoRetuneOnOff | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b4c0` | CAudioEngine::SetRadioAutoRetuneOnOff | — | — | DATA | No |
