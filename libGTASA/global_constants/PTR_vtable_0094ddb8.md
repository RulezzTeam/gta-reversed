# Global `PTR_vtable_0094ddb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ddb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 3e 93 00 00 00 00 00`

**Decoded Value:** `00933ec8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094ddb8
// Address:  0x94ddb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 3e 93 00 00 00 00 00
// Decoded value:   00933ec8

pointer PTR_vtable_0094ddb8 = 00933ec8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6ebef4` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | READ | No |
| `0x6e37a8` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | READ | No |
| `0x6e9bb0` | CTaskComplexDestroyCar::CTaskComplexDestroyCar | CTaskComplexDestroyCar | READ | No |
| `0x6e9c70` | CTaskComplexDestroyCar::~CTaskComplexDestroyCar | CTaskComplexDestroyCar | READ | No |
| `0x6e9c30` | CTaskComplexDestroyCar::~CTaskComplexDestroyCar | CTaskComplexDestroyCar | READ | No |
| `0x6ef040` | CTaskComplexDestroyCar::Clone | CTaskComplexDestroyCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x933ec8` | — | — | — | DATA | No |
