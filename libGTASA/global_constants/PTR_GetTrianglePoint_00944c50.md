# Global `PTR_GetTrianglePoint_00944c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944c50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 44 4a 00 00 00 00 00`

**Decoded Value:** `004a44b8`

### C-like Declaration

```c
// Global Variable: PTR_GetTrianglePoint_00944c50
// Address:  0x944c50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 44 4a 00 00 00 00 00
// Decoded value:   004a44b8

pointer PTR_GetTrianglePoint_00944c50 = 004a44b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327744` | CCollisionData::GetTrianglePoint | CCollisionData | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a44b8` | CCollisionData::GetTrianglePoint | — | — | DATA | No |
