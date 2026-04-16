# Global `PTR_RemapKey_0093fda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fda0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 15 46 00 00 00 00 00`

**Decoded Value:** `0046154c`

### C-like Declaration

```c
// Global Variable: PTR_RemapKey_0093fda0
// Address:  0x93fda0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 15 46 00 00 00 00 00
// Decoded value:   0046154c

pointer PTR_RemapKey_0093fda0 = 0046154c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d9e4` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46154c` | KeyboardControlsScreen::RemapKey | — | — | DATA | No |
