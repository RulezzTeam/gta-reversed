# Global `PTR_CanBeDeleted_00947708`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947708` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 67 7a 00 00 00 00 00`

**Decoded Value:** `007a67f8`

### C-like Declaration

```c
// Global Variable: PTR_CanBeDeleted_00947708
// Address:  0x947708
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 67 7a 00 00 00 00 00
// Decoded value:   007a67f8

pointer PTR_CanBeDeleted_00947708 = 007a67f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ccb4` | CVehicle::CanBeDeleted | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a67f8` | CVehicle::CanBeDeleted | — | — | DATA | No |
