# Function: `DestroyPipe`

> **Qualified Name:** `CCustomCarEnvMapPipeline::DestroyPipe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48da78` |
| **Signature** | `void DestroyPipe(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x48da78` .. `0x48dbc3` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:771
DWARF DIE: 45bb91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48da78
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void DestroyPipe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: CustomSpecMapPipeMaterialDataPool * | CustomSpecMapPipeMaterialDataPool
 * TYPE: CustomEnvMapPipeAtomicDataPool * | CustomEnvMapPipeAtomicDataPool
 * TYPE: CustomEnvMapPipeMaterialDataPool * | CustomEnvMapPipeMaterialDataPool
 */

/* CustomCarEnvMapPipeline.cpp:771
   DWARF DIE: 45bb91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCustomCarEnvMapPipeline::DestroyPipe(void)

{
  CustomEnvMapPipeMaterialDataPool *pCVar1;
  CustomEnvMapPipeAtomicDataPool *pCVar2;
  CustomSpecMapPipeMaterialDataPool *pCVar3;
  
  pCVar1 = m_gEnvMapPipeMatDataPool;
  if (m_gEnvMapPipeMatDataPool != (CustomEnvMapPipeMaterialDataPool *)0x0) {
                    /* Begin: inline void
                       ~CPool(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this)
                       Begin: inline void
                       Flush(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this) */
    if (0 < m_gEnvMapPipeMatDataPool->m_nSize) {
      if (m_gEnvMapPipeMatDataPool->m_bOwnsArrays != false) {
        if (m_gEnvMapPipeMatDataPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(m_gEnvMapPipeMatDataPool->m_aStorage);
        }
        if (pCVar1->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar1->m_aFlags);
        }
      }
      pCVar1->m_aStorage = (StorageType *)0x0;
      pCVar1->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar1);
  }
  pCVar2 = m_gEnvMapPipeAtmDataPool;
  m_gEnvMapPipeMatDataPool = (CustomEnvMapPipeMaterialDataPool *)0x0;
  if (m_gEnvMapPipeAtmDataPool != (CustomEnvMapPipeAtomicDataPool *)0x0) {
                    /* Begin: inline void
                       ~CPool(CPool<CustomEnvMapPipeAtomicData,_CustomEnvMapPipeAtomicData> * this)
                       Begin: inline void
                       Flush(CPool<CustomEnvMapPipeAtomicData,_CustomEnvMapPipeAtomicData> * this)
                        */
    if (0 < m_gEnvMapPipeAtmDataPool->m_nSize) {
      if (m_gEnvMapPipeAtmDataPool->m_bOwnsArrays != false) {
        if (m_gEnvMapPipeAtmDataPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(m_gEnvMapPipeAtmDataPool->m_aStorage);
        }
        if (pCVar2->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar2->m_aFlags);
        }
      }
      pCVar2->m_aStorage = (StorageType *)0x0;
      pCVar2->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar2);
  }
  pCVar3 = m_gSpecMapPipeMatDataPool;
  m_gEnvMapPipeAtmDataPool = (CustomEnvMapPipeAtomicDataPool *)0x0;
  if (m_gSpecMapPipeMatDataPool != (CustomSpecMapPipeMaterialDataPool *)0x0) {
                    /* Begin: inline void
                       ~CPool(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData> *
                       this)
                       Begin: inline void
                       Flush(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData> *
                       this) */
    if (0 < m_gSpecMapPipeMatDataPool->m_nSize) {
      if (m_gSpecMapPipeMatDataPool->m_bOwnsArrays != false) {
        if (m_gSpecMapPipeMatDataPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(m_gSpecMapPipeMatDataPool->m_aStorage);
        }
        if (pCVar3->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar3->m_aFlags);
        }
      }
      pCVar3->m_aStorage = (StorageType *)0x0;
      pCVar3->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar3);
  }
  m_gSpecMapPipeMatDataPool = (CustomSpecMapPipeMaterialDataPool *)0x0;
  if (ObjPipeline != (RxPipeline *)0x0) {
    _rxPipelineDestroy(ObjPipeline);
    ObjPipeline = (RxPipeline *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48da78` | **COPY** | `(unique, 0x10000106, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 1 | `0x48da94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eac10, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x48da94` | **CBRANCH** | `` | `(ram, 0x48dae0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x48da98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x48da98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9eac10, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48daa0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 6 | `0x48daa0` | **CBRANCH** | `` | `(ram, 0x48dad8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x48daa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x48daa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9eac10, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48daa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x48daa8` | **CBRANCH** | `` | `(ram, 0x48dacc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x48daac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 12 | `0x48daac` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(ram, 0x9eac10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x48dab0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x48dab0` | **CBRANCH** | `` | `(ram, 0x48dab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x48dab4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x48dab4` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48dab4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48dab4` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48dab4` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48dab8` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x48dab8` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x48dab8` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x48dab8` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x48dabc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 25 | `0x48dabc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x48dac0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x48dac0` | **CBRANCH** | `` | `(ram, 0x48dad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x48dac4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x48dac4` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48dac4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48dac4` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48dac4` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48dac8` | **BRANCH** | `` | `(ram, 0x48dad0, 1)` | Unconditional jump to target address |
| 34 | `0x48dad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x48dad0` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x48dad0` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x48dad0` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x48dad0` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x48dad0` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48dad0` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x48dad0` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x48dad0` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x48dad0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x48dad0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x48dad4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x48dad4` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x48dad4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48dad4` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x48dad4` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48dad8` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x48dad8` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x48dad8` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x48dad8` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x48dadc` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000106, 8)` | Direct function call |
| 55 | `0x48dadc` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x48dadc` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x48dadc` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x48dadc` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x48dae0` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x48dae0` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x48dae0` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x48dae0` | **COPY** | `(unique, 0x1000010e, 8)` | `(ram, 0x9eac18, 8)` | Direct copy/assignment of a value |
| 63 | `0x48dae8` | **COPY** | `(ram, 0x9eac10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x48daf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eac18, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x48daf0` | **CBRANCH** | `` | `(ram, 0x48db3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x48daf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x48daf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9eac18, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x48dafc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 69 | `0x48dafc` | **CBRANCH** | `` | `(ram, 0x48db34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x48db00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x48db00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9eac18, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x48db04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x48db04` | **CBRANCH** | `` | `(ram, 0x48db28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x48db08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 75 | `0x48db08` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(ram, 0x9eac18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x48db0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x48db0c` | **CBRANCH** | `` | `(ram, 0x48db14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x48db10` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x48db10` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48db10` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x48db10` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x48db10` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x48db14` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x48db14` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x48db14` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x48db14` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x48db18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 88 | `0x48db18` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x48db1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x48db1c` | **CBRANCH** | `` | `(ram, 0x48db2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x48db20` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x48db20` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x48db20` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x48db20` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x48db20` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x48db24` | **BRANCH** | `` | `(ram, 0x48db2c, 1)` | Unconditional jump to target address |
| 97 | `0x48db2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x48db2c` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x48db2c` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x48db2c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x48db2c` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x48db2c` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x48db2c` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x48db2c` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x48db2c` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x48db2c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x48db2c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x48db30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 109 | `0x48db30` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x48db30` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x48db30` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x48db30` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x48db34` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x48db34` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x48db34` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x48db34` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x48db38` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x1000010e, 8)` | Direct function call |
| 118 | `0x48db38` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x48db38` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x48db38` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x48db38` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x48db3c` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x48db3c` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x48db3c` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x48db3c` | **COPY** | `(unique, 0x10000116, 8)` | `(ram, 0x9eac20, 8)` | Direct copy/assignment of a value |
| 126 | `0x48db44` | **COPY** | `(ram, 0x9eac18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x48db4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eac20, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x48db4c` | **CBRANCH** | `` | `(ram, 0x48db98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x48db50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x48db50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9eac20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x48db58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 132 | `0x48db58` | **CBRANCH** | `` | `(ram, 0x48db90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x48db5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x48db5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9eac20, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x48db60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x48db60` | **CBRANCH** | `` | `(ram, 0x48db84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x48db64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 138 | `0x48db64` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(ram, 0x9eac20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x48db68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x48db68` | **CBRANCH** | `` | `(ram, 0x48db70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x48db6c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x48db6c` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x48db6c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x48db6c` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x48db6c` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x48db70` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x48db70` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x48db70` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x48db70` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x48db74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 151 | `0x48db74` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x48db78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x48db78` | **CBRANCH** | `` | `(ram, 0x48db88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x48db7c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x48db7c` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x48db7c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x48db7c` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x48db7c` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x48db80` | **BRANCH** | `` | `(ram, 0x48db88, 1)` | Unconditional jump to target address |
| 160 | `0x48db88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x48db88` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x48db88` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x48db88` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x48db88` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x48db88` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x48db88` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x48db88` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x48db88` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x48db88` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x48db88` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x48db8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 172 | `0x48db8c` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x48db8c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x48db8c` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x48db8c` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x48db90` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x48db90` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x48db90` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x48db90` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x48db94` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000116, 8)` | Direct function call |
| 181 | `0x48db94` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x48db94` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x48db94` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x48db94` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x48db98` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x48db98` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x48db98` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x48dba0` | **COPY** | `(ram, 0x9eac20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 189 | `0x48dba8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eac08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x48dba8` | **CBRANCH** | `` | `(ram, 0x48dbb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x48dbac` | **CALL** | `` | `(ram, 0x3251a0, 8), (ram, 0x9eac08, 8)` | Direct function call |
| 192 | `0x48dbac` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x48dbac` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x48dbac` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x48dbac` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x48dbb0` | **COPY** | `(ram, 0x9eac08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 197 | `0x48dbb4` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x48dbb4` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x48dbb4` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x48dbb4` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x48dbc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x48dbc0` | **COPY** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8)` | Direct copy/assignment of a value |
| 203 | `0x48dbc0` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 204 | `0x48dbc0` | **COPY** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8)` | Direct copy/assignment of a value |
| 205 | `0x48dbc0` | **COPY** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000116, 8) | ? | — | 177 | 892 | 715 |
| pCVar2 | (unique, 0x1000010e, 8) | ? | — | 124 | 891 | 767 |
| pCVar1 | (unique, 0x10000106, 8) | ? | — | 71 | 890 | 819 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 443 | Edges: 442

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48da78 | — |
| block_1 | BlockNode | B1 | 0x48da98 | — |
| block_2 | BlockNode | B2 | 0x48daa4 | — |
| block_3 | BlockNode | B3 | 0x48daac | — |
| block_4 | BlockNode | B4 | 0x48dab4 | — |
| block_5 | BlockNode | B5 | 0x48dab8 | — |
| block_6 | BlockNode | B6 | 0x48dac4 | — |
| block_7 | BlockNode | B7 | 0x48dad0 | — |
| block_8 | BlockNode | B8 | 0x48dad8 | — |
| block_9 | BlockNode | B9 | 0x48dae0 | — |
| block_10 | BlockNode | B10 | 0x48daf4 | — |
| block_11 | BlockNode | B11 | 0x48db00 | — |
| block_12 | BlockNode | B12 | 0x48db08 | — |
| block_13 | BlockNode | B13 | 0x48db10 | — |
| block_14 | BlockNode | B14 | 0x48db14 | — |
| block_15 | BlockNode | B15 | 0x48db20 | — |
| block_16 | BlockNode | B16 | 0x48db2c | — |
| block_17 | BlockNode | B17 | 0x48db34 | — |
| block_18 | BlockNode | B18 | 0x48db3c | — |
| block_19 | BlockNode | B19 | 0x48db50 | — |
| block_20 | BlockNode | B20 | 0x48db5c | — |
| block_21 | BlockNode | B21 | 0x48db64 | — |
| block_22 | BlockNode | B22 | 0x48db6c | — |
| block_23 | BlockNode | B23 | 0x48db70 | — |
| block_24 | BlockNode | B24 | 0x48db7c | — |
| block_25 | BlockNode | B25 | 0x48db88 | — |
| block_26 | BlockNode | B26 | 0x48db90 | — |
| block_27 | BlockNode | B27 | 0x48db98 | — |
| block_28 | BlockNode | B28 | 0x48dbac | — |
| block_29 | BlockNode | B29 | 0x48dbb4 | — |
| stmt_0 | StmtNode | assignment | 0x48da78 | 0 |
| expr_1 | ExprNode | (unique, 0x10000106, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48da94 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eac10, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x48da94 | 2 |
| expr_5 | ExprNode | None (ram, 0x48dae0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x48da98 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48da98 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (ram, 0x9eac10, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48daa0 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x48daa0 | 6 |
| expr_13 | ExprNode | None (ram, 0x48dad8, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x48daa4 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48daa4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9eac10, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48daa8 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x48daa8 | 10 |
| expr_21 | ExprNode | None (ram, 0x48dacc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x48daac | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48daac | 12 |
| expr_25 | ExprNode | (unique, 0x10000083, 8) (ram, 0x9eac10, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48dab0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x48dab0 | 14 |
| expr_29 | ExprNode | None (ram, 0x48dab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x48dab4 | 15 |
| expr_31 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48dab4 | 16 |
| expr_33 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48dab4 | 17 |
| expr_35 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48dab4 | 18 |
| expr_37 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48dab4 | 19 |
| expr_39 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x36, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48dab8 | 20 |
| expr_41 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48dab8 | 21 |
| expr_43 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48dab8 | 22 |
| expr_45 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48dab8 | 23 |
| expr_47 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_48 | StmtNode | load | 0x48dabc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48dabc | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48dac0 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x48dac0 | 27 |
| expr_55 | ExprNode | None (ram, 0x48dad0, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x48dac4 | 28 |
| expr_57 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48dac4 | 29 |
| expr_59 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48dac4 | 30 |
| expr_61 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x3d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48dac4 | 31 |
| expr_63 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48dac4 | 32 |
| expr_65 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x48dac8 | 33 |
| expr_67 | ExprNode | None (ram, 0x48dad0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x48dad0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48dad0 | 35 |
| expr_71 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x41, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48dad0 | 36 |
| expr_73 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x48dad0 | 37 |
| expr_75 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x41, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48dad0 | 38 |
| expr_77 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48dad0 | 39 |
| expr_79 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x41, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48dad0 | 40 |
| expr_81 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48dad0 | 41 |
| expr_83 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x41, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48dad0 | 42 |
| expr_85 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48dad0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48dad0 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x48dad4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48dad4 | 46 |
| expr_93 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x44, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48dad4 | 47 |
| expr_95 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x44, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48dad4 | 48 |
| expr_97 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x44, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48dad4 | 49 |
| expr_99 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x44, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48dad8 | 50 |
| expr_101 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x48dad8 | 51 |
| expr_103 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x48dad8 | 52 |
| expr_105 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x48dad8 | 53 |
| expr_107 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_108 | StmtNode | call | 0x48dadc | 54 |
| expr_109 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x10000106, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x48dadc | 55 |
| expr_111 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x47, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48dadc | 56 |
| expr_113 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x47, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48dadc | 57 |
| expr_115 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x47, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48dadc | 58 |
| expr_117 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x47, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48dae0 | 59 |
| expr_119 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48dae0 | 60 |
| expr_121 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x48dae0 | 61 |
| expr_123 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48dae0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000010e, 8) (ram, 0x9eac18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x48dae8 | 63 |
| expr_127 | ExprNode | (ram, 0x9eac10, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x48daf0 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eac18, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x48daf0 | 65 |
| expr_131 | ExprNode | None (ram, 0x48db3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x48daf4 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x48daf4 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (ram, 0x9eac18, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x48dafc | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x48dafc | 69 |
| expr_139 | ExprNode | None (ram, 0x48db34, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | load | 0x48db00 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48db00 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9eac18, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48db04 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x48db04 | 73 |
| expr_147 | ExprNode | None (ram, 0x48db28, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | load | 0x48db08 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x48db08 | 75 |
| expr_151 | ExprNode | (unique, 0x100000b3, 8) (ram, 0x9eac18, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x48db0c | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x48db0c | 77 |
| expr_155 | ExprNode | None (ram, 0x48db14, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x48db10 | 78 |
| expr_157 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x48db10 | 79 |
| expr_159 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x6b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48db10 | 80 |
| expr_161 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x6b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48db10 | 81 |
| expr_163 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x6b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48db10 | 82 |
| expr_165 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x6b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48db14 | 83 |
| expr_167 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x48db14 | 84 |
| expr_169 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x48db14 | 85 |
| expr_171 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x48db14 | 86 |
| expr_173 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_174 | StmtNode | load | 0x48db18 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x48db18 | 88 |
| expr_177 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x48db1c | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x48db1c | 90 |
| expr_181 | ExprNode | None (ram, 0x48db2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | call | 0x48db20 | 91 |
| expr_183 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x48db20 | 92 |
| expr_185 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x72, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48db20 | 93 |
| expr_187 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x72, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48db20 | 94 |
| expr_189 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x72, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48db20 | 95 |
| expr_191 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x72, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x48db24 | 96 |
| expr_193 | ExprNode | None (ram, 0x48db2c, 1) | — | — |
| stmt_194 | StmtNode | store | 0x48db2c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x48db2c | 98 |
| expr_197 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x76, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48db2c | 99 |
| expr_199 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x48db2c | 100 |
| expr_201 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x76, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48db2c | 101 |
| expr_203 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x48db2c | 102 |
| expr_205 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x76, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48db2c | 103 |
| expr_207 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x48db2c | 104 |
| expr_209 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x76, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48db2c | 105 |
| expr_211 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x48db2c | 106 |
| expr_213 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x48db2c | 107 |
| expr_215 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | store | 0x48db30 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x48db30 | 109 |
| expr_219 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x79, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x48db30 | 110 |
| expr_221 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x79, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x48db30 | 111 |
| expr_223 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x79, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x48db30 | 112 |
| expr_225 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x79, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x48db34 | 113 |
| expr_227 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x48db34 | 114 |
| expr_229 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x48db34 | 115 |
| expr_231 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x48db34 | 116 |
| expr_233 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_234 | StmtNode | call | 0x48db38 | 117 |
| expr_235 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x48db38 | 118 |
| expr_237 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x7c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x48db38 | 119 |
| expr_239 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x7c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x48db38 | 120 |
| expr_241 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x7c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x48db38 | 121 |
| expr_243 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x7c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48db3c | 122 |
| expr_245 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x48db3c | 123 |
| expr_247 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x48db3c | 124 |
| expr_249 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x48db3c | 125 |
| expr_251 | ExprNode | (unique, 0x10000116, 8) (ram, 0x9eac20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x48db44 | 126 |
| expr_253 | ExprNode | (ram, 0x9eac18, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x48db4c | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eac20, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x48db4c | 128 |
| expr_257 | ExprNode | None (ram, 0x48db98, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | load | 0x48db50 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x48db50 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (ram, 0x9eac20, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x48db58 | 131 |
| expr_263 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x48db58 | 132 |
| expr_265 | ExprNode | None (ram, 0x48db90, 1), (unique, 0x2400, 1) | — | — |
| stmt_266 | StmtNode | load | 0x48db5c | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x48db5c | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9eac20, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x48db60 | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x48db60 | 136 |
| expr_273 | ExprNode | None (ram, 0x48db84, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | load | 0x48db64 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x48db64 | 138 |
| expr_277 | ExprNode | (unique, 0x100000e3, 8) (ram, 0x9eac20, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x48db68 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x48db68 | 140 |
| expr_281 | ExprNode | None (ram, 0x48db70, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | call | 0x48db6c | 141 |
| expr_283 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x48db6c | 142 |
| expr_285 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xa0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x48db6c | 143 |
| expr_287 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xa0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x48db6c | 144 |
| expr_289 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0xa0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x48db6c | 145 |
| expr_291 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xa0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x48db70 | 146 |
| expr_293 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x48db70 | 147 |
| expr_295 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x48db70 | 148 |
| expr_297 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x48db70 | 149 |
| expr_299 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_300 | StmtNode | load | 0x48db74 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x48db74 | 151 |
| expr_303 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000116, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x48db78 | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x48db78 | 153 |
| expr_307 | ExprNode | None (ram, 0x48db88, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | call | 0x48db7c | 154 |
| expr_309 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x48db7c | 155 |
| expr_311 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xa7, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x48db7c | 156 |
| expr_313 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xa7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x48db7c | 157 |
| expr_315 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0xa7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x48db7c | 158 |
| expr_317 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xa7, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x48db80 | 159 |
| expr_319 | ExprNode | None (ram, 0x48db88, 1) | — | — |
| stmt_320 | StmtNode | store | 0x48db88 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x48db88 | 161 |
| expr_323 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xab, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x48db88 | 162 |
| expr_325 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x48db88 | 163 |
| expr_327 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xab, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x48db88 | 164 |
| expr_329 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x48db88 | 165 |
| expr_331 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0xab, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x48db88 | 166 |
| expr_333 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x48db88 | 167 |
| expr_335 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xab, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x48db88 | 168 |
| expr_337 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x48db88 | 169 |
| expr_339 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x48db88 | 170 |
| expr_341 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000116, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x48db8c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x48db8c | 172 |
| expr_345 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xae, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x48db8c | 173 |
| expr_347 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xae, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x48db8c | 174 |
| expr_349 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0xae, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x48db8c | 175 |
| expr_351 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xae, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x48db90 | 176 |
| expr_353 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x48db90 | 177 |
| expr_355 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x48db90 | 178 |
| expr_357 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x48db90 | 179 |
| expr_359 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_360 | StmtNode | call | 0x48db94 | 180 |
| expr_361 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x10000116, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x48db94 | 181 |
| expr_363 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xb1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x48db94 | 182 |
| expr_365 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xb1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x48db94 | 183 |
| expr_367 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0xb1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x48db94 | 184 |
| expr_369 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xb1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x48db98 | 185 |
| expr_371 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x48db98 | 186 |
| expr_373 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x48db98 | 187 |
| expr_375 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x48dba0 | 188 |
| expr_377 | ExprNode | (ram, 0x9eac20, 8) (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x48dba8 | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eac08, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x48dba8 | 190 |
| expr_381 | ExprNode | None (ram, 0x48dbb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | call | 0x48dbac | 191 |
| expr_383 | ExprNode | None (ram, 0x3251a0, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x48dbac | 192 |
| expr_385 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0xbd, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x48dbac | 193 |
| expr_387 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xbd, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x48dbac | 194 |
| expr_389 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0xbd, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x48dbac | 195 |
| expr_391 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xbd, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x48dbb0 | 196 |
| expr_393 | ExprNode | (ram, 0x9eac08, 8) (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x48dbb4 | 197 |
| expr_395 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x48dbb4 | 198 |
| expr_397 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x48dbb4 | 199 |
| expr_399 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x48dbb4 | 200 |
| expr_401 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_402 | StmtNode | return | 0x48dbc0 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x48dbc0 | 202 |
| expr_405 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x48dbc0 | 203 |
| expr_407 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x48dbc0 | 204 |
| expr_409 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x48dbc0 | 205 |
| expr_411 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48da78 | (unique, 0x10000106, 8) = copy((ram, 0x9eac10, 8)) | (unique, 0x10000106, 8) | (ram, 0x9eac10, 8) | inferred |
| 1 | 0x48da94 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eac10, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eac10, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48da94 | if ((unique, 0x31600, 1)) goto (ram, 0x48dae0, 1) |  | (ram, 0x48dae0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x48da98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x48da98 | (unique, 0xc000, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0x9eac10, 8), (const, 0x10, 8) | inferred |
| 5 | 0x48daa0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x48daa0 | if ((unique, 0x2400, 1)) goto (ram, 0x48dad8, 1) |  | (ram, 0x48dad8, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x48daa4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x48daa4 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (ram, 0x9eac10, 8), (const, 0x18, 8) | inferred |
| 9 | 0x48daa8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x48daa8 | if ((unique, 0x31500, 1)) goto (ram, 0x48dacc, 1) |  | (ram, 0x48dacc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x48daac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 12 | 0x48daac | (unique, 0x10000083, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (ram, 0x9eac10, 8), (const, 0x0, 8) | inferred |
| 13 | 0x48dab0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x48dab0 | if ((unique, 0x31600, 1)) goto (ram, 0x48dab8, 1) |  | (ram, 0x48dab8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x48dab4 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x48dab4 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x36, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x36, 4) | inferred |
| 17 | 0x48dab4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x36, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x36, 4) | inferred |
| 18 | 0x48dab4 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x36, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x36, 4) | inferred |
| 19 | 0x48dab4 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x36, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x36, 4) | inferred |
| 20 | 0x48dab8 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 21 | 0x48dab8 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 22 | 0x48dab8 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 23 | 0x48dab8 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 24 | 0x48dabc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 25 | 0x48dabc | (register, 0x40a8, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 26 | 0x48dac0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x48dac0 | if ((unique, 0x31600, 1)) goto (ram, 0x48dad0, 1) |  | (ram, 0x48dad0, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x48dac4 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x48dac4 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x3d, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x3d, 4) | inferred |
| 30 | 0x48dac4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x3d, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x3d, 4) | inferred |
| 31 | 0x48dac4 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x3d, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x3d, 4) | inferred |
| 32 | 0x48dac4 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x3d, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x3d, 4) | inferred |
| 33 | 0x48dac8 | branch((ram, 0x48dad0, 1)) |  | (ram, 0x48dad0, 1) | inferred |
| 34 | 0x48dad0 | *((unique, 0x10000093, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 8) | exact |
| 35 | 0x48dad0 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x41, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x41, 4) | inferred |
| 36 | 0x48dad0 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 37 | 0x48dad0 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x41, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x41, 4) | inferred |
| 38 | 0x48dad0 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 39 | 0x48dad0 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x41, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x41, 4) | inferred |
| 40 | 0x48dad0 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 41 | 0x48dad0 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x41, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x41, 4) | inferred |
| 42 | 0x48dad0 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 43 | 0x48dad0 | (unique, 0x10000093, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 44 | 0x48dad0 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 45 | 0x48dad4 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 46 | 0x48dad4 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x44, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x44, 4) | inferred |
| 47 | 0x48dad4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x44, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x44, 4) | inferred |
| 48 | 0x48dad4 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x44, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x44, 4) | inferred |
| 49 | 0x48dad4 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x44, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x44, 4) | inferred |
| 50 | 0x48dad8 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 51 | 0x48dad8 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 52 | 0x48dad8 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 53 | 0x48dad8 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 54 | 0x48dadc | (ram, 0x3209a0, 8)((unique, 0x10000106, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x10000106, 8) | inferred |
| 55 | 0x48dadc | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x47, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x47, 4) | inferred |
| 56 | 0x48dadc | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x47, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x47, 4) | inferred |
| 57 | 0x48dadc | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x47, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x47, 4) | inferred |
| 58 | 0x48dadc | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x47, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x47, 4) | inferred |
| 59 | 0x48dae0 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 60 | 0x48dae0 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 61 | 0x48dae0 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 62 | 0x48dae0 | (unique, 0x1000010e, 8) = copy((ram, 0x9eac18, 8)) | (unique, 0x1000010e, 8) | (ram, 0x9eac18, 8) | inferred |
| 63 | 0x48dae8 | (ram, 0x9eac10, 8) = copy((const, 0x0, 8)) | (ram, 0x9eac10, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x48daf0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eac18, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eac18, 8), (const, 0x0, 8) | inferred |
| 65 | 0x48daf0 | if ((unique, 0x31600, 1)) goto (ram, 0x48db3c, 1) |  | (ram, 0x48db3c, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x48daf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x48daf4 | (unique, 0xc000, 8) = ptrsub((ram, 0x9eac18, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0x9eac18, 8), (const, 0x10, 8) | inferred |
| 68 | 0x48dafc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 69 | 0x48dafc | if ((unique, 0x2400, 1)) goto (ram, 0x48db34, 1) |  | (ram, 0x48db34, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x48db00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x48db00 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9eac18, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (ram, 0x9eac18, 8), (const, 0x18, 8) | inferred |
| 72 | 0x48db04 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 73 | 0x48db04 | if ((unique, 0x31500, 1)) goto (ram, 0x48db28, 1) |  | (ram, 0x48db28, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x48db08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 75 | 0x48db08 | (unique, 0x100000b3, 8) = ptrsub((ram, 0x9eac18, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (ram, 0x9eac18, 8), (const, 0x0, 8) | inferred |
| 76 | 0x48db0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x48db0c | if ((unique, 0x31600, 1)) goto (ram, 0x48db14, 1) |  | (ram, 0x48db14, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x48db10 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x48db10 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x6b, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x6b, 4) | inferred |
| 80 | 0x48db10 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x6b, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x6b, 4) | inferred |
| 81 | 0x48db10 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x6b, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x6b, 4) | inferred |
| 82 | 0x48db10 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x6b, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x6b, 4) | inferred |
| 83 | 0x48db14 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 84 | 0x48db14 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 85 | 0x48db14 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 86 | 0x48db14 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 87 | 0x48db18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 88 | 0x48db18 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 89 | 0x48db1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x48db1c | if ((unique, 0x31600, 1)) goto (ram, 0x48db2c, 1) |  | (ram, 0x48db2c, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x48db20 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x48db20 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x72, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x72, 4) | inferred |
| 93 | 0x48db20 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x72, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x72, 4) | inferred |
| 94 | 0x48db20 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x72, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x72, 4) | inferred |
| 95 | 0x48db20 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x72, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x72, 4) | inferred |
| 96 | 0x48db24 | branch((ram, 0x48db2c, 1)) |  | (ram, 0x48db2c, 1) | inferred |
| 97 | 0x48db2c | *((unique, 0x100000c3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 8) | exact |
| 98 | 0x48db2c | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x76, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x76, 4) | inferred |
| 99 | 0x48db2c | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 100 | 0x48db2c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x76, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x76, 4) | inferred |
| 101 | 0x48db2c | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 102 | 0x48db2c | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x76, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x76, 4) | inferred |
| 103 | 0x48db2c | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 104 | 0x48db2c | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x76, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x76, 4) | inferred |
| 105 | 0x48db2c | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 106 | 0x48db2c | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 107 | 0x48db2c | (register, 0x40a0, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 108 | 0x48db30 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 109 | 0x48db30 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x79, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x79, 4) | inferred |
| 110 | 0x48db30 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x79, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x79, 4) | inferred |
| 111 | 0x48db30 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x79, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x79, 4) | inferred |
| 112 | 0x48db30 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x79, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x79, 4) | inferred |
| 113 | 0x48db34 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 114 | 0x48db34 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 115 | 0x48db34 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 116 | 0x48db34 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 117 | 0x48db38 | (ram, 0x3209a0, 8)((unique, 0x1000010e, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x1000010e, 8) | inferred |
| 118 | 0x48db38 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x7c, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x7c, 4) | inferred |
| 119 | 0x48db38 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x7c, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x7c, 4) | inferred |
| 120 | 0x48db38 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x7c, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x7c, 4) | inferred |
| 121 | 0x48db38 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x7c, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x7c, 4) | inferred |
| 122 | 0x48db3c | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 123 | 0x48db3c | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 124 | 0x48db3c | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 125 | 0x48db3c | (unique, 0x10000116, 8) = copy((ram, 0x9eac20, 8)) | (unique, 0x10000116, 8) | (ram, 0x9eac20, 8) | inferred |
| 126 | 0x48db44 | (ram, 0x9eac18, 8) = copy((const, 0x0, 8)) | (ram, 0x9eac18, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x48db4c | (unique, 0x31600, 1) = int_notequal((ram, 0x9eac20, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eac20, 8), (const, 0x0, 8) | inferred |
| 128 | 0x48db4c | if ((unique, 0x31600, 1)) goto (ram, 0x48db98, 1) |  | (ram, 0x48db98, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x48db50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x48db50 | (unique, 0xc000, 8) = ptrsub((ram, 0x9eac20, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0x9eac20, 8), (const, 0x10, 8) | inferred |
| 131 | 0x48db58 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 132 | 0x48db58 | if ((unique, 0x2400, 1)) goto (ram, 0x48db90, 1) |  | (ram, 0x48db90, 1), (unique, 0x2400, 1) | inferred |
| 133 | 0x48db5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x48db5c | (unique, 0xbc00, 8) = ptrsub((ram, 0x9eac20, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (ram, 0x9eac20, 8), (const, 0x18, 8) | inferred |
| 135 | 0x48db60 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 136 | 0x48db60 | if ((unique, 0x31500, 1)) goto (ram, 0x48db84, 1) |  | (ram, 0x48db84, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x48db64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 138 | 0x48db64 | (unique, 0x100000e3, 8) = ptrsub((ram, 0x9eac20, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (ram, 0x9eac20, 8), (const, 0x0, 8) | inferred |
| 139 | 0x48db68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x48db68 | if ((unique, 0x31600, 1)) goto (ram, 0x48db70, 1) |  | (ram, 0x48db70, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x48db6c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x48db6c | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xa0, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xa0, 4) | inferred |
| 143 | 0x48db6c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xa0, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xa0, 4) | inferred |
| 144 | 0x48db6c | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0xa0, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0xa0, 4) | inferred |
| 145 | 0x48db6c | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xa0, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xa0, 4) | inferred |
| 146 | 0x48db70 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 147 | 0x48db70 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 148 | 0x48db70 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 149 | 0x48db70 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 150 | 0x48db74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 151 | 0x48db74 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 152 | 0x48db78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x48db78 | if ((unique, 0x31600, 1)) goto (ram, 0x48db88, 1) |  | (ram, 0x48db88, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x48db7c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x48db7c | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xa7, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xa7, 4) | inferred |
| 156 | 0x48db7c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xa7, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xa7, 4) | inferred |
| 157 | 0x48db7c | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0xa7, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0xa7, 4) | inferred |
| 158 | 0x48db7c | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xa7, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xa7, 4) | inferred |
| 159 | 0x48db80 | branch((ram, 0x48db88, 1)) |  | (ram, 0x48db88, 1) | inferred |
| 160 | 0x48db88 | *((unique, 0x100000f3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 8) | exact |
| 161 | 0x48db88 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xab, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xab, 4) | inferred |
| 162 | 0x48db88 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 163 | 0x48db88 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xab, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xab, 4) | inferred |
| 164 | 0x48db88 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 165 | 0x48db88 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0xab, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0xab, 4) | inferred |
| 166 | 0x48db88 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 167 | 0x48db88 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xab, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xab, 4) | inferred |
| 168 | 0x48db88 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 169 | 0x48db88 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 170 | 0x48db88 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 171 | 0x48db8c | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 172 | 0x48db8c | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xae, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xae, 4) | inferred |
| 173 | 0x48db8c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xae, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xae, 4) | inferred |
| 174 | 0x48db8c | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0xae, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0xae, 4) | inferred |
| 175 | 0x48db8c | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xae, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xae, 4) | inferred |
| 176 | 0x48db90 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 177 | 0x48db90 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 178 | 0x48db90 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 179 | 0x48db90 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 180 | 0x48db94 | (ram, 0x3209a0, 8)((unique, 0x10000116, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x10000116, 8) | inferred |
| 181 | 0x48db94 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xb1, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xb1, 4) | inferred |
| 182 | 0x48db94 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xb1, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xb1, 4) | inferred |
| 183 | 0x48db94 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0xb1, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0xb1, 4) | inferred |
| 184 | 0x48db94 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xb1, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xb1, 4) | inferred |
| 185 | 0x48db98 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 186 | 0x48db98 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 187 | 0x48db98 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 188 | 0x48dba0 | (ram, 0x9eac20, 8) = copy((const, 0x0, 8)) | (ram, 0x9eac20, 8) | (const, 0x0, 8) | inferred |
| 189 | 0x48dba8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eac08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eac08, 8), (const, 0x0, 8) | inferred |
| 190 | 0x48dba8 | if ((unique, 0x31600, 1)) goto (ram, 0x48dbb4, 1) |  | (ram, 0x48dbb4, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x48dbac | (ram, 0x3251a0, 8)((ram, 0x9eac08, 8)) |  | (ram, 0x3251a0, 8), (ram, 0x9eac08, 8) | inferred |
| 192 | 0x48dbac | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0xbd, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0xbd, 4) | inferred |
| 193 | 0x48dbac | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xbd, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xbd, 4) | inferred |
| 194 | 0x48dbac | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0xbd, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0xbd, 4) | inferred |
| 195 | 0x48dbac | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xbd, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xbd, 4) | inferred |
| 196 | 0x48dbb0 | (ram, 0x9eac08, 8) = copy((const, 0x0, 8)) | (ram, 0x9eac08, 8) | (const, 0x0, 8) | inferred |
| 197 | 0x48dbb4 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 198 | 0x48dbb4 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 199 | 0x48dbb4 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 200 | 0x48dbb4 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 201 | 0x48dbc0 | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x48dbc0 | (ram, 0x9eac08, 8) = copy((ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8) | inferred |
| 203 | 0x48dbc0 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 204 | 0x48dbc0 | (ram, 0x9eac18, 8) = copy((ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8) | inferred |
| 205 | 0x48dbc0 | (ram, 0x9eac20, 8) = copy((ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x48da78\n0x48da94"]
    BB1["Block 1\n0x48da98\n0x48daa0"]
    BB2["Block 2\n0x48daa4\n0x48daa8"]
    BB3["Block 3\n0x48daac\n0x48dab0"]
    BB4["Block 4\n0x48dab4\n0x48dab4"]
    BB5["Block 5\n0x48dab8\n0x48dac0"]
    BB6["Block 6\n0x48dac4\n0x48dac8"]
    BB7["Block 7\n0x48dad0\n0x48dad4"]
    BB8["Block 8\n0x48dad8\n0x48dadc"]
    BB9["Block 9\n0x48dae0\n0x48daf0"]
    BB10["Block 10\n0x48daf4\n0x48dafc"]
    BB11["Block 11\n0x48db00\n0x48db04"]
    BB12["Block 12\n0x48db08\n0x48db0c"]
    BB13["Block 13\n0x48db10\n0x48db10"]
    BB14["Block 14\n0x48db14\n0x48db1c"]
    BB15["Block 15\n0x48db20\n0x48db24"]
    BB16["Block 16\n0x48db2c\n0x48db30"]
    BB17["Block 17\n0x48db34\n0x48db38"]
    BB18["Block 18\n0x48db3c\n0x48db4c"]
    BB19["Block 19\n0x48db50\n0x48db58"]
    BB20["Block 20\n0x48db5c\n0x48db60"]
    BB21["Block 21\n0x48db64\n0x48db68"]
    BB22["Block 22\n0x48db6c\n0x48db6c"]
    BB23["Block 23\n0x48db70\n0x48db78"]
    BB24["Block 24\n0x48db7c\n0x48db80"]
    BB25["Block 25\n0x48db88\n0x48db8c"]
    BB26["Block 26\n0x48db90\n0x48db94"]
    BB27["Block 27\n0x48db98\n0x48dba8"]
    BB28["Block 28\n0x48dbac\n0x48dbb0"]
    BB29["Block 29\n0x48dbb4\n0x48dbc0"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48da78 | 0x48da94 | 0 | 2 |
| 1 | 0x48da98 | 0x48daa0 | 1 | 2 |
| 2 | 0x48daa4 | 0x48daa8 | 1 | 2 |
| 3 | 0x48daac | 0x48dab0 | 1 | 2 |
| 4 | 0x48dab4 | 0x48dab4 | 1 | 1 |
| 5 | 0x48dab8 | 0x48dac0 | 2 | 2 |
| 6 | 0x48dac4 | 0x48dac8 | 1 | 1 |
| 7 | 0x48dad0 | 0x48dad4 | 3 | 1 |
| 8 | 0x48dad8 | 0x48dadc | 2 | 1 |
| 9 | 0x48dae0 | 0x48daf0 | 2 | 2 |
| 10 | 0x48daf4 | 0x48dafc | 1 | 2 |
| 11 | 0x48db00 | 0x48db04 | 1 | 2 |
| 12 | 0x48db08 | 0x48db0c | 1 | 2 |
| 13 | 0x48db10 | 0x48db10 | 1 | 1 |
| 14 | 0x48db14 | 0x48db1c | 2 | 2 |
| 15 | 0x48db20 | 0x48db24 | 1 | 1 |
| 16 | 0x48db2c | 0x48db30 | 3 | 1 |
| 17 | 0x48db34 | 0x48db38 | 2 | 1 |
| 18 | 0x48db3c | 0x48db4c | 2 | 2 |
| 19 | 0x48db50 | 0x48db58 | 1 | 2 |
| 20 | 0x48db5c | 0x48db60 | 1 | 2 |
| 21 | 0x48db64 | 0x48db68 | 1 | 2 |
| 22 | 0x48db6c | 0x48db6c | 1 | 1 |
| 23 | 0x48db70 | 0x48db78 | 2 | 2 |
| 24 | 0x48db7c | 0x48db80 | 1 | 1 |
| 25 | 0x48db88 | 0x48db8c | 3 | 1 |
| 26 | 0x48db90 | 0x48db94 | 2 | 1 |
| 27 | 0x48db98 | 0x48dba8 | 2 | 2 |
| 28 | 0x48dbac | 0x48dbb0 | 1 | 1 |
| 29 | 0x48dbb4 | 0x48dbc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x48da78\n0x48da97"]
    BB1["Block 1\n0x48da98\n0x48daa3"]
    BB2["Block 2\n0x48daa4\n0x48daab"]
    BB3["Block 3\n0x48daac\n0x48dab3"]
    BB4["Block 4\n0x48dab4\n0x48dab7"]
    BB5["Block 5\n0x48dab8\n0x48dac3"]
    BB6["Block 6\n0x48dac4\n0x48dacb"]
    BB7["Block 7\n0x48dacc\n0x48dacf"]
    BB8["Block 8\n0x48dad0\n0x48dad7"]
    BB9["Block 9\n0x48dad8\n0x48dadf"]
    BB10["Block 10\n0x48dae0\n0x48daf3"]
    BB11["Block 11\n0x48daf4\n0x48daff"]
    BB12["Block 12\n0x48db00\n0x48db07"]
    BB13["Block 13\n0x48db08\n0x48db0f"]
    BB14["Block 14\n0x48db10\n0x48db13"]
    BB15["Block 15\n0x48db14\n0x48db1f"]
    BB16["Block 16\n0x48db20\n0x48db27"]
    BB17["Block 17\n0x48db28\n0x48db2b"]
    BB18["Block 18\n0x48db2c\n0x48db33"]
    BB19["Block 19\n0x48db34\n0x48db3b"]
    BB20["Block 20\n0x48db3c\n0x48db4f"]
    BB21["Block 21\n0x48db50\n0x48db5b"]
    BB22["Block 22\n0x48db5c\n0x48db63"]
    BB23["Block 23\n0x48db64\n0x48db6b"]
    BB24["Block 24\n0x48db6c\n0x48db6f"]
    BB25["Block 25\n0x48db70\n0x48db7b"]
    BB26["Block 26\n0x48db7c\n0x48db83"]
    BB27["Block 27\n0x48db84\n0x48db87"]
    BB28["Block 28\n0x48db88\n0x48db8f"]
    BB29["Block 29\n0x48db90\n0x48db97"]
    BB30["Block 30\n0x48db98\n0x48dbab"]
    BB31["Block 31\n0x48dbac\n0x48dbb3"]
    BB32["Block 32\n0x48dbb4\n0x48dbc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48da78 | 0x48da97 | 8 |
| 1 | 0x48da98 | 0x48daa3 | 3 |
| 2 | 0x48daa4 | 0x48daab | 2 |
| 3 | 0x48daac | 0x48dab3 | 2 |
| 4 | 0x48dab4 | 0x48dab7 | 1 |
| 5 | 0x48dab8 | 0x48dac3 | 3 |
| 6 | 0x48dac4 | 0x48dacb | 2 |
| 7 | 0x48dacc | 0x48dacf | 1 |
| 8 | 0x48dad0 | 0x48dad7 | 2 |
| 9 | 0x48dad8 | 0x48dadf | 2 |
| 10 | 0x48dae0 | 0x48daf3 | 5 |
| 11 | 0x48daf4 | 0x48daff | 3 |
| 12 | 0x48db00 | 0x48db07 | 2 |
| 13 | 0x48db08 | 0x48db0f | 2 |
| 14 | 0x48db10 | 0x48db13 | 1 |
| 15 | 0x48db14 | 0x48db1f | 3 |
| 16 | 0x48db20 | 0x48db27 | 2 |
| 17 | 0x48db28 | 0x48db2b | 1 |
| 18 | 0x48db2c | 0x48db33 | 2 |
| 19 | 0x48db34 | 0x48db3b | 2 |
| 20 | 0x48db3c | 0x48db4f | 5 |
| 21 | 0x48db50 | 0x48db5b | 3 |
| 22 | 0x48db5c | 0x48db63 | 2 |
| 23 | 0x48db64 | 0x48db6b | 2 |
| 24 | 0x48db6c | 0x48db6f | 1 |
| 25 | 0x48db70 | 0x48db7b | 3 |
| 26 | 0x48db7c | 0x48db83 | 2 |
| 27 | 0x48db84 | 0x48db87 | 1 |
| 28 | 0x48db88 | 0x48db8f | 2 |
| 29 | 0x48db90 | 0x48db97 | 2 |
| 30 | 0x48db98 | 0x48dbab | 5 |
| 31 | 0x48dbac | 0x48dbb3 | 2 |
| 32 | 0x48dbb4 | 0x48dbc3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 1 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 11 | 16 |
| 10 | 17 |
| 9 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 20 | 25 |
| 19 | 26 |
| 18 | 27 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyPipe["DestroyPipe"]
    DestroyPipe_caller["DestroyPipe"]
    DestroyPipe_caller --> DestroyPipe
    operator_delete___callee["operator.delete[]"]
    DestroyPipe -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    DestroyPipe -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    DestroyPipe -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    DestroyPipe -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    DestroyPipe -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    DestroyPipe -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    DestroyPipe -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    DestroyPipe -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    DestroyPipe -->|"call"| operator_delete_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    DestroyPipe -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DestroyPipe` | `CCustomCarEnvMapPipeline` | `0x32a970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x48dab4` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x48dac4` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x48dadc` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x48db10` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x48db20` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x48db38` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x48db6c` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x48db7c` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x48db94` | No | Yes | operator.delete |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x48dbac` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946568` | — | — | DATA | No | Yes |
| `0x32a97c` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | COMPUTED_CALL | Yes | Yes |
| `0x870620` | — | — | INDIRECTION | No | Yes |
| `0x8aef70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | WRITE | Yes | Yes |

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

