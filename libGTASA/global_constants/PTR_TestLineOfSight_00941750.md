# Global `PTR_TestLineOfSight_00941750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941750` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 e9 49 00 00 00 00 00`

**Decoded Value:** `0049e998`

### C-like Declaration

```c
// Global Variable: PTR_TestLineOfSight_00941750
// Address:  0x941750
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 e9 49 00 00 00 00 00
// Decoded value:   0049e998

pointer PTR_TestLineOfSight_00941750 = 0049e998;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320d44` | CCollision::TestLineOfSight | CCollision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x49e998` | CCollision::TestLineOfSight | — | — | DATA | No |
