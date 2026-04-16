# Global `PTR_GetNoShadVectors_00946368`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946368` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 4c 4a 00 00 00 00 00`

**Decoded Value:** `004a4c50`

### C-like Declaration

```c
// Global Variable: PTR_GetNoShadVectors_00946368
// Address:  0x946368
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 4c 4a 00 00 00 00 00
// Decoded value:   004a4c50

pointer PTR_GetNoShadVectors_00946368 = 004a4c50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a574` | CCollisionData::GetNoShadVectors | CCollisionData | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a4c50` | CCollisionData::GetNoShadVectors | — | — | DATA | No |
