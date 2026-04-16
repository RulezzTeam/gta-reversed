# Global `PTR_gMatrixList_0094cd98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cd98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 38 cc 00 00 00 00 00`

**Decoded Value:** `00cc3858`

### C-like Declaration

```c
// Global Variable: PTR_gMatrixList_0094cd98
// Address:  0x94cd98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 38 cc 00 00 00 00 00
// Decoded value:   00cc3858

pointer PTR_gMatrixList_0094cd98 = 00cc3858;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ebdd4` | CPlaceable::~CPlaceable | CPlaceable | READ | No |
| `0x5ebe78` | CPlaceable::RemoveMatrix | CPlaceable | READ | No |
| `0x5ebf10` | CPlaceable::~CPlaceable | CPlaceable | READ | No |
| `0x5ec000` | CPlaceable::AllocateMatrix | CPlaceable | READ | No |
| `0x5eb6d8` | PrintNumMatrices | — | READ | No |
| `0x335160` | _GLOBAL__sub_I_Placeable.cpp | — | READ | No |
| `0x5ec218` | CPlaceable::InitMatrixArray | CPlaceable | READ | No |
| `0x5ec304` | CPlaceable::ShutdownMatrixArray | CPlaceable | READ | No |
| `0x5ec388` | CPlaceable::AllocateStaticMatrix | CPlaceable | READ | No |
| `0x5ec3c8` | CPlaceable::AllocateStaticMatrix | CPlaceable | READ | No |
| `0x5ec4e0` | CPlaceable::FreeStaticMatrix | CPlaceable | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3858` | — | — | — | DATA | No |
