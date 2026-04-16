# Global `PTR_GetKeyJustDown_00943de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943de0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 27 5f 00 00 00 00 00`

**Decoded Value:** `005f27d0`

### C-like Declaration

```c
// Global Variable: PTR_GetKeyJustDown_00943de0
// Address:  0x943de0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 27 5f 00 00 00 00 00
// Decoded value:   005f27d0

pointer PTR_GetKeyJustDown_00943de0 = 005f27d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325a64` | CPCKeyboard::GetKeyJustDown | CPCKeyboard | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f27d0` | CPCKeyboard::GetKeyJustDown | — | — | DATA | No |
