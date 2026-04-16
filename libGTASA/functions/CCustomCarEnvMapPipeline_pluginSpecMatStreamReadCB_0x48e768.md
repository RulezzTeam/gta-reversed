# Function: `pluginSpecMatStreamReadCB`

> **Qualified Name:** `CCustomCarEnvMapPipeline::pluginSpecMatStreamReadCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e768` |
| **Signature** | `RwStream * pluginSpecMatStreamReadCB(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x48e768` .. `0x48e89f` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1382
DWARF DIE: 45d1fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e768
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RwStream * pluginSpecMatStreamReadCB(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: RwTexture * | RwTexture
 * TYPE: float[8] | float[8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 * TYPE: StorageType * | StorageType
 * TYPE: bool | bool
 * TYPE: CustomSpecMapPipeMaterialDataPool * | CustomSpecMapPipeMaterialDataPool
 * TYPE: byte | byte
 */

/* CustomCarEnvMapPipeline.cpp:1382
   DWARF DIE: 45d1fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
CCustomCarEnvMapPipeline::pluginSpecMatStreamReadCB
          (RwStream *pStream,RwInt32 len,void *pData,RwInt32 offset,RwInt32 size)

{
  StorageType *pauVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  CustomSpecMapPipeMaterialDataPool *pCVar6;
  TextureDatabaseRuntime *toRegister;
  RwTexture *pRVar7;
  int iVar8;
  long lVar9;
  float local_68 [8];
  long local_48;
  
                    /* Unresolved local var: CustomSpecMapPipeMaterialData * pExtData@[???]
                       Unresolved local var: CustomSpecMapPipeMaterialData * * ppExtData@[???]
                       Unresolved local var: CustomSpecMapPipeMaterialDiskData diskData@[???] */
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar9 = (long)ms_specularMapPluginOffset;
  RwStreamRead(pStream,local_68,len);
  toRegister = TextureDatabaseRuntime::GetDatabase("txd");
  TextureDatabaseRuntime::Register(toRegister);
                    /* Begin: lexical_block_0
                       Unresolved local var: RwTexture * specTex@[???] */
  if ((local_68[0] != 0.0) &&
     (pRVar7 = RwTextureRead((RwChar *)((ulong)local_68 | 4),(RwChar *)0x0),
     pCVar6 = m_gSpecMapPipeMatDataPool, pRVar7 != (RwTexture *)0x0)) {
    bVar5 = false;
    iVar2 = m_gSpecMapPipeMatDataPool->m_nSize;
    iVar8 = m_gSpecMapPipeMatDataPool->m_nFreeIndex;
    do {
                    /* Begin: inline CustomSpecMapPipeMaterialData *
                       New(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData> *
                       this)
                       Unresolved local var: bool wrap@[???] */
      iVar8 = iVar8 + 1;
      pCVar6->m_nFreeIndex = iVar8;
      if (iVar8 == iVar2) {
        pCVar6->m_nFreeIndex = 0;
        if (bVar5) {
          *(undefined8 *)((long)pData + lVar9) = 0;
          goto LAB_0048e870;
        }
        iVar8 = 0;
        bVar5 = true;
      }
                    /* Begin: inline bool
                       GetIsFree(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData>
                       * this, int32 index) */
      bVar3 = pCVar6->m_aFlags[iVar8];
    } while (-1 < (char)bVar3);
                    /* Begin: inline void
                       SetIsFree(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData>
                       * this, int32 index, bool bIsFree) */
    pCVar6->m_aFlags[iVar8] = bVar3 & 0x7f;
                    /* Begin: inline int32
                       GetReference(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData>
                       * this, int32 index) */
    bVar3 = pCVar6->m_aFlags[pCVar6->m_nFreeIndex];
                    /* Begin: inline void
                       SetReference(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData>
                       * this, int32 index, int32 nReference) */
    pCVar6->m_aFlags[pCVar6->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
    pauVar1 = pCVar6->m_aStorage + pCVar6->m_nFreeIndex;
    *(StorageType **)((long)pData + lVar9) = pauVar1;
    if (pauVar1 != (StorageType *)0x0) {
      *(RwTexture **)(*pauVar1 + 8) = pRVar7;
      *(float *)*pauVar1 = local_68[0];
    }
  }
LAB_0048e870:
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return pStream;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e780` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x48e784` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x48e784` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x48e784` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 4 | `0x48e790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48e7a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48e7ac` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(ram, 0x95ebc8, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x48e7b0` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 8 | `0x48e7b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x48e7b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4048, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48e7b0` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48e7b0` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48e7bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x10000069, 8)` | Direct function call |
| 13 | `0x48e7bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48e7bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48e7bc` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48e7bc` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48e7bc` | **COPY** | `(unique, 0x10000069, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 18 | `0x48e7c0` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x48e7c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48e7c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48e7c0` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x48e7c0` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x48e7c8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 24 | `0x48e7cc` | **CBRANCH** | `` | `(ram, 0x48e870, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 25 | `0x48e7d0` | **INT_OR** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x4, 8)` | Bitwise OR |
| 26 | `0x48e7d0` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x48e7d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 28 | `0x48e7d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 29 | `0x48e7d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48e7d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48e7d8` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48e7d8` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48e7d8` | **COPY** | `(unique, 0x100000f3, 8)` | `(ram, 0x9eac20, 8)` | Direct copy/assignment of a value |
| 34 | `0x48e7dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x48e7dc` | **CBRANCH** | `` | `(ram, 0x48e870, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x48e7e8` | **COPY** | `(unique, 0x10000066, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x48e7f0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 38 | `0x48e7f0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 39 | `0x48e7f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9eac20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x48e7f0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0x9eac20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x48e7f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x48e7f4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x48e7f4` | **MULTIEQUAL** | `(unique, 0x10000063, 1)` | `(unique, 0x10000066, 1), (unique, 0x10000064, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x48e7f4` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x48e7f4` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x48e7f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 47 | `0x48e7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 48 | `0x48e7fc` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x48e7fc` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48e7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x48e800` | **CBRANCH** | `` | `(ram, 0x48e814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x48e804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x48e804` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x48e804` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x48e804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x48e808` | **CBRANCH** | `` | `(ram, 0x48e86c, 1), (unique, 0x10000063, 1)` | Conditional branch based on boolean condition |
| 57 | `0x48e80c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x48e810` | **COPY** | `(unique, 0x10000065, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x48e814` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x48e814` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x48e814` | **MULTIEQUAL** | `(unique, 0x10000064, 1)` | `(unique, 0x10000063, 1), (unique, 0x10000065, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x48e814` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x48e814` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x48e814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x48e818` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x48e818` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x48e81c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x48e81c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x48e820` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000123, 1)` | Signed integer less-than (<) |
| 70 | `0x48e820` | **CBRANCH** | `` | `(ram, 0x48e7f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x48e820` | **CAST** | `(unique, 0x10000123, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 72 | `0x48e824` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 73 | `0x48e828` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x48e828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 75 | `0x48e828` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x48e828` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48e82c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x48e82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x48e830` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x48e830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x48e830` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x48e830` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x48e834` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x48e834` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x48e838` | **INT_ADD** | `(unique, 0x10000058, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 86 | `0x48e840` | **INT_AND** | `(unique, 0x10000055, 1)` | `(unique, 0x10000058, 1), (const, 0x7f, 1)` | Bitwise AND |
| 87 | `0x48e840` | **INT_AND** | `(unique, 0x10000054, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 88 | `0x48e840` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000054, 1), (unique, 0x10000055, 1)` | Bitwise OR |
| 89 | `0x48e844` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x48e844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 91 | `0x48e844` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x48e844` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x48e848` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 94 | `0x48e848` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x48e84c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x48e84c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x48e84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x48e850` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x48e854` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (register, 0x40b0, 8)` | Integer addition |
| 100 | `0x48e854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 101 | `0x48e854` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x48e854` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x48e854` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 104 | `0x48e854` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 105 | `0x48e858` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x48e858` | **CBRANCH** | `` | `(ram, 0x48e870, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x48e85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (register, 0x4000, 8)` | Store value to memory address |
| 108 | `0x48e85c` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x48e85c` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x48e85c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x48e85c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x48e85c` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 113 | `0x48e864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 114 | `0x48e864` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x48e864` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x48e864` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x48e864` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 118 | `0x48e868` | **BRANCH** | `` | `(ram, 0x48e870, 1)` | Unconditional jump to target address |
| 119 | `0x48e86c` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (register, 0x40b0, 8)` | Integer addition |
| 120 | `0x48e86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 121 | `0x48e86c` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x48e86c` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x48e86c` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 124 | `0x48e86c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 125 | `0x48e870` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 126 | `0x48e870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x48e870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x48e870` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x48e870` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x48e870` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 131 | `0x48e878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 132 | `0x48e87c` | **CBRANCH** | `` | `(ram, 0x48e89c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x48e880` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 134 | `0x48e898` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 135 | `0x48e898` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |
| 136 | `0x48e898` | **COPY** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8)` | Direct copy/assignment of a value |
| 137 | `0x48e89c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 138 | `0x48e89c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 139 | `0x48e89c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x48e89c` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x48e89c` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |
| 142 | `0x48e89c` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x48e89c` | **COPY** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 115 | 587 | 472 |
| iVar8 | (unique, 0x48000, 4) | ? | — | 108 | 586 | 478 |
| iVar8 | (register, 0x4050, 4) | ? | — | 115 | 586 | 471 |
| iVar8 | (register, 0x4050, 4) | ? | — | 586 | 734 | 148 |
| iVar8 | (register, 0x4050, 4) | ? | — | 587 | 588 | 1 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 56 | 282 | 226 |
| toRegister | (register, 0x4000, 8) | ? | — | 68 | 70 | 2 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 94 | 221 | 127 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 614 | 614 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 614 | 615 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 615 | 616 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 575 | 617 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 226 | 617 | 391 |
| len | (register, 0x4008, 4) | ? | — | 58 | 58 | 0 |
| local_48 | (register, 0x4048, 8) | ? | — | 30 | 620 | 590 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 620 | 621 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 621 | 622 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 622 | 625 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 623 | 625 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 236 | 625 | 389 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 624 | 624 | 0 |
| pStream | (register, 0x4000, 8) | ? | — | 58 | 243 | 185 |
| offset | (register, 0x4018, 4) | ? | — | — | — | — |
| pData | (register, 0x4010, 8) | ? | — | 741 | 744 | 3 |
| size | (register, 0x4020, 4) | ? | — | — | — | — |
| pauVar1 | (unique, 0x24100, 8) | ? | — | 217 | 731 | 514 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 105 | 123 | 18 |
| bVar5 | (unique, 0x10000063, 1) | ? | — | 139 | 673 | 534 |
| bVar5 | (unique, 0x10000064, 1) | ? | — | 672 | 673 | 1 |
| bVar5 | (unique, 0x10000065, 1) | ? | — | 673 | 674 | 1 |
| bVar5 | (unique, 0x10000066, 1) | ? | — | 672 | 675 | 3 |
| pCVar6 | (unique, 0x100000f3, 8) | ? | — | 719 | 737 | 18 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 174 | 190 | 16 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 150 | 743 | 593 |
| lVar4 | (unique, 0x1000002d, 8) | ? | — | 29 | 298 | 269 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| len | typedef RwInt32 sdword | 1 |
| pStream | RwStream * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| pData | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| toRegister | TextureDatabaseRuntime * | (register, 0x4000, 8) |
| pRVar7 | RwTexture * | (register, 0x4000, 8) |
| pStream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x4050, 4) | 0x48e7f4 | INT_ADD@0x48e7f4 |
| iVar8 | (register, 0x4050, 4) | 0x48e814 | MULTIEQUAL@0x48e7f4, INT_SEXT@0x48e818, INT_SEXT@0x48e818 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x48e870 | INT_EQUAL@0x48e878, INDIRECT@0x48e89c |
| bVar5 | (unique, 0x10000063, 1) | 0x48e7f4 | CBRANCH@0x48e808, MULTIEQUAL@0x48e814 |
| bVar5 | (unique, 0x10000064, 1) | 0x48e814 | MULTIEQUAL@0x48e7f4 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 88

## Decompiler AST

Nodes: 302 | Edges: 301

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e768 | — |
| block_1 | BlockNode | B1 | 0x48e7d0 | — |
| block_2 | BlockNode | B2 | 0x48e7e0 | — |
| block_3 | BlockNode | B3 | 0x48e7f4 | — |
| block_4 | BlockNode | B4 | 0x48e804 | — |
| block_5 | BlockNode | B5 | 0x48e86c | — |
| block_6 | BlockNode | B6 | 0x48e80c | — |
| block_7 | BlockNode | B7 | 0x48e814 | — |
| block_8 | BlockNode | B8 | 0x48e824 | — |
| block_9 | BlockNode | B9 | 0x48e85c | — |
| block_10 | BlockNode | B10 | 0x48e870 | — |
| block_11 | BlockNode | B11 | 0x48e89c | — |
| block_12 | BlockNode | B12 | 0x48e880 | — |
| stmt_0 | StmtNode | call | 0x48e780 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x48e784 | 1 |
| expr_3 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x48e784 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48e784 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e790 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e7a8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48e7ac | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (ram, 0x95ebc8, 4) | — | — |
| stmt_14 | StmtNode | call | 0x48e7b0 | 7 |
| expr_15 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_16 | StmtNode | assignment | 0x48e7b0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48e7b0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4048, 8), (const, 0x3a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48e7b0 | 10 |
| expr_21 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x3a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48e7b0 | 11 |
| expr_23 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | call | 0x48e7bc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x10000069, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48e7bc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x44, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48e7bc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48e7bc | 15 |
| expr_31 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48e7bc | 16 |
| expr_33 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48e7bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000069, 8) (const, 0x85451f, 8) | — | — |
| stmt_36 | StmtNode | call | 0x48e7c0 | 18 |
| expr_37 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48e7c0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48e7c0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48e7c0 | 21 |
| expr_43 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48e7c0 | 22 |
| expr_45 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48e7c8 | 23 |
| expr_47 | ExprNode | (register, 0x101, 1) (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x48e7cc | 24 |
| expr_49 | ExprNode | None (ram, 0x48e870, 1), (register, 0x101, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x48e7d0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48e7d0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000103, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48e7d0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_56 | StmtNode | call | 0x48e7d8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48e7d8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48e7d8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48e7d8 | 31 |
| expr_63 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48e7d8 | 32 |
| expr_65 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48e7d8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f3, 8) (ram, 0x9eac20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48e7dc | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x48e7dc | 35 |
| expr_71 | ExprNode | None (ram, 0x48e870, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x48e7e8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000066, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | load | 0x48e7f0 | 37 |
| expr_75 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_76 | StmtNode | load | 0x48e7f0 | 38 |
| expr_77 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48e7f0 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (ram, 0x9eac20, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x48e7f0 | 40 |
| expr_81 | ExprNode | (unique, 0x47f00, 8) (ram, 0x9eac20, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48e7f4 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48e7f4 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48e7f4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000063, 1) (unique, 0x10000066, 1), (unique, 0x10000064, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x48e7f4 | 44 |
| expr_89 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48e7f4 | 45 |
| expr_91 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48e7f8 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_94 | StmtNode | store | 0x48e7fc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48e7fc | 48 |
| expr_97 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x81, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48e7fc | 49 |
| expr_99 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x81, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48e7fc | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x14, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x48e800 | 51 |
| expr_103 | ExprNode | None (ram, 0x48e814, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | store | 0x48e804 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48e804 | 53 |
| expr_107 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x86, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48e804 | 54 |
| expr_109 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x86, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48e804 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x48e808 | 56 |
| expr_113 | ExprNode | None (ram, 0x48e86c, 1), (unique, 0x10000063, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x48e80c | 57 |
| expr_115 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48e810 | 58 |
| expr_117 | ExprNode | (unique, 0x10000065, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | load | 0x48e814 | 59 |
| expr_119 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48e814 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x48e814 | 61 |
| expr_123 | ExprNode | (unique, 0x10000064, 1) (unique, 0x10000063, 1), (unique, 0x10000065, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x48e814 | 62 |
| expr_125 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48e814 | 63 |
| expr_127 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x48e814 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x48e818 | 65 |
| expr_131 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48e818 | 66 |
| expr_133 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48e81c | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | load | 0x48e81c | 68 |
| expr_137 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x48e820 | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000123, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x48e820 | 70 |
| expr_141 | ExprNode | None (ram, 0x48e7f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x48e820 | 71 |
| expr_143 | ExprNode | (unique, 0x10000123, 1) (unique, 0x4b700, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x48e824 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x48e828 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_148 | StmtNode | store | 0x48e828 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x48e828 | 75 |
| expr_151 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0xa4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48e828 | 76 |
| expr_153 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xa4, 4) | — | — |
| stmt_154 | StmtNode | load | 0x48e82c | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x48e82c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x48e830 | 79 |
| expr_159 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x48e830 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x14, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x48e830 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48e830 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48e834 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | load | 0x48e834 | 84 |
| expr_169 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x48e838 | 85 |
| expr_171 | ExprNode | (unique, 0x10000058, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x48e840 | 86 |
| expr_173 | ExprNode | (unique, 0x10000055, 1) (unique, 0x10000058, 1), (const, 0x7f, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x48e840 | 87 |
| expr_175 | ExprNode | (unique, 0x10000054, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x48e840 | 88 |
| expr_177 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000054, 1), (unique, 0x10000055, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x48e844 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | store | 0x48e844 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x48e844 | 91 |
| expr_183 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0xc6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48e844 | 92 |
| expr_185 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xc6, 4) | — | — |
| stmt_186 | StmtNode | load | 0x48e848 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x48e848 | 94 |
| expr_189 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x48e84c | 95 |
| expr_191 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x48e84c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48e84c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x14, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x48e850 | 98 |
| expr_197 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_198 | StmtNode | assignment | 0x48e854 | 99 |
| expr_199 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (register, 0x40b0, 8) | — | — |
| stmt_200 | StmtNode | store | 0x48e854 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x48e854 | 101 |
| expr_203 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0xd9, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x48e854 | 102 |
| expr_205 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xd9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48e854 | 103 |
| expr_207 | ExprNode | (unique, 0x10000124, 8) (register, 0x4010, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x48e854 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x48e858 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x48e858 | 106 |
| expr_213 | ExprNode | None (ram, 0x48e870, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | store | 0x48e85c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x48e85c | 108 |
| expr_217 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0xdd, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x48e85c | 109 |
| expr_219 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xdd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x48e85c | 110 |
| expr_221 | ExprNode | (unique, 0x100000da, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x48e85c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x48e85c | 112 |
| expr_225 | ExprNode | (unique, 0x10000134, 8) (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | store | 0x48e864 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x48e864 | 114 |
| expr_229 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0xe2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x48e864 | 115 |
| expr_231 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0xe2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x48e864 | 116 |
| expr_233 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x48e864 | 117 |
| expr_235 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x48e868 | 118 |
| expr_237 | ExprNode | None (ram, 0x48e870, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x48e86c | 119 |
| expr_239 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (register, 0x40b0, 8) | — | — |
| stmt_240 | StmtNode | store | 0x48e86c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x48e86c | 121 |
| expr_243 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x11b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48e86c | 122 |
| expr_245 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x11b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48e86c | 123 |
| expr_247 | ExprNode | (unique, 0x10000113, 8) (register, 0x4010, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x48e86c | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x48e870 | 125 |
| expr_251 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_252 | StmtNode | load | 0x48e870 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x48e870 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x48e870 | 128 |
| expr_257 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)... | — | — |
| stmt_258 | StmtNode | assignment | 0x48e870 | 129 |
| expr_259 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8)... | — | — |
| stmt_260 | StmtNode | assignment | 0x48e870 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x48e878 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x48e87c | 132 |
| expr_265 | ExprNode | None (ram, 0x48e89c, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x48e880 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | return | 0x48e898 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x48e898 | 135 |
| expr_271 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48e898 | 136 |
| expr_273 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8) | — | — |
| stmt_274 | StmtNode | call | 0x48e89c | 137 |
| expr_275 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_276 | StmtNode | return | 0x48e89c | 138 |
| expr_277 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x48e89c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x112, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x48e89c | 140 |
| expr_281 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x112, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x48e89c | 141 |
| expr_283 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x48e89c | 142 |
| expr_285 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x112, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x48e89c | 143 |
| expr_287 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e780 | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x48e784 | (unique, 0x100000fb, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x100000fb, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 2 | 0x48e784 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x48e784 | (unique, 0xc200, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8) | inferred |
| 4 | 0x48e790 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 5 | 0x48e7a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 6 | 0x48e7ac | (register, 0x40b0, 8) = int_sext((ram, 0x95ebc8, 4)) | (register, 0x40b0, 8) | (ram, 0x95ebc8, 4) | inferred |
| 7 | 0x48e7b0 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4008, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 8 | 0x48e7b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3a, 4) | inferred |
| 9 | 0x48e7b0 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4048, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4048, 8), (const, 0x3a, 4) | inferred |
| 10 | 0x48e7b0 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x3a, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x3a, 4) | inferred |
| 11 | 0x48e7b0 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x3a, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x3a, 4) | inferred |
| 12 | 0x48e7bc | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x10000069, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x10000069, 8) | inferred |
| 13 | 0x48e7bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x44, 4) | inferred |
| 14 | 0x48e7bc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x44, 4) | inferred |
| 15 | 0x48e7bc | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x44, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x44, 4) | inferred |
| 16 | 0x48e7bc | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x44, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x44, 4) | inferred |
| 17 | 0x48e7bc | (unique, 0x10000069, 8) = copy((const, 0x85451f, 8)) | (unique, 0x10000069, 8) | (const, 0x85451f, 8) | inferred |
| 18 | 0x48e7c0 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x48e7c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x46, 4) | inferred |
| 20 | 0x48e7c0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x46, 4) | inferred |
| 21 | 0x48e7c0 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x46, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x46, 4) | inferred |
| 22 | 0x48e7c0 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x46, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x46, 4) | inferred |
| 23 | 0x48e7c8 | (register, 0x101, 1) = float_notequal((stack, 0xffffffffffffff98, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | inferred |
| 24 | 0x48e7cc | if ((register, 0x101, 1)) goto (ram, 0x48e870, 1) |  | (ram, 0x48e870, 1), (register, 0x101, 1) | inferred |
| 25 | 0x48e7d0 | (unique, 0x1000010b, 8) = int_or((unique, 0x10000103, 8), (const, 0x4, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x4, 8) | inferred |
| 26 | 0x48e7d0 | (unique, 0x10000103, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000103, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x48e7d0 | (register, 0x4000, 8) = cast((unique, 0x1000010b, 8)) | (register, 0x4000, 8) | (unique, 0x1000010b, 8) | inferred |
| 28 | 0x48e7d8 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x48e7d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5e, 4) | inferred |
| 30 | 0x48e7d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4) | inferred |
| 31 | 0x48e7d8 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x5e, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x5e, 4) | inferred |
| 32 | 0x48e7d8 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x5e, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x5e, 4) | inferred |
| 33 | 0x48e7d8 | (unique, 0x100000f3, 8) = copy((ram, 0x9eac20, 8)) | (unique, 0x100000f3, 8) | (ram, 0x9eac20, 8) | inferred |
| 34 | 0x48e7dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x48e7dc | if ((unique, 0x31600, 1)) goto (ram, 0x48e870, 1) |  | (ram, 0x48e870, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x48e7e8 | (unique, 0x10000066, 1) = copy((const, 0x0, 1)) | (unique, 0x10000066, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x48e7f0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 38 | 0x48e7f0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 39 | 0x48e7f0 | (unique, 0xef00, 8) = ptrsub((ram, 0x9eac20, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0x9eac20, 8), (const, 0x10, 8) | inferred |
| 40 | 0x48e7f0 | (unique, 0x47f00, 8) = ptrsub((ram, 0x9eac20, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0x9eac20, 8), (const, 0x14, 8) | inferred |
| 41 | 0x48e7f4 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 42 | 0x48e7f4 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 43 | 0x48e7f4 | (unique, 0x10000063, 1) = phi((unique, 0x10000066, 1), (unique, 0x10000064, 1)) | (unique, 0x10000063, 1) | (unique, 0x10000066, 1), (unique, 0x10000064, 1) | inferred |
| 44 | 0x48e7f4 | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 45 | 0x48e7f4 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 46 | 0x48e7f8 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 47 | 0x48e7fc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 48 | 0x48e7fc | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x81, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x81, 4) | inferred |
| 49 | 0x48e7fc | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x81, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x81, 4) | inferred |
| 50 | 0x48e7fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x14, 8) | inferred |
| 51 | 0x48e800 | if ((register, 0x108, 1)) goto (ram, 0x48e814, 1) |  | (ram, 0x48e814, 1), (register, 0x108, 1) | inferred |
| 52 | 0x48e804 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 53 | 0x48e804 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x86, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x86, 4) | inferred |
| 54 | 0x48e804 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x86, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x86, 4) | inferred |
| 55 | 0x48e804 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x14, 8) | inferred |
| 56 | 0x48e808 | if ((unique, 0x10000063, 1)) goto (ram, 0x48e86c, 1) |  | (ram, 0x48e86c, 1), (unique, 0x10000063, 1) | inferred |
| 57 | 0x48e80c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x48e810 | (unique, 0x10000065, 1) = copy((const, 0x1, 1)) | (unique, 0x10000065, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x48e814 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x48e814 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 61 | 0x48e814 | (unique, 0x10000064, 1) = phi((unique, 0x10000063, 1), (unique, 0x10000065, 1)) | (unique, 0x10000064, 1) | (unique, 0x10000063, 1), (unique, 0x10000065, 1) | inferred |
| 62 | 0x48e814 | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 63 | 0x48e814 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 64 | 0x48e814 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 65 | 0x48e818 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 66 | 0x48e818 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 67 | 0x48e81c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 68 | 0x48e81c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x48e820 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000123, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000123, 1) | inferred |
| 70 | 0x48e820 | if ((unique, 0x30c00, 1)) goto (ram, 0x48e7f4, 1) |  | (ram, 0x48e7f4, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x48e820 | (unique, 0x10000123, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000123, 1) | (unique, 0x4b700, 1) | inferred |
| 72 | 0x48e824 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 73 | 0x48e828 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 74 | 0x48e828 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 75 | 0x48e828 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0xa4, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0xa4, 4) | inferred |
| 76 | 0x48e828 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xa4, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xa4, 4) | inferred |
| 77 | 0x48e82c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x48e82c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 79 | 0x48e830 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x48e830 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x14, 8) | inferred |
| 81 | 0x48e830 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 82 | 0x48e830 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 83 | 0x48e834 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 84 | 0x48e834 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x48e838 | (unique, 0x10000058, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000058, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 86 | 0x48e840 | (unique, 0x10000055, 1) = int_and((unique, 0x10000058, 1), (const, 0x7f, 1)) | (unique, 0x10000055, 1) | (unique, 0x10000058, 1), (const, 0x7f, 1) | inferred |
| 87 | 0x48e840 | (unique, 0x10000054, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000054, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 88 | 0x48e840 | (unique, 0x74900, 1) = int_or((unique, 0x10000054, 1), (unique, 0x10000055, 1)) | (unique, 0x74900, 1) | (unique, 0x10000054, 1), (unique, 0x10000055, 1) | inferred |
| 89 | 0x48e844 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 90 | 0x48e844 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 91 | 0x48e844 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0xc6, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0xc6, 4) | inferred |
| 92 | 0x48e844 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xc6, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xc6, 4) | inferred |
| 93 | 0x48e848 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 94 | 0x48e848 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 95 | 0x48e84c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x48e84c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 97 | 0x48e84c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x14, 8) | inferred |
| 98 | 0x48e850 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 99 | 0x48e854 | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (register, 0x40b0, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (register, 0x40b0, 8) | exact |
| 100 | 0x48e854 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 101 | 0x48e854 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0xd9, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0xd9, 4) | inferred |
| 102 | 0x48e854 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xd9, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xd9, 4) | inferred |
| 103 | 0x48e854 | (unique, 0x10000124, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000124, 8) | (register, 0x4010, 8) | inferred |
| 104 | 0x48e854 | (unique, 0xe300, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012c, 8) | inferred |
| 105 | 0x48e858 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 106 | 0x48e858 | if ((unique, 0x31600, 1)) goto (ram, 0x48e870, 1) |  | (ram, 0x48e870, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x48e85c | *((unique, 0x10000134, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (register, 0x4000, 8) | exact |
| 108 | 0x48e85c | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0xdd, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0xdd, 4) | inferred |
| 109 | 0x48e85c | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xdd, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xdd, 4) | inferred |
| 110 | 0x48e85c | (unique, 0x100000da, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 111 | 0x48e85c | (unique, 0xc200, 8) = ptradd((unique, 0x100000da, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 112 | 0x48e85c | (unique, 0x10000134, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000134, 8) | (unique, 0xc200, 8) | inferred |
| 113 | 0x48e864 | *((unique, 0x1000013c, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (stack, 0xfffffffffffff... | exact |
| 114 | 0x48e864 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0xe2, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0xe2, 4) | inferred |
| 115 | 0x48e864 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0xe2, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0xe2, 4) | inferred |
| 116 | 0x48e864 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 117 | 0x48e864 | (unique, 0x1000013c, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000ea, 8) | inferred |
| 118 | 0x48e868 | branch((ram, 0x48e870, 1)) |  | (ram, 0x48e870, 1) | inferred |
| 119 | 0x48e86c | (unique, 0x1000011b, 8) = (unique, 0x10000113, 8) + (register, 0x40b0, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (register, 0x40b0, 8) | exact |
| 120 | 0x48e86c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 121 | 0x48e86c | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x11b, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x11b, 4) | inferred |
| 122 | 0x48e86c | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x11b, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x11b, 4) | inferred |
| 123 | 0x48e86c | (unique, 0x10000113, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000113, 8) | (register, 0x4010, 8) | inferred |
| 124 | 0x48e86c | (unique, 0xe300, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011b, 8) | inferred |
| 125 | 0x48e870 | (unique, 0x10000144, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x10000144, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 126 | 0x48e870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x48e870 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 128 | 0x48e870 | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0... | inferred |
| 129 | 0x48e870 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0x9eac20, 8), (ram, 0... | inferred |
| 130 | 0x48e870 | (unique, 0xc200, 8) = cast((unique, 0x10000144, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8) | inferred |
| 131 | 0x48e878 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 132 | 0x48e87c | if ((register, 0x108, 1)) goto (ram, 0x48e89c, 1) |  | (ram, 0x48e89c, 1), (register, 0x108, 1) | inferred |
| 133 | 0x48e880 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 134 | 0x48e898 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x48e898 | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |
| 136 | 0x48e898 | (ram, 0x9eac20, 8) = copy((ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8) | inferred |
| 137 | 0x48e89c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 138 | 0x48e89c | return  |  | (const, 0x1, 4) | inferred |
| 139 | 0x48e89c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x112, 4) | inferred |
| 140 | 0x48e89c | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x112, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x112, 4) | inferred |
| 141 | 0x48e89c | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |
| 142 | 0x48e89c | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x112, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x112, 4) | inferred |
| 143 | 0x48e89c | (ram, 0x9eac20, 8) = copy((ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x48e768\n0x48e7cc"]
    BB1["Block 1\n0x48e7d0\n0x48e7dc"]
    BB2["Block 2\n0x48e7e0\n0x48e7f0"]
    BB3["Block 3\n0x48e7f4\n0x48e800"]
    BB4["Block 4\n0x48e804\n0x48e808"]
    BB5["Block 5\n0x48e86c\n0x48e86c"]
    BB6["Block 6\n0x48e80c\n0x48e810"]
    BB7["Block 7\n0x48e814\n0x48e820"]
    BB8["Block 8\n0x48e824\n0x48e858"]
    BB9["Block 9\n0x48e85c\n0x48e868"]
    BB10["Block 10\n0x48e870\n0x48e87c"]
    BB11["Block 11\n0x48e89c\n0x48e89c"]
    BB12["Block 12\n0x48e880\n0x48e898"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e768 | 0x48e7cc | 0 | 2 |
| 1 | 0x48e7d0 | 0x48e7dc | 1 | 2 |
| 2 | 0x48e7e0 | 0x48e7f0 | 1 | 1 |
| 3 | 0x48e7f4 | 0x48e800 | 2 | 2 |
| 4 | 0x48e804 | 0x48e808 | 1 | 2 |
| 5 | 0x48e86c | 0x48e86c | 1 | 1 |
| 6 | 0x48e80c | 0x48e810 | 1 | 1 |
| 7 | 0x48e814 | 0x48e820 | 2 | 2 |
| 8 | 0x48e824 | 0x48e858 | 1 | 2 |
| 9 | 0x48e85c | 0x48e868 | 1 | 1 |
| 10 | 0x48e870 | 0x48e87c | 5 | 2 |
| 11 | 0x48e89c | 0x48e89c | 1 | 0 |
| 12 | 0x48e880 | 0x48e898 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x48e768\n0x48e7cf"]
    BB1["Block 1\n0x48e7d0\n0x48e7df"]
    BB2["Block 2\n0x48e7e0\n0x48e7f3"]
    BB3["Block 3\n0x48e7f4\n0x48e803"]
    BB4["Block 4\n0x48e804\n0x48e80b"]
    BB5["Block 5\n0x48e80c\n0x48e813"]
    BB6["Block 6\n0x48e814\n0x48e823"]
    BB7["Block 7\n0x48e824\n0x48e85b"]
    BB8["Block 8\n0x48e85c\n0x48e86b"]
    BB9["Block 9\n0x48e86c\n0x48e86f"]
    BB10["Block 10\n0x48e870\n0x48e87f"]
    BB11["Block 11\n0x48e880\n0x48e89b"]
    BB12["Block 12\n0x48e89c\n0x48e89f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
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
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e768 | 0x48e7cf | 26 |
| 1 | 0x48e7d0 | 0x48e7df | 4 |
| 2 | 0x48e7e0 | 0x48e7f3 | 5 |
| 3 | 0x48e7f4 | 0x48e803 | 4 |
| 4 | 0x48e804 | 0x48e80b | 2 |
| 5 | 0x48e80c | 0x48e813 | 2 |
| 6 | 0x48e814 | 0x48e823 | 4 |
| 7 | 0x48e824 | 0x48e85b | 14 |
| 8 | 0x48e85c | 0x48e86b | 4 |
| 9 | 0x48e86c | 0x48e86f | 1 |
| 10 | 0x48e870 | 0x48e87f | 4 |
| 11 | 0x48e880 | 0x48e89b | 7 |
| 12 | 0x48e89c | 0x48e89f | 1 |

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
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | len | typedef RwInt32 sdword |
| parameter | pStream | RwStream * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | pData | void * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    pluginSpecMatStreamReadCB["pluginSpecMatStreamReadCB"]
    None_callee[""]
    pluginSpecMatStreamReadCB -->|"call"| None_callee
    RwStreamRead_callee["RwStreamRead"]
    pluginSpecMatStreamReadCB -->|"call"| RwStreamRead_callee
    GetDatabase_callee["GetDatabase"]
    pluginSpecMatStreamReadCB -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    pluginSpecMatStreamReadCB -->|"call"| Register_callee
    RwTextureRead_callee["RwTextureRead"]
    pluginSpecMatStreamReadCB -->|"call"| RwTextureRead_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    pluginSpecMatStreamReadCB -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x48e780` | No | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x48e7b0` | No | Yes | RwStreamRead |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x48e7bc` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x48e7c0` | No | Yes | Register |
| `RwTextureRead` | `—` | `0x318f90` | `0x48e7d8` | No | Yes | RwTextureRead |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x48e89c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f058` | — | — | DATA | No | Yes |
| `0x8706e8` | — | — | INDIRECTION | No | Yes |
| `0x8af210` | — | — | DATA | No | Yes |
| `0x48e128` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | PARAM | No | Yes |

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

