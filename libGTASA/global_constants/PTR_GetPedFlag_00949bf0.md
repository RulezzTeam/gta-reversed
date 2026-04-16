# Global `PTR_GetPedFlag_00949bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949bf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 08 6c 00 00 00 00 00`

**Decoded Value:** `006c081c`

### C-like Declaration

```c
// Global Variable: PTR_GetPedFlag_00949bf0
// Address:  0x949bf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 08 6c 00 00 00 00 00
// Decoded value:   006c081c

pointer PTR_GetPedFlag_00949bf0 = 006c081c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331684` | CPedType::GetPedFlag | CPedType | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c081c` | CPedType::GetPedFlag | — | — | DATA | No |
