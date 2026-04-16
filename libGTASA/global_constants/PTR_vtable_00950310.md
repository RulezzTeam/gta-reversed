# Global `PTR_vtable_00950310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950310` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 b4 93 00 00 00 00 00`

**Decoded Value:** `0093b4d8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950310
// Address:  0x950310
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 b4 93 00 00 00 00 00
// Decoded value:   0093b4d8

pointer PTR_vtable_00950310 = 0093b4d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x763a70` | CTaskComplexSeekEntityAiming::CTaskComplexSeekEntityAiming | CTaskComplexSeekEntityAiming | READ | No |
| `0x763b00` | CTaskComplexSeekEntityAiming::~CTaskComplexSeekEntityAiming | CTaskComplexSeekEntityAiming | READ | No |
| `0x763ac0` | CTaskComplexSeekEntityAiming::~CTaskComplexSeekEntityAiming | CTaskComplexSeekEntityAiming | READ | No |
| `0x764acc` | CTaskComplexSeekEntityAiming::Clone | CTaskComplexSeekEntityAiming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93b4d8` | — | — | — | DATA | No |
