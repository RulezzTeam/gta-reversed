# Global `PTR_IsSwipedRight_00943d28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943d28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c ff 46 00 00 00 00 00`

**Decoded Value:** `0046ff3c`

### C-like Declaration

```c
// Global Variable: PTR_IsSwipedRight_00943d28
// Address:  0x943d28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c ff 46 00 00 00 00 00
// Decoded value:   0046ff3c

pointer PTR_IsSwipedRight_00943d28 = 0046ff3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3258f4` | CTouchInterface::IsSwipedRight | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46ff3c` | CTouchInterface::IsSwipedRight | — | — | DATA | No |
