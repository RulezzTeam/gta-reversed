# Global `PTR_DeleteRwObject_00943110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943110` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 b6 5c 00 00 00 00 00`

**Decoded Value:** `005cb698`

### C-like Declaration

```c
// Global Variable: PTR_DeleteRwObject_00943110
// Address:  0x943110
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 b6 5c 00 00 00 00 00
// Decoded value:   005cb698

pointer PTR_DeleteRwObject_00943110 = 005cb698;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3240c4` | CEntity::DeleteRwObject | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb698` | CEntity::DeleteRwObject | — | — | DATA | No |
