# Global `PTR_KKtoChar_0094f768`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f768` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 4d 9b 00 00 00 00 00`

**Decoded Value:** `009b4da0`

### C-like Declaration

```c
// Global Variable: PTR_KKtoChar_0094f768
// Address:  0x94f768
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 4d 9b 00 00 00 00 00
// Decoded value:   009b4da0

pointer PTR_KKtoChar_0094f768 = 009b4da0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41dab4` | AND_KeyboardInitialize | — | READ | No |
| `0x41dcf0` | AND_KeyboardGetChar | — | READ | No |
| `0x41ddac` | AND_KeyboardEvent | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4da0` | — | — | — | DATA | No |
