# Global `PTR_SortOutCollisionAfterLoad_00940328`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940328` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc c3 49 00 00 00 00 00`

**Decoded Value:** `0049c3dc`

### C-like Declaration

```c
// Global Variable: PTR_SortOutCollisionAfterLoad_00940328
// Address:  0x940328
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc c3 49 00 00 00 00 00
// Decoded value:   0049c3dc

pointer PTR_SortOutCollisionAfterLoad_00940328 = 0049c3dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e4f4` | CCollision::SortOutCollisionAfterLoad | CCollision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x49c3dc` | CCollision::SortOutCollisionAfterLoad | — | — | DATA | No |
