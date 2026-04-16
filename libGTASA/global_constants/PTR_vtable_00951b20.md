# Global `PTR_vtable_00951b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951b20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 a4 93 00 00 00 00 00`

**Decoded Value:** `0093a4f0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951b20
// Address:  0x951b20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 a4 93 00 00 00 00 00
// Decoded value:   0093a4f0

pointer PTR_vtable_00951b20 = 0093a4f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7461ec` | CTaskComplexFallToDeath::CTaskComplexFallToDeath | CTaskComplexFallToDeath | READ | No |
| `0x74d46c` | CTaskComplexFallToDeath::Clone | CTaskComplexFallToDeath | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93a4f0` | — | — | — | DATA | No |
