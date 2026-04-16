# Function: `pluginSpecMatCopyConstructorCB`

> **Qualified Name:** `CCustomCarEnvMapPipeline::pluginSpecMatCopyConstructorCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e6a4` |
| **Signature** | `void * pluginSpecMatCopyConstructorCB(void * dstObject, void * srcObject, int offsetInObject, int sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x48e6a4` .. `0x48e767` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1348
DWARF DIE: 45d0d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e6a4
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void * pluginSpecMatCopyConstructorCB(void * dstObject, void * srcObject, int offsetInObject, int sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: byte | byte
 * TYPE: CustomSpecMapPipeMaterialDataPool * | CustomSpecMapPipeMaterialDataPool
 * TYPE: bool | bool
 * TYPE: void * | void
 */

/* CustomCarEnvMapPipeline.cpp:1348
   DWARF DIE: 45d0d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * CCustomCarEnvMapPipeline::pluginSpecMatCopyConstructorCB
                 (void *dstObject,void *srcObject,int offsetInObject,int sizeInObject)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CustomSpecMapPipeMaterialDataPool *pCVar4;
  undefined4 *puVar5;
  long lVar6;
  StorageType *pauVar7;
  int iVar8;
  
                    /* Unresolved local var: CustomSpecMapPipeMaterialData * pSrcData@[???]
                       Unresolved local var: CustomSpecMapPipeMaterialData * pDstData@[???]
                       Unresolved local var: CustomSpecMapPipeMaterialData * * ppDstData@[???] */
  pCVar4 = m_gSpecMapPipeMatDataPool;
  lVar6 = (long)ms_specularMapPluginOffset;
  puVar5 = *(undefined4 **)((long)srcObject + lVar6);
  if (puVar5 != (undefined4 *)0x0) {
    pauVar7 = *(StorageType **)((long)dstObject + lVar6);
    if (pauVar7 == (StorageType *)0x0) {
      bVar3 = false;
      iVar1 = m_gSpecMapPipeMatDataPool->m_nSize;
      iVar8 = m_gSpecMapPipeMatDataPool->m_nFreeIndex;
      do {
                    /* Begin: inline CustomSpecMapPipeMaterialData *
                       New(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData> *
                       this)
                       Unresolved local var: bool wrap@[???] */
        iVar8 = iVar8 + 1;
        pCVar4->m_nFreeIndex = iVar8;
        if (iVar8 == iVar1) {
          pCVar4->m_nFreeIndex = 0;
          if (bVar3) {
            *(undefined8 *)((long)dstObject + lVar6) = 0;
            return dstObject;
          }
          iVar8 = 0;
          bVar3 = true;
        }
                    /* Begin: inline bool
                       GetIsFree(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData>
                       * this, int32 index) */
        bVar2 = pCVar4->m_aFlags[iVar8];
      } while (-1 < (char)bVar2);
                    /* Begin: inline void
                       SetIsFree(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData>
                       * this, int32 index, bool bIsFree) */
      pCVar4->m_aFlags[iVar8] = bVar2 & 0x7f;
                    /* Begin: inline int32
                       GetReference(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData>
                       * this, int32 index) */
      bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void
                       SetReference(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData>
                       * this, int32 index, int32 nReference) */
      pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
      pauVar7 = pCVar4->m_aStorage + pCVar4->m_nFreeIndex;
      *(StorageType **)((long)dstObject + lVar6) = pauVar7;
      if (pauVar7 == (StorageType *)0x0) {
        return dstObject;
      }
    }
    *(undefined4 *)*pauVar7 = *puVar5;
    lVar6 = *(long *)(puVar5 + 2);
    *(long *)(*pauVar7 + 8) = lVar6;
    if (lVar6 != 0) {
      *(int *)(lVar6 + 100) = *(int *)(lVar6 + 100) + 1;
    }
  }
  return dstObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e6a4` | **COPY** | `(unique, 0x10000097, 8)` | `(ram, 0x9eac20, 8)` | Direct copy/assignment of a value |
| 1 | `0x48e6ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x95ebc8, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x48e6b0` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (register, 0x4048, 8)` | Integer addition |
| 3 | `0x48e6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x48e6b0` | **CAST** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x48e6b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 6 | `0x48e6b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x48e6b4` | **CBRANCH** | `` | `(ram, 0x48e75c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48e6b8` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (register, 0x4048, 8)` | Integer addition |
| 9 | `0x48e6b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x48e6b8` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x48e6b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 12 | `0x48e6bc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x48e6bc` | **CBRANCH** | `` | `(ram, 0x48e73c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x48e6c8` | **COPY** | `(unique, 0x1000001d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x48e6d0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x48e6d0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 17 | `0x48e6d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9eac20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48e6d0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0x9eac20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x48e6d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x48e6d4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48000, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x48e6d4` | **MULTIEQUAL** | `(unique, 0x1000001a, 1)` | `(unique, 0x1000001d, 1), (unique, 0x1000001b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x48e6d4` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x48e6d4` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x48e6d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 25 | `0x48e6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 26 | `0x48e6dc` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48e6dc` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48e6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x48e6e0` | **CBRANCH** | `` | `(ram, 0x48e6f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x48e6e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x48e6e4` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48e6e4` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48e6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x48e6e8` | **CBRANCH** | `` | `(ram, 0x48e760, 1), (unique, 0x1000001a, 1)` | Conditional branch based on boolean condition |
| 35 | `0x48e6ec` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x48e6f0` | **COPY** | `(unique, 0x1000001c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x48e6f4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x48e6f4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x22f00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x48e6f4` | **MULTIEQUAL** | `(unique, 0x1000001b, 1)` | `(unique, 0x1000001a, 1), (unique, 0x1000001c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x48e6f4` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x48e6f4` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x48e6f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x48e6f8` | **INT_SEXT** | `(register, 0x4078, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x48e6f8` | **INT_SEXT** | `(register, 0x4078, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x48e6fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x48e6fc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x48e700` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000cf, 1)` | Signed integer less-than (<) |
| 48 | `0x48e700` | **CBRANCH** | `` | `(ram, 0x48e6d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x48e700` | **CAST** | `(unique, 0x100000cf, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 50 | `0x48e704` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 51 | `0x48e708` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x48e708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 53 | `0x48e708` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x48e708` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x48e70c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x48e70c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x48e710` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x48e710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x48e710` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x48e710` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x48e714` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x48e714` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x48e718` | **INT_ADD** | `(unique, 0x10000010, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 64 | `0x48e720` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x10000010, 1), (const, 0x7f, 1)` | Bitwise AND |
| 65 | `0x48e720` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 66 | `0x48e720` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000000c, 1), (unique, 0x1000000d, 1)` | Bitwise OR |
| 67 | `0x48e724` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x48e724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 69 | `0x48e724` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x48e724` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x48e728` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 72 | `0x48e728` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x48e72c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x48e72c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x48e72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x48e730` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x48e734` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (register, 0x4048, 8)` | Integer addition |
| 78 | `0x48e734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 79 | `0x48e734` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48e734` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x48e734` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x48e734` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 83 | `0x48e738` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x48e738` | **CBRANCH** | `` | `(ram, 0x48e75c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x48e73c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 86 | `0x48e73c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x48e73c` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x48e73c` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x48e740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 90 | `0x48e740` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x48e740` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x48e740` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x48e740` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 94 | `0x48e744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 95 | `0x48e744` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x48e744` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 97 | `0x48e748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 98 | `0x48e748` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x48e748` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x48e748` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x48e748` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x48e748` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 103 | `0x48e74c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x48e74c` | **CBRANCH** | `` | `(ram, 0x48e75c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x48e750` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Integer addition |
| 106 | `0x48e750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x48e750` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 108 | `0x48e754` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 109 | `0x48e758` | **INT_ADD** | `(unique, 0x10000100, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Integer addition |
| 110 | `0x48e758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 111 | `0x48e758` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x48e758` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x48e758` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 114 | `0x48e75c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 115 | `0x48e75c` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |
| 116 | `0x48e75c` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x48e75c` | **COPY** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8)` | Direct copy/assignment of a value |
| 118 | `0x48e75c` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x48e75c` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |
| 120 | `0x48e75c` | **COPY** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8)` | Direct copy/assignment of a value |
| 121 | `0x48e75c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 122 | `0x48e760` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (register, 0x4048, 8)` | Integer addition |
| 123 | `0x48e760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 124 | `0x48e760` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x48e760` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x48e760` | **CAST** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 127 | `0x48e760` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 128 | `0x48e764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 129 | `0x48e764` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |
| 130 | `0x48e764` | **COPY** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (register, 0x4040, 8) | ? | — | 149 | 164 | 15 |
| lVar6 | (register, 0x4048, 8) | ? | — | 5 | 173 | 168 |
| puVar5 | (register, 0x4040, 8) | ? | — | 10 | 450 | 440 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 38 | 370 | 332 |
| iVar8 | (unique, 0x48000, 4) | ? | — | 31 | 369 | 338 |
| iVar8 | (register, 0x4060, 4) | ? | — | 38 | 369 | 331 |
| iVar8 | (register, 0x4060, 4) | ? | — | 369 | 457 | 88 |
| iVar8 | (register, 0x4060, 4) | ? | — | 370 | 371 | 1 |
| pauVar7 | (unique, 0x24100, 8) | ? | — | 140 | 452 | 312 |
| pauVar7 | (register, 0x4050, 8) | ? | — | 319 | 454 | 135 |
| pauVar7 | (register, 0x4050, 8) | ? | — | 17 | 319 | 302 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 97 | 113 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 73 | 467 | 394 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 28 | 46 | 18 |
| pCVar4 | (unique, 0x10000097, 8) | ? | — | 443 | 460 | 17 |
| bVar3 | (unique, 0x1000001a, 1) | ? | — | 62 | 402 | 340 |
| bVar3 | (unique, 0x1000001b, 1) | ? | — | 401 | 402 | 1 |
| bVar3 | (unique, 0x1000001c, 1) | ? | — | 402 | 403 | 1 |
| bVar3 | (unique, 0x1000001d, 1) | ? | — | 401 | 404 | 3 |
| srcObject | (register, 0x4008, 8) | ? | — | 461 | 461 | 0 |
| dstObject | (register, 0x4000, 8) | ? | — | 167 | 468 | 301 |
| sizeInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| offsetInObject | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| srcObject | void * | 1 |
| dstObject | void * | 1 |
| sizeInObject | int | 1 |
| offsetInObject | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dstObject | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x4060, 4) | 0x48e6d4 | INT_ADD@0x48e6d4 |
| iVar8 | (register, 0x4060, 4) | 0x48e6f4 | MULTIEQUAL@0x48e6d4, INT_SEXT@0x48e6f8, INT_SEXT@0x48e6f8 |
| pauVar7 | (register, 0x4050, 8) | 0x48e73c | PTRSUB@0x48e740, PTRSUB@0x48e748 |
| bVar3 | (unique, 0x1000001a, 1) | 0x48e6d4 | CBRANCH@0x48e6e8, MULTIEQUAL@0x48e6f4 |
| bVar3 | (unique, 0x1000001b, 1) | 0x48e6f4 | MULTIEQUAL@0x48e6d4 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 70

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e6a4 | — |
| block_1 | BlockNode | B1 | 0x48e6b8 | — |
| block_2 | BlockNode | B2 | 0x48e6c0 | — |
| block_3 | BlockNode | B3 | 0x48e6d4 | — |
| block_4 | BlockNode | B4 | 0x48e6e4 | — |
| block_5 | BlockNode | B5 | 0x48e760 | — |
| block_6 | BlockNode | B6 | 0x48e6ec | — |
| block_7 | BlockNode | B7 | 0x48e6f4 | — |
| block_8 | BlockNode | B8 | 0x48e704 | — |
| block_9 | BlockNode | B9 | 0x48e75c | — |
| block_10 | BlockNode | B10 | 0x48e73c | — |
| block_11 | BlockNode | B11 | 0x48e750 | — |
| block_12 | BlockNode | B12 | 0x48e75c | — |
| stmt_0 | StmtNode | assignment | 0x48e6a4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000097, 8) (ram, 0x9eac20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48e6ac | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0x95ebc8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48e6b0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (register, 0x4048, 8) | — | — |
| stmt_6 | StmtNode | load | 0x48e6b0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e6b0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e6b0 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48e6b4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x48e6b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x48e75c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x48e6b8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | load | 0x48e6b8 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48e6b8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48e6b8 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48e6bc | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x48e6bc | 13 |
| expr_27 | ExprNode | None (ram, 0x48e73c, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x48e6c8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001d, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | load | 0x48e6d0 | 15 |
| expr_31 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x48e6d0 | 16 |
| expr_33 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48e6d0 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (ram, 0x9eac20, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48e6d0 | 18 |
| expr_37 | ExprNode | (unique, 0x47f00, 8) (ram, 0x9eac20, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48e6d4 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48e6d4 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 4) (unique, 0x48000, 4), (register, 0x4060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48e6d4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x1000001d, 1), (unique, 0x1000001b, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x48e6d4 | 22 |
| expr_45 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48e6d4 | 23 |
| expr_47 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48e6d8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_50 | StmtNode | store | 0x48e6dc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48e6dc | 26 |
| expr_53 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x34, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48e6dc | 27 |
| expr_55 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x34, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48e6dc | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x48e6e0 | 29 |
| expr_59 | ExprNode | None (ram, 0x48e6f4, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | store | 0x48e6e4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48e6e4 | 31 |
| expr_63 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x39, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48e6e4 | 32 |
| expr_65 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x39, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48e6e4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x48e6e8 | 34 |
| expr_69 | ExprNode | None (ram, 0x48e760, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x48e6ec | 35 |
| expr_71 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48e6f0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000001c, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | load | 0x48e6f4 | 37 |
| expr_75 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48e6f4 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 4) (unique, 0x22f00, 4), (register, 0x4060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48e6f4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x1000001a, 1), (unique, 0x1000001c, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x48e6f4 | 40 |
| expr_81 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48e6f4 | 41 |
| expr_83 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48e6f4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48e6f8 | 43 |
| expr_87 | ExprNode | (register, 0x4078, 8) (register, 0x4060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48e6f8 | 44 |
| expr_89 | ExprNode | (register, 0x4078, 8) (register, 0x4060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48e6fc | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | load | 0x48e6fc | 46 |
| expr_93 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x48e700 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000cf, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x48e700 | 48 |
| expr_97 | ExprNode | None (ram, 0x48e6d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x48e700 | 49 |
| expr_99 | ExprNode | (unique, 0x100000cf, 1) (unique, 0x4b700, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x48e704 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x48e708 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | store | 0x48e708 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x48e708 | 53 |
| expr_107 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x57, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48e708 | 54 |
| expr_109 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x57, 4) | — | — |
| stmt_110 | StmtNode | load | 0x48e70c | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x48e70c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x48e710 | 57 |
| expr_115 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48e710 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x14, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x48e710 | 59 |
| expr_119 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48e710 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x48e714 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_124 | StmtNode | load | 0x48e714 | 62 |
| expr_125 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x48e718 | 63 |
| expr_127 | ExprNode | (unique, 0x10000010, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x48e720 | 64 |
| expr_129 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x10000010, 1), (const, 0x7f, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x48e720 | 65 |
| expr_131 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x48e720 | 66 |
| expr_133 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x48e724 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | store | 0x48e724 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x48e724 | 69 |
| expr_139 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x79, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48e724 | 70 |
| expr_141 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x79, 4) | — | — |
| stmt_142 | StmtNode | load | 0x48e728 | 71 |
| expr_143 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48e728 | 72 |
| expr_145 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x48e72c | 73 |
| expr_147 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x48e72c | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48e72c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x14, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x48e730 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_154 | StmtNode | assignment | 0x48e734 | 77 |
| expr_155 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (register, 0x4048, 8) | — | — |
| stmt_156 | StmtNode | store | 0x48e734 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x48e734 | 79 |
| expr_159 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x8c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48e734 | 80 |
| expr_161 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x8c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48e734 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x48e734 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x48e738 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x48e738 | 84 |
| expr_169 | ExprNode | None (ram, 0x48e75c, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | load | 0x48e73c | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x48e73c | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x48e73c | 87 |
| expr_175 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48e73c | 88 |
| expr_177 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_178 | StmtNode | store | 0x48e740 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48e740 | 90 |
| expr_181 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x93, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48e740 | 91 |
| expr_183 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x93, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48e740 | 92 |
| expr_185 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x48e740 | 93 |
| expr_187 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_188 | StmtNode | load | 0x48e744 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x48e744 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x48e744 | 96 |
| expr_193 | ExprNode | (unique, 0x100000e8, 8) (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | store | 0x48e748 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x48e748 | 98 |
| expr_197 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x97, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48e748 | 99 |
| expr_199 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x97, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x48e748 | 100 |
| expr_201 | ExprNode | (unique, 0x10000087, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x48e748 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x48e748 | 102 |
| expr_205 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x48e74c | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x48e74c | 104 |
| expr_209 | ExprNode | None (ram, 0x48e75c, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x48e750 | 105 |
| expr_211 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_212 | StmtNode | load | 0x48e750 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x48e750 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x48e754 | 108 |
| expr_217 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x48e758 | 109 |
| expr_219 | ExprNode | (unique, 0x10000100, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_220 | StmtNode | store | 0x48e758 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x48e758 | 111 |
| expr_223 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0xa5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x48e758 | 112 |
| expr_225 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xa5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x48e758 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8) | — | — |
| stmt_228 | StmtNode | return | 0x48e75c | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x48e75c | 115 |
| expr_231 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x48e75c | 116 |
| expr_233 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x48e75c | 117 |
| expr_235 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x48e75c | 118 |
| expr_237 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x48e75c | 119 |
| expr_239 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x48e75c | 120 |
| expr_241 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8) | — | — |
| stmt_242 | StmtNode | return | 0x48e75c | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x48e760 | 122 |
| expr_245 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (register, 0x4048, 8) | — | — |
| stmt_246 | StmtNode | store | 0x48e760 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x48e760 | 124 |
| expr_249 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0xae, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48e760 | 125 |
| expr_251 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xae, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48e760 | 126 |
| expr_253 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x48e760 | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_256 | StmtNode | return | 0x48e764 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x48e764 | 129 |
| expr_259 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x48e764 | 130 |
| expr_261 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e6a4 | (unique, 0x10000097, 8) = copy((ram, 0x9eac20, 8)) | (unique, 0x10000097, 8) | (ram, 0x9eac20, 8) | inferred |
| 1 | 0x48e6ac | (register, 0x4048, 8) = int_sext((ram, 0x95ebc8, 4)) | (register, 0x4048, 8) | (ram, 0x95ebc8, 4) | inferred |
| 2 | 0x48e6b0 | (unique, 0x100000a7, 8) = (unique, 0x1000009f, 8) + (register, 0x4048, 8) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (register, 0x4048, 8) | exact |
| 3 | 0x48e6b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x48e6b0 | (unique, 0x1000009f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x48e6b0 | (unique, 0xe300, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a7, 8) | inferred |
| 6 | 0x48e6b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48e6b4 | if ((unique, 0x31600, 1)) goto (ram, 0x48e75c, 1) |  | (ram, 0x48e75c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x48e6b8 | (unique, 0x100000b7, 8) = (unique, 0x100000af, 8) + (register, 0x4048, 8) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (register, 0x4048, 8) | exact |
| 9 | 0x48e6b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x48e6b8 | (unique, 0x100000af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x48e6b8 | (unique, 0xe300, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b7, 8) | inferred |
| 12 | 0x48e6bc | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 13 | 0x48e6bc | if ((unique, 0x31400, 1)) goto (ram, 0x48e73c, 1) |  | (ram, 0x48e73c, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x48e6c8 | (unique, 0x1000001d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001d, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x48e6d0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x48e6d0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 17 | 0x48e6d0 | (unique, 0xef00, 8) = ptrsub((ram, 0x9eac20, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0x9eac20, 8), (const, 0x10, 8) | inferred |
| 18 | 0x48e6d0 | (unique, 0x47f00, 8) = ptrsub((ram, 0x9eac20, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0x9eac20, 8), (const, 0x14, 8) | inferred |
| 19 | 0x48e6d4 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 20 | 0x48e6d4 | (register, 0x4060, 4) = phi((unique, 0x48000, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x48000, 4), (register, 0x4060, 4) | inferred |
| 21 | 0x48e6d4 | (unique, 0x1000001a, 1) = phi((unique, 0x1000001d, 1), (unique, 0x1000001b, 1)) | (unique, 0x1000001a, 1) | (unique, 0x1000001d, 1), (unique, 0x1000001b, 1) | inferred |
| 22 | 0x48e6d4 | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 23 | 0x48e6d4 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 24 | 0x48e6d8 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 25 | 0x48e6dc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 26 | 0x48e6dc | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x34, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x34, 4) | inferred |
| 27 | 0x48e6dc | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x34, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x34, 4) | inferred |
| 28 | 0x48e6dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x14, 8) | inferred |
| 29 | 0x48e6e0 | if ((register, 0x108, 1)) goto (ram, 0x48e6f4, 1) |  | (ram, 0x48e6f4, 1), (register, 0x108, 1) | inferred |
| 30 | 0x48e6e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 31 | 0x48e6e4 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x39, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x39, 4) | inferred |
| 32 | 0x48e6e4 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x39, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x39, 4) | inferred |
| 33 | 0x48e6e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x14, 8) | inferred |
| 34 | 0x48e6e8 | if ((unique, 0x1000001a, 1)) goto (ram, 0x48e760, 1) |  | (ram, 0x48e760, 1), (unique, 0x1000001a, 1) | inferred |
| 35 | 0x48e6ec | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x48e6f0 | (unique, 0x1000001c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000001c, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x48e6f4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x48e6f4 | (register, 0x4060, 4) = phi((unique, 0x22f00, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x22f00, 4), (register, 0x4060, 4) | inferred |
| 39 | 0x48e6f4 | (unique, 0x1000001b, 1) = phi((unique, 0x1000001a, 1), (unique, 0x1000001c, 1)) | (unique, 0x1000001b, 1) | (unique, 0x1000001a, 1), (unique, 0x1000001c, 1) | inferred |
| 40 | 0x48e6f4 | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 41 | 0x48e6f4 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 42 | 0x48e6f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 43 | 0x48e6f8 | (register, 0x4078, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4078, 8) | (register, 0x4060, 4) | inferred |
| 44 | 0x48e6f8 | (register, 0x4078, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4078, 8) | (register, 0x4060, 4) | inferred |
| 45 | 0x48e6fc | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 46 | 0x48e6fc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x48e700 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000cf, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000cf, 1) | inferred |
| 48 | 0x48e700 | if ((unique, 0x30c00, 1)) goto (ram, 0x48e6d4, 1) |  | (ram, 0x48e6d4, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x48e700 | (unique, 0x100000cf, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000cf, 1) | (unique, 0x4b700, 1) | inferred |
| 50 | 0x48e704 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 51 | 0x48e708 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 52 | 0x48e708 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 53 | 0x48e708 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x57, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x57, 4) | inferred |
| 54 | 0x48e708 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x57, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x57, 4) | inferred |
| 55 | 0x48e70c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x48e70c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 57 | 0x48e710 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x48e710 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x14, 8) | inferred |
| 59 | 0x48e710 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 60 | 0x48e710 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 61 | 0x48e714 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 62 | 0x48e714 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x48e718 | (unique, 0x10000010, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000010, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 64 | 0x48e720 | (unique, 0x1000000d, 1) = int_and((unique, 0x10000010, 1), (const, 0x7f, 1)) | (unique, 0x1000000d, 1) | (unique, 0x10000010, 1), (const, 0x7f, 1) | inferred |
| 65 | 0x48e720 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 66 | 0x48e720 | (unique, 0x74900, 1) = int_or((unique, 0x1000000c, 1), (unique, 0x1000000d, 1)) | (unique, 0x74900, 1) | (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | inferred |
| 67 | 0x48e724 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 68 | 0x48e724 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 69 | 0x48e724 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x79, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x79, 4) | inferred |
| 70 | 0x48e724 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x79, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x79, 4) | inferred |
| 71 | 0x48e728 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 72 | 0x48e728 | (unique, 0x10000057, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 73 | 0x48e72c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x48e72c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 75 | 0x48e72c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x14, 8) | inferred |
| 76 | 0x48e730 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 77 | 0x48e734 | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (register, 0x4048, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (register, 0x4048, 8) | exact |
| 78 | 0x48e734 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 79 | 0x48e734 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x8c, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x8c, 4) | inferred |
| 80 | 0x48e734 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x8c, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x8c, 4) | inferred |
| 81 | 0x48e734 | (unique, 0x100000d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x48e734 | (unique, 0xe300, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d8, 8) | inferred |
| 83 | 0x48e738 | (unique, 0x31600, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 84 | 0x48e738 | if ((unique, 0x31600, 1)) goto (ram, 0x48e75c, 1) |  | (ram, 0x48e75c, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x48e73c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 86 | 0x48e73c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 87 | 0x48e73c | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 88 | 0x48e73c | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 89 | 0x48e740 | *((unique, 0x100000e0, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x48f00, 4) | exact |
| 90 | 0x48e740 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x93, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x93, 4) | inferred |
| 91 | 0x48e740 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x93, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x93, 4) | inferred |
| 92 | 0x48e740 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 93 | 0x48e740 | (unique, 0x100000e0, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0x100000e0, 8) | (unique, 0x1000007f, 8) | inferred |
| 94 | 0x48e744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 95 | 0x48e744 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 96 | 0x48e744 | (unique, 0x100000e8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000e8, 8) | (unique, 0xc200, 8) | inferred |
| 97 | 0x48e748 | *((unique, 0x100000f0, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x4040, 8) | exact |
| 98 | 0x48e748 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x97, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x97, 4) | inferred |
| 99 | 0x48e748 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x97, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x97, 4) | inferred |
| 100 | 0x48e748 | (unique, 0x10000087, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 101 | 0x48e748 | (unique, 0xc200, 8) = ptradd((unique, 0x10000087, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 102 | 0x48e748 | (unique, 0x100000f0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000f0, 8) | (unique, 0xc200, 8) | inferred |
| 103 | 0x48e74c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x48e74c | if ((unique, 0x31600, 1)) goto (ram, 0x48e75c, 1) |  | (ram, 0x48e75c, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x48e750 | (unique, 0x100000f8, 8) = (register, 0x4040, 8) + (const, 0x64, 8) | (unique, 0x100000f8, 8) | (register, 0x4040, 8), (const, 0x64, 8) | exact |
| 106 | 0x48e750 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x48e750 | (unique, 0xc000, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8) | inferred |
| 108 | 0x48e754 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 109 | 0x48e758 | (unique, 0x10000100, 8) = (register, 0x4040, 8) + (const, 0x64, 8) | (unique, 0x10000100, 8) | (register, 0x4040, 8), (const, 0x64, 8) | exact |
| 110 | 0x48e758 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 111 | 0x48e758 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0xa5, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0xa5, 4) | inferred |
| 112 | 0x48e758 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xa5, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xa5, 4) | inferred |
| 113 | 0x48e758 | (unique, 0xc000, 8) = cast((unique, 0x10000100, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8) | inferred |
| 114 | 0x48e75c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x48e75c | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |
| 116 | 0x48e75c | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 117 | 0x48e75c | (ram, 0x9eac20, 8) = copy((ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8) | inferred |
| 118 | 0x48e75c | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 119 | 0x48e75c | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |
| 120 | 0x48e75c | (ram, 0x9eac20, 8) = copy((ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8) | inferred |
| 121 | 0x48e75c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x48e760 | (unique, 0x100000c7, 8) = (unique, 0x100000bf, 8) + (register, 0x4048, 8) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (register, 0x4048, 8) | exact |
| 123 | 0x48e760 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 124 | 0x48e760 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0xae, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0xae, 4) | inferred |
| 125 | 0x48e760 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xae, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xae, 4) | inferred |
| 126 | 0x48e760 | (unique, 0x100000bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8) | inferred |
| 127 | 0x48e760 | (unique, 0xe300, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c7, 8) | inferred |
| 128 | 0x48e764 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x48e764 | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |
| 130 | 0x48e764 | (ram, 0x9eac20, 8) = copy((ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x48e6a4\n0x48e6b4"]
    BB1["Block 1\n0x48e6b8\n0x48e6bc"]
    BB2["Block 2\n0x48e6c0\n0x48e6d0"]
    BB3["Block 3\n0x48e6d4\n0x48e6e0"]
    BB4["Block 4\n0x48e6e4\n0x48e6e8"]
    BB5["Block 5\n0x48e760\n0x48e764"]
    BB6["Block 6\n0x48e6ec\n0x48e6f0"]
    BB7["Block 7\n0x48e6f4\n0x48e700"]
    BB8["Block 8\n0x48e704\n0x48e738"]
    BB9["Block 9\n0x48e75c\n0x48e75c"]
    BB10["Block 10\n0x48e73c\n0x48e74c"]
    BB11["Block 11\n0x48e750\n0x48e758"]
    BB12["Block 12\n0x48e75c\n0x48e75c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e6a4 | 0x48e6b4 | 0 | 2 |
| 1 | 0x48e6b8 | 0x48e6bc | 1 | 2 |
| 2 | 0x48e6c0 | 0x48e6d0 | 1 | 1 |
| 3 | 0x48e6d4 | 0x48e6e0 | 2 | 2 |
| 4 | 0x48e6e4 | 0x48e6e8 | 1 | 2 |
| 5 | 0x48e760 | 0x48e764 | 1 | 0 |
| 6 | 0x48e6ec | 0x48e6f0 | 1 | 1 |
| 7 | 0x48e6f4 | 0x48e700 | 2 | 2 |
| 8 | 0x48e704 | 0x48e738 | 1 | 2 |
| 9 | 0x48e75c | 0x48e75c | 1 | 0 |
| 10 | 0x48e73c | 0x48e74c | 2 | 2 |
| 11 | 0x48e750 | 0x48e758 | 1 | 1 |
| 12 | 0x48e75c | 0x48e75c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x48e6a4\n0x48e6b7"]
    BB1["Block 1\n0x48e6b8\n0x48e6bf"]
    BB2["Block 2\n0x48e6c0\n0x48e6d3"]
    BB3["Block 3\n0x48e6d4\n0x48e6e3"]
    BB4["Block 4\n0x48e6e4\n0x48e6eb"]
    BB5["Block 5\n0x48e6ec\n0x48e6f3"]
    BB6["Block 6\n0x48e6f4\n0x48e703"]
    BB7["Block 7\n0x48e704\n0x48e73b"]
    BB8["Block 8\n0x48e73c\n0x48e74f"]
    BB9["Block 9\n0x48e750\n0x48e75b"]
    BB10["Block 10\n0x48e75c\n0x48e75f"]
    BB11["Block 11\n0x48e760\n0x48e767"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e6a4 | 0x48e6b7 | 5 |
| 1 | 0x48e6b8 | 0x48e6bf | 2 |
| 2 | 0x48e6c0 | 0x48e6d3 | 5 |
| 3 | 0x48e6d4 | 0x48e6e3 | 4 |
| 4 | 0x48e6e4 | 0x48e6eb | 2 |
| 5 | 0x48e6ec | 0x48e6f3 | 2 |
| 6 | 0x48e6f4 | 0x48e703 | 4 |
| 7 | 0x48e704 | 0x48e73b | 14 |
| 8 | 0x48e73c | 0x48e74f | 5 |
| 9 | 0x48e750 | 0x48e75b | 3 |
| 10 | 0x48e75c | 0x48e75f | 1 |
| 11 | 0x48e760 | 0x48e767 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 1 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | srcObject | void * |
| parameter | dstObject | void * |
| parameter | sizeInObject | int |
| parameter | offsetInObject | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d7b8` | — | — | DATA | No | Yes |
| `0x8706e0` | — | — | INDIRECTION | No | Yes |
| `0x8af1f8` | — | — | DATA | No | Yes |
| `0x48e0f8` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCustomCarEnvMapPipeline::pluginSpecMatCopyConstructorCB | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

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

