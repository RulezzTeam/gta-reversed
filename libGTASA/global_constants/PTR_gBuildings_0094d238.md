# Global `PTR_gBuildings_0094d238`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d238` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 0f cc 00 00 00 00 00`

**Decoded Value:** `00cc0fbc`

### C-like Declaration

```c
// Global Variable: PTR_gBuildings_0094d238
// Address:  0x94d238
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 0f cc 00 00 00 00 00
// Decoded value:   00cc0fbc

pointer PTR_gBuildings_0094d238 = 00cc0fbc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cb324` | CEntity::CreateRwObject | CEntity | READ | No |
| `0x5cb75c` | CEntity::DeleteRwObject | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0fbc` | — | — | — | DATA | No |
