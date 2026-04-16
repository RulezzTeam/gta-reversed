# Function: `pluginEnvMatCopyConstructorCB`

> **Qualified Name:** `CCustomCarEnvMapPipeline::pluginEnvMatCopyConstructorCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e1ec` |
| **Signature** | `void * pluginEnvMatCopyConstructorCB(void * dstObject, void * srcObject, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x48e1ec` .. `0x48e2b7` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1105
DWARF DIE: 45c5a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e1ec
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void * pluginEnvMatCopyConstructorCB(void * dstObject, void * srcObject, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: CustomEnvMapPipeMaterialDataPool * | CustomEnvMapPipeMaterialDataPool
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: StorageType * | StorageType
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

/* CustomCarEnvMapPipeline.cpp:1105
   DWARF DIE: 45c5a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * CCustomCarEnvMapPipeline::pluginEnvMatCopyConstructorCB
                 (void *dstObject,void *srcObject,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CustomEnvMapPipeMaterialDataPool *pCVar4;
  StorageType *__dest;
  void *__src;
  long lVar5;
  int iVar6;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pSrcData@[???]
                       Unresolved local var: CustomEnvMapPipeMaterialData * pDstData@[???]
                       Unresolved local var: CustomEnvMapPipeMaterialData * * ppSrcData@[???]
                       Unresolved local var: CustomEnvMapPipeMaterialData * * ppDstData@[???] */
  pCVar4 = m_gEnvMapPipeMatDataPool;
  lVar5 = (long)offsetInObject;
  __src = *(void **)((long)srcObject + lVar5);
  if (__src != (void *)0x0) {
    __dest = *(StorageType **)((long)dstObject + lVar5);
    if (__dest == (StorageType *)0x0) {
      bVar3 = false;
      iVar1 = m_gEnvMapPipeMatDataPool->m_nSize;
      iVar6 = m_gEnvMapPipeMatDataPool->m_nFreeIndex;
      do {
                    /* Begin: inline CustomEnvMapPipeMaterialData *
                       New(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> * this)
                       Unresolved local var: bool wrap@[???] */
        iVar6 = iVar6 + 1;
        pCVar4->m_nFreeIndex = iVar6;
        if (iVar6 == iVar1) {
          pCVar4->m_nFreeIndex = 0;
          if (bVar3) {
            *(undefined8 *)((long)dstObject + lVar5) = 0;
            goto LAB_0048e29c;
          }
          iVar6 = 0;
          bVar3 = true;
        }
                    /* Begin: inline bool
                       GetIsFree(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 index) */
        bVar2 = pCVar4->m_aFlags[iVar6];
      } while (-1 < (char)bVar2);
                    /* Begin: inline void
                       SetIsFree(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 index, bool bIsFree) */
      pCVar4->m_aFlags[iVar6] = bVar2 & 0x7f;
                    /* Begin: inline int32
                       GetReference(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData>
                       * this, int32 index) */
      bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void
                       SetReference(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData>
                       * this, int32 index, int32 nReference) */
      pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
      __dest = pCVar4->m_aStorage + pCVar4->m_nFreeIndex;
      *(StorageType **)((long)dstObject + lVar5) = __dest;
      if (__dest == (StorageType *)0x0) {
LAB_0048e29c:
        *(CustomEnvMapPipeMaterialData **)((long)dstObject + lVar5) = &fakeEnvMapPipeMatData;
        return dstObject;
      }
    }
    memcpy(__dest,__src,(long)sizeInObject);
  }
  return dstObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e1ec` | **COPY** | `(unique, 0x1000007f, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 1 | `0x48e1f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x48e1fc` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (register, 0x4040, 8)` | Integer addition |
| 3 | `0x48e1fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x48e1fc` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x48e1fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 6 | `0x48e204` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x48e204` | **CBRANCH** | `` | `(ram, 0x48e2a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48e208` | **INT_ADD** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (register, 0x4040, 8)` | Integer addition |
| 9 | `0x48e208` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x48e208` | **CAST** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x48e208` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 12 | `0x48e20c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x48e20c` | **CBRANCH** | `` | `(ram, 0x48e28c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x48e218` | **COPY** | `(unique, 0x10000026, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x48e220` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x48e220` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 17 | `0x48e220` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9eac10, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48e220` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0x9eac10, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x48e224` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x48e224` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x48e224` | **MULTIEQUAL** | `(unique, 0x10000023, 1)` | `(unique, 0x10000026, 1), (unique, 0x10000024, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x48e224` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x48e228` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 24 | `0x48e22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 25 | `0x48e22c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x48e22c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48e230` | **CBRANCH** | `` | `(ram, 0x48e244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x48e234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x48e234` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48e234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x48e238` | **CBRANCH** | `` | `(ram, 0x48e298, 1), (unique, 0x10000023, 1)` | Conditional branch based on boolean condition |
| 32 | `0x48e23c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x48e240` | **COPY** | `(unique, 0x10000025, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x48e244` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x48e244` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x48e244` | **MULTIEQUAL** | `(unique, 0x10000024, 1)` | `(unique, 0x10000023, 1), (unique, 0x10000025, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x48e244` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x48e244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x48e248` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x48e248` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x48e24c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x48e24c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x48e250` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000b7, 1)` | Signed integer less-than (<) |
| 44 | `0x48e250` | **CBRANCH** | `` | `(ram, 0x48e224, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x48e250` | **CAST** | `(unique, 0x100000b7, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 46 | `0x48e254` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x48e258` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x48e258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 49 | `0x48e258` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48e25c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x48e25c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x48e260` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x48e260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x48e260` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x48e260` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x48e264` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x48e264` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x48e268` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 59 | `0x48e270` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 60 | `0x48e270` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 61 | `0x48e270` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 62 | `0x48e274` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x48e274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 64 | `0x48e274` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x48e278` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 66 | `0x48e278` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x48e27c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x48e27c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x48e27c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x48e280` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x48e284` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (register, 0x4040, 8)` | Integer addition |
| 72 | `0x48e284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 73 | `0x48e284` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x48e284` | **CAST** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 75 | `0x48e284` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 76 | `0x48e288` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x48e288` | **CBRANCH** | `` | `(ram, 0x48e29c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x48e28c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x48e28c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x48e28c` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x48e290` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 82 | `0x48e290` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x48e294` | **BRANCH** | `` | `(ram, 0x48e2a8, 1)` | Unconditional jump to target address |
| 84 | `0x48e298` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (register, 0x4040, 8)` | Integer addition |
| 85 | `0x48e298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x48e298` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x48e298` | **CAST** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 88 | `0x48e298` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 89 | `0x48e29c` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x48e2a4` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (register, 0x4040, 8)` | Integer addition |
| 91 | `0x48e2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000027, 8)` | Store value to memory address |
| 92 | `0x48e2a4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x48e2a4` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x9eac28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x48e2a4` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x48e2a4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 96 | `0x48e2a8` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x48e2ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x48e2ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 99 | `0x48e2b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 100 | `0x48e2b4` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 101 | `0x48e2b4` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 102 | `0x48e2b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 50 | 450 | 400 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 43 | 449 | 406 |
| iVar6 | (register, 0x4058, 4) | ? | — | 50 | 449 | 399 |
| iVar6 | (register, 0x4058, 4) | ? | — | 449 | 518 | 69 |
| iVar6 | (register, 0x4058, 4) | ? | — | 450 | 451 | 1 |
| __src | (register, 0x4008, 8) | ? | — | 21 | 157 | 136 |
| srcObject | (register, 0x4008, 8) | ? | — | 522 | 522 | 0 |
| dstObject | (register, 0x4000, 8) | ? | — | 165 | 531 | 366 |
| lVar5 | (register, 0x4040, 8) | ? | — | 16 | 185 | 169 |
| pCVar4 | (unique, 0x1000007f, 8) | ? | — | 509 | 521 | 12 |
| sizeInObject | (register, 0x4018, 4) | ? | — | 155 | 155 | 0 |
| __dest | (unique, 0x24100, 8) | ? | — | 152 | 516 | 364 |
| __dest | (register, 0x4000, 8) | ? | — | 157 | 366 | 209 |
| __dest | (register, 0x4000, 8) | ? | — | 29 | 366 | 337 |
| offsetInObject | (register, 0x4010, 4) | ? | — | 16 | 16 | 0 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 109 | 125 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 85 | 528 | 443 |
| bVar3 | (unique, 0x10000023, 1) | ? | — | 74 | 485 | 411 |
| bVar3 | (unique, 0x10000024, 1) | ? | — | 484 | 485 | 1 |
| bVar3 | (unique, 0x10000025, 1) | ? | — | 485 | 486 | 1 |
| bVar3 | (unique, 0x10000026, 1) | ? | — | 484 | 487 | 3 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 40 | 58 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| srcObject | void * | 1 |
| dstObject | void * | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dstObject | void * | (register, 0x4000, 8) |
| __dest | StorageType * | (register, 0x4000, 8) |
| __dest | StorageType * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x4058, 4) | 0x48e224 | INT_ADD@0x48e224 |
| iVar6 | (register, 0x4058, 4) | 0x48e244 | MULTIEQUAL@0x48e224, INT_SEXT@0x48e248, INT_SEXT@0x48e248 |
| __dest | (register, 0x4000, 8) | 0x48e28c | CALL@0x48e290 |
| bVar3 | (unique, 0x10000023, 1) | 0x48e224 | CBRANCH@0x48e238, MULTIEQUAL@0x48e244 |
| bVar3 | (unique, 0x10000024, 1) | 0x48e244 | MULTIEQUAL@0x48e224 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 66

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e1ec | — |
| block_1 | BlockNode | B1 | 0x48e208 | — |
| block_2 | BlockNode | B2 | 0x48e210 | — |
| block_3 | BlockNode | B3 | 0x48e224 | — |
| block_4 | BlockNode | B4 | 0x48e234 | — |
| block_5 | BlockNode | B5 | 0x48e298 | — |
| block_6 | BlockNode | B6 | 0x48e23c | — |
| block_7 | BlockNode | B7 | 0x48e244 | — |
| block_8 | BlockNode | B8 | 0x48e254 | — |
| block_9 | BlockNode | B9 | 0x48e29c | — |
| block_10 | BlockNode | B10 | 0x48e28c | — |
| block_11 | BlockNode | B11 | 0x48e2a8 | — |
| stmt_0 | StmtNode | assignment | 0x48e1ec | 0 |
| expr_1 | ExprNode | (unique, 0x1000007f, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48e1f8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48e1fc | 2 |
| expr_5 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | load | 0x48e1fc | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e1fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e1fc | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48e204 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x48e204 | 7 |
| expr_15 | ExprNode | None (ram, 0x48e2a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x48e208 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | load | 0x48e208 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48e208 | 10 |
| expr_21 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48e208 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48e20c | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x48e20c | 13 |
| expr_27 | ExprNode | None (ram, 0x48e28c, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x48e218 | 14 |
| expr_29 | ExprNode | (unique, 0x10000026, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | load | 0x48e220 | 15 |
| expr_31 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x48e220 | 16 |
| expr_33 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48e220 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (ram, 0x9eac10, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48e220 | 18 |
| expr_37 | ExprNode | (unique, 0x47f00, 8) (ram, 0x9eac10, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48e224 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48e224 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 4) (unique, 0x48000, 4), (register, 0x4058, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48e224 | 21 |
| expr_43 | ExprNode | (unique, 0x10000023, 1) (unique, 0x10000026, 1), (unique, 0x10000024, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x48e224 | 22 |
| expr_45 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48e228 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_48 | StmtNode | store | 0x48e22c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48e22c | 25 |
| expr_51 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48e22c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007f, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x48e230 | 27 |
| expr_55 | ExprNode | None (ram, 0x48e244, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | store | 0x48e234 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48e234 | 29 |
| expr_59 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48e234 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007f, 8), (const, 0x14, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x48e238 | 31 |
| expr_63 | ExprNode | None (ram, 0x48e298, 1), (unique, 0x10000023, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x48e23c | 32 |
| expr_65 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48e240 | 33 |
| expr_67 | ExprNode | (unique, 0x10000025, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | load | 0x48e244 | 34 |
| expr_69 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48e244 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48e244 | 36 |
| expr_73 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000023, 1), (unique, 0x10000025, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x48e244 | 37 |
| expr_75 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48e244 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48e248 | 39 |
| expr_79 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48e248 | 40 |
| expr_81 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48e24c | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | load | 0x48e24c | 42 |
| expr_85 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48e250 | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000b7, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x48e250 | 44 |
| expr_89 | ExprNode | None (ram, 0x48e224, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x48e250 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x4b700, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x48e254 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x48e258 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | store | 0x48e258 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x48e258 | 49 |
| expr_99 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x63, 4) | — | — |
| stmt_100 | StmtNode | load | 0x48e25c | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x48e25c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x48e260 | 52 |
| expr_105 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x48e260 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007f, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x48e260 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48e260 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48e264 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | load | 0x48e264 | 57 |
| expr_115 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48e268 | 58 |
| expr_117 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x48e270 | 59 |
| expr_119 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x48e270 | 60 |
| expr_121 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x48e270 | 61 |
| expr_123 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x48e274 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | store | 0x48e274 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x48e274 | 64 |
| expr_129 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x85, 4) | — | — |
| stmt_130 | StmtNode | load | 0x48e278 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x48e278 | 66 |
| expr_133 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x48e27c | 67 |
| expr_135 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x48e27c | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48e27c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007f, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x48e280 | 70 |
| expr_141 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_142 | StmtNode | assignment | 0x48e284 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | store | 0x48e284 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48e284 | 73 |
| expr_147 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x98, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48e284 | 74 |
| expr_149 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x48e284 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x48e288 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x48e288 | 77 |
| expr_155 | ExprNode | None (ram, 0x48e29c, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x48e28c | 78 |
| expr_157 | ExprNode | (register, 0x4010, 8) (register, 0x4018, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48e28c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x48e28c | 80 |
| expr_161 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_162 | StmtNode | call | 0x48e290 | 81 |
| expr_163 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_164 | StmtNode | assignment | 0x48e290 | 82 |
| expr_165 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x9d, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x48e294 | 83 |
| expr_167 | ExprNode | None (ram, 0x48e2a8, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x48e298 | 84 |
| expr_169 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | store | 0x48e298 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x48e298 | 86 |
| expr_173 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xba, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48e298 | 87 |
| expr_175 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x48e298 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000af, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x48e29c | 89 |
| expr_179 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x48e2a4 | 90 |
| expr_181 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | store | 0x48e2a4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000027, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x48e2a4 | 92 |
| expr_185 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xb3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48e2a4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x9eac28, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x48e2a4 | 94 |
| expr_189 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x48e2a4 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x48e2a8 | 96 |
| expr_193 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x48e2ac | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x48e2ac | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | return | 0x48e2b4 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x48e2b4 | 100 |
| expr_201 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x48e2b4 | 101 |
| expr_203 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_204 | StmtNode | return | 0x48e2b4 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e1ec | (unique, 0x1000007f, 8) = copy((ram, 0x9eac10, 8)) | (unique, 0x1000007f, 8) | (ram, 0x9eac10, 8) | inferred |
| 1 | 0x48e1f8 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x48e1fc | (unique, 0x1000008f, 8) = (unique, 0x10000087, 8) + (register, 0x4040, 8) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (register, 0x4040, 8) | exact |
| 3 | 0x48e1fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x48e1fc | (unique, 0x10000087, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x48e1fc | (unique, 0xe300, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008f, 8) | inferred |
| 6 | 0x48e204 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48e204 | if ((unique, 0x31600, 1)) goto (ram, 0x48e2a8, 1) |  | (ram, 0x48e2a8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x48e208 | (unique, 0x1000009f, 8) = (unique, 0x10000097, 8) + (register, 0x4040, 8) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (register, 0x4040, 8) | exact |
| 9 | 0x48e208 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x48e208 | (unique, 0x10000097, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x48e208 | (unique, 0xe300, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009f, 8) | inferred |
| 12 | 0x48e20c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x48e20c | if ((unique, 0x31400, 1)) goto (ram, 0x48e28c, 1) |  | (ram, 0x48e28c, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x48e218 | (unique, 0x10000026, 1) = copy((const, 0x0, 1)) | (unique, 0x10000026, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x48e220 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x48e220 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 17 | 0x48e220 | (unique, 0xef00, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0x9eac10, 8), (const, 0x10, 8) | inferred |
| 18 | 0x48e220 | (unique, 0x47f00, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0x9eac10, 8), (const, 0x14, 8) | inferred |
| 19 | 0x48e224 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 20 | 0x48e224 | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 21 | 0x48e224 | (unique, 0x10000023, 1) = phi((unique, 0x10000026, 1), (unique, 0x10000024, 1)) | (unique, 0x10000023, 1) | (unique, 0x10000026, 1), (unique, 0x10000024, 1) | inferred |
| 22 | 0x48e224 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 23 | 0x48e228 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 24 | 0x48e22c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 25 | 0x48e22c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x40, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x40, 4) | inferred |
| 26 | 0x48e22c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007f, 8), (const, 0x14, 8) | inferred |
| 27 | 0x48e230 | if ((register, 0x108, 1)) goto (ram, 0x48e244, 1) |  | (ram, 0x48e244, 1), (register, 0x108, 1) | inferred |
| 28 | 0x48e234 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 29 | 0x48e234 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x45, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x45, 4) | inferred |
| 30 | 0x48e234 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007f, 8), (const, 0x14, 8) | inferred |
| 31 | 0x48e238 | if ((unique, 0x10000023, 1)) goto (ram, 0x48e298, 1) |  | (ram, 0x48e298, 1), (unique, 0x10000023, 1) | inferred |
| 32 | 0x48e23c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x48e240 | (unique, 0x10000025, 1) = copy((const, 0x1, 1)) | (unique, 0x10000025, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x48e244 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x48e244 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 36 | 0x48e244 | (unique, 0x10000024, 1) = phi((unique, 0x10000023, 1), (unique, 0x10000025, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000023, 1), (unique, 0x10000025, 1) | inferred |
| 37 | 0x48e244 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 38 | 0x48e244 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8), (const, 0x8, 8) | inferred |
| 39 | 0x48e248 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 40 | 0x48e248 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 41 | 0x48e24c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 42 | 0x48e24c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x48e250 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000b7, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000b7, 1) | inferred |
| 44 | 0x48e250 | if ((unique, 0x30c00, 1)) goto (ram, 0x48e224, 1) |  | (ram, 0x48e224, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x48e250 | (unique, 0x100000b7, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000b7, 1) | (unique, 0x4b700, 1) | inferred |
| 46 | 0x48e254 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x48e258 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 48 | 0x48e258 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 49 | 0x48e258 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x63, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x63, 4) | inferred |
| 50 | 0x48e25c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x48e25c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8), (const, 0x8, 8) | inferred |
| 52 | 0x48e260 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x48e260 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007f, 8), (const, 0x14, 8) | inferred |
| 54 | 0x48e260 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 55 | 0x48e260 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x48e264 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 57 | 0x48e264 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x48e268 | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 59 | 0x48e270 | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 60 | 0x48e270 | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 61 | 0x48e270 | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 62 | 0x48e274 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 63 | 0x48e274 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 64 | 0x48e274 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x85, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x85, 4) | inferred |
| 65 | 0x48e278 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 66 | 0x48e278 | (unique, 0x10000067, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 67 | 0x48e27c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x48e27c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 69 | 0x48e27c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007f, 8), (const, 0x14, 8) | inferred |
| 70 | 0x48e280 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 71 | 0x48e284 | (unique, 0x100000c0, 8) = (unique, 0x100000b8, 8) + (register, 0x4040, 8) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (register, 0x4040, 8) | exact |
| 72 | 0x48e284 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 73 | 0x48e284 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x98, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x98, 4) | inferred |
| 74 | 0x48e284 | (unique, 0x100000b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x48e284 | (unique, 0xe300, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c0, 8) | inferred |
| 76 | 0x48e288 | (unique, 0x31600, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 77 | 0x48e288 | if ((unique, 0x31600, 1)) goto (ram, 0x48e29c, 1) |  | (ram, 0x48e29c, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x48e28c | (register, 0x4010, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4010, 8) | (register, 0x4018, 4) | inferred |
| 79 | 0x48e28c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 80 | 0x48e28c | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 81 | 0x48e290 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 82 | 0x48e290 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x9d, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x9d, 4) | inferred |
| 83 | 0x48e294 | branch((ram, 0x48e2a8, 1)) |  | (ram, 0x48e2a8, 1) | inferred |
| 84 | 0x48e298 | (unique, 0x100000af, 8) = (unique, 0x100000a7, 8) + (register, 0x4040, 8) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (register, 0x4040, 8) | exact |
| 85 | 0x48e298 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 86 | 0x48e298 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xba, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xba, 4) | inferred |
| 87 | 0x48e298 | (unique, 0x100000a7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x48e298 | (unique, 0xe300, 8) = cast((unique, 0x100000af, 8)) | (unique, 0xe300, 8) | (unique, 0x100000af, 8) | inferred |
| 89 | 0x48e29c | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 90 | 0x48e2a4 | (unique, 0x100000d0, 8) = (unique, 0x100000c8, 8) + (register, 0x4040, 8) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (register, 0x4040, 8) | exact |
| 91 | 0x48e2a4 | *((unique, 0xe300, 8)) = (unique, 0x10000027, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000027, 8) | exact |
| 92 | 0x48e2a4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xb3, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xb3, 4) | inferred |
| 93 | 0x48e2a4 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac28, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x9eac28, 8) | inferred |
| 94 | 0x48e2a4 | (unique, 0x100000c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x48e2a4 | (unique, 0xe300, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d0, 8) | inferred |
| 96 | 0x48e2a8 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 97 | 0x48e2ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x48e2ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x48e2b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x48e2b4 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 101 | 0x48e2b4 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 102 | 0x48e2b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x48e1ec\n0x48e204"]
    BB1["Block 1\n0x48e208\n0x48e20c"]
    BB2["Block 2\n0x48e210\n0x48e220"]
    BB3["Block 3\n0x48e224\n0x48e230"]
    BB4["Block 4\n0x48e234\n0x48e238"]
    BB5["Block 5\n0x48e298\n0x48e298"]
    BB6["Block 6\n0x48e23c\n0x48e240"]
    BB7["Block 7\n0x48e244\n0x48e250"]
    BB8["Block 8\n0x48e254\n0x48e288"]
    BB9["Block 9\n0x48e29c\n0x48e2b4"]
    BB10["Block 10\n0x48e28c\n0x48e294"]
    BB11["Block 11\n0x48e2a8\n0x48e2b4"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e1ec | 0x48e204 | 0 | 2 |
| 1 | 0x48e208 | 0x48e20c | 1 | 2 |
| 2 | 0x48e210 | 0x48e220 | 1 | 1 |
| 3 | 0x48e224 | 0x48e230 | 2 | 2 |
| 4 | 0x48e234 | 0x48e238 | 1 | 2 |
| 5 | 0x48e298 | 0x48e298 | 1 | 1 |
| 6 | 0x48e23c | 0x48e240 | 1 | 1 |
| 7 | 0x48e244 | 0x48e250 | 2 | 2 |
| 8 | 0x48e254 | 0x48e288 | 1 | 2 |
| 9 | 0x48e29c | 0x48e2b4 | 2 | 0 |
| 10 | 0x48e28c | 0x48e294 | 2 | 1 |
| 11 | 0x48e2a8 | 0x48e2b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x48e1ec\n0x48e207"]
    BB1["Block 1\n0x48e208\n0x48e20f"]
    BB2["Block 2\n0x48e210\n0x48e223"]
    BB3["Block 3\n0x48e224\n0x48e233"]
    BB4["Block 4\n0x48e234\n0x48e23b"]
    BB5["Block 5\n0x48e23c\n0x48e243"]
    BB6["Block 6\n0x48e244\n0x48e253"]
    BB7["Block 7\n0x48e254\n0x48e28b"]
    BB8["Block 8\n0x48e28c\n0x48e297"]
    BB9["Block 9\n0x48e298\n0x48e29b"]
    BB10["Block 10\n0x48e29c\n0x48e2a7"]
    BB11["Block 11\n0x48e2a8\n0x48e2b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e1ec | 0x48e207 | 7 |
| 1 | 0x48e208 | 0x48e20f | 2 |
| 2 | 0x48e210 | 0x48e223 | 5 |
| 3 | 0x48e224 | 0x48e233 | 4 |
| 4 | 0x48e234 | 0x48e23b | 2 |
| 5 | 0x48e23c | 0x48e243 | 2 |
| 6 | 0x48e244 | 0x48e253 | 4 |
| 7 | 0x48e254 | 0x48e28b | 14 |
| 8 | 0x48e28c | 0x48e297 | 3 |
| 9 | 0x48e298 | 0x48e29b | 1 |
| 10 | 0x48e29c | 0x48e2a7 | 3 |
| 11 | 0x48e2a8 | 0x48e2b7 | 4 |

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
| 3 | 9 |
| 1 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | srcObject | void * |
| parameter | dstObject | void * |
| parameter | sizeInObject | typedef RwInt32 sdword |
| parameter | offsetInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pluginEnvMatCopyConstructorCB["pluginEnvMatCopyConstructorCB"]
    memcpy_callee["memcpy"]
    pluginEnvMatCopyConstructorCB -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x48e290` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950748` | — | — | DATA | No | Yes |
| `0x870690` | — | — | INDIRECTION | No | Yes |
| `0x8af0d8` | — | — | DATA | No | Yes |
| `0x48e044` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomCarEnvMapPipeline::pluginEnvMatCopyConstructorCB | CCustomCarEnvMapPipeline | WRITE | Yes | Yes |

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

