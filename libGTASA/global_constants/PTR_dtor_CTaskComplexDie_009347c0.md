# Global `PTR_~CTaskComplexDie_009347c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9347c0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `cc 0a 6f 00 00 00 00 00`

**Decoded Value:** `006f0acc`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexDie_009347c0
// Address:  0x9347c0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): cc 0a 6f 00 00 00 00 00
// Decoded value:   006f0acc

pointer PTR_~CTaskComplexDie_009347c0 = 006f0acc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fad98` | CTaskComplexDie::Clone | CTaskComplexDie | DATA | No |
| `0x6f0a8c` | CTaskComplexDie::CTaskComplexDie | CTaskComplexDie | DATA | No |
| `0x6f8e7c` | CTaskComplexInWater::CreateFirstSubTask | CTaskComplexInWater | DATA | No |
| `0x6f64d8` | CTaskComplexOnFire::CreateSubTask | CTaskComplexOnFire | DATA | No |
| `0x6f66f8` | CTaskComplexOnFire::ControlSubTask | CTaskComplexOnFire | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f0acc` | CTaskComplexDie::~CTaskComplexDie | — | — | DATA | No |
