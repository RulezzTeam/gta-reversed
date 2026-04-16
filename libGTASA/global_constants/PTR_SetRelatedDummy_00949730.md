# Global `PTR_SetRelatedDummy_00949730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949730` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c c7 63 00 00 00 00 00`

**Decoded Value:** `0063c77c`

### C-like Declaration

```c
// Global Variable: PTR_SetRelatedDummy_00949730
// Address:  0x949730
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c c7 63 00 00 00 00 00
// Decoded value:   0063c77c

pointer PTR_SetRelatedDummy_00949730 = 0063c77c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330d04` | CObject::SetRelatedDummy | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63c77c` | CObject::SetRelatedDummy | — | — | DATA | No |
