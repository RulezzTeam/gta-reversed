# Function: `Init`

> **Qualified Name:** `CTheCarGenerators::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7907a8` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheCarGenerators` |
| **Class** | `CTheCarGenerators` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x7907a8` .. `0x790877` |

## Function Metadata

**Comment:**

cargen.cpp:959
DWARF DIE: 1121806
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7907a8
 * Qualified namespace: CTheCarGenerators
 * Class / struct (namespace): CTheCarGenerators
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 */

/* cargen.cpp:959
   DWARF DIE: 1121806
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheCarGenerators::Init(void)

{
  uint8 *puVar1;
  long lVar2;
  
  NumOfCarGenerators = 0;
  ProcessCounter = '\0';
                    /* Begin: inline void Init(CSpecialPlateHandler * this) */
  GenerateEvenIfPlayerIsCloseCounter = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[0].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[1].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[2].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[3].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[4].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[5].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[6].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[7].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[8].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[9].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[10].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[0xb].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[0xc].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[0xd].nCarIndex = -1;
  m_SpecialPlateHandler.m_aSpecialPlates[0xe].nCarIndex = -1;
  m_SpecialPlateHandler.m_nSpecialPlates = 0;
  m_SpecialPlateHandler.m_aSpecialPlates[0].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[1].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[2].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[3].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[4].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[5].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[6].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[7].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[8].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[9].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[10].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[0xb].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[0xc].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[0xd].szNumPlate[0] = '\0';
  m_SpecialPlateHandler.m_aSpecialPlates[0xe].szNumPlate[0] = '\0';
  lVar2 = 500;
  puVar1 = &CarGeneratorArray[1].m_used;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    puVar1[-0x20] = 0;
    *puVar1 = '\0';
    lVar2 = lVar2 + -2;
    puVar1 = puVar1 + 0x40;
  } while (lVar2 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7907b8` | **COPY** | `(ram, 0xda6630, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7907c4` | **COPY** | `(ram, 0xda6634, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7907d0` | **COPY** | `(ram, 0xda6635, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7907d8` | **COPY** | `(ram, 0xda6638, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 4 | `0x7907dc` | **COPY** | `(ram, 0xda6648, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 5 | `0x7907e0` | **COPY** | `(ram, 0xda6658, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 6 | `0x7907e4` | **COPY** | `(ram, 0xda6668, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x7907e8` | **COPY** | `(ram, 0xda6678, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 8 | `0x7907ec` | **COPY** | `(ram, 0xda6688, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x7907f0` | **COPY** | `(ram, 0xda6698, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 10 | `0x7907f4` | **COPY** | `(ram, 0xda66a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x7907f8` | **COPY** | `(ram, 0xda66b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 12 | `0x7907fc` | **COPY** | `(ram, 0xda66c8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 13 | `0x790800` | **COPY** | `(ram, 0xda66d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 14 | `0x790804` | **COPY** | `(ram, 0xda66e8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x790808` | **COPY** | `(ram, 0xda66f8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 16 | `0x79080c` | **COPY** | `(ram, 0xda6708, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 17 | `0x790810` | **COPY** | `(ram, 0xda6718, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 18 | `0x79081c` | **COPY** | `(ram, 0xda6728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x790820` | **COPY** | `(ram, 0xda663c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x790824` | **COPY** | `(ram, 0xda664c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x790828` | **COPY** | `(ram, 0xda665c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x79082c` | **COPY** | `(ram, 0xda666c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x790830` | **COPY** | `(ram, 0xda667c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x790834` | **COPY** | `(ram, 0xda668c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x790838` | **COPY** | `(ram, 0xda669c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x79083c` | **COPY** | `(ram, 0xda66ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x790840` | **COPY** | `(ram, 0xda66bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x790844` | **COPY** | `(ram, 0xda66cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x790848` | **COPY** | `(ram, 0xda66dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x79084c` | **COPY** | `(ram, 0xda66ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x790850` | **COPY** | `(ram, 0xda66fc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x790854` | **COPY** | `(ram, 0xda670c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x790858` | **COPY** | `(ram, 0xda671c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x79085c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xda27b0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x79085c` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x79085c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000010, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x790860` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1f4, 8)` | Direct copy/assignment of a value |
| 38 | `0x790860` | **COPY** | `(unique, 0x10000020, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x790864` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x790864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x790864` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000020, 8), (unique, 0x10000028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x790864` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x790864` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (ram, 0xda6630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x790864` | **INDIRECT** | `(ram, 0xda6634, 1)` | `(ram, 0xda6634, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda6634, 1)` | `(ram, 0xda6634, 1), (ram, 0xda6634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x790864` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (ram, 0xda6635, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x790864` | **INDIRECT** | `(ram, 0xda6638, 4)` | `(ram, 0xda6638, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda6638, 4)` | `(ram, 0xda6638, 4), (ram, 0xda6638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x790864` | **INDIRECT** | `(ram, 0xda663c, 1)` | `(ram, 0xda663c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda663c, 1)` | `(ram, 0xda663c, 1), (ram, 0xda663c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x790864` | **INDIRECT** | `(ram, 0xda6648, 4)` | `(ram, 0xda6648, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda6648, 4)` | `(ram, 0xda6648, 4), (ram, 0xda6648, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x790864` | **INDIRECT** | `(ram, 0xda664c, 1)` | `(ram, 0xda664c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda664c, 1)` | `(ram, 0xda664c, 1), (ram, 0xda664c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x790864` | **INDIRECT** | `(ram, 0xda6658, 4)` | `(ram, 0xda6658, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda6658, 4)` | `(ram, 0xda6658, 4), (ram, 0xda6658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x790864` | **INDIRECT** | `(ram, 0xda665c, 1)` | `(ram, 0xda665c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda665c, 1)` | `(ram, 0xda665c, 1), (ram, 0xda665c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x790864` | **INDIRECT** | `(ram, 0xda6668, 4)` | `(ram, 0xda6668, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda6668, 4)` | `(ram, 0xda6668, 4), (ram, 0xda6668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x790864` | **INDIRECT** | `(ram, 0xda666c, 1)` | `(ram, 0xda666c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda666c, 1)` | `(ram, 0xda666c, 1), (ram, 0xda666c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x790864` | **INDIRECT** | `(ram, 0xda6678, 4)` | `(ram, 0xda6678, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda6678, 4)` | `(ram, 0xda6678, 4), (ram, 0xda6678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x790864` | **INDIRECT** | `(ram, 0xda667c, 1)` | `(ram, 0xda667c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda667c, 1)` | `(ram, 0xda667c, 1), (ram, 0xda667c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x790864` | **INDIRECT** | `(ram, 0xda6688, 4)` | `(ram, 0xda6688, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda6688, 4)` | `(ram, 0xda6688, 4), (ram, 0xda6688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x790864` | **INDIRECT** | `(ram, 0xda668c, 1)` | `(ram, 0xda668c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda668c, 1)` | `(ram, 0xda668c, 1), (ram, 0xda668c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x790864` | **INDIRECT** | `(ram, 0xda6698, 4)` | `(ram, 0xda6698, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda6698, 4)` | `(ram, 0xda6698, 4), (ram, 0xda6698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x790864` | **INDIRECT** | `(ram, 0xda669c, 1)` | `(ram, 0xda669c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda669c, 1)` | `(ram, 0xda669c, 1), (ram, 0xda669c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x790864` | **INDIRECT** | `(ram, 0xda66a8, 4)` | `(ram, 0xda66a8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda66a8, 4)` | `(ram, 0xda66a8, 4), (ram, 0xda66a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x790864` | **INDIRECT** | `(ram, 0xda66ac, 1)` | `(ram, 0xda66ac, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda66ac, 1)` | `(ram, 0xda66ac, 1), (ram, 0xda66ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x790864` | **INDIRECT** | `(ram, 0xda66b8, 4)` | `(ram, 0xda66b8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda66b8, 4)` | `(ram, 0xda66b8, 4), (ram, 0xda66b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x790864` | **INDIRECT** | `(ram, 0xda66bc, 1)` | `(ram, 0xda66bc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda66bc, 1)` | `(ram, 0xda66bc, 1), (ram, 0xda66bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x790864` | **INDIRECT** | `(ram, 0xda66c8, 4)` | `(ram, 0xda66c8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda66c8, 4)` | `(ram, 0xda66c8, 4), (ram, 0xda66c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x790864` | **INDIRECT** | `(ram, 0xda66cc, 1)` | `(ram, 0xda66cc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda66cc, 1)` | `(ram, 0xda66cc, 1), (ram, 0xda66cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x790864` | **INDIRECT** | `(ram, 0xda66d8, 4)` | `(ram, 0xda66d8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda66d8, 4)` | `(ram, 0xda66d8, 4), (ram, 0xda66d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x790864` | **INDIRECT** | `(ram, 0xda66dc, 1)` | `(ram, 0xda66dc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda66dc, 1)` | `(ram, 0xda66dc, 1), (ram, 0xda66dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x790864` | **INDIRECT** | `(ram, 0xda66e8, 4)` | `(ram, 0xda66e8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda66e8, 4)` | `(ram, 0xda66e8, 4), (ram, 0xda66e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x790864` | **INDIRECT** | `(ram, 0xda66ec, 1)` | `(ram, 0xda66ec, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda66ec, 1)` | `(ram, 0xda66ec, 1), (ram, 0xda66ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x790864` | **INDIRECT** | `(ram, 0xda66f8, 4)` | `(ram, 0xda66f8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda66f8, 4)` | `(ram, 0xda66f8, 4), (ram, 0xda66f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x790864` | **INDIRECT** | `(ram, 0xda66fc, 1)` | `(ram, 0xda66fc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda66fc, 1)` | `(ram, 0xda66fc, 1), (ram, 0xda66fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x790864` | **INDIRECT** | `(ram, 0xda6708, 4)` | `(ram, 0xda6708, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda6708, 4)` | `(ram, 0xda6708, 4), (ram, 0xda6708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x790864` | **INDIRECT** | `(ram, 0xda670c, 1)` | `(ram, 0xda670c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda670c, 1)` | `(ram, 0xda670c, 1), (ram, 0xda670c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x790864` | **INDIRECT** | `(ram, 0xda6718, 4)` | `(ram, 0xda6718, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda6718, 4)` | `(ram, 0xda6718, 4), (ram, 0xda6718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x790864` | **INDIRECT** | `(ram, 0xda671c, 1)` | `(ram, 0xda671c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda671c, 1)` | `(ram, 0xda671c, 1), (ram, 0xda671c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x790864` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x790864` | **MULTIEQUAL** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (ram, 0xda6728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x790868` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x790868` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x790868` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x790868` | **INDIRECT** | `(ram, 0xda6634, 1)` | `(ram, 0xda6634, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x790868` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x790868` | **INDIRECT** | `(ram, 0xda6638, 4)` | `(ram, 0xda6638, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x790868` | **INDIRECT** | `(ram, 0xda663c, 1)` | `(ram, 0xda663c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x790868` | **INDIRECT** | `(ram, 0xda6648, 4)` | `(ram, 0xda6648, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x790868` | **INDIRECT** | `(ram, 0xda664c, 1)` | `(ram, 0xda664c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x790868` | **INDIRECT** | `(ram, 0xda6658, 4)` | `(ram, 0xda6658, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x790868` | **INDIRECT** | `(ram, 0xda665c, 1)` | `(ram, 0xda665c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x790868` | **INDIRECT** | `(ram, 0xda6668, 4)` | `(ram, 0xda6668, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x790868` | **INDIRECT** | `(ram, 0xda666c, 1)` | `(ram, 0xda666c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x790868` | **INDIRECT** | `(ram, 0xda6678, 4)` | `(ram, 0xda6678, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x790868` | **INDIRECT** | `(ram, 0xda667c, 1)` | `(ram, 0xda667c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x790868` | **INDIRECT** | `(ram, 0xda6688, 4)` | `(ram, 0xda6688, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x790868` | **INDIRECT** | `(ram, 0xda668c, 1)` | `(ram, 0xda668c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x790868` | **INDIRECT** | `(ram, 0xda6698, 4)` | `(ram, 0xda6698, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x790868` | **INDIRECT** | `(ram, 0xda669c, 1)` | `(ram, 0xda669c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x790868` | **INDIRECT** | `(ram, 0xda66a8, 4)` | `(ram, 0xda66a8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x790868` | **INDIRECT** | `(ram, 0xda66ac, 1)` | `(ram, 0xda66ac, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x790868` | **INDIRECT** | `(ram, 0xda66b8, 4)` | `(ram, 0xda66b8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x790868` | **INDIRECT** | `(ram, 0xda66bc, 1)` | `(ram, 0xda66bc, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x790868` | **INDIRECT** | `(ram, 0xda66c8, 4)` | `(ram, 0xda66c8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x790868` | **INDIRECT** | `(ram, 0xda66cc, 1)` | `(ram, 0xda66cc, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x790868` | **INDIRECT** | `(ram, 0xda66d8, 4)` | `(ram, 0xda66d8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x790868` | **INDIRECT** | `(ram, 0xda66dc, 1)` | `(ram, 0xda66dc, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x790868` | **INDIRECT** | `(ram, 0xda66e8, 4)` | `(ram, 0xda66e8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x790868` | **INDIRECT** | `(ram, 0xda66ec, 1)` | `(ram, 0xda66ec, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x790868` | **INDIRECT** | `(ram, 0xda66f8, 4)` | `(ram, 0xda66f8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x790868` | **INDIRECT** | `(ram, 0xda66fc, 1)` | `(ram, 0xda66fc, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x790868` | **INDIRECT** | `(ram, 0xda6708, 4)` | `(ram, 0xda6708, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x790868` | **INDIRECT** | `(ram, 0xda670c, 1)` | `(ram, 0xda670c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x790868` | **INDIRECT** | `(ram, 0xda6718, 4)` | `(ram, 0xda6718, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x790868` | **INDIRECT** | `(ram, 0xda671c, 1)` | `(ram, 0xda671c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x790868` | **INDIRECT** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x79086c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 148 | `0x790870` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x790870` | **CBRANCH** | `` | `(ram, 0x790864, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 150 | `0x790870` | **COPY** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 151 | `0x790874` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 152 | `0x790874` | **COPY** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4)` | Direct copy/assignment of a value |
| 153 | `0x790874` | **COPY** | `(ram, 0xda6634, 1)` | `(ram, 0xda6634, 1)` | Direct copy/assignment of a value |
| 154 | `0x790874` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 155 | `0x790874` | **COPY** | `(ram, 0xda6638, 4)` | `(ram, 0xda6638, 4)` | Direct copy/assignment of a value |
| 156 | `0x790874` | **COPY** | `(ram, 0xda663c, 1)` | `(ram, 0xda663c, 1)` | Direct copy/assignment of a value |
| 157 | `0x790874` | **COPY** | `(ram, 0xda6648, 4)` | `(ram, 0xda6648, 4)` | Direct copy/assignment of a value |
| 158 | `0x790874` | **COPY** | `(ram, 0xda664c, 1)` | `(ram, 0xda664c, 1)` | Direct copy/assignment of a value |
| 159 | `0x790874` | **COPY** | `(ram, 0xda6658, 4)` | `(ram, 0xda6658, 4)` | Direct copy/assignment of a value |
| 160 | `0x790874` | **COPY** | `(ram, 0xda665c, 1)` | `(ram, 0xda665c, 1)` | Direct copy/assignment of a value |
| 161 | `0x790874` | **COPY** | `(ram, 0xda6668, 4)` | `(ram, 0xda6668, 4)` | Direct copy/assignment of a value |
| 162 | `0x790874` | **COPY** | `(ram, 0xda666c, 1)` | `(ram, 0xda666c, 1)` | Direct copy/assignment of a value |
| 163 | `0x790874` | **COPY** | `(ram, 0xda6678, 4)` | `(ram, 0xda6678, 4)` | Direct copy/assignment of a value |
| 164 | `0x790874` | **COPY** | `(ram, 0xda667c, 1)` | `(ram, 0xda667c, 1)` | Direct copy/assignment of a value |
| 165 | `0x790874` | **COPY** | `(ram, 0xda6688, 4)` | `(ram, 0xda6688, 4)` | Direct copy/assignment of a value |
| 166 | `0x790874` | **COPY** | `(ram, 0xda668c, 1)` | `(ram, 0xda668c, 1)` | Direct copy/assignment of a value |
| 167 | `0x790874` | **COPY** | `(ram, 0xda6698, 4)` | `(ram, 0xda6698, 4)` | Direct copy/assignment of a value |
| 168 | `0x790874` | **COPY** | `(ram, 0xda669c, 1)` | `(ram, 0xda669c, 1)` | Direct copy/assignment of a value |
| 169 | `0x790874` | **COPY** | `(ram, 0xda66a8, 4)` | `(ram, 0xda66a8, 4)` | Direct copy/assignment of a value |
| 170 | `0x790874` | **COPY** | `(ram, 0xda66ac, 1)` | `(ram, 0xda66ac, 1)` | Direct copy/assignment of a value |
| 171 | `0x790874` | **COPY** | `(ram, 0xda66b8, 4)` | `(ram, 0xda66b8, 4)` | Direct copy/assignment of a value |
| 172 | `0x790874` | **COPY** | `(ram, 0xda66bc, 1)` | `(ram, 0xda66bc, 1)` | Direct copy/assignment of a value |
| 173 | `0x790874` | **COPY** | `(ram, 0xda66c8, 4)` | `(ram, 0xda66c8, 4)` | Direct copy/assignment of a value |
| 174 | `0x790874` | **COPY** | `(ram, 0xda66cc, 1)` | `(ram, 0xda66cc, 1)` | Direct copy/assignment of a value |
| 175 | `0x790874` | **COPY** | `(ram, 0xda66d8, 4)` | `(ram, 0xda66d8, 4)` | Direct copy/assignment of a value |
| 176 | `0x790874` | **COPY** | `(ram, 0xda66dc, 1)` | `(ram, 0xda66dc, 1)` | Direct copy/assignment of a value |
| 177 | `0x790874` | **COPY** | `(ram, 0xda66e8, 4)` | `(ram, 0xda66e8, 4)` | Direct copy/assignment of a value |
| 178 | `0x790874` | **COPY** | `(ram, 0xda66ec, 1)` | `(ram, 0xda66ec, 1)` | Direct copy/assignment of a value |
| 179 | `0x790874` | **COPY** | `(ram, 0xda66f8, 4)` | `(ram, 0xda66f8, 4)` | Direct copy/assignment of a value |
| 180 | `0x790874` | **COPY** | `(ram, 0xda66fc, 1)` | `(ram, 0xda66fc, 1)` | Direct copy/assignment of a value |
| 181 | `0x790874` | **COPY** | `(ram, 0xda6708, 4)` | `(ram, 0xda6708, 4)` | Direct copy/assignment of a value |
| 182 | `0x790874` | **COPY** | `(ram, 0xda670c, 1)` | `(ram, 0xda670c, 1)` | Direct copy/assignment of a value |
| 183 | `0x790874` | **COPY** | `(ram, 0xda6718, 4)` | `(ram, 0xda6718, 4)` | Direct copy/assignment of a value |
| 184 | `0x790874` | **COPY** | `(ram, 0xda671c, 1)` | `(ram, 0xda671c, 1)` | Direct copy/assignment of a value |
| 185 | `0x790874` | **COPY** | `(ram, 0xda6728, 4)` | `(ram, 0xda6728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | ? | — | 137 | 183 | 46 |
| lVar2 | (register, 0x4048, 8) | ? | — | 127 | 183 | 56 |
| lVar2 | (register, 0x4048, 8) | ? | — | 137 | 183 | 46 |
| puVar1 | (unique, 0x10000020, 8) | ? | — | 182 | 324 | 142 |
| puVar1 | (unique, 0x10000028, 8) | ? | — | 182 | 325 | 143 |
| puVar1 | (register, 0x4040, 8) | ? | — | 130 | 182 | 52 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x790864 | INT_ADD@0x79086c |
| puVar1 | (register, 0x4040, 8) | 0x790864 | PTRADD@0x790864, PTRADD@0x790868, STORE@0x790868 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 376 | Edges: 375

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7907a8 | — |
| block_1 | BlockNode | B1 | 0x790864 | — |
| block_2 | BlockNode | B2 | 0x790874 | — |
| stmt_0 | StmtNode | assignment | 0x7907b8 | 0 |
| expr_1 | ExprNode | (ram, 0xda6630, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7907c4 | 1 |
| expr_3 | ExprNode | (ram, 0xda6634, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7907d0 | 2 |
| expr_5 | ExprNode | (ram, 0xda6635, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7907d8 | 3 |
| expr_7 | ExprNode | (ram, 0xda6638, 4) (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7907dc | 4 |
| expr_9 | ExprNode | (ram, 0xda6648, 4) (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7907e0 | 5 |
| expr_11 | ExprNode | (ram, 0xda6658, 4) (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7907e4 | 6 |
| expr_13 | ExprNode | (ram, 0xda6668, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7907e8 | 7 |
| expr_15 | ExprNode | (ram, 0xda6678, 4) (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7907ec | 8 |
| expr_17 | ExprNode | (ram, 0xda6688, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7907f0 | 9 |
| expr_19 | ExprNode | (ram, 0xda6698, 4) (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7907f4 | 10 |
| expr_21 | ExprNode | (ram, 0xda66a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7907f8 | 11 |
| expr_23 | ExprNode | (ram, 0xda66b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7907fc | 12 |
| expr_25 | ExprNode | (ram, 0xda66c8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x790800 | 13 |
| expr_27 | ExprNode | (ram, 0xda66d8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x790804 | 14 |
| expr_29 | ExprNode | (ram, 0xda66e8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x790808 | 15 |
| expr_31 | ExprNode | (ram, 0xda66f8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x79080c | 16 |
| expr_33 | ExprNode | (ram, 0xda6708, 4) (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x790810 | 17 |
| expr_35 | ExprNode | (ram, 0xda6718, 4) (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x79081c | 18 |
| expr_37 | ExprNode | (ram, 0xda6728, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x790820 | 19 |
| expr_39 | ExprNode | (ram, 0xda663c, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x790824 | 20 |
| expr_41 | ExprNode | (ram, 0xda664c, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x790828 | 21 |
| expr_43 | ExprNode | (ram, 0xda665c, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x79082c | 22 |
| expr_45 | ExprNode | (ram, 0xda666c, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x790830 | 23 |
| expr_47 | ExprNode | (ram, 0xda667c, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x790834 | 24 |
| expr_49 | ExprNode | (ram, 0xda668c, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x790838 | 25 |
| expr_51 | ExprNode | (ram, 0xda669c, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x79083c | 26 |
| expr_53 | ExprNode | (ram, 0xda66ac, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x790840 | 27 |
| expr_55 | ExprNode | (ram, 0xda66bc, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x790844 | 28 |
| expr_57 | ExprNode | (ram, 0xda66cc, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x790848 | 29 |
| expr_59 | ExprNode | (ram, 0xda66dc, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x79084c | 30 |
| expr_61 | ExprNode | (ram, 0xda66ec, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x790850 | 31 |
| expr_63 | ExprNode | (ram, 0xda66fc, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x790854 | 32 |
| expr_65 | ExprNode | (ram, 0xda670c, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x790858 | 33 |
| expr_67 | ExprNode | (ram, 0xda671c, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x79085c | 34 |
| expr_69 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xda27b0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x79085c | 35 |
| expr_71 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_72 | StmtNode | assignment | 0x79085c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000010, 8), (const, 0x1d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x790860 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1f4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x790860 | 38 |
| expr_77 | ExprNode | (unique, 0x10000020, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x790864 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffe0, 8), (c... | — | — |
| stmt_80 | StmtNode | store | 0x790864 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x790864 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x10000020, 8), (unique, 0x10000028, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x790864 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x790864 | 43 |
| expr_87 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x83, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x790864 | 44 |
| expr_89 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (ram, 0xda6630, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x790864 | 45 |
| expr_91 | ExprNode | (ram, 0xda6634, 1) (ram, 0xda6634, 1), (const, 0x83, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x790864 | 46 |
| expr_93 | ExprNode | (ram, 0xda6634, 1) (ram, 0xda6634, 1), (ram, 0xda6634, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x790864 | 47 |
| expr_95 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x83, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x790864 | 48 |
| expr_97 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (ram, 0xda6635, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x790864 | 49 |
| expr_99 | ExprNode | (ram, 0xda6638, 4) (ram, 0xda6638, 4), (const, 0x83, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x790864 | 50 |
| expr_101 | ExprNode | (ram, 0xda6638, 4) (ram, 0xda6638, 4), (ram, 0xda6638, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x790864 | 51 |
| expr_103 | ExprNode | (ram, 0xda663c, 1) (ram, 0xda663c, 1), (const, 0x83, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x790864 | 52 |
| expr_105 | ExprNode | (ram, 0xda663c, 1) (ram, 0xda663c, 1), (ram, 0xda663c, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x790864 | 53 |
| expr_107 | ExprNode | (ram, 0xda6648, 4) (ram, 0xda6648, 4), (const, 0x83, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x790864 | 54 |
| expr_109 | ExprNode | (ram, 0xda6648, 4) (ram, 0xda6648, 4), (ram, 0xda6648, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x790864 | 55 |
| expr_111 | ExprNode | (ram, 0xda664c, 1) (ram, 0xda664c, 1), (const, 0x83, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x790864 | 56 |
| expr_113 | ExprNode | (ram, 0xda664c, 1) (ram, 0xda664c, 1), (ram, 0xda664c, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x790864 | 57 |
| expr_115 | ExprNode | (ram, 0xda6658, 4) (ram, 0xda6658, 4), (const, 0x83, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x790864 | 58 |
| expr_117 | ExprNode | (ram, 0xda6658, 4) (ram, 0xda6658, 4), (ram, 0xda6658, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x790864 | 59 |
| expr_119 | ExprNode | (ram, 0xda665c, 1) (ram, 0xda665c, 1), (const, 0x83, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x790864 | 60 |
| expr_121 | ExprNode | (ram, 0xda665c, 1) (ram, 0xda665c, 1), (ram, 0xda665c, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x790864 | 61 |
| expr_123 | ExprNode | (ram, 0xda6668, 4) (ram, 0xda6668, 4), (const, 0x83, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x790864 | 62 |
| expr_125 | ExprNode | (ram, 0xda6668, 4) (ram, 0xda6668, 4), (ram, 0xda6668, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x790864 | 63 |
| expr_127 | ExprNode | (ram, 0xda666c, 1) (ram, 0xda666c, 1), (const, 0x83, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x790864 | 64 |
| expr_129 | ExprNode | (ram, 0xda666c, 1) (ram, 0xda666c, 1), (ram, 0xda666c, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x790864 | 65 |
| expr_131 | ExprNode | (ram, 0xda6678, 4) (ram, 0xda6678, 4), (const, 0x83, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x790864 | 66 |
| expr_133 | ExprNode | (ram, 0xda6678, 4) (ram, 0xda6678, 4), (ram, 0xda6678, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x790864 | 67 |
| expr_135 | ExprNode | (ram, 0xda667c, 1) (ram, 0xda667c, 1), (const, 0x83, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x790864 | 68 |
| expr_137 | ExprNode | (ram, 0xda667c, 1) (ram, 0xda667c, 1), (ram, 0xda667c, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x790864 | 69 |
| expr_139 | ExprNode | (ram, 0xda6688, 4) (ram, 0xda6688, 4), (const, 0x83, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x790864 | 70 |
| expr_141 | ExprNode | (ram, 0xda6688, 4) (ram, 0xda6688, 4), (ram, 0xda6688, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x790864 | 71 |
| expr_143 | ExprNode | (ram, 0xda668c, 1) (ram, 0xda668c, 1), (const, 0x83, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x790864 | 72 |
| expr_145 | ExprNode | (ram, 0xda668c, 1) (ram, 0xda668c, 1), (ram, 0xda668c, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x790864 | 73 |
| expr_147 | ExprNode | (ram, 0xda6698, 4) (ram, 0xda6698, 4), (const, 0x83, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x790864 | 74 |
| expr_149 | ExprNode | (ram, 0xda6698, 4) (ram, 0xda6698, 4), (ram, 0xda6698, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x790864 | 75 |
| expr_151 | ExprNode | (ram, 0xda669c, 1) (ram, 0xda669c, 1), (const, 0x83, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x790864 | 76 |
| expr_153 | ExprNode | (ram, 0xda669c, 1) (ram, 0xda669c, 1), (ram, 0xda669c, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x790864 | 77 |
| expr_155 | ExprNode | (ram, 0xda66a8, 4) (ram, 0xda66a8, 4), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x790864 | 78 |
| expr_157 | ExprNode | (ram, 0xda66a8, 4) (ram, 0xda66a8, 4), (ram, 0xda66a8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x790864 | 79 |
| expr_159 | ExprNode | (ram, 0xda66ac, 1) (ram, 0xda66ac, 1), (const, 0x83, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x790864 | 80 |
| expr_161 | ExprNode | (ram, 0xda66ac, 1) (ram, 0xda66ac, 1), (ram, 0xda66ac, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x790864 | 81 |
| expr_163 | ExprNode | (ram, 0xda66b8, 4) (ram, 0xda66b8, 4), (const, 0x83, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x790864 | 82 |
| expr_165 | ExprNode | (ram, 0xda66b8, 4) (ram, 0xda66b8, 4), (ram, 0xda66b8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x790864 | 83 |
| expr_167 | ExprNode | (ram, 0xda66bc, 1) (ram, 0xda66bc, 1), (const, 0x83, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x790864 | 84 |
| expr_169 | ExprNode | (ram, 0xda66bc, 1) (ram, 0xda66bc, 1), (ram, 0xda66bc, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x790864 | 85 |
| expr_171 | ExprNode | (ram, 0xda66c8, 4) (ram, 0xda66c8, 4), (const, 0x83, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x790864 | 86 |
| expr_173 | ExprNode | (ram, 0xda66c8, 4) (ram, 0xda66c8, 4), (ram, 0xda66c8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x790864 | 87 |
| expr_175 | ExprNode | (ram, 0xda66cc, 1) (ram, 0xda66cc, 1), (const, 0x83, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x790864 | 88 |
| expr_177 | ExprNode | (ram, 0xda66cc, 1) (ram, 0xda66cc, 1), (ram, 0xda66cc, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x790864 | 89 |
| expr_179 | ExprNode | (ram, 0xda66d8, 4) (ram, 0xda66d8, 4), (const, 0x83, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x790864 | 90 |
| expr_181 | ExprNode | (ram, 0xda66d8, 4) (ram, 0xda66d8, 4), (ram, 0xda66d8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x790864 | 91 |
| expr_183 | ExprNode | (ram, 0xda66dc, 1) (ram, 0xda66dc, 1), (const, 0x83, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x790864 | 92 |
| expr_185 | ExprNode | (ram, 0xda66dc, 1) (ram, 0xda66dc, 1), (ram, 0xda66dc, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x790864 | 93 |
| expr_187 | ExprNode | (ram, 0xda66e8, 4) (ram, 0xda66e8, 4), (const, 0x83, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x790864 | 94 |
| expr_189 | ExprNode | (ram, 0xda66e8, 4) (ram, 0xda66e8, 4), (ram, 0xda66e8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x790864 | 95 |
| expr_191 | ExprNode | (ram, 0xda66ec, 1) (ram, 0xda66ec, 1), (const, 0x83, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x790864 | 96 |
| expr_193 | ExprNode | (ram, 0xda66ec, 1) (ram, 0xda66ec, 1), (ram, 0xda66ec, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x790864 | 97 |
| expr_195 | ExprNode | (ram, 0xda66f8, 4) (ram, 0xda66f8, 4), (const, 0x83, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x790864 | 98 |
| expr_197 | ExprNode | (ram, 0xda66f8, 4) (ram, 0xda66f8, 4), (ram, 0xda66f8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x790864 | 99 |
| expr_199 | ExprNode | (ram, 0xda66fc, 1) (ram, 0xda66fc, 1), (const, 0x83, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x790864 | 100 |
| expr_201 | ExprNode | (ram, 0xda66fc, 1) (ram, 0xda66fc, 1), (ram, 0xda66fc, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x790864 | 101 |
| expr_203 | ExprNode | (ram, 0xda6708, 4) (ram, 0xda6708, 4), (const, 0x83, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x790864 | 102 |
| expr_205 | ExprNode | (ram, 0xda6708, 4) (ram, 0xda6708, 4), (ram, 0xda6708, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x790864 | 103 |
| expr_207 | ExprNode | (ram, 0xda670c, 1) (ram, 0xda670c, 1), (const, 0x83, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x790864 | 104 |
| expr_209 | ExprNode | (ram, 0xda670c, 1) (ram, 0xda670c, 1), (ram, 0xda670c, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x790864 | 105 |
| expr_211 | ExprNode | (ram, 0xda6718, 4) (ram, 0xda6718, 4), (const, 0x83, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x790864 | 106 |
| expr_213 | ExprNode | (ram, 0xda6718, 4) (ram, 0xda6718, 4), (ram, 0xda6718, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x790864 | 107 |
| expr_215 | ExprNode | (ram, 0xda671c, 1) (ram, 0xda671c, 1), (const, 0x83, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x790864 | 108 |
| expr_217 | ExprNode | (ram, 0xda671c, 1) (ram, 0xda671c, 1), (ram, 0xda671c, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x790864 | 109 |
| expr_219 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x83, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x790864 | 110 |
| expr_221 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (ram, 0xda6728, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x790868 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | store | 0x790868 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x790868 | 113 |
| expr_227 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x88, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x790868 | 114 |
| expr_229 | ExprNode | (ram, 0xda6634, 1) (ram, 0xda6634, 1), (const, 0x88, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x790868 | 115 |
| expr_231 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x88, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x790868 | 116 |
| expr_233 | ExprNode | (ram, 0xda6638, 4) (ram, 0xda6638, 4), (const, 0x88, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x790868 | 117 |
| expr_235 | ExprNode | (ram, 0xda663c, 1) (ram, 0xda663c, 1), (const, 0x88, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x790868 | 118 |
| expr_237 | ExprNode | (ram, 0xda6648, 4) (ram, 0xda6648, 4), (const, 0x88, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x790868 | 119 |
| expr_239 | ExprNode | (ram, 0xda664c, 1) (ram, 0xda664c, 1), (const, 0x88, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x790868 | 120 |
| expr_241 | ExprNode | (ram, 0xda6658, 4) (ram, 0xda6658, 4), (const, 0x88, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x790868 | 121 |
| expr_243 | ExprNode | (ram, 0xda665c, 1) (ram, 0xda665c, 1), (const, 0x88, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x790868 | 122 |
| expr_245 | ExprNode | (ram, 0xda6668, 4) (ram, 0xda6668, 4), (const, 0x88, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x790868 | 123 |
| expr_247 | ExprNode | (ram, 0xda666c, 1) (ram, 0xda666c, 1), (const, 0x88, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x790868 | 124 |
| expr_249 | ExprNode | (ram, 0xda6678, 4) (ram, 0xda6678, 4), (const, 0x88, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x790868 | 125 |
| expr_251 | ExprNode | (ram, 0xda667c, 1) (ram, 0xda667c, 1), (const, 0x88, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x790868 | 126 |
| expr_253 | ExprNode | (ram, 0xda6688, 4) (ram, 0xda6688, 4), (const, 0x88, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x790868 | 127 |
| expr_255 | ExprNode | (ram, 0xda668c, 1) (ram, 0xda668c, 1), (const, 0x88, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x790868 | 128 |
| expr_257 | ExprNode | (ram, 0xda6698, 4) (ram, 0xda6698, 4), (const, 0x88, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x790868 | 129 |
| expr_259 | ExprNode | (ram, 0xda669c, 1) (ram, 0xda669c, 1), (const, 0x88, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x790868 | 130 |
| expr_261 | ExprNode | (ram, 0xda66a8, 4) (ram, 0xda66a8, 4), (const, 0x88, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x790868 | 131 |
| expr_263 | ExprNode | (ram, 0xda66ac, 1) (ram, 0xda66ac, 1), (const, 0x88, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x790868 | 132 |
| expr_265 | ExprNode | (ram, 0xda66b8, 4) (ram, 0xda66b8, 4), (const, 0x88, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x790868 | 133 |
| expr_267 | ExprNode | (ram, 0xda66bc, 1) (ram, 0xda66bc, 1), (const, 0x88, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x790868 | 134 |
| expr_269 | ExprNode | (ram, 0xda66c8, 4) (ram, 0xda66c8, 4), (const, 0x88, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x790868 | 135 |
| expr_271 | ExprNode | (ram, 0xda66cc, 1) (ram, 0xda66cc, 1), (const, 0x88, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x790868 | 136 |
| expr_273 | ExprNode | (ram, 0xda66d8, 4) (ram, 0xda66d8, 4), (const, 0x88, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x790868 | 137 |
| expr_275 | ExprNode | (ram, 0xda66dc, 1) (ram, 0xda66dc, 1), (const, 0x88, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x790868 | 138 |
| expr_277 | ExprNode | (ram, 0xda66e8, 4) (ram, 0xda66e8, 4), (const, 0x88, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x790868 | 139 |
| expr_279 | ExprNode | (ram, 0xda66ec, 1) (ram, 0xda66ec, 1), (const, 0x88, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x790868 | 140 |
| expr_281 | ExprNode | (ram, 0xda66f8, 4) (ram, 0xda66f8, 4), (const, 0x88, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x790868 | 141 |
| expr_283 | ExprNode | (ram, 0xda66fc, 1) (ram, 0xda66fc, 1), (const, 0x88, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x790868 | 142 |
| expr_285 | ExprNode | (ram, 0xda6708, 4) (ram, 0xda6708, 4), (const, 0x88, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x790868 | 143 |
| expr_287 | ExprNode | (ram, 0xda670c, 1) (ram, 0xda670c, 1), (const, 0x88, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x790868 | 144 |
| expr_289 | ExprNode | (ram, 0xda6718, 4) (ram, 0xda6718, 4), (const, 0x88, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x790868 | 145 |
| expr_291 | ExprNode | (ram, 0xda671c, 1) (ram, 0xda671c, 1), (const, 0x88, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x790868 | 146 |
| expr_293 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4), (const, 0x88, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x79086c | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x790870 | 148 |
| expr_297 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x790870 | 149 |
| expr_299 | ExprNode | None (ram, 0x790864, 1), (unique, 0x31400, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x790870 | 150 |
| expr_301 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | return | 0x790874 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x790874 | 152 |
| expr_305 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x790874 | 153 |
| expr_307 | ExprNode | (ram, 0xda6634, 1) (ram, 0xda6634, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x790874 | 154 |
| expr_309 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x790874 | 155 |
| expr_311 | ExprNode | (ram, 0xda6638, 4) (ram, 0xda6638, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x790874 | 156 |
| expr_313 | ExprNode | (ram, 0xda663c, 1) (ram, 0xda663c, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x790874 | 157 |
| expr_315 | ExprNode | (ram, 0xda6648, 4) (ram, 0xda6648, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x790874 | 158 |
| expr_317 | ExprNode | (ram, 0xda664c, 1) (ram, 0xda664c, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x790874 | 159 |
| expr_319 | ExprNode | (ram, 0xda6658, 4) (ram, 0xda6658, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x790874 | 160 |
| expr_321 | ExprNode | (ram, 0xda665c, 1) (ram, 0xda665c, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x790874 | 161 |
| expr_323 | ExprNode | (ram, 0xda6668, 4) (ram, 0xda6668, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x790874 | 162 |
| expr_325 | ExprNode | (ram, 0xda666c, 1) (ram, 0xda666c, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x790874 | 163 |
| expr_327 | ExprNode | (ram, 0xda6678, 4) (ram, 0xda6678, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x790874 | 164 |
| expr_329 | ExprNode | (ram, 0xda667c, 1) (ram, 0xda667c, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x790874 | 165 |
| expr_331 | ExprNode | (ram, 0xda6688, 4) (ram, 0xda6688, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x790874 | 166 |
| expr_333 | ExprNode | (ram, 0xda668c, 1) (ram, 0xda668c, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x790874 | 167 |
| expr_335 | ExprNode | (ram, 0xda6698, 4) (ram, 0xda6698, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x790874 | 168 |
| expr_337 | ExprNode | (ram, 0xda669c, 1) (ram, 0xda669c, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x790874 | 169 |
| expr_339 | ExprNode | (ram, 0xda66a8, 4) (ram, 0xda66a8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x790874 | 170 |
| expr_341 | ExprNode | (ram, 0xda66ac, 1) (ram, 0xda66ac, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x790874 | 171 |
| expr_343 | ExprNode | (ram, 0xda66b8, 4) (ram, 0xda66b8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x790874 | 172 |
| expr_345 | ExprNode | (ram, 0xda66bc, 1) (ram, 0xda66bc, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x790874 | 173 |
| expr_347 | ExprNode | (ram, 0xda66c8, 4) (ram, 0xda66c8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x790874 | 174 |
| expr_349 | ExprNode | (ram, 0xda66cc, 1) (ram, 0xda66cc, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x790874 | 175 |
| expr_351 | ExprNode | (ram, 0xda66d8, 4) (ram, 0xda66d8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x790874 | 176 |
| expr_353 | ExprNode | (ram, 0xda66dc, 1) (ram, 0xda66dc, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x790874 | 177 |
| expr_355 | ExprNode | (ram, 0xda66e8, 4) (ram, 0xda66e8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x790874 | 178 |
| expr_357 | ExprNode | (ram, 0xda66ec, 1) (ram, 0xda66ec, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x790874 | 179 |
| expr_359 | ExprNode | (ram, 0xda66f8, 4) (ram, 0xda66f8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x790874 | 180 |
| expr_361 | ExprNode | (ram, 0xda66fc, 1) (ram, 0xda66fc, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x790874 | 181 |
| expr_363 | ExprNode | (ram, 0xda6708, 4) (ram, 0xda6708, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x790874 | 182 |
| expr_365 | ExprNode | (ram, 0xda670c, 1) (ram, 0xda670c, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x790874 | 183 |
| expr_367 | ExprNode | (ram, 0xda6718, 4) (ram, 0xda6718, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x790874 | 184 |
| expr_369 | ExprNode | (ram, 0xda671c, 1) (ram, 0xda671c, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x790874 | 185 |
| expr_371 | ExprNode | (ram, 0xda6728, 4) (ram, 0xda6728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7907b8 | (ram, 0xda6630, 4) = copy((const, 0x0, 4)) | (ram, 0xda6630, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7907c4 | (ram, 0xda6634, 1) = copy((const, 0x0, 1)) | (ram, 0xda6634, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7907d0 | (ram, 0xda6635, 1) = copy((const, 0x0, 1)) | (ram, 0xda6635, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7907d8 | (ram, 0xda6638, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda6638, 4) | (const, 0xffffffff, 4) | inferred |
| 4 | 0x7907dc | (ram, 0xda6648, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda6648, 4) | (const, 0xffffffff, 4) | inferred |
| 5 | 0x7907e0 | (ram, 0xda6658, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda6658, 4) | (const, 0xffffffff, 4) | inferred |
| 6 | 0x7907e4 | (ram, 0xda6668, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda6668, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x7907e8 | (ram, 0xda6678, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda6678, 4) | (const, 0xffffffff, 4) | inferred |
| 8 | 0x7907ec | (ram, 0xda6688, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda6688, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x7907f0 | (ram, 0xda6698, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda6698, 4) | (const, 0xffffffff, 4) | inferred |
| 10 | 0x7907f4 | (ram, 0xda66a8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda66a8, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x7907f8 | (ram, 0xda66b8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda66b8, 4) | (const, 0xffffffff, 4) | inferred |
| 12 | 0x7907fc | (ram, 0xda66c8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda66c8, 4) | (const, 0xffffffff, 4) | inferred |
| 13 | 0x790800 | (ram, 0xda66d8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda66d8, 4) | (const, 0xffffffff, 4) | inferred |
| 14 | 0x790804 | (ram, 0xda66e8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda66e8, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x790808 | (ram, 0xda66f8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda66f8, 4) | (const, 0xffffffff, 4) | inferred |
| 16 | 0x79080c | (ram, 0xda6708, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda6708, 4) | (const, 0xffffffff, 4) | inferred |
| 17 | 0x790810 | (ram, 0xda6718, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xda6718, 4) | (const, 0xffffffff, 4) | inferred |
| 18 | 0x79081c | (ram, 0xda6728, 4) = copy((const, 0x0, 4)) | (ram, 0xda6728, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x790820 | (ram, 0xda663c, 1) = copy((const, 0x0, 1)) | (ram, 0xda663c, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x790824 | (ram, 0xda664c, 1) = copy((const, 0x0, 1)) | (ram, 0xda664c, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x790828 | (ram, 0xda665c, 1) = copy((const, 0x0, 1)) | (ram, 0xda665c, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x79082c | (ram, 0xda666c, 1) = copy((const, 0x0, 1)) | (ram, 0xda666c, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x790830 | (ram, 0xda667c, 1) = copy((const, 0x0, 1)) | (ram, 0xda667c, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x790834 | (ram, 0xda668c, 1) = copy((const, 0x0, 1)) | (ram, 0xda668c, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x790838 | (ram, 0xda669c, 1) = copy((const, 0x0, 1)) | (ram, 0xda669c, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x79083c | (ram, 0xda66ac, 1) = copy((const, 0x0, 1)) | (ram, 0xda66ac, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x790840 | (ram, 0xda66bc, 1) = copy((const, 0x0, 1)) | (ram, 0xda66bc, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x790844 | (ram, 0xda66cc, 1) = copy((const, 0x0, 1)) | (ram, 0xda66cc, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x790848 | (ram, 0xda66dc, 1) = copy((const, 0x0, 1)) | (ram, 0xda66dc, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x79084c | (ram, 0xda66ec, 1) = copy((const, 0x0, 1)) | (ram, 0xda66ec, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x790850 | (ram, 0xda66fc, 1) = copy((const, 0x0, 1)) | (ram, 0xda66fc, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x790854 | (ram, 0xda670c, 1) = copy((const, 0x0, 1)) | (ram, 0xda670c, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x790858 | (ram, 0xda671c, 1) = copy((const, 0x0, 1)) | (ram, 0xda671c, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x79085c | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xda27b0, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xda27b0, 8) | inferred |
| 35 | 0x79085c | (unique, 0x10000010, 8) = ptradd((unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 36 | 0x79085c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x1d, 8)) | (unique, 0x23700, 8) | (unique, 0x10000010, 8), (const, 0x1d, 8) | inferred |
| 37 | 0x790860 | (register, 0x4048, 8) = copy((const, 0x1f4, 8)) | (register, 0x4048, 8) | (const, 0x1f4, 8) | inferred |
| 38 | 0x790860 | (unique, 0x10000020, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000020, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x790864 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8) | inferred |
| 40 | 0x790864 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 41 | 0x790864 | (register, 0x4040, 8) = phi((unique, 0x10000020, 8), (unique, 0x10000028, 8)) | (register, 0x4040, 8) | (unique, 0x10000020, 8), (unique, 0x10000028, 8) | inferred |
| 42 | 0x790864 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 43 | 0x790864 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x83, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x83, 4) | inferred |
| 44 | 0x790864 | (ram, 0xda6630, 4) = phi((ram, 0xda6630, 4), (ram, 0xda6630, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (ram, 0xda6630, 4) | inferred |
| 45 | 0x790864 | (ram, 0xda6634, 1) = indirect((ram, 0xda6634, 1), (const, 0x83, 4)) | (ram, 0xda6634, 1) | (ram, 0xda6634, 1), (const, 0x83, 4) | inferred |
| 46 | 0x790864 | (ram, 0xda6634, 1) = phi((ram, 0xda6634, 1), (ram, 0xda6634, 1)) | (ram, 0xda6634, 1) | (ram, 0xda6634, 1), (ram, 0xda6634, 1) | inferred |
| 47 | 0x790864 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x83, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x83, 4) | inferred |
| 48 | 0x790864 | (ram, 0xda6635, 1) = phi((ram, 0xda6635, 1), (ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (ram, 0xda6635, 1) | inferred |
| 49 | 0x790864 | (ram, 0xda6638, 4) = indirect((ram, 0xda6638, 4), (const, 0x83, 4)) | (ram, 0xda6638, 4) | (ram, 0xda6638, 4), (const, 0x83, 4) | inferred |
| 50 | 0x790864 | (ram, 0xda6638, 4) = phi((ram, 0xda6638, 4), (ram, 0xda6638, 4)) | (ram, 0xda6638, 4) | (ram, 0xda6638, 4), (ram, 0xda6638, 4) | inferred |
| 51 | 0x790864 | (ram, 0xda663c, 1) = indirect((ram, 0xda663c, 1), (const, 0x83, 4)) | (ram, 0xda663c, 1) | (ram, 0xda663c, 1), (const, 0x83, 4) | inferred |
| 52 | 0x790864 | (ram, 0xda663c, 1) = phi((ram, 0xda663c, 1), (ram, 0xda663c, 1)) | (ram, 0xda663c, 1) | (ram, 0xda663c, 1), (ram, 0xda663c, 1) | inferred |
| 53 | 0x790864 | (ram, 0xda6648, 4) = indirect((ram, 0xda6648, 4), (const, 0x83, 4)) | (ram, 0xda6648, 4) | (ram, 0xda6648, 4), (const, 0x83, 4) | inferred |
| 54 | 0x790864 | (ram, 0xda6648, 4) = phi((ram, 0xda6648, 4), (ram, 0xda6648, 4)) | (ram, 0xda6648, 4) | (ram, 0xda6648, 4), (ram, 0xda6648, 4) | inferred |
| 55 | 0x790864 | (ram, 0xda664c, 1) = indirect((ram, 0xda664c, 1), (const, 0x83, 4)) | (ram, 0xda664c, 1) | (ram, 0xda664c, 1), (const, 0x83, 4) | inferred |
| 56 | 0x790864 | (ram, 0xda664c, 1) = phi((ram, 0xda664c, 1), (ram, 0xda664c, 1)) | (ram, 0xda664c, 1) | (ram, 0xda664c, 1), (ram, 0xda664c, 1) | inferred |
| 57 | 0x790864 | (ram, 0xda6658, 4) = indirect((ram, 0xda6658, 4), (const, 0x83, 4)) | (ram, 0xda6658, 4) | (ram, 0xda6658, 4), (const, 0x83, 4) | inferred |
| 58 | 0x790864 | (ram, 0xda6658, 4) = phi((ram, 0xda6658, 4), (ram, 0xda6658, 4)) | (ram, 0xda6658, 4) | (ram, 0xda6658, 4), (ram, 0xda6658, 4) | inferred |
| 59 | 0x790864 | (ram, 0xda665c, 1) = indirect((ram, 0xda665c, 1), (const, 0x83, 4)) | (ram, 0xda665c, 1) | (ram, 0xda665c, 1), (const, 0x83, 4) | inferred |
| 60 | 0x790864 | (ram, 0xda665c, 1) = phi((ram, 0xda665c, 1), (ram, 0xda665c, 1)) | (ram, 0xda665c, 1) | (ram, 0xda665c, 1), (ram, 0xda665c, 1) | inferred |
| 61 | 0x790864 | (ram, 0xda6668, 4) = indirect((ram, 0xda6668, 4), (const, 0x83, 4)) | (ram, 0xda6668, 4) | (ram, 0xda6668, 4), (const, 0x83, 4) | inferred |
| 62 | 0x790864 | (ram, 0xda6668, 4) = phi((ram, 0xda6668, 4), (ram, 0xda6668, 4)) | (ram, 0xda6668, 4) | (ram, 0xda6668, 4), (ram, 0xda6668, 4) | inferred |
| 63 | 0x790864 | (ram, 0xda666c, 1) = indirect((ram, 0xda666c, 1), (const, 0x83, 4)) | (ram, 0xda666c, 1) | (ram, 0xda666c, 1), (const, 0x83, 4) | inferred |
| 64 | 0x790864 | (ram, 0xda666c, 1) = phi((ram, 0xda666c, 1), (ram, 0xda666c, 1)) | (ram, 0xda666c, 1) | (ram, 0xda666c, 1), (ram, 0xda666c, 1) | inferred |
| 65 | 0x790864 | (ram, 0xda6678, 4) = indirect((ram, 0xda6678, 4), (const, 0x83, 4)) | (ram, 0xda6678, 4) | (ram, 0xda6678, 4), (const, 0x83, 4) | inferred |
| 66 | 0x790864 | (ram, 0xda6678, 4) = phi((ram, 0xda6678, 4), (ram, 0xda6678, 4)) | (ram, 0xda6678, 4) | (ram, 0xda6678, 4), (ram, 0xda6678, 4) | inferred |
| 67 | 0x790864 | (ram, 0xda667c, 1) = indirect((ram, 0xda667c, 1), (const, 0x83, 4)) | (ram, 0xda667c, 1) | (ram, 0xda667c, 1), (const, 0x83, 4) | inferred |
| 68 | 0x790864 | (ram, 0xda667c, 1) = phi((ram, 0xda667c, 1), (ram, 0xda667c, 1)) | (ram, 0xda667c, 1) | (ram, 0xda667c, 1), (ram, 0xda667c, 1) | inferred |
| 69 | 0x790864 | (ram, 0xda6688, 4) = indirect((ram, 0xda6688, 4), (const, 0x83, 4)) | (ram, 0xda6688, 4) | (ram, 0xda6688, 4), (const, 0x83, 4) | inferred |
| 70 | 0x790864 | (ram, 0xda6688, 4) = phi((ram, 0xda6688, 4), (ram, 0xda6688, 4)) | (ram, 0xda6688, 4) | (ram, 0xda6688, 4), (ram, 0xda6688, 4) | inferred |
| 71 | 0x790864 | (ram, 0xda668c, 1) = indirect((ram, 0xda668c, 1), (const, 0x83, 4)) | (ram, 0xda668c, 1) | (ram, 0xda668c, 1), (const, 0x83, 4) | inferred |
| 72 | 0x790864 | (ram, 0xda668c, 1) = phi((ram, 0xda668c, 1), (ram, 0xda668c, 1)) | (ram, 0xda668c, 1) | (ram, 0xda668c, 1), (ram, 0xda668c, 1) | inferred |
| 73 | 0x790864 | (ram, 0xda6698, 4) = indirect((ram, 0xda6698, 4), (const, 0x83, 4)) | (ram, 0xda6698, 4) | (ram, 0xda6698, 4), (const, 0x83, 4) | inferred |
| 74 | 0x790864 | (ram, 0xda6698, 4) = phi((ram, 0xda6698, 4), (ram, 0xda6698, 4)) | (ram, 0xda6698, 4) | (ram, 0xda6698, 4), (ram, 0xda6698, 4) | inferred |
| 75 | 0x790864 | (ram, 0xda669c, 1) = indirect((ram, 0xda669c, 1), (const, 0x83, 4)) | (ram, 0xda669c, 1) | (ram, 0xda669c, 1), (const, 0x83, 4) | inferred |
| 76 | 0x790864 | (ram, 0xda669c, 1) = phi((ram, 0xda669c, 1), (ram, 0xda669c, 1)) | (ram, 0xda669c, 1) | (ram, 0xda669c, 1), (ram, 0xda669c, 1) | inferred |
| 77 | 0x790864 | (ram, 0xda66a8, 4) = indirect((ram, 0xda66a8, 4), (const, 0x83, 4)) | (ram, 0xda66a8, 4) | (ram, 0xda66a8, 4), (const, 0x83, 4) | inferred |
| 78 | 0x790864 | (ram, 0xda66a8, 4) = phi((ram, 0xda66a8, 4), (ram, 0xda66a8, 4)) | (ram, 0xda66a8, 4) | (ram, 0xda66a8, 4), (ram, 0xda66a8, 4) | inferred |
| 79 | 0x790864 | (ram, 0xda66ac, 1) = indirect((ram, 0xda66ac, 1), (const, 0x83, 4)) | (ram, 0xda66ac, 1) | (ram, 0xda66ac, 1), (const, 0x83, 4) | inferred |
| 80 | 0x790864 | (ram, 0xda66ac, 1) = phi((ram, 0xda66ac, 1), (ram, 0xda66ac, 1)) | (ram, 0xda66ac, 1) | (ram, 0xda66ac, 1), (ram, 0xda66ac, 1) | inferred |
| 81 | 0x790864 | (ram, 0xda66b8, 4) = indirect((ram, 0xda66b8, 4), (const, 0x83, 4)) | (ram, 0xda66b8, 4) | (ram, 0xda66b8, 4), (const, 0x83, 4) | inferred |
| 82 | 0x790864 | (ram, 0xda66b8, 4) = phi((ram, 0xda66b8, 4), (ram, 0xda66b8, 4)) | (ram, 0xda66b8, 4) | (ram, 0xda66b8, 4), (ram, 0xda66b8, 4) | inferred |
| 83 | 0x790864 | (ram, 0xda66bc, 1) = indirect((ram, 0xda66bc, 1), (const, 0x83, 4)) | (ram, 0xda66bc, 1) | (ram, 0xda66bc, 1), (const, 0x83, 4) | inferred |
| 84 | 0x790864 | (ram, 0xda66bc, 1) = phi((ram, 0xda66bc, 1), (ram, 0xda66bc, 1)) | (ram, 0xda66bc, 1) | (ram, 0xda66bc, 1), (ram, 0xda66bc, 1) | inferred |
| 85 | 0x790864 | (ram, 0xda66c8, 4) = indirect((ram, 0xda66c8, 4), (const, 0x83, 4)) | (ram, 0xda66c8, 4) | (ram, 0xda66c8, 4), (const, 0x83, 4) | inferred |
| 86 | 0x790864 | (ram, 0xda66c8, 4) = phi((ram, 0xda66c8, 4), (ram, 0xda66c8, 4)) | (ram, 0xda66c8, 4) | (ram, 0xda66c8, 4), (ram, 0xda66c8, 4) | inferred |
| 87 | 0x790864 | (ram, 0xda66cc, 1) = indirect((ram, 0xda66cc, 1), (const, 0x83, 4)) | (ram, 0xda66cc, 1) | (ram, 0xda66cc, 1), (const, 0x83, 4) | inferred |
| 88 | 0x790864 | (ram, 0xda66cc, 1) = phi((ram, 0xda66cc, 1), (ram, 0xda66cc, 1)) | (ram, 0xda66cc, 1) | (ram, 0xda66cc, 1), (ram, 0xda66cc, 1) | inferred |
| 89 | 0x790864 | (ram, 0xda66d8, 4) = indirect((ram, 0xda66d8, 4), (const, 0x83, 4)) | (ram, 0xda66d8, 4) | (ram, 0xda66d8, 4), (const, 0x83, 4) | inferred |
| 90 | 0x790864 | (ram, 0xda66d8, 4) = phi((ram, 0xda66d8, 4), (ram, 0xda66d8, 4)) | (ram, 0xda66d8, 4) | (ram, 0xda66d8, 4), (ram, 0xda66d8, 4) | inferred |
| 91 | 0x790864 | (ram, 0xda66dc, 1) = indirect((ram, 0xda66dc, 1), (const, 0x83, 4)) | (ram, 0xda66dc, 1) | (ram, 0xda66dc, 1), (const, 0x83, 4) | inferred |
| 92 | 0x790864 | (ram, 0xda66dc, 1) = phi((ram, 0xda66dc, 1), (ram, 0xda66dc, 1)) | (ram, 0xda66dc, 1) | (ram, 0xda66dc, 1), (ram, 0xda66dc, 1) | inferred |
| 93 | 0x790864 | (ram, 0xda66e8, 4) = indirect((ram, 0xda66e8, 4), (const, 0x83, 4)) | (ram, 0xda66e8, 4) | (ram, 0xda66e8, 4), (const, 0x83, 4) | inferred |
| 94 | 0x790864 | (ram, 0xda66e8, 4) = phi((ram, 0xda66e8, 4), (ram, 0xda66e8, 4)) | (ram, 0xda66e8, 4) | (ram, 0xda66e8, 4), (ram, 0xda66e8, 4) | inferred |
| 95 | 0x790864 | (ram, 0xda66ec, 1) = indirect((ram, 0xda66ec, 1), (const, 0x83, 4)) | (ram, 0xda66ec, 1) | (ram, 0xda66ec, 1), (const, 0x83, 4) | inferred |
| 96 | 0x790864 | (ram, 0xda66ec, 1) = phi((ram, 0xda66ec, 1), (ram, 0xda66ec, 1)) | (ram, 0xda66ec, 1) | (ram, 0xda66ec, 1), (ram, 0xda66ec, 1) | inferred |
| 97 | 0x790864 | (ram, 0xda66f8, 4) = indirect((ram, 0xda66f8, 4), (const, 0x83, 4)) | (ram, 0xda66f8, 4) | (ram, 0xda66f8, 4), (const, 0x83, 4) | inferred |
| 98 | 0x790864 | (ram, 0xda66f8, 4) = phi((ram, 0xda66f8, 4), (ram, 0xda66f8, 4)) | (ram, 0xda66f8, 4) | (ram, 0xda66f8, 4), (ram, 0xda66f8, 4) | inferred |
| 99 | 0x790864 | (ram, 0xda66fc, 1) = indirect((ram, 0xda66fc, 1), (const, 0x83, 4)) | (ram, 0xda66fc, 1) | (ram, 0xda66fc, 1), (const, 0x83, 4) | inferred |
| 100 | 0x790864 | (ram, 0xda66fc, 1) = phi((ram, 0xda66fc, 1), (ram, 0xda66fc, 1)) | (ram, 0xda66fc, 1) | (ram, 0xda66fc, 1), (ram, 0xda66fc, 1) | inferred |
| 101 | 0x790864 | (ram, 0xda6708, 4) = indirect((ram, 0xda6708, 4), (const, 0x83, 4)) | (ram, 0xda6708, 4) | (ram, 0xda6708, 4), (const, 0x83, 4) | inferred |
| 102 | 0x790864 | (ram, 0xda6708, 4) = phi((ram, 0xda6708, 4), (ram, 0xda6708, 4)) | (ram, 0xda6708, 4) | (ram, 0xda6708, 4), (ram, 0xda6708, 4) | inferred |
| 103 | 0x790864 | (ram, 0xda670c, 1) = indirect((ram, 0xda670c, 1), (const, 0x83, 4)) | (ram, 0xda670c, 1) | (ram, 0xda670c, 1), (const, 0x83, 4) | inferred |
| 104 | 0x790864 | (ram, 0xda670c, 1) = phi((ram, 0xda670c, 1), (ram, 0xda670c, 1)) | (ram, 0xda670c, 1) | (ram, 0xda670c, 1), (ram, 0xda670c, 1) | inferred |
| 105 | 0x790864 | (ram, 0xda6718, 4) = indirect((ram, 0xda6718, 4), (const, 0x83, 4)) | (ram, 0xda6718, 4) | (ram, 0xda6718, 4), (const, 0x83, 4) | inferred |
| 106 | 0x790864 | (ram, 0xda6718, 4) = phi((ram, 0xda6718, 4), (ram, 0xda6718, 4)) | (ram, 0xda6718, 4) | (ram, 0xda6718, 4), (ram, 0xda6718, 4) | inferred |
| 107 | 0x790864 | (ram, 0xda671c, 1) = indirect((ram, 0xda671c, 1), (const, 0x83, 4)) | (ram, 0xda671c, 1) | (ram, 0xda671c, 1), (const, 0x83, 4) | inferred |
| 108 | 0x790864 | (ram, 0xda671c, 1) = phi((ram, 0xda671c, 1), (ram, 0xda671c, 1)) | (ram, 0xda671c, 1) | (ram, 0xda671c, 1), (ram, 0xda671c, 1) | inferred |
| 109 | 0x790864 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x83, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x83, 4) | inferred |
| 110 | 0x790864 | (ram, 0xda6728, 4) = phi((ram, 0xda6728, 4), (ram, 0xda6728, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (ram, 0xda6728, 4) | inferred |
| 111 | 0x790868 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x40, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 112 | 0x790868 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 113 | 0x790868 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x88, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x88, 4) | inferred |
| 114 | 0x790868 | (ram, 0xda6634, 1) = indirect((ram, 0xda6634, 1), (const, 0x88, 4)) | (ram, 0xda6634, 1) | (ram, 0xda6634, 1), (const, 0x88, 4) | inferred |
| 115 | 0x790868 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x88, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x88, 4) | inferred |
| 116 | 0x790868 | (ram, 0xda6638, 4) = indirect((ram, 0xda6638, 4), (const, 0x88, 4)) | (ram, 0xda6638, 4) | (ram, 0xda6638, 4), (const, 0x88, 4) | inferred |
| 117 | 0x790868 | (ram, 0xda663c, 1) = indirect((ram, 0xda663c, 1), (const, 0x88, 4)) | (ram, 0xda663c, 1) | (ram, 0xda663c, 1), (const, 0x88, 4) | inferred |
| 118 | 0x790868 | (ram, 0xda6648, 4) = indirect((ram, 0xda6648, 4), (const, 0x88, 4)) | (ram, 0xda6648, 4) | (ram, 0xda6648, 4), (const, 0x88, 4) | inferred |
| 119 | 0x790868 | (ram, 0xda664c, 1) = indirect((ram, 0xda664c, 1), (const, 0x88, 4)) | (ram, 0xda664c, 1) | (ram, 0xda664c, 1), (const, 0x88, 4) | inferred |
| 120 | 0x790868 | (ram, 0xda6658, 4) = indirect((ram, 0xda6658, 4), (const, 0x88, 4)) | (ram, 0xda6658, 4) | (ram, 0xda6658, 4), (const, 0x88, 4) | inferred |
| 121 | 0x790868 | (ram, 0xda665c, 1) = indirect((ram, 0xda665c, 1), (const, 0x88, 4)) | (ram, 0xda665c, 1) | (ram, 0xda665c, 1), (const, 0x88, 4) | inferred |
| 122 | 0x790868 | (ram, 0xda6668, 4) = indirect((ram, 0xda6668, 4), (const, 0x88, 4)) | (ram, 0xda6668, 4) | (ram, 0xda6668, 4), (const, 0x88, 4) | inferred |
| 123 | 0x790868 | (ram, 0xda666c, 1) = indirect((ram, 0xda666c, 1), (const, 0x88, 4)) | (ram, 0xda666c, 1) | (ram, 0xda666c, 1), (const, 0x88, 4) | inferred |
| 124 | 0x790868 | (ram, 0xda6678, 4) = indirect((ram, 0xda6678, 4), (const, 0x88, 4)) | (ram, 0xda6678, 4) | (ram, 0xda6678, 4), (const, 0x88, 4) | inferred |
| 125 | 0x790868 | (ram, 0xda667c, 1) = indirect((ram, 0xda667c, 1), (const, 0x88, 4)) | (ram, 0xda667c, 1) | (ram, 0xda667c, 1), (const, 0x88, 4) | inferred |
| 126 | 0x790868 | (ram, 0xda6688, 4) = indirect((ram, 0xda6688, 4), (const, 0x88, 4)) | (ram, 0xda6688, 4) | (ram, 0xda6688, 4), (const, 0x88, 4) | inferred |
| 127 | 0x790868 | (ram, 0xda668c, 1) = indirect((ram, 0xda668c, 1), (const, 0x88, 4)) | (ram, 0xda668c, 1) | (ram, 0xda668c, 1), (const, 0x88, 4) | inferred |
| 128 | 0x790868 | (ram, 0xda6698, 4) = indirect((ram, 0xda6698, 4), (const, 0x88, 4)) | (ram, 0xda6698, 4) | (ram, 0xda6698, 4), (const, 0x88, 4) | inferred |
| 129 | 0x790868 | (ram, 0xda669c, 1) = indirect((ram, 0xda669c, 1), (const, 0x88, 4)) | (ram, 0xda669c, 1) | (ram, 0xda669c, 1), (const, 0x88, 4) | inferred |
| 130 | 0x790868 | (ram, 0xda66a8, 4) = indirect((ram, 0xda66a8, 4), (const, 0x88, 4)) | (ram, 0xda66a8, 4) | (ram, 0xda66a8, 4), (const, 0x88, 4) | inferred |
| 131 | 0x790868 | (ram, 0xda66ac, 1) = indirect((ram, 0xda66ac, 1), (const, 0x88, 4)) | (ram, 0xda66ac, 1) | (ram, 0xda66ac, 1), (const, 0x88, 4) | inferred |
| 132 | 0x790868 | (ram, 0xda66b8, 4) = indirect((ram, 0xda66b8, 4), (const, 0x88, 4)) | (ram, 0xda66b8, 4) | (ram, 0xda66b8, 4), (const, 0x88, 4) | inferred |
| 133 | 0x790868 | (ram, 0xda66bc, 1) = indirect((ram, 0xda66bc, 1), (const, 0x88, 4)) | (ram, 0xda66bc, 1) | (ram, 0xda66bc, 1), (const, 0x88, 4) | inferred |
| 134 | 0x790868 | (ram, 0xda66c8, 4) = indirect((ram, 0xda66c8, 4), (const, 0x88, 4)) | (ram, 0xda66c8, 4) | (ram, 0xda66c8, 4), (const, 0x88, 4) | inferred |
| 135 | 0x790868 | (ram, 0xda66cc, 1) = indirect((ram, 0xda66cc, 1), (const, 0x88, 4)) | (ram, 0xda66cc, 1) | (ram, 0xda66cc, 1), (const, 0x88, 4) | inferred |
| 136 | 0x790868 | (ram, 0xda66d8, 4) = indirect((ram, 0xda66d8, 4), (const, 0x88, 4)) | (ram, 0xda66d8, 4) | (ram, 0xda66d8, 4), (const, 0x88, 4) | inferred |
| 137 | 0x790868 | (ram, 0xda66dc, 1) = indirect((ram, 0xda66dc, 1), (const, 0x88, 4)) | (ram, 0xda66dc, 1) | (ram, 0xda66dc, 1), (const, 0x88, 4) | inferred |
| 138 | 0x790868 | (ram, 0xda66e8, 4) = indirect((ram, 0xda66e8, 4), (const, 0x88, 4)) | (ram, 0xda66e8, 4) | (ram, 0xda66e8, 4), (const, 0x88, 4) | inferred |
| 139 | 0x790868 | (ram, 0xda66ec, 1) = indirect((ram, 0xda66ec, 1), (const, 0x88, 4)) | (ram, 0xda66ec, 1) | (ram, 0xda66ec, 1), (const, 0x88, 4) | inferred |
| 140 | 0x790868 | (ram, 0xda66f8, 4) = indirect((ram, 0xda66f8, 4), (const, 0x88, 4)) | (ram, 0xda66f8, 4) | (ram, 0xda66f8, 4), (const, 0x88, 4) | inferred |
| 141 | 0x790868 | (ram, 0xda66fc, 1) = indirect((ram, 0xda66fc, 1), (const, 0x88, 4)) | (ram, 0xda66fc, 1) | (ram, 0xda66fc, 1), (const, 0x88, 4) | inferred |
| 142 | 0x790868 | (ram, 0xda6708, 4) = indirect((ram, 0xda6708, 4), (const, 0x88, 4)) | (ram, 0xda6708, 4) | (ram, 0xda6708, 4), (const, 0x88, 4) | inferred |
| 143 | 0x790868 | (ram, 0xda670c, 1) = indirect((ram, 0xda670c, 1), (const, 0x88, 4)) | (ram, 0xda670c, 1) | (ram, 0xda670c, 1), (const, 0x88, 4) | inferred |
| 144 | 0x790868 | (ram, 0xda6718, 4) = indirect((ram, 0xda6718, 4), (const, 0x88, 4)) | (ram, 0xda6718, 4) | (ram, 0xda6718, 4), (const, 0x88, 4) | inferred |
| 145 | 0x790868 | (ram, 0xda671c, 1) = indirect((ram, 0xda671c, 1), (const, 0x88, 4)) | (ram, 0xda671c, 1) | (ram, 0xda671c, 1), (const, 0x88, 4) | inferred |
| 146 | 0x790868 | (ram, 0xda6728, 4) = indirect((ram, 0xda6728, 4), (const, 0x88, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4), (const, 0x88, 4) | inferred |
| 147 | 0x79086c | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 148 | 0x790870 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 149 | 0x790870 | if ((unique, 0x31400, 1)) goto (ram, 0x790864, 1) |  | (ram, 0x790864, 1), (unique, 0x31400, 1) | inferred |
| 150 | 0x790870 | (unique, 0x10000028, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000028, 8) | (register, 0x4040, 8) | inferred |
| 151 | 0x790874 | return  |  | (const, 0x0, 8) | inferred |
| 152 | 0x790874 | (ram, 0xda6630, 4) = copy((ram, 0xda6630, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4) | inferred |
| 153 | 0x790874 | (ram, 0xda6634, 1) = copy((ram, 0xda6634, 1)) | (ram, 0xda6634, 1) | (ram, 0xda6634, 1) | inferred |
| 154 | 0x790874 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 155 | 0x790874 | (ram, 0xda6638, 4) = copy((ram, 0xda6638, 4)) | (ram, 0xda6638, 4) | (ram, 0xda6638, 4) | inferred |
| 156 | 0x790874 | (ram, 0xda663c, 1) = copy((ram, 0xda663c, 1)) | (ram, 0xda663c, 1) | (ram, 0xda663c, 1) | inferred |
| 157 | 0x790874 | (ram, 0xda6648, 4) = copy((ram, 0xda6648, 4)) | (ram, 0xda6648, 4) | (ram, 0xda6648, 4) | inferred |
| 158 | 0x790874 | (ram, 0xda664c, 1) = copy((ram, 0xda664c, 1)) | (ram, 0xda664c, 1) | (ram, 0xda664c, 1) | inferred |
| 159 | 0x790874 | (ram, 0xda6658, 4) = copy((ram, 0xda6658, 4)) | (ram, 0xda6658, 4) | (ram, 0xda6658, 4) | inferred |
| 160 | 0x790874 | (ram, 0xda665c, 1) = copy((ram, 0xda665c, 1)) | (ram, 0xda665c, 1) | (ram, 0xda665c, 1) | inferred |
| 161 | 0x790874 | (ram, 0xda6668, 4) = copy((ram, 0xda6668, 4)) | (ram, 0xda6668, 4) | (ram, 0xda6668, 4) | inferred |
| 162 | 0x790874 | (ram, 0xda666c, 1) = copy((ram, 0xda666c, 1)) | (ram, 0xda666c, 1) | (ram, 0xda666c, 1) | inferred |
| 163 | 0x790874 | (ram, 0xda6678, 4) = copy((ram, 0xda6678, 4)) | (ram, 0xda6678, 4) | (ram, 0xda6678, 4) | inferred |
| 164 | 0x790874 | (ram, 0xda667c, 1) = copy((ram, 0xda667c, 1)) | (ram, 0xda667c, 1) | (ram, 0xda667c, 1) | inferred |
| 165 | 0x790874 | (ram, 0xda6688, 4) = copy((ram, 0xda6688, 4)) | (ram, 0xda6688, 4) | (ram, 0xda6688, 4) | inferred |
| 166 | 0x790874 | (ram, 0xda668c, 1) = copy((ram, 0xda668c, 1)) | (ram, 0xda668c, 1) | (ram, 0xda668c, 1) | inferred |
| 167 | 0x790874 | (ram, 0xda6698, 4) = copy((ram, 0xda6698, 4)) | (ram, 0xda6698, 4) | (ram, 0xda6698, 4) | inferred |
| 168 | 0x790874 | (ram, 0xda669c, 1) = copy((ram, 0xda669c, 1)) | (ram, 0xda669c, 1) | (ram, 0xda669c, 1) | inferred |
| 169 | 0x790874 | (ram, 0xda66a8, 4) = copy((ram, 0xda66a8, 4)) | (ram, 0xda66a8, 4) | (ram, 0xda66a8, 4) | inferred |
| 170 | 0x790874 | (ram, 0xda66ac, 1) = copy((ram, 0xda66ac, 1)) | (ram, 0xda66ac, 1) | (ram, 0xda66ac, 1) | inferred |
| 171 | 0x790874 | (ram, 0xda66b8, 4) = copy((ram, 0xda66b8, 4)) | (ram, 0xda66b8, 4) | (ram, 0xda66b8, 4) | inferred |
| 172 | 0x790874 | (ram, 0xda66bc, 1) = copy((ram, 0xda66bc, 1)) | (ram, 0xda66bc, 1) | (ram, 0xda66bc, 1) | inferred |
| 173 | 0x790874 | (ram, 0xda66c8, 4) = copy((ram, 0xda66c8, 4)) | (ram, 0xda66c8, 4) | (ram, 0xda66c8, 4) | inferred |
| 174 | 0x790874 | (ram, 0xda66cc, 1) = copy((ram, 0xda66cc, 1)) | (ram, 0xda66cc, 1) | (ram, 0xda66cc, 1) | inferred |
| 175 | 0x790874 | (ram, 0xda66d8, 4) = copy((ram, 0xda66d8, 4)) | (ram, 0xda66d8, 4) | (ram, 0xda66d8, 4) | inferred |
| 176 | 0x790874 | (ram, 0xda66dc, 1) = copy((ram, 0xda66dc, 1)) | (ram, 0xda66dc, 1) | (ram, 0xda66dc, 1) | inferred |
| 177 | 0x790874 | (ram, 0xda66e8, 4) = copy((ram, 0xda66e8, 4)) | (ram, 0xda66e8, 4) | (ram, 0xda66e8, 4) | inferred |
| 178 | 0x790874 | (ram, 0xda66ec, 1) = copy((ram, 0xda66ec, 1)) | (ram, 0xda66ec, 1) | (ram, 0xda66ec, 1) | inferred |
| 179 | 0x790874 | (ram, 0xda66f8, 4) = copy((ram, 0xda66f8, 4)) | (ram, 0xda66f8, 4) | (ram, 0xda66f8, 4) | inferred |
| 180 | 0x790874 | (ram, 0xda66fc, 1) = copy((ram, 0xda66fc, 1)) | (ram, 0xda66fc, 1) | (ram, 0xda66fc, 1) | inferred |
| 181 | 0x790874 | (ram, 0xda6708, 4) = copy((ram, 0xda6708, 4)) | (ram, 0xda6708, 4) | (ram, 0xda6708, 4) | inferred |
| 182 | 0x790874 | (ram, 0xda670c, 1) = copy((ram, 0xda670c, 1)) | (ram, 0xda670c, 1) | (ram, 0xda670c, 1) | inferred |
| 183 | 0x790874 | (ram, 0xda6718, 4) = copy((ram, 0xda6718, 4)) | (ram, 0xda6718, 4) | (ram, 0xda6718, 4) | inferred |
| 184 | 0x790874 | (ram, 0xda671c, 1) = copy((ram, 0xda671c, 1)) | (ram, 0xda671c, 1) | (ram, 0xda671c, 1) | inferred |
| 185 | 0x790874 | (ram, 0xda6728, 4) = copy((ram, 0xda6728, 4)) | (ram, 0xda6728, 4) | (ram, 0xda6728, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7907a8\n0x790860"]
    BB1["Block 1\n0x790864\n0x790870"]
    BB2["Block 2\n0x790874\n0x790874"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7907a8 | 0x790860 | 0 | 1 |
| 1 | 0x790864 | 0x790870 | 2 | 2 |
| 2 | 0x790874 | 0x790874 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7907a8\n0x790863"]
    BB1["Block 1\n0x790864\n0x790873"]
    BB2["Block 2\n0x790874\n0x790877"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7907a8 | 0x790863 | 47 |
| 1 | 0x790864 | 0x790873 | 4 |
| 2 | 0x790874 | 0x790877 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CTheCarGenerators` | `0x31d600` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fbb0` | — | — | DATA | No | Yes |
| `0x31d60c` | CTheCarGenerators::Init | CTheCarGenerators | COMPUTED_CALL | Yes | Yes |
| `0x885070` | — | — | INDIRECTION | No | Yes |
| `0x904900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTheCarGenerators::Init | CTheCarGenerators | DATA | Yes | Yes |

## Class Context: `CTheCarGenerators`

```mermaid
classDiagram
    class CTheCarGenerators {
        undefined ?
        Load()
        Save()
        Init()
        Process()
        CreateCarGenerator()
    }
    note "No inheritance relations found"
```

