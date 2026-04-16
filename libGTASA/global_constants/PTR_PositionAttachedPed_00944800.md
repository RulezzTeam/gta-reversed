# Global `PTR_PositionAttachedPed_00944800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944800` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 e8 69 00 00 00 00 00`

**Decoded Value:** `0069e844`

### C-like Declaration

```c
// Global Variable: PTR_PositionAttachedPed_00944800
// Address:  0x944800
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 e8 69 00 00 00 00 00
// Decoded value:   0069e844

pointer PTR_PositionAttachedPed_00944800 = 0069e844;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326ea4` | CPed::PositionAttachedPed | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69e844` | CPed::PositionAttachedPed | — | — | DATA | No |
