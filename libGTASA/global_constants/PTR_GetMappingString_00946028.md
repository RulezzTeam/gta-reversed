# Global `PTR_GetMappingString_00946028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946028` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 0e 45 00 00 00 00 00`

**Decoded Value:** `00450ea4`

### C-like Declaration

```c
// Global Variable: PTR_GetMappingString_00946028
// Address:  0x946028
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 0e 45 00 00 00 00 00
// Decoded value:   00450ea4

pointer PTR_GetMappingString_00946028 = 00450ea4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329ef4` | CHIDKeyboard::GetMappingString | CHIDKeyboard | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x450ea4` | CHIDKeyboard::GetMappingString | — | — | DATA | No |
