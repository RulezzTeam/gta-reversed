# Global `PTR_vtable_00950490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950490` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 a5 93 00 00 00 00 00`

**Decoded Value:** `0093a5d0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950490
// Address:  0x950490
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 a5 93 00 00 00 00 00
// Decoded value:   0093a5d0

pointer PTR_vtable_00950490 = 0093a5d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x747684` | CTaskComplexJump::CTaskComplexJump | CTaskComplexJump | READ | No |
| `0x74d768` | CTaskComplexJump::Clone | CTaskComplexJump | READ | No |
| `0x74c590` | CTaskComplexStuckInAir::CreateSubTask | CTaskComplexStuckInAir | READ | No |
| `0x74c874` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93a5d0` | — | — | — | DATA | No |
