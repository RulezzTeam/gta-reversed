# Global `PTR_IsRadioOn_0093faa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93faa0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 b0 59 00 00 00 00 00`

**Decoded Value:** `0059b024`

### C-like Declaration

```c
// Global Variable: PTR_IsRadioOn_0093faa0
// Address:  0x93faa0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 b0 59 00 00 00 00 00
// Decoded value:   0059b024

pointer PTR_IsRadioOn_0093faa0 = 0059b024;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d3e4` | CAudioEngine::IsRadioOn | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b024` | CAudioEngine::IsRadioOn | — | — | DATA | No |
