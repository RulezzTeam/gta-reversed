# Global `PTR_GetRopeHeight_00949550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949550` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 f1 63 00 00 00 00 00`

**Decoded Value:** `0063f1a4`

### C-like Declaration

```c
// Global Variable: PTR_GetRopeHeight_00949550
// Address:  0x949550
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 f1 63 00 00 00 00 00
// Decoded value:   0063f1a4

pointer PTR_GetRopeHeight_00949550 = 0063f1a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330944` | CObject::GetRopeHeight | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63f1a4` | CObject::GetRopeHeight | — | — | DATA | No |
