# Global `PTR_vtable_009510e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9510e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 46 93 00 00 00 00 00`

**Decoded Value:** `00934600`

### C-like Declaration

```c
// Global Variable: PTR_vtable_009510e0
// Address:  0x9510e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 46 93 00 00 00 00 00
// Decoded value:   00934600

pointer PTR_vtable_009510e0 = 00934600;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fa8a4` | CTaskSimpleDieInCar::Clone | CTaskSimpleDieInCar | READ | No |
| `0x6f01f4` | CTaskSimpleDieInCar::CTaskSimpleDieInCar | CTaskSimpleDieInCar | READ | No |
| `0x6f0600` | CTaskComplexDieInCar::CreateSubTask | CTaskComplexDieInCar | READ | No |
| `0x6f0758` | CTaskComplexDieInCar::ControlSubTask | CTaskComplexDieInCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x934600` | — | — | — | DATA | No |
