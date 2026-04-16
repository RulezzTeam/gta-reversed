# Global `PTR_vtable_00951540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951540` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 3f 93 00 00 00 00 00`

**Decoded Value:** `00933f40`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951540
// Address:  0x951540
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 3f 93 00 00 00 00 00
// Decoded value:   00933f40

pointer PTR_vtable_00951540 = 00933f40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6ea1e4` | CTaskComplexDestroyCarMelee::CTaskComplexDestroyCarMelee | CTaskComplexDestroyCarMelee | READ | No |
| `0x6ea27c` | CTaskComplexDestroyCarMelee::~CTaskComplexDestroyCarMelee | CTaskComplexDestroyCarMelee | READ | No |
| `0x6ea23c` | CTaskComplexDestroyCarMelee::~CTaskComplexDestroyCarMelee | CTaskComplexDestroyCarMelee | READ | No |
| `0x6e9e24` | CTaskComplexDestroyCar::CreateSubTask | CTaskComplexDestroyCar | READ | No |
| `0x6e9ed4` | CTaskComplexDestroyCar::CreateFirstSubTask | CTaskComplexDestroyCar | READ | No |
| `0x6ef24c` | CTaskComplexDestroyCarMelee::Clone | CTaskComplexDestroyCarMelee | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x933f40` | — | — | — | DATA | No |
