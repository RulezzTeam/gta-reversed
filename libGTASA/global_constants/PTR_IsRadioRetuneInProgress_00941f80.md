# Global `PTR_IsRadioRetuneInProgress_00941f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941f80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 b5 59 00 00 00 00 00`

**Decoded Value:** `0059b500`

### C-like Declaration

```c
// Global Variable: PTR_IsRadioRetuneInProgress_00941f80
// Address:  0x941f80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 b5 59 00 00 00 00 00
// Decoded value:   0059b500

pointer PTR_IsRadioRetuneInProgress_00941f80 = 0059b500;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321da4` | CAudioEngine::IsRadioRetuneInProgress | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b500` | CAudioEngine::IsRadioRetuneInProgress | — | — | DATA | No |
