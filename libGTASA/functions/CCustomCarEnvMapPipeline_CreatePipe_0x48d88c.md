# Function: `CreatePipe`

> **Qualified Name:** `CCustomCarEnvMapPipeline::CreatePipe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48d88c` |
| **Signature** | `RwBool CreatePipe(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x48d88c` .. `0x48da77` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:751
DWARF DIE: 45b9b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48d88c
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RwBool CreatePipe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateCustomOpenGLObjPipe @ 0x48d7d0 | CCustomCarEnvMapPipeline
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: CustomEnvMapPipeMaterialDataPool * | CustomEnvMapPipeMaterialDataPool
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: CustomEnvMapPipeAtomicDataPool * | CustomEnvMapPipeAtomicDataPool
 * TYPE: CustomSpecMapPipeMaterialDataPool * | CustomSpecMapPipeMaterialDataPool
 */

/* CustomCarEnvMapPipeline.cpp:751
   DWARF DIE: 45b9b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CCustomCarEnvMapPipeline::CreatePipe(void)

{
  byte bVar1;
  RwBool RVar2;
  CustomEnvMapPipeMaterialDataPool *pCVar3;
  StorageType *pauVar4;
  uint8 *puVar5;
  CustomEnvMapPipeAtomicDataPool *pCVar6;
  StorageType *pauVar7;
  CustomSpecMapPipeMaterialDataPool *pCVar8;
  StorageType *pauVar9;
  long lVar10;
  
  ObjPipeline = CreateCustomOpenGLObjPipe();
  RVar2 = 0;
  if (ObjPipeline != (RxPipeline *)0x0) {
    pCVar3 = operator_new(0x20);
                    /* Begin: inline void
                       CPool(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 nSize, char * pName) */
    pauVar4 = operator_new__(0x10000);
    pCVar3->m_aStorage = pauVar4;
    puVar5 = operator_new__(0x1000);
    bVar1 = puVar5[1];
    pCVar3->m_aFlags = puVar5;
    pCVar3->m_nSize = 0x1000;
    pCVar3->m_nFreeIndex = -1;
                    /* Begin: inline void
                       SetIsFree(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 index, bool bIsFree) */
    puVar5[1] = bVar1 | 0x80;
                    /* Begin: inline void
                       SetReference(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData>
                       * this, int32 index, int32 nReference) */
    *puVar5 = 0x80;
    pCVar3->m_bOwnsArrays = true;
    puVar5[1] = puVar5[1] & 0x80;
    lVar10 = 2;
    do {
      pCVar3->m_aFlags[lVar10] = pCVar3->m_aFlags[lVar10] | 0x80;
      pCVar3->m_aFlags[lVar10] = pCVar3->m_aFlags[lVar10] & 0x80;
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0x1000);
    m_gEnvMapPipeMatDataPool = pCVar3;
    pCVar6 = operator_new(0x20);
                    /* Begin: inline void
                       CPool(CPool<CustomEnvMapPipeAtomicData,_CustomEnvMapPipeAtomicData> * this,
                       int32 nSize, char * pName) */
    pauVar7 = operator_new__(0x3000);
    pCVar6->m_aStorage = pauVar7;
    puVar5 = operator_new__(0x400);
    bVar1 = puVar5[1];
    pCVar6->m_aFlags = puVar5;
    pCVar6->m_nSize = 0x400;
    pCVar6->m_nFreeIndex = -1;
                    /* Begin: inline void
                       SetIsFree(CPool<CustomEnvMapPipeAtomicData,_CustomEnvMapPipeAtomicData> *
                       this, int32 index, bool bIsFree) */
    puVar5[1] = bVar1 | 0x80;
                    /* Begin: inline void
                       SetReference(CPool<CustomEnvMapPipeAtomicData,_CustomEnvMapPipeAtomicData> *
                       this, int32 index, int32 nReference) */
    *puVar5 = 0x80;
    pCVar6->m_bOwnsArrays = true;
    puVar5[1] = puVar5[1] & 0x80;
    lVar10 = 2;
    do {
      pCVar6->m_aFlags[lVar10] = pCVar6->m_aFlags[lVar10] | 0x80;
      pCVar6->m_aFlags[lVar10] = pCVar6->m_aFlags[lVar10] & 0x80;
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0x400);
    m_gEnvMapPipeAtmDataPool = pCVar6;
    pCVar8 = operator_new(0x20);
                    /* Begin: inline void
                       CPool(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData> *
                       this, int32 nSize, char * pName) */
    pauVar9 = operator_new__(0x10000);
    pCVar8->m_aStorage = pauVar9;
    puVar5 = operator_new__(0x1000);
    bVar1 = puVar5[1];
    pCVar8->m_aFlags = puVar5;
    pCVar8->m_nSize = 0x1000;
    pCVar8->m_nFreeIndex = -1;
                    /* Begin: inline void
                       SetIsFree(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData>
                       * this, int32 index, bool bIsFree) */
    puVar5[1] = bVar1 | 0x80;
                    /* Begin: inline void
                       SetReference(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData>
                       * this, int32 index, int32 nReference) */
    *puVar5 = 0x80;
    pCVar8->m_bOwnsArrays = true;
    puVar5[1] = puVar5[1] & 0x80;
    lVar10 = 2;
    do {
      pCVar8->m_aFlags[lVar10] = pCVar8->m_aFlags[lVar10] | 0x80;
      pCVar8->m_aFlags[lVar10] = pCVar8->m_aFlags[lVar10] & 0x80;
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0x1000);
    RVar2 = 1;
    m_gSpecMapPipeMatDataPool = pCVar8;
  }
  return RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48d898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x48d7d0, 8)` | Direct function call |
| 1 | `0x48d898` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48d898` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48d898` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48d898` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48d8a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x48d8a8` | **CBRANCH** | `` | `(ram, 0x48da6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x48d8a8` | **COPY** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x48d8a8` | **COPY** | `(unique, 0x1000014b, 8)` | `(ram, 0x9eac20, 8)` | Direct copy/assignment of a value |
| 9 | `0x48d8b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 10 | `0x48d8b0` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(register, 0x4000, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48d8b0` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48d8b0` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48d8b0` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48d8bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x10000, 8)` | Direct function call |
| 15 | `0x48d8bc` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48d8bc` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48d8bc` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48d8bc` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48d8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 20 | `0x48d8c0` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48d8c0` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x48d8c0` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x48d8c0` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48d8c0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x48d8c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x1000, 8)` | Direct function call |
| 26 | `0x48d8c8` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48d8c8` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48d8c8` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x48d8c8` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48d8cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x48d8cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x48d8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 33 | `0x48d8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x1000, 4)` | Store value to memory address |
| 34 | `0x48d8d8` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x48d8d8` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x48d8d8` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x48d8d8` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x48d8d8` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x48d8d8` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48d8d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x48d8d8` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x48d8d8` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x48d8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 44 | `0x48d8dc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 45 | `0x48d8e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x48d8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 47 | `0x48d8e4` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48d8e4` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x48d8e4` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48d8ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 51 | `0x48d8ec` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x48d8ec` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x48d8ec` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x48d8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 55 | `0x48d8f4` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x48d8f4` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x48d8f4` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x48d8f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x48d8f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x48d8f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x48d8fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 62 | `0x48d900` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x48d900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 64 | `0x48d900` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x48d900` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x48d900` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x48d904` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 68 | `0x48d908` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x48d908` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x48d908` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x48d908` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x48d908` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x48d908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x48d90c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x48d90c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x48d910` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 77 | `0x48d914` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x48d914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 79 | `0x48d914` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48d914` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x48d914` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x48d918` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x48d918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x48d91c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x48d91c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x48d920` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 87 | `0x48d924` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x48d924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 89 | `0x48d924` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48d924` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x48d924` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x48d928` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 93 | `0x48d92c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1000, 8)` | Integer inequality comparison (!=) |
| 94 | `0x48d930` | **CBRANCH** | `` | `(ram, 0x48d908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x48d944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 96 | `0x48d944` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x48d944` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(unique, 0x1000013b, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x48d944` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x48d944` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x48d944` | **COPY** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 101 | `0x48d950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x3000, 8)` | Direct function call |
| 102 | `0x48d950` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x48d950` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x48d950` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x48d950` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x48d954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (register, 0x4000, 8)` | Store value to memory address |
| 107 | `0x48d954` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x48d954` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x48d954` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x48d954` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x48d954` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x48d95c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x400, 8)` | Direct function call |
| 113 | `0x48d95c` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x48d95c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x48d95c` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x48d95c` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x48d960` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x48d960` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x48d96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 120 | `0x48d96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x400, 4)` | Store value to memory address |
| 121 | `0x48d96c` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x48d96c` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x48d96c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x48d96c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x48d96c` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x48d96c` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x48d96c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x48d96c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x48d96c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x48d96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 131 | `0x48d970` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 132 | `0x48d978` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x48d978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 134 | `0x48d978` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x48d978` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x48d978` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x48d980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 138 | `0x48d980` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x48d980` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x48d980` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x48d988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 142 | `0x48d988` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x48d988` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x48d988` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x48d988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x48d98c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x48d98c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x48d990` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 149 | `0x48d994` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x48d994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 151 | `0x48d994` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x48d994` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x48d994` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x48d998` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 155 | `0x48d99c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x48d99c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x48d99c` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x48d99c` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x48d99c` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x48d99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x48d9a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x48d9a0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 163 | `0x48d9a4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 164 | `0x48d9a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x48d9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 166 | `0x48d9a8` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x48d9a8` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x48d9a8` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x48d9ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x48d9ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x48d9b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x48d9b0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 173 | `0x48d9b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 174 | `0x48d9b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x48d9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 176 | `0x48d9b8` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x48d9b8` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x48d9b8` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x48d9bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 180 | `0x48d9c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x400, 8)` | Integer inequality comparison (!=) |
| 181 | `0x48d9c4` | **CBRANCH** | `` | `(ram, 0x48d99c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x48d9d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 183 | `0x48d9d8` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x48d9d8` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x48d9d8` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(unique, 0x10000143, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x48d9d8` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x48d9d8` | **COPY** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 188 | `0x48d9e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x10000, 8)` | Direct function call |
| 189 | `0x48d9e4` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x48d9e4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x48d9e4` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x48d9e4` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x48d9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4000, 8)` | Store value to memory address |
| 194 | `0x48d9e8` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x48d9e8` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x48d9e8` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x48d9e8` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x48d9e8` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x48d9f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x1000, 8)` | Direct function call |
| 200 | `0x48d9f0` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x48d9f0` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x48d9f0` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x48d9f0` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x48d9f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x48d9f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x48da00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 207 | `0x48da00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x1000, 4)` | Store value to memory address |
| 208 | `0x48da00` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x48da00` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x48da00` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x48da00` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x48da00` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x48da00` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x48da00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x48da00` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x48da00` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x48da00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 218 | `0x48da04` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 219 | `0x48da0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x48da0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 221 | `0x48da0c` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x48da0c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x48da0c` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x48da14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 225 | `0x48da14` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x48da14` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x48da14` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x48da1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 229 | `0x48da1c` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x48da1c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x48da1c` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x48da1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x48da20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x48da20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x48da24` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 236 | `0x48da28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x48da28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 238 | `0x48da28` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x48da28` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x48da28` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x48da2c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 242 | `0x48da30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x48da30` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x48da30` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x48da30` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x48da30` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x48da30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x48da34` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x48da34` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 250 | `0x48da38` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 251 | `0x48da3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x48da3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 253 | `0x48da3c` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x48da3c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x48da3c` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x48da40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x48da40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x48da44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x48da44` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 260 | `0x48da48` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 261 | `0x48da4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x48da4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 263 | `0x48da4c` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x48da4c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x48da4c` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x48da50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 267 | `0x48da54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1000, 8)` | Integer inequality comparison (!=) |
| 268 | `0x48da58` | **CBRANCH** | `` | `(ram, 0x48da30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x48da64` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 270 | `0x48da68` | **COPY** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 271 | `0x48da6c` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(register, 0x4000, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x48da6c` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x48da6c` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x48da6c` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(unique, 0x1000014b, 8), (unique, 0x10000153, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x48da6c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000073, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x48da74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 277 | `0x48da74` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 278 | `0x48da74` | **COPY** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8)` | Direct copy/assignment of a value |
| 279 | `0x48da74` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 280 | `0x48da74` | **COPY** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8)` | Direct copy/assignment of a value |
| 281 | `0x48da74` | **COPY** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 27 | 992 | 965 |
| RVar2 | (unique, 0x10000073, 4) | ? | — | 962 | 964 | 2 |
| RVar2 | (register, 0x4000, 4) | ? | — | 578 | 964 | 386 |
| RVar2 | (register, 0x4000, 4) | ? | — | 963 | 964 | 1 |
| puVar5 | (register, 0x4000, 8) | ? | — | 36 | 69 | 33 |
| puVar5 | (register, 0x4000, 8) | ? | — | 142 | 175 | 33 |
| puVar5 | (register, 0x4000, 8) | ? | — | 245 | 278 | 33 |
| pauVar4 | (register, 0x4000, 8) | ? | — | 31 | 33 | 2 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 38 | 656 | 618 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 144 | 691 | 547 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 247 | 726 | 479 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 107 | 596 | 489 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 213 | 595 | 382 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 316 | 594 | 278 |
| lVar10 | (register, 0x4040, 8) | ? | — | 77 | 596 | 519 |
| lVar10 | (register, 0x4040, 8) | ? | — | 71 | 596 | 525 |
| lVar10 | (register, 0x4040, 8) | ? | — | 183 | 595 | 412 |
| lVar10 | (register, 0x4040, 8) | ? | — | 177 | 595 | 418 |
| lVar10 | (register, 0x4040, 8) | ? | — | 286 | 594 | 308 |
| lVar10 | (register, 0x4040, 8) | ? | — | 280 | 594 | 314 |
| pauVar7 | (register, 0x4000, 8) | ? | — | 137 | 139 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 131 | 993 | 862 |
| pauVar9 | (register, 0x4000, 8) | ? | — | 240 | 242 | 2 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 236 | 995 | 759 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | 0x48da6c | COPY@0x48da74 |
| lVar10 | (register, 0x4040, 8) | 0x48d908 | PTRADD@0x48d90c, PTRADD@0x48d914, PTRADD@0x48d91c, PTRADD@0x48d924, INT_ADD@0x48d928 |
| lVar10 | (register, 0x4040, 8) | 0x48d99c | PTRADD@0x48d9a0, PTRADD@0x48d9a8, PTRADD@0x48d9b0, PTRADD@0x48d9b8, INT_ADD@0x48d9bc |
| lVar10 | (register, 0x4040, 8) | 0x48da30 | PTRADD@0x48da34, PTRADD@0x48da3c, PTRADD@0x48da44, PTRADD@0x48da4c, INT_ADD@0x48da50 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 99

## Decompiler AST

Nodes: 574 | Edges: 573

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48d88c | — |
| block_1 | BlockNode | B1 | 0x48d8ac | — |
| block_2 | BlockNode | B2 | 0x48d908 | — |
| block_3 | BlockNode | B3 | 0x48d934 | — |
| block_4 | BlockNode | B4 | 0x48d99c | — |
| block_5 | BlockNode | B5 | 0x48d9c8 | — |
| block_6 | BlockNode | B6 | 0x48da30 | — |
| block_7 | BlockNode | B7 | 0x48da5c | — |
| block_8 | BlockNode | B8 | 0x48da6c | — |
| stmt_0 | StmtNode | call | 0x48d898 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x48d7d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48d898 | 1 |
| expr_3 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48d898 | 2 |
| expr_5 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48d898 | 3 |
| expr_7 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48d898 | 4 |
| expr_9 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48d8a8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x48d8a8 | 6 |
| expr_13 | ExprNode | None (ram, 0x48da6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x48d8a8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000073, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48d8a8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000014b, 8) (ram, 0x9eac20, 8) | — | — |
| stmt_18 | StmtNode | call | 0x48d8b0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48d8b0 | 10 |
| expr_21 | ExprNode | (ram, 0x9eac08, 8) (register, 0x4000, 8), (const, 0x1b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48d8b0 | 11 |
| expr_23 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x1b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48d8b0 | 12 |
| expr_25 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x1b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48d8b0 | 13 |
| expr_27 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x1b, 4) | — | — |
| stmt_28 | StmtNode | call | 0x48d8bc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x10000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48d8bc | 15 |
| expr_31 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48d8bc | 16 |
| expr_33 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48d8bc | 17 |
| expr_35 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x1f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48d8bc | 18 |
| expr_37 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | store | 0x48d8c0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48d8c0 | 20 |
| expr_41 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x21, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48d8c0 | 21 |
| expr_43 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x21, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48d8c0 | 22 |
| expr_45 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x21, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48d8c0 | 23 |
| expr_47 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x21, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48d8c0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x48d8c8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x1000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48d8c8 | 26 |
| expr_53 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x24, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48d8c8 | 27 |
| expr_55 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x24, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48d8c8 | 28 |
| expr_57 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x24, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48d8c8 | 29 |
| expr_59 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x24, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48d8cc | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x48d8cc | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | store | 0x48d8d8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | store | 0x48d8d8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x1000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48d8d8 | 34 |
| expr_69 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x2e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48d8d8 | 35 |
| expr_71 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x30, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48d8d8 | 36 |
| expr_73 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x2e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48d8d8 | 37 |
| expr_75 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x30, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48d8d8 | 38 |
| expr_77 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x2e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48d8d8 | 39 |
| expr_79 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x30, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48d8d8 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48d8d8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48d8d8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | store | 0x48d8d8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48d8dc | 44 |
| expr_89 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x48d8e4 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | store | 0x48d8e4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x48d8e4 | 47 |
| expr_95 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x36, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48d8e4 | 48 |
| expr_97 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x36, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48d8e4 | 49 |
| expr_99 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x36, 4) | — | — |
| stmt_100 | StmtNode | store | 0x48d8ec | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x48d8ec | 51 |
| expr_103 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x3a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48d8ec | 52 |
| expr_105 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x3a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48d8ec | 53 |
| expr_107 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x3a, 4) | — | — |
| stmt_108 | StmtNode | store | 0x48d8f4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x48d8f4 | 55 |
| expr_111 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x3e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48d8f4 | 56 |
| expr_113 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x3e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48d8f4 | 57 |
| expr_115 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x3e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48d8f4 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x48d8f8 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | load | 0x48d8f8 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x48d8fc | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x48d900 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | store | 0x48d900 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x48d900 | 64 |
| expr_129 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x46, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48d900 | 65 |
| expr_131 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x46, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48d900 | 66 |
| expr_133 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x46, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48d904 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | load | 0x48d908 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x48d908 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x48d908 | 70 |
| expr_141 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48d908 | 71 |
| expr_143 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48d908 | 72 |
| expr_145 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48d908 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x48d90c | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | load | 0x48d90c | 75 |
| expr_151 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x48d910 | 76 |
| expr_153 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x48d914 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_156 | StmtNode | store | 0x48d914 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x48d914 | 79 |
| expr_159 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x57, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48d914 | 80 |
| expr_161 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x57, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48d914 | 81 |
| expr_163 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x57, 4) | — | — |
| stmt_164 | StmtNode | load | 0x48d918 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x48d918 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x48d91c | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | load | 0x48d91c | 85 |
| expr_171 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x48d920 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x48d924 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | store | 0x48d924 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x48d924 | 89 |
| expr_179 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x67, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48d924 | 90 |
| expr_181 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x67, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48d924 | 91 |
| expr_183 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x67, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48d928 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x48d92c | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1000, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x48d930 | 94 |
| expr_189 | ExprNode | None (ram, 0x48d908, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | call | 0x48d944 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x48d944 | 96 |
| expr_193 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x83, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48d944 | 97 |
| expr_195 | ExprNode | (ram, 0x9eac10, 8) (unique, 0x1000013b, 8), (const, 0x83, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x48d944 | 98 |
| expr_197 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x83, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48d944 | 99 |
| expr_199 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x83, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x48d944 | 100 |
| expr_201 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | call | 0x48d950 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x3000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x48d950 | 102 |
| expr_205 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x89, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48d950 | 103 |
| expr_207 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x89, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x48d950 | 104 |
| expr_209 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x89, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48d950 | 105 |
| expr_211 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x89, 4) | — | — |
| stmt_212 | StmtNode | store | 0x48d954 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x48d954 | 107 |
| expr_215 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x8b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x48d954 | 108 |
| expr_217 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x8b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x48d954 | 109 |
| expr_219 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x8b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x48d954 | 110 |
| expr_221 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x8b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x48d954 | 111 |
| expr_223 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | call | 0x48d95c | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x400, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x48d95c | 113 |
| expr_227 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x8e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x48d95c | 114 |
| expr_229 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x8e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x48d95c | 115 |
| expr_231 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x8e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x48d95c | 116 |
| expr_233 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x8e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x48d960 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | load | 0x48d960 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | store | 0x48d96c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | store | 0x48d96c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x48d96c | 121 |
| expr_243 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x98, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48d96c | 122 |
| expr_245 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x9a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48d96c | 123 |
| expr_247 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x98, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x48d96c | 124 |
| expr_249 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x9a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48d96c | 125 |
| expr_251 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x98, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48d96c | 126 |
| expr_253 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x9a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x48d96c | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x48d96c | 128 |
| expr_257 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x48d96c | 129 |
| expr_259 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_260 | StmtNode | store | 0x48d96c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0xffffffff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48d970 | 131 |
| expr_263 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x48d978 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | store | 0x48d978 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x48d978 | 134 |
| expr_269 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xa0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x48d978 | 135 |
| expr_271 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xa0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48d978 | 136 |
| expr_273 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xa0, 4) | — | — |
| stmt_274 | StmtNode | store | 0x48d980 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x48d980 | 138 |
| expr_277 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xa4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x48d980 | 139 |
| expr_279 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xa4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x48d980 | 140 |
| expr_281 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xa4, 4) | — | — |
| stmt_282 | StmtNode | store | 0x48d988 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x48d988 | 142 |
| expr_285 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xa8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x48d988 | 143 |
| expr_287 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xa8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x48d988 | 144 |
| expr_289 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xa8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x48d988 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x48d98c | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | load | 0x48d98c | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x48d990 | 148 |
| expr_297 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x48d994 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | store | 0x48d994 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x48d994 | 151 |
| expr_303 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xb0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x48d994 | 152 |
| expr_305 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xb0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x48d994 | 153 |
| expr_307 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xb0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x48d998 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_310 | StmtNode | load | 0x48d99c | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x48d99c | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x48d99c | 157 |
| expr_315 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x48d99c | 158 |
| expr_317 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x48d99c | 159 |
| expr_319 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x48d99c | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x48d9a0 | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_324 | StmtNode | load | 0x48d9a0 | 162 |
| expr_325 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x48d9a4 | 163 |
| expr_327 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x48d9a8 | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_330 | StmtNode | store | 0x48d9a8 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x48d9a8 | 166 |
| expr_333 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xc1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x48d9a8 | 167 |
| expr_335 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xc1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x48d9a8 | 168 |
| expr_337 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xc1, 4) | — | — |
| stmt_338 | StmtNode | load | 0x48d9ac | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x48d9ac | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x48d9b0 | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_344 | StmtNode | load | 0x48d9b0 | 172 |
| expr_345 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x48d9b4 | 173 |
| expr_347 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x48d9b8 | 174 |
| expr_349 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_350 | StmtNode | store | 0x48d9b8 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x48d9b8 | 176 |
| expr_353 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xd1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x48d9b8 | 177 |
| expr_355 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xd1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x48d9b8 | 178 |
| expr_357 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xd1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x48d9bc | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x48d9c0 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x400, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x48d9c4 | 181 |
| expr_363 | ExprNode | None (ram, 0x48d99c, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | call | 0x48d9d8 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x48d9d8 | 183 |
| expr_367 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xec, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x48d9d8 | 184 |
| expr_369 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xec, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x48d9d8 | 185 |
| expr_371 | ExprNode | (ram, 0x9eac18, 8) (unique, 0x10000143, 8), (const, 0xec, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x48d9d8 | 186 |
| expr_373 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xec, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x48d9d8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | call | 0x48d9e4 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x10000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x48d9e4 | 189 |
| expr_379 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xf0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x48d9e4 | 190 |
| expr_381 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xf0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x48d9e4 | 191 |
| expr_383 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0xf0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x48d9e4 | 192 |
| expr_385 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xf0, 4) | — | — |
| stmt_386 | StmtNode | store | 0x48d9e8 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x48d9e8 | 194 |
| expr_389 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xf2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x48d9e8 | 195 |
| expr_391 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xf2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x48d9e8 | 196 |
| expr_393 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0xf2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x48d9e8 | 197 |
| expr_395 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xf2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x48d9e8 | 198 |
| expr_397 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | call | 0x48d9f0 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x1000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x48d9f0 | 200 |
| expr_401 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xf5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x48d9f0 | 201 |
| expr_403 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xf5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x48d9f0 | 202 |
| expr_405 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0xf5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x48d9f0 | 203 |
| expr_407 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xf5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x48d9f4 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | load | 0x48d9f4 | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | store | 0x48da00 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | store | 0x48da00 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x1000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x48da00 | 208 |
| expr_417 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xff, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x48da00 | 209 |
| expr_419 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x101, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x48da00 | 210 |
| expr_421 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xff, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x48da00 | 211 |
| expr_423 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x101, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x48da00 | 212 |
| expr_425 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0xff, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x48da00 | 213 |
| expr_427 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x101, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x48da00 | 214 |
| expr_429 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x48da00 | 215 |
| expr_431 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x48da00 | 216 |
| expr_433 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_434 | StmtNode | store | 0x48da00 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0xffffffff, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x48da04 | 218 |
| expr_437 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x48da0c | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_440 | StmtNode | store | 0x48da0c | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x48da0c | 221 |
| expr_443 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x107, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x48da0c | 222 |
| expr_445 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x107, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x48da0c | 223 |
| expr_447 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x107, 4) | — | — |
| stmt_448 | StmtNode | store | 0x48da14 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x48da14 | 225 |
| expr_451 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x10b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x48da14 | 226 |
| expr_453 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x10b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x48da14 | 227 |
| expr_455 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x10b, 4) | — | — |
| stmt_456 | StmtNode | store | 0x48da1c | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x48da1c | 229 |
| expr_459 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x10f, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x48da1c | 230 |
| expr_461 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x10f, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x48da1c | 231 |
| expr_463 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x10f, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x48da1c | 232 |
| expr_465 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x48da20 | 233 |
| expr_467 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_468 | StmtNode | load | 0x48da20 | 234 |
| expr_469 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x48da24 | 235 |
| expr_471 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x48da28 | 236 |
| expr_473 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_474 | StmtNode | store | 0x48da28 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x48da28 | 238 |
| expr_477 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x117, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x48da28 | 239 |
| expr_479 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x117, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x48da28 | 240 |
| expr_481 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x117, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x48da2c | 241 |
| expr_483 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_484 | StmtNode | load | 0x48da30 | 242 |
| expr_485 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x48da30 | 243 |
| expr_487 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x48da30 | 244 |
| expr_489 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48d898 | (register, 0x4000, 8) = (ram, 0x48d7d0, 8)() | (register, 0x4000, 8) | (ram, 0x48d7d0, 8) | inferred |
| 1 | 0x48d898 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x11, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x11, 4) | inferred |
| 2 | 0x48d898 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x11, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x11, 4) | inferred |
| 3 | 0x48d898 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x11, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x11, 4) | inferred |
| 4 | 0x48d898 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x11, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x11, 4) | inferred |
| 5 | 0x48d8a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48d8a8 | if ((unique, 0x31600, 1)) goto (ram, 0x48da6c, 1) |  | (ram, 0x48da6c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x48d8a8 | (unique, 0x10000073, 4) = copy((const, 0x0, 4)) | (unique, 0x10000073, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x48d8a8 | (unique, 0x1000014b, 8) = copy((ram, 0x9eac20, 8)) | (unique, 0x1000014b, 8) | (ram, 0x9eac20, 8) | inferred |
| 9 | 0x48d8b0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 10 | 0x48d8b0 | (ram, 0x9eac08, 8) = indirect((register, 0x4000, 8), (const, 0x1b, 4)) | (ram, 0x9eac08, 8) | (register, 0x4000, 8), (const, 0x1b, 4) | inferred |
| 11 | 0x48d8b0 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x1b, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x1b, 4) | inferred |
| 12 | 0x48d8b0 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x1b, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x1b, 4) | inferred |
| 13 | 0x48d8b0 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x1b, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x1b, 4) | inferred |
| 14 | 0x48d8bc | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x10000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x10000, 8) | inferred |
| 15 | 0x48d8bc | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x1f, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x1f, 4) | inferred |
| 16 | 0x48d8bc | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x1f, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x1f, 4) | inferred |
| 17 | 0x48d8bc | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x1f, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x1f, 4) | inferred |
| 18 | 0x48d8bc | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x1f, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x1f, 4) | inferred |
| 19 | 0x48d8c0 | *((unique, 0x1000007b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x4000, 8) | exact |
| 20 | 0x48d8c0 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x21, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x21, 4) | inferred |
| 21 | 0x48d8c0 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x21, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x21, 4) | inferred |
| 22 | 0x48d8c0 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x21, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x21, 4) | inferred |
| 23 | 0x48d8c0 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x21, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x21, 4) | inferred |
| 24 | 0x48d8c0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x48d8c8 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x1000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x1000, 8) | inferred |
| 26 | 0x48d8c8 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x24, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x24, 4) | inferred |
| 27 | 0x48d8c8 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x24, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x24, 4) | inferred |
| 28 | 0x48d8c8 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x24, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x24, 4) | inferred |
| 29 | 0x48d8c8 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x24, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x24, 4) | inferred |
| 30 | 0x48d8cc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 31 | 0x48d8cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x48d8d8 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 33 | 0x48d8d8 | *((unique, 0x1000010b, 8)) = (const, 0x1000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x1000, 4) | exact |
| 34 | 0x48d8d8 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x2e, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x2e, 4) | inferred |
| 35 | 0x48d8d8 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x30, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x30, 4) | inferred |
| 36 | 0x48d8d8 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x2e, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x2e, 4) | inferred |
| 37 | 0x48d8d8 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x30, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x30, 4) | inferred |
| 38 | 0x48d8d8 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x2e, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x2e, 4) | inferred |
| 39 | 0x48d8d8 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x30, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x30, 4) | inferred |
| 40 | 0x48d8d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x48d8d8 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x48d8d8 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 43 | 0x48d8d8 | *((unique, 0x10000113, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0xffffffff, 4) | exact |
| 44 | 0x48d8dc | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 45 | 0x48d8e4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 46 | 0x48d8e4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 47 | 0x48d8e4 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x36, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x36, 4) | inferred |
| 48 | 0x48d8e4 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x36, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x36, 4) | inferred |
| 49 | 0x48d8e4 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x36, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x36, 4) | inferred |
| 50 | 0x48d8ec | *((register, 0x4000, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | exact |
| 51 | 0x48d8ec | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x3a, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x3a, 4) | inferred |
| 52 | 0x48d8ec | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x3a, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x3a, 4) | inferred |
| 53 | 0x48d8ec | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x3a, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x3a, 4) | inferred |
| 54 | 0x48d8f4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 55 | 0x48d8f4 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x3e, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x3e, 4) | inferred |
| 56 | 0x48d8f4 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x3e, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x3e, 4) | inferred |
| 57 | 0x48d8f4 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x3e, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x3e, 4) | inferred |
| 58 | 0x48d8f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 59 | 0x48d8f8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 60 | 0x48d8f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x48d8fc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 62 | 0x48d900 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 63 | 0x48d900 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 64 | 0x48d900 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x46, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x46, 4) | inferred |
| 65 | 0x48d900 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x46, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x46, 4) | inferred |
| 66 | 0x48d900 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x46, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x46, 4) | inferred |
| 67 | 0x48d904 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 68 | 0x48d908 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x48d908 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x48d908 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 71 | 0x48d908 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 72 | 0x48d908 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 73 | 0x48d908 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x48d90c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 75 | 0x48d90c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x48d910 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 77 | 0x48d914 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 78 | 0x48d914 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 79 | 0x48d914 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x57, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x57, 4) | inferred |
| 80 | 0x48d914 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x57, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x57, 4) | inferred |
| 81 | 0x48d914 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x57, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x57, 4) | inferred |
| 82 | 0x48d918 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x48d918 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 84 | 0x48d91c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 85 | 0x48d91c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x48d920 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 87 | 0x48d924 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 88 | 0x48d924 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 89 | 0x48d924 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x67, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x67, 4) | inferred |
| 90 | 0x48d924 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x67, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x67, 4) | inferred |
| 91 | 0x48d924 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x67, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x67, 4) | inferred |
| 92 | 0x48d928 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 93 | 0x48d92c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1000, 8) | inferred |
| 94 | 0x48d930 | if ((register, 0x108, 1)) goto (ram, 0x48d908, 1) |  | (ram, 0x48d908, 1), (register, 0x108, 1) | inferred |
| 95 | 0x48d944 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 96 | 0x48d944 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x83, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x83, 4) | inferred |
| 97 | 0x48d944 | (ram, 0x9eac10, 8) = indirect((unique, 0x1000013b, 8), (const, 0x83, 4)) | (ram, 0x9eac10, 8) | (unique, 0x1000013b, 8), (const, 0x83, 4) | inferred |
| 98 | 0x48d944 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x83, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x83, 4) | inferred |
| 99 | 0x48d944 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x83, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x83, 4) | inferred |
| 100 | 0x48d944 | (unique, 0x1000013b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x48d950 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x3000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x3000, 8) | inferred |
| 102 | 0x48d950 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x89, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x89, 4) | inferred |
| 103 | 0x48d950 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x89, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x89, 4) | inferred |
| 104 | 0x48d950 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x89, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x89, 4) | inferred |
| 105 | 0x48d950 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x89, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x89, 4) | inferred |
| 106 | 0x48d954 | *((unique, 0x100000ab, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (register, 0x4000, 8) | exact |
| 107 | 0x48d954 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x8b, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x8b, 4) | inferred |
| 108 | 0x48d954 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x8b, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x8b, 4) | inferred |
| 109 | 0x48d954 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x8b, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x8b, 4) | inferred |
| 110 | 0x48d954 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x8b, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x8b, 4) | inferred |
| 111 | 0x48d954 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x48d95c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x400, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x400, 8) | inferred |
| 113 | 0x48d95c | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x8e, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x8e, 4) | inferred |
| 114 | 0x48d95c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x8e, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x8e, 4) | inferred |
| 115 | 0x48d95c | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x8e, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x8e, 4) | inferred |
| 116 | 0x48d95c | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x8e, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x8e, 4) | inferred |
| 117 | 0x48d960 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 118 | 0x48d960 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x48d96c | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 120 | 0x48d96c | *((unique, 0x1000011b, 8)) = (const, 0x400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x400, 4) | exact |
| 121 | 0x48d96c | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x98, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x98, 4) | inferred |
| 122 | 0x48d96c | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x9a, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x9a, 4) | inferred |
| 123 | 0x48d96c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x98, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x98, 4) | inferred |
| 124 | 0x48d96c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x9a, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x9a, 4) | inferred |
| 125 | 0x48d96c | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x98, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x98, 4) | inferred |
| 126 | 0x48d96c | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x9a, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x9a, 4) | inferred |
| 127 | 0x48d96c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 128 | 0x48d96c | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 129 | 0x48d96c | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 130 | 0x48d96c | *((unique, 0x10000123, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0xffffffff, 4) | exact |
| 131 | 0x48d970 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 132 | 0x48d978 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 133 | 0x48d978 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 134 | 0x48d978 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xa0, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xa0, 4) | inferred |
| 135 | 0x48d978 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xa0, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xa0, 4) | inferred |
| 136 | 0x48d978 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xa0, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xa0, 4) | inferred |
| 137 | 0x48d980 | *((register, 0x4000, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | exact |
| 138 | 0x48d980 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xa4, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xa4, 4) | inferred |
| 139 | 0x48d980 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xa4, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xa4, 4) | inferred |
| 140 | 0x48d980 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xa4, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xa4, 4) | inferred |
| 141 | 0x48d988 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 142 | 0x48d988 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xa8, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xa8, 4) | inferred |
| 143 | 0x48d988 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xa8, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xa8, 4) | inferred |
| 144 | 0x48d988 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xa8, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xa8, 4) | inferred |
| 145 | 0x48d988 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 146 | 0x48d98c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 147 | 0x48d98c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x48d990 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 149 | 0x48d994 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 150 | 0x48d994 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 151 | 0x48d994 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xb0, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xb0, 4) | inferred |
| 152 | 0x48d994 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xb0, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xb0, 4) | inferred |
| 153 | 0x48d994 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xb0, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xb0, 4) | inferred |
| 154 | 0x48d998 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 155 | 0x48d99c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x48d99c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 157 | 0x48d99c | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 158 | 0x48d99c | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 159 | 0x48d99c | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 160 | 0x48d99c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 161 | 0x48d9a0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 162 | 0x48d9a0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 163 | 0x48d9a4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 164 | 0x48d9a8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 165 | 0x48d9a8 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 166 | 0x48d9a8 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xc1, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xc1, 4) | inferred |
| 167 | 0x48d9a8 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xc1, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xc1, 4) | inferred |
| 168 | 0x48d9a8 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xc1, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xc1, 4) | inferred |
| 169 | 0x48d9ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x48d9ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 171 | 0x48d9b0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 172 | 0x48d9b0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 173 | 0x48d9b4 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 174 | 0x48d9b8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 175 | 0x48d9b8 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 176 | 0x48d9b8 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xd1, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xd1, 4) | inferred |
| 177 | 0x48d9b8 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xd1, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xd1, 4) | inferred |
| 178 | 0x48d9b8 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xd1, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xd1, 4) | inferred |
| 179 | 0x48d9bc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 180 | 0x48d9c0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x400, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x400, 8) | inferred |
| 181 | 0x48d9c4 | if ((register, 0x108, 1)) goto (ram, 0x48d99c, 1) |  | (ram, 0x48d99c, 1), (register, 0x108, 1) | inferred |
| 182 | 0x48d9d8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 183 | 0x48d9d8 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xec, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xec, 4) | inferred |
| 184 | 0x48d9d8 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xec, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xec, 4) | inferred |
| 185 | 0x48d9d8 | (ram, 0x9eac18, 8) = indirect((unique, 0x10000143, 8), (const, 0xec, 4)) | (ram, 0x9eac18, 8) | (unique, 0x10000143, 8), (const, 0xec, 4) | inferred |
| 186 | 0x48d9d8 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xec, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xec, 4) | inferred |
| 187 | 0x48d9d8 | (unique, 0x10000143, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8) | inferred |
| 188 | 0x48d9e4 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x10000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x10000, 8) | inferred |
| 189 | 0x48d9e4 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xf0, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xf0, 4) | inferred |
| 190 | 0x48d9e4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xf0, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xf0, 4) | inferred |
| 191 | 0x48d9e4 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0xf0, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0xf0, 4) | inferred |
| 192 | 0x48d9e4 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xf0, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xf0, 4) | inferred |
| 193 | 0x48d9e8 | *((unique, 0x100000db, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4000, 8) | exact |
| 194 | 0x48d9e8 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xf2, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xf2, 4) | inferred |
| 195 | 0x48d9e8 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xf2, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xf2, 4) | inferred |
| 196 | 0x48d9e8 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0xf2, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0xf2, 4) | inferred |
| 197 | 0x48d9e8 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xf2, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xf2, 4) | inferred |
| 198 | 0x48d9e8 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x48d9f0 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x1000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x1000, 8) | inferred |
| 200 | 0x48d9f0 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xf5, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xf5, 4) | inferred |
| 201 | 0x48d9f0 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xf5, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xf5, 4) | inferred |
| 202 | 0x48d9f0 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0xf5, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0xf5, 4) | inferred |
| 203 | 0x48d9f0 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xf5, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xf5, 4) | inferred |
| 204 | 0x48d9f4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 205 | 0x48d9f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x48da00 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 207 | 0x48da00 | *((unique, 0x1000012b, 8)) = (const, 0x1000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x1000, 4) | exact |
| 208 | 0x48da00 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xff, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xff, 4) | inferred |
| 209 | 0x48da00 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x101, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x101, 4) | inferred |
| 210 | 0x48da00 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xff, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xff, 4) | inferred |
| 211 | 0x48da00 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x101, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x101, 4) | inferred |
| 212 | 0x48da00 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0xff, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0xff, 4) | inferred |
| 213 | 0x48da00 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x101, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x101, 4) | inferred |
| 214 | 0x48da00 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 215 | 0x48da00 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 216 | 0x48da00 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 217 | 0x48da00 | *((unique, 0x10000133, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0xffffffff, 4) | exact |
| 218 | 0x48da04 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 219 | 0x48da0c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 220 | 0x48da0c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 221 | 0x48da0c | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x107, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x107, 4) | inferred |
| 222 | 0x48da0c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x107, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x107, 4) | inferred |
| 223 | 0x48da0c | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x107, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x107, 4) | inferred |
| 224 | 0x48da14 | *((register, 0x4000, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | exact |
| 225 | 0x48da14 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x10b, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x10b, 4) | inferred |
| 226 | 0x48da14 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x10b, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x10b, 4) | inferred |
| 227 | 0x48da14 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x10b, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x10b, 4) | inferred |
| 228 | 0x48da1c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 229 | 0x48da1c | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x10f, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x10f, 4) | inferred |
| 230 | 0x48da1c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x10f, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x10f, 4) | inferred |
| 231 | 0x48da1c | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x10f, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x10f, 4) | inferred |
| 232 | 0x48da1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 233 | 0x48da20 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 234 | 0x48da20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x48da24 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 236 | 0x48da28 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 237 | 0x48da28 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 238 | 0x48da28 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x117, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x117, 4) | inferred |
| 239 | 0x48da28 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x117, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x117, 4) | inferred |
| 240 | 0x48da28 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x117, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x117, 4) | inferred |
| 241 | 0x48da2c | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 242 | 0x48da30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x48da30 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 244 | 0x48da30 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 245 | 0x48da30 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 246 | 0x48da30 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 247 | 0x48da30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 248 | 0x48da34 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 249 | 0x48da34 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 250 | 0x48da38 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 251 | 0x48da3c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 252 | 0x48da3c | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 253 | 0x48da3c | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x128, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x128, 4) | inferred |
| 254 | 0x48da3c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x128, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x128, 4) | inferred |
| 255 | 0x48da3c | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x128, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x128, 4) | inferred |
| 256 | 0x48da40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x48da40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 258 | 0x48da44 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 259 | 0x48da44 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 260 | 0x48da48 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 261 | 0x48da4c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 262 | 0x48da4c | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 263 | 0x48da4c | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x138, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x138, 4) | inferred |
| 264 | 0x48da4c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x138, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x138, 4) | inferred |
| 265 | 0x48da4c | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x138, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x138, 4) | inferred |
| 266 | 0x48da50 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 267 | 0x48da54 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1000, 8) | inferred |
| 268 | 0x48da58 | if ((register, 0x108, 1)) goto (ram, 0x48da30, 1) |  | (ram, 0x48da30, 1), (register, 0x108, 1) | inferred |
| 269 | 0x48da64 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 270 | 0x48da68 | (unique, 0x10000153, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8) | inferred |
| 271 | 0x48da6c | (ram, 0x9eac08, 8) = phi((register, 0x4000, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (register, 0x4000, 8), (ram, 0x9eac08, 8) | inferred |
| 272 | 0x48da6c | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 273 | 0x48da6c | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 274 | 0x48da6c | (ram, 0x9eac20, 8) = phi((unique, 0x1000014b, 8), (unique, 0x10000153, 8)) | (ram, 0x9eac20, 8) | (unique, 0x1000014b, 8), (unique, 0x10000153, 8) | inferred |
| 275 | 0x48da6c | (register, 0x4000, 4) = phi((unique, 0x10000073, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000073, 4), (register, 0x4000, 4) | inferred |
| 276 | 0x48da74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 277 | 0x48da74 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 278 | 0x48da74 | (ram, 0x9eac08, 8) = copy((ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8) | inferred |
| 279 | 0x48da74 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 280 | 0x48da74 | (ram, 0x9eac18, 8) = copy((ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8) | inferred |
| 281 | 0x48da74 | (ram, 0x9eac20, 8) = copy((ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x48d88c\n0x48d8a8"]
    BB1["Block 1\n0x48d8ac\n0x48d904"]
    BB2["Block 2\n0x48d908\n0x48d930"]
    BB3["Block 3\n0x48d934\n0x48d998"]
    BB4["Block 4\n0x48d99c\n0x48d9c4"]
    BB5["Block 5\n0x48d9c8\n0x48da2c"]
    BB6["Block 6\n0x48da30\n0x48da58"]
    BB7["Block 7\n0x48da5c\n0x48da68"]
    BB8["Block 8\n0x48da6c\n0x48da74"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48d88c | 0x48d8a8 | 0 | 2 |
| 1 | 0x48d8ac | 0x48d904 | 1 | 1 |
| 2 | 0x48d908 | 0x48d930 | 2 | 2 |
| 3 | 0x48d934 | 0x48d998 | 1 | 1 |
| 4 | 0x48d99c | 0x48d9c4 | 2 | 2 |
| 5 | 0x48d9c8 | 0x48da2c | 1 | 1 |
| 6 | 0x48da30 | 0x48da58 | 2 | 2 |
| 7 | 0x48da5c | 0x48da68 | 1 | 1 |
| 8 | 0x48da6c | 0x48da74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x48d88c\n0x48d8ab"]
    BB1["Block 1\n0x48d8ac\n0x48d907"]
    BB2["Block 2\n0x48d908\n0x48d933"]
    BB3["Block 3\n0x48d934\n0x48d99b"]
    BB4["Block 4\n0x48d99c\n0x48d9c7"]
    BB5["Block 5\n0x48d9c8\n0x48da2f"]
    BB6["Block 6\n0x48da30\n0x48da5b"]
    BB7["Block 7\n0x48da5c\n0x48da6b"]
    BB8["Block 8\n0x48da6c\n0x48da77"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48d88c | 0x48d8ab | 8 |
| 1 | 0x48d8ac | 0x48d907 | 23 |
| 2 | 0x48d908 | 0x48d933 | 11 |
| 3 | 0x48d934 | 0x48d99b | 26 |
| 4 | 0x48d99c | 0x48d9c7 | 11 |
| 5 | 0x48d9c8 | 0x48da2f | 26 |
| 6 | 0x48da30 | 0x48da5b | 11 |
| 7 | 0x48da5c | 0x48da6b | 4 |
| 8 | 0x48da6c | 0x48da77 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48d7d0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x100000db, 8) |

## Call Graph

```mermaid
flowchart LR
    CreatePipe["CreatePipe"]
    CreatePipe_caller["CreatePipe"]
    CreatePipe_caller --> CreatePipe
    CreateCustomOpenGLObjPipe_callee["CreateCustomOpenGLObjPipe"]
    CreatePipe -->|"call"| CreateCustomOpenGLObjPipe_callee
    operator_new_callee["operator.new"]
    CreatePipe -->|"call"| operator_new_callee
    operator_new___callee["operator.new[]"]
    CreatePipe -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    CreatePipe -->|"call"| operator_new___callee
    operator_new_callee["operator.new"]
    CreatePipe -->|"call"| operator_new_callee
    operator_new___callee["operator.new[]"]
    CreatePipe -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    CreatePipe -->|"call"| operator_new___callee
    operator_new_callee["operator.new"]
    CreatePipe -->|"call"| operator_new_callee
    operator_new___callee["operator.new[]"]
    CreatePipe -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    CreatePipe -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePipe` | `CCustomCarEnvMapPipeline` | `0x330ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateCustomOpenGLObjPipe` | `CCustomCarEnvMapPipeline` | `0x48d7d0` | `0x48d898` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x48d8b0` | No | Yes | operator.new |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x48d8bc` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x48d8c8` | No | Yes | operator.new[] |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x48d944` | No | Yes | operator.new |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x48d950` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x48d95c` | No | Yes | operator.new[] |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x48d9d8` | No | Yes | operator.new |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x48d9e4` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x48d9f0` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949618` | — | — | DATA | No | Yes |
| `0x330adc` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | COMPUTED_CALL | Yes | Yes |
| `0x870618` | — | — | INDIRECTION | No | Yes |
| `0x8aef50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

