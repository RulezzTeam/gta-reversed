# Global `PTR_vtable_0094b4d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b4d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 47 93 00 00 00 00 00`

**Decoded Value:** `009347b0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094b4d0
// Address:  0x94b4d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 47 93 00 00 00 00 00
// Decoded value:   009347b0

pointer PTR_vtable_0094b4d0 = 009347b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fad7c` | CTaskComplexDie::Clone | CTaskComplexDie | READ | No |
| `0x6f0a70` | CTaskComplexDie::CTaskComplexDie | CTaskComplexDie | READ | No |
| `0x6f8e64` | CTaskComplexInWater::CreateFirstSubTask | CTaskComplexInWater | READ | No |
| `0x6f64c4` | CTaskComplexOnFire::CreateSubTask | CTaskComplexOnFire | READ | No |
| `0x6f66e4` | CTaskComplexOnFire::ControlSubTask | CTaskComplexOnFire | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9347b0` | — | — | — | DATA | No |
