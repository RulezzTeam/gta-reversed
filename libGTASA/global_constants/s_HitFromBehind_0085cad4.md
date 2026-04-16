# Global `s_HitFromBehind_0085cad4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85cad4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 69 74 46 72 6f 6d 42 65 68 69 6e 64 00`

**Decoded Value:** `HitFromBehind`

### C-like Declaration

```c
// Global Variable: s_HitFromBehind_0085cad4
// Address:  0x85cad4
// Type:     TerminatedCString
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 69 74 46 72 6f 6d 42 65 68 69 6e 64 00
// Decoded value:   HitFromBehind

const char* s_HitFromBehind_0085cad4 = "HitFromBehind";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x68c88c` | CTaskSimpleHitFromBehind::Clone | CTaskSimpleHitFromBehind | PARAM | No |
| `0x71c14c` | CTaskComplexHitPedWithCar::CreateSubTask | CTaskComplexHitPedWithCar | PARAM | No |
| `0x678524` | — | — | PARAM | No |
