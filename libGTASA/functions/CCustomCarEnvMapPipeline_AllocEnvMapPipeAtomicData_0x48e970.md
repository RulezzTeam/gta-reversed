# Function: `AllocEnvMapPipeAtomicData`

> **Qualified Name:** `CCustomCarEnvMapPipeline::AllocEnvMapPipeAtomicData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e970` |
| **Signature** | `CustomEnvMapPipeAtomicData * AllocEnvMapPipeAtomicData(RpAtomic * pAtomic)` |
| **Return Type** | `CustomEnvMapPipeAtomicData *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x48e970` .. `0x48ea2b` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1255
DWARF DIE: 45d45f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e970
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: CustomEnvMapPipeAtomicData * AllocEnvMapPipeAtomicData(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CustomEnvMapPipeAtomicData * | CustomEnvMapPipeAtomicData
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CustomEnvMapPipeAtomicDataPool * | CustomEnvMapPipeAtomicDataPool
 * TYPE: RpAtomic * | RpAtomic
 */

/* CustomCarEnvMapPipeline.cpp:1255
   DWARF DIE: 45d45f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CustomEnvMapPipeAtomicData * CCustomCarEnvMapPipeline::AllocEnvMapPipeAtomicData(RpAtomic *pAtomic)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CustomEnvMapPipeAtomicDataPool *pCVar4;
  CustomEnvMapPipeAtomicData *pCVar5;
  long lVar6;
  StorageType *pauVar7;
  int iVar8;
  
                    /* Unresolved local var: CustomEnvMapPipeAtomicData * pData@[???]
                       Unresolved local var: CustomEnvMapPipeAtomicData * * ppData@[???] */
  pCVar4 = m_gEnvMapPipeAtmDataPool;
  lVar6 = (long)ms_envMapAtmPluginOffset;
  pCVar5 = *(CustomEnvMapPipeAtomicData **)(&(pAtomic->object).object.type + lVar6);
  if (pCVar5 == (CustomEnvMapPipeAtomicData *)0x0) {
    bVar3 = false;
    iVar1 = m_gEnvMapPipeAtmDataPool->m_nSize;
    iVar8 = m_gEnvMapPipeAtmDataPool->m_nFreeIndex;
    do {
                    /* Begin: inline CustomEnvMapPipeAtomicData *
                       New(CPool<CustomEnvMapPipeAtomicData,_CustomEnvMapPipeAtomicData> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar8 = iVar8 + 1;
      pCVar4->m_nFreeIndex = iVar8;
      if (iVar8 == iVar1) {
        pCVar4->m_nFreeIndex = 0;
        if (bVar3) {
          *(undefined8 *)(&(pAtomic->object).object.type + lVar6) = 0;
          return (CustomEnvMapPipeAtomicData *)0x0;
        }
        iVar8 = 0;
        bVar3 = true;
      }
                    /* Begin: inline bool
                       GetIsFree(CPool<CustomEnvMapPipeAtomicData,_CustomEnvMapPipeAtomicData> *
                       this, int32 index) */
      bVar2 = pCVar4->m_aFlags[iVar8];
    } while (-1 < (char)bVar2);
                    /* Begin: inline void
                       SetIsFree(CPool<CustomEnvMapPipeAtomicData,_CustomEnvMapPipeAtomicData> *
                       this, int32 index, bool bIsFree) */
    pCVar4->m_aFlags[iVar8] = bVar2 & 0x7f;
                    /* Begin: inline int32
                       GetReference(CPool<CustomEnvMapPipeAtomicData,_CustomEnvMapPipeAtomicData> *
                       this, int32 index) */
    bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void
                       SetReference(CPool<CustomEnvMapPipeAtomicData,_CustomEnvMapPipeAtomicData> *
                       this, int32 index, int32 nReference) */
    pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
    pauVar7 = pCVar4->m_aStorage;
    iVar8 = pCVar4->m_nFreeIndex;
    pCVar5 = (CustomEnvMapPipeAtomicData *)(pauVar7 + iVar8);
    *(CustomEnvMapPipeAtomicData **)(&(pAtomic->object).object.type + lVar6) = pCVar5;
    if (pCVar5 != (CustomEnvMapPipeAtomicData *)0x0) {
                    /* Begin: inline void
                       SetCustomEnvMapPipeAtomicDataDefaults(CustomEnvMapPipeAtomicData * pData) */
      pCVar5->fOffsetU = 0.0;
      pauVar7 = pauVar7 + iVar8;
      *(uint8 *)((long)pauVar7 + 4) = '\0';
      *(uint8 *)((long)pauVar7 + 5) = '\0';
      *(uint8 *)((long)pauVar7 + 6) = '\0';
      *(uint8 *)((long)pauVar7 + 7) = '\0';
      *(uint8 *)((long)pauVar7 + 8) = '\0';
      *(uint8 *)((long)pauVar7 + 9) = '\0';
      *(uint8 *)((long)pauVar7 + 10) = '\0';
      *(uint8 *)((long)pauVar7 + 0xb) = '\0';
    }
  }
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e970` | **COPY** | `(unique, 0x10000166, 8)` | `(ram, 0x9eac18, 8)` | Direct copy/assignment of a value |
| 1 | `0x48e978` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x95ebc4, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x48e97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 3 | `0x48e97c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48e97c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48e97c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48e97c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f6, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x48e97c` | **CAST** | `(unique, 0x1000016e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 8 | `0x48e980` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x48e980` | **CBRANCH** | `` | `(ram, 0x48ea14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48e98c` | **COPY** | `(unique, 0x1000001c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x48e994` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x48e994` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 13 | `0x48e994` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9eac18, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48e994` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0x9eac18, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x48e998` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x48e998` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x48e998` | **MULTIEQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x1000001c, 1), (unique, 0x1000001a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x48e998` | **MULTIEQUAL** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x48e998` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x48e99c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 21 | `0x48e9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 22 | `0x48e9a0` | **INDIRECT** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x48e9a0` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48e9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x48e9a4` | **CBRANCH** | `` | `(ram, 0x48e9b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x48e9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x48e9a8` | **INDIRECT** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48e9a8` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x48e9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x48e9ac` | **CBRANCH** | `` | `(ram, 0x48ea1c, 1), (unique, 0x10000019, 1)` | Conditional branch based on boolean condition |
| 31 | `0x48e9b0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x48e9b4` | **COPY** | `(unique, 0x1000001b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x48e9b8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x48e9b8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x48e9b8` | **MULTIEQUAL** | `(unique, 0x1000001a, 1)` | `(unique, 0x10000019, 1), (unique, 0x1000001b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x48e9b8` | **MULTIEQUAL** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x48e9b8` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x48e9b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x48e9bc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x48e9bc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x48e9c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x48e9c0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x48e9c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000017e, 1)` | Signed integer less-than (<) |
| 44 | `0x48e9c4` | **CBRANCH** | `` | `(ram, 0x48e998, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x48e9c4` | **CAST** | `(unique, 0x1000017e, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 46 | `0x48e9c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x48e9cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x48e9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 49 | `0x48e9cc` | **INDIRECT** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48e9cc` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x48e9d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x48e9d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x48e9d4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x48e9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x48e9d4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x48e9d4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x48e9d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x48e9d8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x48e9dc` | **INT_ADD** | `(unique, 0x10000010, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 60 | `0x48e9e4` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x10000010, 1), (const, 0x7f, 1)` | Bitwise AND |
| 61 | `0x48e9e4` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 62 | `0x48e9e4` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000000c, 1), (unique, 0x1000000d, 1)` | Bitwise OR |
| 63 | `0x48e9e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x48e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 65 | `0x48e9e8` | **INDIRECT** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x48e9e8` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x48e9ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 68 | `0x48e9ec` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x48e9f0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x48e9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x48e9f0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x48e9f0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x48e9f8` | **PTRADD** | `(unique, 0x1000017f, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x48e9f8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 75 | `0x48e9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (register, 0x4040, 8)` | Store value to memory address |
| 76 | `0x48e9fc` | **INDIRECT** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48e9fc` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48e9fc` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x48e9fc` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x48e9fc` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x48e9fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000106, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x48e9fc` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 83 | `0x48ea00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x48ea00` | **CBRANCH** | `` | `(ram, 0x48ea14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x48ea0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x48ea0c` | **INDIRECT** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x48ea0c` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x48ea0c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x48ea10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x48ea10` | **INDIRECT** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x48ea10` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x48ea10` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x48ea10` | **INT_ADD** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x4, 8)` | Integer addition |
| 94 | `0x48ea10` | **INT_ADD** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x5, 8)` | Integer addition |
| 95 | `0x48ea10` | **INT_ADD** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x6, 8)` | Integer addition |
| 96 | `0x48ea10` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x7, 8)` | Integer addition |
| 97 | `0x48ea10` | **INT_ADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x8, 8)` | Integer addition |
| 98 | `0x48ea10` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x9, 8)` | Integer addition |
| 99 | `0x48ea10` | **INT_ADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0xa, 8)` | Integer addition |
| 100 | `0x48ea10` | **INT_ADD** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (const, 0xb, 8)` | Integer addition |
| 101 | `0x48ea10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x48ea10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x48ea10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x48ea10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x48ea10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x48ea10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x48ea10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x48ea10` | **CAST** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 109 | `0x48ea10` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 110 | `0x48ea10` | **CAST** | `(unique, 0x1000019f, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 111 | `0x48ea10` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 112 | `0x48ea10` | **CAST** | `(unique, 0x100001af, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 113 | `0x48ea10` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 114 | `0x48ea10` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 115 | `0x48ea10` | **CAST** | `(unique, 0x1000013e, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 116 | `0x48ea10` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 117 | `0x48ea10` | **CAST** | `(unique, 0x10000146, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 118 | `0x48ea10` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 119 | `0x48ea10` | **CAST** | `(unique, 0x1000014e, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 120 | `0x48ea10` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 121 | `0x48ea10` | **CAST** | `(unique, 0x10000156, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 122 | `0x48ea10` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 123 | `0x48ea10` | **CAST** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 124 | `0x48ea14` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 125 | `0x48ea14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x48ea14` | **MULTIEQUAL** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x48ea14` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x48ea18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 129 | `0x48ea18` | **COPY** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4)` | Direct copy/assignment of a value |
| 130 | `0x48ea18` | **COPY** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8)` | Direct copy/assignment of a value |
| 131 | `0x48ea20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 8)` | Store value to memory address |
| 132 | `0x48ea20` | **INDIRECT** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x48ea20` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x48ea20` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x48ea20` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x48ea20` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x48ea20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000116, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x48ea20` | **CAST** | `(unique, 0x10000176, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 139 | `0x48ea24` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x48ea28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 141 | `0x48ea28` | **COPY** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4)` | Direct copy/assignment of a value |
| 142 | `0x48ea28` | **COPY** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | ? | — | 145 | 243 | 98 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 10 | 243 | 233 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 130 | 405 | 275 |
| lVar6 | (register, 0x4048, 8) | ? | — | 5 | 379 | 374 |
| pauVar7 | (unique, 0x100000ce, 8) | ? | — | 369 | 421 | 52 |
| pauVar7 | (register, 0x4050, 8) | ? | — | 116 | 369 | 253 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 31 | 289 | 258 |
| iVar8 | (unique, 0x48000, 4) | ? | — | 24 | 288 | 264 |
| iVar8 | (unique, 0x4cd00, 4) | ? | — | 118 | 385 | 267 |
| iVar8 | (register, 0x4058, 4) | ? | — | 31 | 288 | 257 |
| iVar8 | (register, 0x4058, 4) | ? | — | 288 | 381 | 93 |
| iVar8 | (register, 0x4058, 4) | ? | — | 289 | 290 | 1 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 21 | 39 | 18 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 90 | 106 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 66 | 404 | 338 |
| bVar3 | (unique, 0x10000019, 1) | ? | — | 55 | 317 | 262 |
| bVar3 | (unique, 0x1000001a, 1) | ? | — | 316 | 317 | 1 |
| bVar3 | (unique, 0x1000001b, 1) | ? | — | 317 | 318 | 1 |
| bVar3 | (unique, 0x1000001c, 1) | ? | — | 316 | 319 | 3 |
| pCVar4 | (unique, 0x10000166, 8) | ? | — | 351 | 401 | 50 |
| pAtomic | (register, 0x4000, 8) | ? | — | 347 | 361 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | 0x48ea14 | COPY@0x48ea14 |
| iVar8 | (register, 0x4058, 4) | 0x48e998 | INT_ADD@0x48e998 |
| iVar8 | (register, 0x4058, 4) | 0x48e9b8 | MULTIEQUAL@0x48e998, INT_SEXT@0x48e9bc, INT_SEXT@0x48e9bc |
| bVar3 | (unique, 0x10000019, 1) | 0x48e998 | CBRANCH@0x48e9ac, MULTIEQUAL@0x48e9b8 |
| bVar3 | (unique, 0x1000001a, 1) | 0x48e9b8 | MULTIEQUAL@0x48e998 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 72

## Decompiler AST

Nodes: 297 | Edges: 296

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e970 | — |
| block_1 | BlockNode | B1 | 0x48e984 | — |
| block_2 | BlockNode | B2 | 0x48e998 | — |
| block_3 | BlockNode | B3 | 0x48e9a8 | — |
| block_4 | BlockNode | B4 | 0x48ea1c | — |
| block_5 | BlockNode | B5 | 0x48e9b0 | — |
| block_6 | BlockNode | B6 | 0x48e9b8 | — |
| block_7 | BlockNode | B7 | 0x48e9c8 | — |
| block_8 | BlockNode | B8 | 0x48ea04 | — |
| block_9 | BlockNode | B9 | 0x48ea14 | — |
| stmt_0 | StmtNode | assignment | 0x48e970 | 0 |
| expr_1 | ExprNode | (unique, 0x10000166, 8) (ram, 0x9eac18, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48e978 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0x95ebc4, 4) | — | — |
| stmt_4 | StmtNode | load | 0x48e97c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48e97c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e97c | 4 |
| expr_9 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e97c | 5 |
| expr_11 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48e97c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f6, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x48e97c | 7 |
| expr_15 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48e980 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x48e980 | 9 |
| expr_19 | ExprNode | None (ram, 0x48ea14, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x48e98c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001c, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | load | 0x48e994 | 11 |
| expr_23 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x48e994 | 12 |
| expr_25 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48e994 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (ram, 0x9eac18, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48e994 | 14 |
| expr_29 | ExprNode | (unique, 0x47f00, 8) (ram, 0x9eac18, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48e998 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48e998 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 4) (unique, 0x48000, 4), (register, 0x4058, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48e998 | 17 |
| expr_35 | ExprNode | (unique, 0x10000019, 1) (unique, 0x1000001c, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x48e998 | 18 |
| expr_37 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48e998 | 19 |
| expr_39 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48e99c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_42 | StmtNode | store | 0x48e9a0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48e9a0 | 22 |
| expr_45 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (const, 0x2d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48e9a0 | 23 |
| expr_47 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x2d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48e9a0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x48e9a4 | 25 |
| expr_51 | ExprNode | None (ram, 0x48e9b8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | store | 0x48e9a8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48e9a8 | 27 |
| expr_55 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48e9a8 | 28 |
| expr_57 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48e9a8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x48e9ac | 30 |
| expr_61 | ExprNode | None (ram, 0x48ea1c, 1), (unique, 0x10000019, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x48e9b0 | 31 |
| expr_63 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48e9b4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000001b, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x48e9b8 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48e9b8 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48e9b8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x10000019, 1), (unique, 0x1000001b, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x48e9b8 | 36 |
| expr_73 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48e9b8 | 37 |
| expr_75 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48e9b8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48e9bc | 39 |
| expr_79 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48e9bc | 40 |
| expr_81 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48e9c0 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | load | 0x48e9c0 | 42 |
| expr_85 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48e9c4 | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000017e, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x48e9c4 | 44 |
| expr_89 | ExprNode | None (ram, 0x48e998, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x48e9c4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000017e, 1) (unique, 0x4b700, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x48e9c8 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x48e9cc | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | store | 0x48e9cc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x48e9cc | 49 |
| expr_99 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (const, 0x50, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48e9cc | 50 |
| expr_101 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x50, 4) | — | — |
| stmt_102 | StmtNode | load | 0x48e9d0 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x48e9d0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x48e9d4 | 53 |
| expr_107 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x48e9d4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x48e9d4 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48e9d4 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48e9d8 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | load | 0x48e9d8 | 58 |
| expr_117 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x48e9dc | 59 |
| expr_119 | ExprNode | (unique, 0x10000010, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x48e9e4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x10000010, 1), (const, 0x7f, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x48e9e4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x48e9e4 | 62 |
| expr_125 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x48e9e8 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_128 | StmtNode | store | 0x48e9e8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x48e9e8 | 65 |
| expr_131 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (const, 0x72, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48e9e8 | 66 |
| expr_133 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x72, 4) | — | — |
| stmt_134 | StmtNode | load | 0x48e9ec | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x48e9ec | 68 |
| expr_137 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x48e9f0 | 69 |
| expr_139 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x48e9f0 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x14, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48e9f0 | 71 |
| expr_143 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48e9f0 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48e9f8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x48e9f8 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_150 | StmtNode | store | 0x48e9fc | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x48e9fc | 76 |
| expr_153 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (const, 0x82, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48e9fc | 77 |
| expr_155 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x82, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48e9fc | 78 |
| expr_157 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x48e9fc | 79 |
| expr_159 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x48e9fc | 80 |
| expr_161 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x48e9fc | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000106, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x48e9fc | 82 |
| expr_165 | ExprNode | (unique, 0x10000187, 8) (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x48ea00 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x48ea00 | 84 |
| expr_169 | ExprNode | None (ram, 0x48ea14, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | store | 0x48ea0c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48ea0c | 86 |
| expr_173 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (const, 0x8c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48ea0c | 87 |
| expr_175 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x8c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48ea0c | 88 |
| expr_177 | ExprNode | (unique, 0x10000086, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x48ea10 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x48ea10 | 90 |
| expr_181 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (const, 0x90, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48ea10 | 91 |
| expr_183 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x90, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48ea10 | 92 |
| expr_185 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_186 | StmtNode | assignment | 0x48ea10 | 93 |
| expr_187 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x48ea10 | 94 |
| expr_189 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x5, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x48ea10 | 95 |
| expr_191 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x6, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x48ea10 | 96 |
| expr_193 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x7, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x48ea10 | 97 |
| expr_195 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x48ea10 | 98 |
| expr_197 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x9, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x48ea10 | 99 |
| expr_199 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0xa, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x48ea10 | 100 |
| expr_201 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (const, 0xb, 8) | — | — |
| stmt_202 | StmtNode | store | 0x48ea10 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x48ea10 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | store | 0x48ea10 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x48ea10 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x48ea10 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | store | 0x48ea10 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | store | 0x48ea10 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x48ea10 | 108 |
| expr_217 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x48ea10 | 109 |
| expr_219 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000197, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x48ea10 | 110 |
| expr_221 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x48ea10 | 111 |
| expr_223 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x48ea10 | 112 |
| expr_225 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x48ea10 | 113 |
| expr_227 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x48ea10 | 114 |
| expr_229 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x48ea10 | 115 |
| expr_231 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x48ea10 | 116 |
| expr_233 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x48ea10 | 117 |
| expr_235 | ExprNode | (unique, 0x10000146, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x48ea10 | 118 |
| expr_237 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x48ea10 | 119 |
| expr_239 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x48ea10 | 120 |
| expr_241 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x48ea10 | 121 |
| expr_243 | ExprNode | (unique, 0x10000156, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x48ea10 | 122 |
| expr_245 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x48ea10 | 123 |
| expr_247 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000207, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x48ea14 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x48ea14 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_252 | StmtNode | assignment | 0x48ea14 | 126 |
| expr_253 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x48ea14 | 127 |
| expr_255 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_256 | StmtNode | return | 0x48ea18 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x48ea18 | 129 |
| expr_259 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x48ea18 | 130 |
| expr_261 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8) | — | — |
| stmt_262 | StmtNode | store | 0x48ea20 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x48ea20 | 132 |
| expr_265 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (const, 0x9b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x48ea20 | 133 |
| expr_267 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x9b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48ea20 | 134 |
| expr_269 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x48ea20 | 135 |
| expr_271 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x48ea20 | 136 |
| expr_273 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x48ea20 | 137 |
| expr_275 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000116, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x48ea20 | 138 |
| expr_277 | ExprNode | (unique, 0x10000176, 8) (unique, 0xe300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x48ea24 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | return | 0x48ea28 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x48ea28 | 141 |
| expr_283 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x48ea28 | 142 |
| expr_285 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e970 | (unique, 0x10000166, 8) = copy((ram, 0x9eac18, 8)) | (unique, 0x10000166, 8) | (ram, 0x9eac18, 8) | inferred |
| 1 | 0x48e978 | (register, 0x4048, 8) = int_sext((ram, 0x95ebc4, 4)) | (register, 0x4048, 8) | (ram, 0x95ebc4, 4) | inferred |
| 2 | 0x48e97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 3 | 0x48e97c | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x48e97c | (unique, 0x1000009e, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x48e97c | (unique, 0x100000f6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48e97c | (unique, 0xe300, 8) = ptradd((unique, 0x100000f6, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f6, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 7 | 0x48e97c | (unique, 0x1000016e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000016e, 8) | (unique, 0xe300, 8) | inferred |
| 8 | 0x48e980 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48e980 | if ((unique, 0x31400, 1)) goto (ram, 0x48ea14, 1) |  | (ram, 0x48ea14, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x48e98c | (unique, 0x1000001c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001c, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x48e994 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x48e994 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 13 | 0x48e994 | (unique, 0xef00, 8) = ptrsub((ram, 0x9eac18, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0x9eac18, 8), (const, 0x10, 8) | inferred |
| 14 | 0x48e994 | (unique, 0x47f00, 8) = ptrsub((ram, 0x9eac18, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0x9eac18, 8), (const, 0x14, 8) | inferred |
| 15 | 0x48e998 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 16 | 0x48e998 | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 17 | 0x48e998 | (unique, 0x10000019, 1) = phi((unique, 0x1000001c, 1), (unique, 0x1000001a, 1)) | (unique, 0x10000019, 1) | (unique, 0x1000001c, 1), (unique, 0x1000001a, 1) | inferred |
| 18 | 0x48e998 | (ram, 0x95ebc4, 4) = phi((ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4) | inferred |
| 19 | 0x48e998 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 20 | 0x48e99c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 21 | 0x48e9a0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 22 | 0x48e9a0 | (ram, 0x95ebc4, 4) = indirect((ram, 0x95ebc4, 4), (const, 0x2d, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (const, 0x2d, 4) | inferred |
| 23 | 0x48e9a0 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x2d, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x2d, 4) | inferred |
| 24 | 0x48e9a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x14, 8) | inferred |
| 25 | 0x48e9a4 | if ((register, 0x108, 1)) goto (ram, 0x48e9b8, 1) |  | (ram, 0x48e9b8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x48e9a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 27 | 0x48e9a8 | (ram, 0x95ebc4, 4) = indirect((ram, 0x95ebc4, 4), (const, 0x32, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (const, 0x32, 4) | inferred |
| 28 | 0x48e9a8 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x32, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x32, 4) | inferred |
| 29 | 0x48e9a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x14, 8) | inferred |
| 30 | 0x48e9ac | if ((unique, 0x10000019, 1)) goto (ram, 0x48ea1c, 1) |  | (ram, 0x48ea1c, 1), (unique, 0x10000019, 1) | inferred |
| 31 | 0x48e9b0 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x48e9b4 | (unique, 0x1000001b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000001b, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x48e9b8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x48e9b8 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 35 | 0x48e9b8 | (unique, 0x1000001a, 1) = phi((unique, 0x10000019, 1), (unique, 0x1000001b, 1)) | (unique, 0x1000001a, 1) | (unique, 0x10000019, 1), (unique, 0x1000001b, 1) | inferred |
| 36 | 0x48e9b8 | (ram, 0x95ebc4, 4) = phi((ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4) | inferred |
| 37 | 0x48e9b8 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 38 | 0x48e9b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8), (const, 0x8, 8) | inferred |
| 39 | 0x48e9bc | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 40 | 0x48e9bc | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 41 | 0x48e9c0 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 42 | 0x48e9c0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x48e9c4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000017e, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000017e, 1) | inferred |
| 44 | 0x48e9c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x48e998, 1) |  | (ram, 0x48e998, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x48e9c4 | (unique, 0x1000017e, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000017e, 1) | (unique, 0x4b700, 1) | inferred |
| 46 | 0x48e9c8 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x48e9cc | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 48 | 0x48e9cc | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 49 | 0x48e9cc | (ram, 0x95ebc4, 4) = indirect((ram, 0x95ebc4, 4), (const, 0x50, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (const, 0x50, 4) | inferred |
| 50 | 0x48e9cc | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x50, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x50, 4) | inferred |
| 51 | 0x48e9d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x48e9d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8), (const, 0x8, 8) | inferred |
| 53 | 0x48e9d4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x48e9d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x14, 8) | inferred |
| 55 | 0x48e9d4 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x48e9d4 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 57 | 0x48e9d8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 58 | 0x48e9d8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x48e9dc | (unique, 0x10000010, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000010, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 60 | 0x48e9e4 | (unique, 0x1000000d, 1) = int_and((unique, 0x10000010, 1), (const, 0x7f, 1)) | (unique, 0x1000000d, 1) | (unique, 0x10000010, 1), (const, 0x7f, 1) | inferred |
| 61 | 0x48e9e4 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 62 | 0x48e9e4 | (unique, 0x74900, 1) = int_or((unique, 0x1000000c, 1), (unique, 0x1000000d, 1)) | (unique, 0x74900, 1) | (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | inferred |
| 63 | 0x48e9e8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 64 | 0x48e9e8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 65 | 0x48e9e8 | (ram, 0x95ebc4, 4) = indirect((ram, 0x95ebc4, 4), (const, 0x72, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (const, 0x72, 4) | inferred |
| 66 | 0x48e9e8 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x72, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x72, 4) | inferred |
| 67 | 0x48e9ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 68 | 0x48e9ec | (unique, 0x10000066, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 69 | 0x48e9f0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x48e9f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x14, 8) | inferred |
| 71 | 0x48e9f0 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 72 | 0x48e9f0 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 73 | 0x48e9f8 | (unique, 0x1000017f, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x1000017f, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 74 | 0x48e9f8 | (register, 0x4040, 8) = cast((unique, 0x1000017f, 8)) | (register, 0x4040, 8) | (unique, 0x1000017f, 8) | inferred |
| 75 | 0x48e9fc | *((unique, 0x10000187, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (register, 0x4040, 8) | exact |
| 76 | 0x48e9fc | (ram, 0x95ebc4, 4) = indirect((ram, 0x95ebc4, 4), (const, 0x82, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (const, 0x82, 4) | inferred |
| 77 | 0x48e9fc | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x82, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x82, 4) | inferred |
| 78 | 0x48e9fc | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x48e9fc | (unique, 0x100000b6, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 80 | 0x48e9fc | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 81 | 0x48e9fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000106, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000106, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 82 | 0x48e9fc | (unique, 0x10000187, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000187, 8) | (unique, 0xe300, 8) | inferred |
| 83 | 0x48ea00 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x48ea00 | if ((unique, 0x31600, 1)) goto (ram, 0x48ea14, 1) |  | (ram, 0x48ea14, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x48ea0c | *((unique, 0x10000086, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 4) | exact |
| 86 | 0x48ea0c | (ram, 0x95ebc4, 4) = indirect((ram, 0x95ebc4, 4), (const, 0x8c, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (const, 0x8c, 4) | inferred |
| 87 | 0x48ea0c | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x8c, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x8c, 4) | inferred |
| 88 | 0x48ea0c | (unique, 0x10000086, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x48ea10 | *((unique, 0x10000126, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x0, 1) | exact |
| 90 | 0x48ea10 | (ram, 0x95ebc4, 4) = indirect((ram, 0x95ebc4, 4), (const, 0x90, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (const, 0x90, 4) | inferred |
| 91 | 0x48ea10 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x90, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x90, 4) | inferred |
| 92 | 0x48ea10 | (unique, 0x100000ce, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x100000ce, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 93 | 0x48ea10 | (unique, 0x10000197, 8) = (unique, 0x1000018f, 8) + (const, 0x4, 8) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x4, 8) | exact |
| 94 | 0x48ea10 | (unique, 0x100001a7, 8) = (unique, 0x1000019f, 8) + (const, 0x5, 8) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x5, 8) | exact |
| 95 | 0x48ea10 | (unique, 0x100001b7, 8) = (unique, 0x100001af, 8) + (const, 0x6, 8) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x6, 8) | exact |
| 96 | 0x48ea10 | (unique, 0x100001c7, 8) = (unique, 0x100001bf, 8) + (const, 0x7, 8) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x7, 8) | exact |
| 97 | 0x48ea10 | (unique, 0x100001d7, 8) = (unique, 0x100001cf, 8) + (const, 0x8, 8) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x8, 8) | exact |
| 98 | 0x48ea10 | (unique, 0x100001e7, 8) = (unique, 0x100001df, 8) + (const, 0x9, 8) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x9, 8) | exact |
| 99 | 0x48ea10 | (unique, 0x100001f7, 8) = (unique, 0x100001ef, 8) + (const, 0xa, 8) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0xa, 8) | exact |
| 100 | 0x48ea10 | (unique, 0x10000207, 8) = (unique, 0x100001ff, 8) + (const, 0xb, 8) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (const, 0xb, 8) | exact |
| 101 | 0x48ea10 | *((unique, 0x1000012e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1) | exact |
| 102 | 0x48ea10 | *((unique, 0x10000136, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 1) | exact |
| 103 | 0x48ea10 | *((unique, 0x1000013e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x0, 1) | exact |
| 104 | 0x48ea10 | *((unique, 0x10000146, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 1) | exact |
| 105 | 0x48ea10 | *((unique, 0x1000014e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1) | exact |
| 106 | 0x48ea10 | *((unique, 0x10000156, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0x0, 1) | exact |
| 107 | 0x48ea10 | *((unique, 0x1000015e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1) | exact |
| 108 | 0x48ea10 | (unique, 0x1000018f, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000ce, 8) | inferred |
| 109 | 0x48ea10 | (unique, 0x10000126, 8) = cast((unique, 0x10000197, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000197, 8) | inferred |
| 110 | 0x48ea10 | (unique, 0x1000019f, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x1000019f, 8) | (unique, 0x100000ce, 8) | inferred |
| 111 | 0x48ea10 | (unique, 0x1000012e, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100001a7, 8) | inferred |
| 112 | 0x48ea10 | (unique, 0x100001af, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x100001af, 8) | (unique, 0x100000ce, 8) | inferred |
| 113 | 0x48ea10 | (unique, 0x10000136, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0x10000136, 8) | (unique, 0x100001b7, 8) | inferred |
| 114 | 0x48ea10 | (unique, 0x100001bf, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100000ce, 8) | inferred |
| 115 | 0x48ea10 | (unique, 0x1000013e, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100001c7, 8) | inferred |
| 116 | 0x48ea10 | (unique, 0x100001cf, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000ce, 8) | inferred |
| 117 | 0x48ea10 | (unique, 0x10000146, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0x10000146, 8) | (unique, 0x100001d7, 8) | inferred |
| 118 | 0x48ea10 | (unique, 0x100001df, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x100001df, 8) | (unique, 0x100000ce, 8) | inferred |
| 119 | 0x48ea10 | (unique, 0x1000014e, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100001e7, 8) | inferred |
| 120 | 0x48ea10 | (unique, 0x100001ef, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100000ce, 8) | inferred |
| 121 | 0x48ea10 | (unique, 0x10000156, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0x10000156, 8) | (unique, 0x100001f7, 8) | inferred |
| 122 | 0x48ea10 | (unique, 0x100001ff, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100000ce, 8) | inferred |
| 123 | 0x48ea10 | (unique, 0x1000015e, 8) = cast((unique, 0x10000207, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000207, 8) | inferred |
| 124 | 0x48ea14 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 125 | 0x48ea14 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 126 | 0x48ea14 | (ram, 0x95ebc4, 4) = phi((ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4), (ram, 0x95ebc4, 4) | inferred |
| 127 | 0x48ea14 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 128 | 0x48ea18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x48ea18 | (ram, 0x95ebc4, 4) = copy((ram, 0x95ebc4, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4) | inferred |
| 130 | 0x48ea18 | (ram, 0x9eac18, 8) = copy((ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8) | inferred |
| 131 | 0x48ea20 | *((unique, 0x10000176, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 8) | exact |
| 132 | 0x48ea20 | (ram, 0x95ebc4, 4) = indirect((ram, 0x95ebc4, 4), (const, 0x9b, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (const, 0x9b, 4) | inferred |
| 133 | 0x48ea20 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x9b, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x9b, 4) | inferred |
| 134 | 0x48ea20 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x48ea20 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 136 | 0x48ea20 | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 137 | 0x48ea20 | (unique, 0xe300, 8) = ptradd((unique, 0x10000116, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000116, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 138 | 0x48ea20 | (unique, 0x10000176, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000176, 8) | (unique, 0xe300, 8) | inferred |
| 139 | 0x48ea24 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x48ea28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x48ea28 | (ram, 0x95ebc4, 4) = copy((ram, 0x95ebc4, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4) | inferred |
| 142 | 0x48ea28 | (ram, 0x9eac18, 8) = copy((ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x48e970\n0x48e980"]
    BB1["Block 1\n0x48e984\n0x48e994"]
    BB2["Block 2\n0x48e998\n0x48e9a4"]
    BB3["Block 3\n0x48e9a8\n0x48e9ac"]
    BB4["Block 4\n0x48ea1c\n0x48ea28"]
    BB5["Block 5\n0x48e9b0\n0x48e9b4"]
    BB6["Block 6\n0x48e9b8\n0x48e9c4"]
    BB7["Block 7\n0x48e9c8\n0x48ea00"]
    BB8["Block 8\n0x48ea04\n0x48ea10"]
    BB9["Block 9\n0x48ea14\n0x48ea18"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e970 | 0x48e980 | 0 | 2 |
| 1 | 0x48e984 | 0x48e994 | 1 | 1 |
| 2 | 0x48e998 | 0x48e9a4 | 2 | 2 |
| 3 | 0x48e9a8 | 0x48e9ac | 1 | 2 |
| 4 | 0x48ea1c | 0x48ea28 | 1 | 0 |
| 5 | 0x48e9b0 | 0x48e9b4 | 1 | 1 |
| 6 | 0x48e9b8 | 0x48e9c4 | 2 | 2 |
| 7 | 0x48e9c8 | 0x48ea00 | 1 | 2 |
| 8 | 0x48ea04 | 0x48ea10 | 1 | 1 |
| 9 | 0x48ea14 | 0x48ea18 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x48e970\n0x48e983"]
    BB1["Block 1\n0x48e984\n0x48e997"]
    BB2["Block 2\n0x48e998\n0x48e9a7"]
    BB3["Block 3\n0x48e9a8\n0x48e9af"]
    BB4["Block 4\n0x48e9b0\n0x48e9b7"]
    BB5["Block 5\n0x48e9b8\n0x48e9c7"]
    BB6["Block 6\n0x48e9c8\n0x48ea03"]
    BB7["Block 7\n0x48ea04\n0x48ea13"]
    BB8["Block 8\n0x48ea14\n0x48ea1b"]
    BB9["Block 9\n0x48ea1c\n0x48ea2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e970 | 0x48e983 | 5 |
| 1 | 0x48e984 | 0x48e997 | 5 |
| 2 | 0x48e998 | 0x48e9a7 | 4 |
| 3 | 0x48e9a8 | 0x48e9af | 2 |
| 4 | 0x48e9b0 | 0x48e9b7 | 2 |
| 5 | 0x48e9b8 | 0x48e9c7 | 4 |
| 6 | 0x48e9c8 | 0x48ea03 | 15 |
| 7 | 0x48ea04 | 0x48ea13 | 4 |
| 8 | 0x48ea14 | 0x48ea1b | 2 |
| 9 | 0x48ea1c | 0x48ea2b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
| global_write | addr: (unique, 0x10000126, 8) |
| global_write | addr: (unique, 0x1000012e, 8) |
| global_write | addr: (unique, 0x10000136, 8) |
| global_write | addr: (unique, 0x1000013e, 8) |
| global_write | addr: (unique, 0x10000146, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| global_write | addr: (unique, 0x10000156, 8) |
| global_write | addr: (unique, 0x1000015e, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000176, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870708` | — | — | INDIRECTION | No | Yes |
| `0x8af288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CCustomCarEnvMapPipeline::AllocEnvMapPipeAtomicData | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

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

