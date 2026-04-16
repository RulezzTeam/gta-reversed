# Global `PTR_~CTaskComplexEnterCar_00935ff8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x935ff8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `60 d8 6f 00 00 00 00 00`

**Decoded Value:** `006fd860`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexEnterCar_00935ff8
// Address:  0x935ff8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 60 d8 6f 00 00 00 00 00
// Decoded value:   006fd860

pointer PTR_~CTaskComplexEnterCar_00935ff8 = 006fd860;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70a340` | CTaskComplexOpenPassengerDoor::Clone | CTaskComplexOpenPassengerDoor | DATA | No |
| `0x700ab4` | CTaskComplexOpenPassengerDoor::CTaskComplexOpenPassengerDoor | CTaskComplexOpenPassengerDoor | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6fd860` | CTaskComplexEnterCar::~CTaskComplexEnterCar | — | — | DATA | No |
