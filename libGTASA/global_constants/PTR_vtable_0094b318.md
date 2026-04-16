# Global `PTR_vtable_0094b318`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b318` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 3f 93 00 00 00 00 00`

**Decoded Value:** `00933fb8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094b318
// Address:  0x94b318
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 3f 93 00 00 00 00 00
// Decoded value:   00933fb8

pointer PTR_vtable_0094b318 = 00933fb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6eb06c` | CTaskComplexDestroyCarArmed::~CTaskComplexDestroyCarArmed | CTaskComplexDestroyCarArmed | READ | No |
| `0x6eb02c` | CTaskComplexDestroyCarArmed::~CTaskComplexDestroyCarArmed | CTaskComplexDestroyCarArmed | READ | No |
| `0x6eafb4` | CTaskComplexDestroyCarArmed::CTaskComplexDestroyCarArmed | CTaskComplexDestroyCarArmed | READ | No |
| `0x6e9dc8` | CTaskComplexDestroyCar::CreateSubTask | CTaskComplexDestroyCar | READ | No |
| `0x6e9f50` | CTaskComplexDestroyCar::CreateFirstSubTask | CTaskComplexDestroyCar | READ | No |
| `0x6ef2cc` | CTaskComplexDestroyCarArmed::Clone | CTaskComplexDestroyCarArmed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x933fb8` | — | — | — | DATA | No |
