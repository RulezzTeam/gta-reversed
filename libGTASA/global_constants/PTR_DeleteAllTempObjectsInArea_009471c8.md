# Global `PTR_DeleteAllTempObjectsInArea_009471c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9471c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 f0 63 00 00 00 00 00`

**Decoded Value:** `0063f0b0`

### C-like Declaration

```c
// Global Variable: PTR_DeleteAllTempObjectsInArea_009471c8
// Address:  0x9471c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 f0 63 00 00 00 00 00
// Decoded value:   0063f0b0

pointer PTR_DeleteAllTempObjectsInArea_009471c8 = 0063f0b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c234` | CObject::DeleteAllTempObjectsInArea | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63f0b0` | CObject::DeleteAllTempObjectsInArea | — | — | DATA | No |
