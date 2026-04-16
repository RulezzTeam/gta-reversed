# Global `PTR_CanDoorsBeDamaged_00948650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948650` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 8c 7a 00 00 00 00 00`

**Decoded Value:** `007a8cc8`

### C-like Declaration

```c
// Global Variable: PTR_CanDoorsBeDamaged_00948650
// Address:  0x948650
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 8c 7a 00 00 00 00 00
// Decoded value:   007a8cc8

pointer PTR_CanDoorsBeDamaged_00948650 = 007a8cc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32eb44` | CVehicle::CanDoorsBeDamaged | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8cc8` | CVehicle::CanDoorsBeDamaged | — | — | DATA | No |
