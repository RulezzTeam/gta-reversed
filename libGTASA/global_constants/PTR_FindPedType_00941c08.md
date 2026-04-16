# Global `PTR_FindPedType_00941c08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941c08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 07 6c 00 00 00 00 00`

**Decoded Value:** `006c0790`

### C-like Declaration

```c
// Global Variable: PTR_FindPedType_00941c08
// Address:  0x941c08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 07 6c 00 00 00 00 00
// Decoded value:   006c0790

pointer PTR_FindPedType_00941c08 = 006c0790;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3216b4` | CPedType::FindPedType | CPedType | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0790` | CPedType::FindPedType | — | — | DATA | No |
