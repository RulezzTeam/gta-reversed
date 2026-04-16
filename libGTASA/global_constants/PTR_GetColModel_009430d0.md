# Global `PTR_GetColModel_009430d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9430d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc dc 5c 00 00 00 00 00`

**Decoded Value:** `005cdcdc`

### C-like Declaration

```c
// Global Variable: PTR_GetColModel_009430d0
// Address:  0x9430d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc dc 5c 00 00 00 00 00
// Decoded value:   005cdcdc

pointer PTR_GetColModel_009430d0 = 005cdcdc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324044` | CEntity::GetColModel | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5cdcdc` | CEntity::GetColModel | — | — | DATA | No |
