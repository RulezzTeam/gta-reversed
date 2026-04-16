# Global `PTR_~CTaskComplexDestroyCar_00933ed8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x933ed8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `20 9c 6e 00 00 00 00 00`

**Decoded Value:** `006e9c20`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexDestroyCar_00933ed8
// Address:  0x933ed8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 20 9c 6e 00 00 00 00 00
// Decoded value:   006e9c20

pointer PTR_~CTaskComplexDestroyCar_00933ed8 = 006e9c20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6ebf00` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | DATA | No |
| `0x6e37b4` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | DATA | No |
| `0x6e9bbc` | CTaskComplexDestroyCar::CTaskComplexDestroyCar | CTaskComplexDestroyCar | DATA | No |
| `0x6e9c80` | CTaskComplexDestroyCar::~CTaskComplexDestroyCar | CTaskComplexDestroyCar | DATA | No |
| `0x6e9c40` | CTaskComplexDestroyCar::~CTaskComplexDestroyCar | CTaskComplexDestroyCar | DATA | No |
| `0x6ef04c` | CTaskComplexDestroyCar::Clone | CTaskComplexDestroyCar | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6e9c20` | CTaskComplexDestroyCar::~CTaskComplexDestroyCar | — | — | DATA | No |
