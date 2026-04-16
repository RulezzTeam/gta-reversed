# Global `PTR_HasRadioRetuneJustStarted_00942698`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942698` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 b4 59 00 00 00 00 00`

**Decoded Value:** `0059b4f4`

### C-like Declaration

```c
// Global Variable: PTR_HasRadioRetuneJustStarted_00942698
// Address:  0x942698
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 b4 59 00 00 00 00 00
// Decoded value:   0059b4f4

pointer PTR_HasRadioRetuneJustStarted_00942698 = 0059b4f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322bd4` | CAudioEngine::HasRadioRetuneJustStarted | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b4f4` | CAudioEngine::HasRadioRetuneJustStarted | — | — | DATA | No |
