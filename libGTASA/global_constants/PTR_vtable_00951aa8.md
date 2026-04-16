# Global `PTR_vtable_00951aa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951aa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 16 93 00 00 00 00 00`

**Decoded Value:** `009316f0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951aa8
// Address:  0x951aa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 16 93 00 00 00 00 00
// Decoded value:   009316f0

pointer PTR_vtable_00951aa8 = 009316f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x68c8b0` | CTaskSimpleHitFromBehind::Clone | CTaskSimpleHitFromBehind | READ | No |
| `0x71c170` | CTaskComplexHitPedWithCar::CreateSubTask | CTaskComplexHitPedWithCar | READ | No |
| `0x678548` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9316f0` | — | — | — | DATA | No |
