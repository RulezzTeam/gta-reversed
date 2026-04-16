# Global `PTR_SetPedsChoking_00949448`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949448` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 f8 60 00 00 00 00 00`

**Decoded Value:** `0060f8e0`

### C-like Declaration

```c
// Global Variable: PTR_SetPedsChoking_00949448
// Address:  0x949448
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 f8 60 00 00 00 00 00
// Decoded value:   0060f8e0

pointer PTR_SetPedsChoking_00949448 = 0060f8e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330734` | CWorld::SetPedsChoking | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x60f8e0` | CWorld::SetPedsChoking | — | — | DATA | No |
