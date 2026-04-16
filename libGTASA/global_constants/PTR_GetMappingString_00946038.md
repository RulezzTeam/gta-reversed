# Global `PTR_GetMappingString_00946038`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946038` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 07 45 00 00 00 00 00`

**Decoded Value:** `00450750`

### C-like Declaration

```c
// Global Variable: PTR_GetMappingString_00946038
// Address:  0x946038
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 07 45 00 00 00 00 00
// Decoded value:   00450750

pointer PTR_GetMappingString_00946038 = 00450750;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329f14` | CHIDKeyboard::GetMappingString | CHIDKeyboard | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x450750` | CHIDKeyboard::GetMappingString | — | — | DATA | No |
