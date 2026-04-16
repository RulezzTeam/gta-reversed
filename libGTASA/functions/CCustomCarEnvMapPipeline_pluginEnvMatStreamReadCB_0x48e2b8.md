# Function: `pluginEnvMatStreamReadCB`

> **Qualified Name:** `CCustomCarEnvMapPipeline::pluginEnvMatStreamReadCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e2b8` |
| **Signature** | `RwStream * pluginEnvMatStreamReadCB(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x48e2b8` .. `0x48e417` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1172
DWARF DIE: 45c774
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e2b8
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RwStream * pluginEnvMatStreamReadCB(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: memcmp @ 0x32c6e0 | <EXTERNAL>
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: StorageType * | StorageType
 * TYPE: undefined1 | undefined1
 * TYPE: undefined8 | undefined8
 * TYPE: undefined2 | undefined2
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: CustomEnvMapPipeMaterialDataPool * | CustomEnvMapPipeMaterialDataPool
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 */

/* CustomCarEnvMapPipeline.cpp:1172
   DWARF DIE: 45c774
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
CCustomCarEnvMapPipeline::pluginEnvMatStreamReadCB
          (RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
          RwInt32 sizeInObject)

{
  StorageType *pauVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  CustomEnvMapPipeMaterialDataPool *pCVar5;
  int iVar6;
  long lVar7;
  undefined1[16] local_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined8 uStack_58;
  float local_50;
  float fStack_4c;
  float local_48;
  float local_44;
  float local_40;
  ulonglong local_38;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialDiskData tempDiskData@[???]
                       Unresolved local var: CustomEnvMapPipeMaterialData tempData@[???]
                       Unresolved local var: CustomEnvMapPipeMaterialData * * ppData@[???] */
  local_38 = 0;
  RwStreamRead(stream,&local_50,binaryLength);
                    /* Begin: inline void
                       CopyCustomEnvMapPipeMaterialDataDiskToMem(CustomEnvMapPipeMaterialDiskData *
                       pDiskData, CustomEnvMapPipeMaterialData * pMemData) */
  if ((int)local_40 != 0) {
    local_40 = local_40 - (float)(int)local_40;
  }
  lVar7 = (long)offsetInObject;
                    /* Begin: inline void SetfEnvScaleX(CustomEnvMapPipeMaterialData * this, float
                       sx) */
  local_60 = (undefined1)(int)(local_50 * 8.0);
                    /* Begin: inline void SetfEnvScaleY(CustomEnvMapPipeMaterialData * this, float
                       sy) */
                    /* Begin: inline void SetfEnvTransSclY(CustomEnvMapPipeMaterialData * this,
                       float ty) */
                    /* Begin: inline void SetfShininess(CustomEnvMapPipeMaterialData * this, float
                       s) */
                    /* Begin: inline void SetfEnvTransSclX(CustomEnvMapPipeMaterialData * this,
                       float tx) */
  uStack_5f = (undefined1)(int)(fStack_4c * 8.0);
  uStack_5e = (undefined1)(int)(local_48 * 8.0);
  uStack_5d = (undefined1)(int)(local_44 * 8.0);
  uStack_5c = (undefined1)(int)(local_40 * 255.0);
  uStack_58 = local_38;
  uStack_5a = 0;
                    /* Begin: inline RwBool
                       IsCustomEnvMapPipeMaterialDataDefault(CustomEnvMapPipeMaterialData * pData)
                        */
  iVar6 = memcmp(&local_60,&fakeEnvMapPipeMatData,0x10);
  pCVar5 = m_gEnvMapPipeMatDataPool;
  if (iVar6 != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
    bVar4 = false;
    iVar2 = m_gEnvMapPipeMatDataPool->m_nSize;
    iVar6 = m_gEnvMapPipeMatDataPool->m_nFreeIndex;
    do {
                    /* Begin: inline CustomEnvMapPipeMaterialData *
                       New(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar6 = iVar6 + 1;
      pCVar5->m_nFreeIndex = iVar6;
      if (iVar6 == iVar2) {
        pCVar5->m_nFreeIndex = 0;
        if (bVar4) {
          *(undefined8 *)((long)object + lVar7) = 0;
          goto LAB_0048e3fc;
        }
        iVar6 = 0;
        bVar4 = true;
      }
                    /* Begin: inline bool
                       GetIsFree(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 index) */
      bVar3 = pCVar5->m_aFlags[iVar6];
    } while (-1 < (char)bVar3);
                    /* Begin: inline void
                       SetIsFree(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 index, bool bIsFree) */
    pCVar5->m_aFlags[iVar6] = bVar3 & 0x7f;
                    /* Begin: inline int32
                       GetReference(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData>
                       * this, int32 index) */
    bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void
                       SetReference(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData>
                       * this, int32 index, int32 nReference) */
    pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
    pauVar1 = pCVar5->m_aStorage + pCVar5->m_nFreeIndex;
    *(StorageType **)((long)object + lVar7) = pauVar1;
    if (pauVar1 != (StorageType *)0x0) {
      *(undefined8 *)(*pauVar1 + 8) = uStack_58;
      *(ulong *)*pauVar1 =
           CONCAT26(uStack_5a,
                    CONCAT15(uStack_5b,
                             CONCAT14(uStack_5c,
                                      CONCAT13(uStack_5d,
                                               CONCAT12(uStack_5e,CONCAT11(uStack_5f,local_60))))));
      return stream;
    }
  }
LAB_0048e3fc:
  *(CustomEnvMapPipeMaterialData **)((long)object + lVar7) = &fakeEnvMapPipeMatData;
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e2b8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x48e2d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48e2e4` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x48e2e8` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 4 | `0x48e2e8` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48e2e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48e2e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48e2e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x48e2e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x48e2e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48e2e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48e2e8` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48e2f0` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffc0, 4)` | P-code operation |
| 13 | `0x48e2f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x48e2f4` | **CBRANCH** | `` | `(ram, 0x48e304, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x48e2f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 16 | `0x48e2fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 17 | `0x48e304` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x48e310` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x48e314` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 20 | `0x48e314` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 21 | `0x48e31c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x48e324` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 23 | `0x48e324` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 24 | `0x48e328` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 25 | `0x48e328` | **TRUNC** | `(register, 0x4060, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 26 | `0x48e330` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 27 | `0x48e330` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 28 | `0x48e334` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x48e338` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x48e33c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 31 | `0x48e340` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 32 | `0x48e344` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x48e348` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x48e34c` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Direct copy/assignment of a value |
| 35 | `0x48e350` | **COPY** | `(stack, 0xffffffffffffffa6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 36 | `0x48e368` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c6e0, 8), (register, 0x8, 8), (unique, 0x10000065, 8), (con...` | Direct function call |
| 37 | `0x48e368` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x74700, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x48e368` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(unique, 0x74700, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x48e368` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(unique, 0x74700, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48e368` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(unique, 0x74700, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48e368` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(unique, 0x74700, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x48e368` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x48e368` | **INDIRECT** | `(stack, 0xffffffffffffffa6, 2)` | `(stack, 0xffffffffffffffa6, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x48e368` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x48e368` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x48e368` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x48e368` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48e368` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x9eac28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x48e368` | **COPY** | `(unique, 0x100000f5, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 50 | `0x48e36c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x48e36c` | **CBRANCH** | `` | `(ram, 0x48e3fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x48e378` | **COPY** | `(unique, 0x10000063, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x48e380` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 54 | `0x48e380` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 55 | `0x48e380` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9eac10, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x48e380` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0x9eac10, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x48e384` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x48e384` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x48e384` | **MULTIEQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x10000063, 1), (unique, 0x10000061, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x48e384` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x48e388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 62 | `0x48e38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 63 | `0x48e38c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x48e38c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x48e390` | **CBRANCH** | `` | `(ram, 0x48e3a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x48e394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x48e394` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x48e394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x48e398` | **CBRANCH** | `` | `(ram, 0x48e3f8, 1), (unique, 0x10000060, 1)` | Conditional branch based on boolean condition |
| 70 | `0x48e39c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x48e3a0` | **COPY** | `(unique, 0x10000062, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x48e3a4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x48e3a4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x48e3a4` | **MULTIEQUAL** | `(unique, 0x10000061, 1)` | `(unique, 0x10000060, 1), (unique, 0x10000062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x48e3a4` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x48e3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x48e3a8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x48e3a8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x48e3ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x48e3ac` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x48e3b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000010d, 1)` | Signed integer less-than (<) |
| 82 | `0x48e3b0` | **CBRANCH** | `` | `(ram, 0x48e384, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x48e3b0` | **CAST** | `(unique, 0x1000010d, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 84 | `0x48e3b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 85 | `0x48e3b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x48e3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 87 | `0x48e3b8` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x48e3bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x48e3bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x48e3c0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x48e3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x48e3c0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x48e3c0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 94 | `0x48e3c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x48e3c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x48e3c8` | **INT_ADD** | `(unique, 0x1000003a, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 97 | `0x48e3d0` | **INT_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x1000003a, 1), (const, 0x7f, 1)` | Bitwise AND |
| 98 | `0x48e3d0` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 99 | `0x48e3d0` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000036, 1), (unique, 0x10000037, 1)` | Bitwise OR |
| 100 | `0x48e3d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x48e3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 102 | `0x48e3d4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x48e3d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 104 | `0x48e3d8` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x48e3dc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x48e3dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x48e3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x48e3e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x48e3e4` | **INT_ADD** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (register, 0x40b0, 8)` | Integer addition |
| 110 | `0x48e3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 111 | `0x48e3e4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x48e3e4` | **CAST** | `(unique, 0x1000010e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 113 | `0x48e3e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 114 | `0x48e3e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x48e3e8` | **CBRANCH** | `` | `(ram, 0x48e3fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x48e3ec` | **PIECE** | `(unique, 0x10000049, 2)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa0, 1)` | Concatenate two values into a larger one |
| 117 | `0x48e3ec` | **PIECE** | `(unique, 0x1000004b, 3)` | `(stack, 0xffffffffffffffa2, 1), (unique, 0x10000049, 2)` | Concatenate two values into a larger one |
| 118 | `0x48e3ec` | **PIECE** | `(unique, 0x1000004e, 4)` | `(stack, 0xffffffffffffffa3, 1), (unique, 0x1000004b, 3)` | Concatenate two values into a larger one |
| 119 | `0x48e3ec` | **PIECE** | `(unique, 0x10000052, 5)` | `(stack, 0xffffffffffffffa4, 1), (unique, 0x1000004e, 4)` | Concatenate two values into a larger one |
| 120 | `0x48e3ec` | **PIECE** | `(unique, 0x10000057, 6)` | `(stack, 0xffffffffffffffa5, 1), (unique, 0x10000052, 5)` | Concatenate two values into a larger one |
| 121 | `0x48e3ec` | **PIECE** | `(unique, 0x10000041, 8)` | `(stack, 0xffffffffffffffa6, 2), (unique, 0x10000057, 6)` | Concatenate two values into a larger one |
| 122 | `0x48e3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 123 | `0x48e3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000126, 8), (unique, 0x10000041, 8)` | Store value to memory address |
| 124 | `0x48e3f0` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x48e3f0` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x48e3f0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x48e3f0` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x48e3f0` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x100000e5, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x48e3f0` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 130 | `0x48e3f0` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 131 | `0x48e3f8` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (register, 0x40b0, 8)` | Integer addition |
| 132 | `0x48e3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 133 | `0x48e3f8` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x48e3f8` | **CAST** | `(unique, 0x100000fd, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 135 | `0x48e3f8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 136 | `0x48e3fc` | **INT_ADD** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (register, 0x40b0, 8)` | Integer addition |
| 137 | `0x48e3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000006d, 8)` | Store value to memory address |
| 138 | `0x48e3fc` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x48e3fc` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x48e3fc` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0x9eac28, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x48e3fc` | **CAST** | `(unique, 0x1000012e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 142 | `0x48e3fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 143 | `0x48e400` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 144 | `0x48e400` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 145 | `0x48e400` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 146 | `0x48e414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 147 | `0x48e414` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 148 | `0x48e414` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 149 | `0x48e414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |
| fStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 757 | 757 | 0 |
| fStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 101 | 757 | 656 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 161 | 179 | 18 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 230 | 246 | 16 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 206 | 833 | 627 |
| pauVar1 | (unique, 0x24100, 8) | ? | — | 273 | 824 | 551 |
| uStack_5d | (unique, 0x74700, 1) | ? | — | 441 | 746 | 305 |
| uStack_5d | (stack, 0xffffffffffffffa3, 1) | ? | — | 735 | 746 | 11 |
| uStack_5c | (unique, 0x74700, 1) | ? | — | 442 | 748 | 306 |
| uStack_5c | (stack, 0xffffffffffffffa4, 1) | ? | — | 736 | 748 | 12 |
| uStack_5f | (unique, 0x74700, 1) | ? | — | 439 | 742 | 303 |
| uStack_5f | (stack, 0xffffffffffffffa1, 1) | ? | — | 733 | 742 | 9 |
| uStack_5e | (unique, 0x74700, 1) | ? | — | 440 | 744 | 304 |
| uStack_5e | (stack, 0xffffffffffffffa2, 1) | ? | — | 734 | 744 | 10 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 138 | 754 | 616 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 336 | 754 | 418 |
| uStack_5b | (stack, 0xffffffffffffffa5, 1) | ? | — | 749 | 749 | 0 |
| uStack_5b | (stack, 0xffffffffffffffa5, 1) | ? | — | 749 | 750 | 1 |
| uStack_5b | (stack, 0xffffffffffffffa5, 1) | ? | — | 737 | 750 | 13 |
| uStack_5a | (stack, 0xffffffffffffffa6, 2) | ? | — | 142 | 752 | 610 |
| uStack_5a | (stack, 0xffffffffffffffa6, 2) | ? | — | 738 | 752 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 759 | 759 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 115 | 759 | 644 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 761 | 761 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 105 | 761 | 656 |
| local_60 | (unique, 0x74700, 1) | ? | — | 438 | 740 | 302 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 733 | 740 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 755 | 755 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 86 | 755 | 669 |
| local_40 | (register, 0x5000, 4) | ? | — | 58 | 765 | 707 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 763 | 763 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 49 | 765 | 716 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 124 | 765 | 641 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 764 | 764 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 40 | 766 | 726 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 138 | 767 | 629 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 767 | 767 | 0 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 171 | 708 | 537 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 164 | 707 | 543 |
| iVar6 | (register, 0x4000, 4) | ? | — | 150 | 151 | 1 |
| iVar6 | (register, 0x4050, 4) | ? | — | 171 | 707 | 536 |
| iVar6 | (register, 0x4050, 4) | ? | — | 707 | 827 | 120 |
| iVar6 | (register, 0x4050, 4) | ? | — | 708 | 709 | 1 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 84 | 322 | 238 |
| bVar4 | (unique, 0x10000060, 1) | ? | — | 195 | 784 | 589 |
| bVar4 | (unique, 0x10000061, 1) | ? | — | 783 | 784 | 1 |
| bVar4 | (unique, 0x10000062, 1) | ? | — | 784 | 785 | 1 |
| bVar4 | (unique, 0x10000063, 1) | ? | — | 783 | 786 | 3 |
| pCVar5 | (unique, 0x100000f5, 8) | ? | — | 814 | 830 | 16 |
| binaryLength | (register, 0x4008, 4) | ? | — | 42 | 42 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 42 | 805 | 763 |
| offsetInObject | (register, 0x4018, 4) | ? | — | 84 | 84 | 0 |
| object | (register, 0x4010, 8) | ? | — | 831 | 838 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sizeInObject | typedef RwInt32 sdword | 1 |
| binaryLength | typedef RwInt32 sdword | 1 |
| stream | RwStream * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x48e304 | FLOAT_MULT@0x48e33c, INDIRECT@0x48e368 |
| iVar6 | (register, 0x4050, 4) | 0x48e384 | INT_ADD@0x48e384 |
| iVar6 | (register, 0x4050, 4) | 0x48e3a4 | MULTIEQUAL@0x48e384, INT_SEXT@0x48e3a8, INT_SEXT@0x48e3a8 |
| bVar4 | (unique, 0x10000060, 1) | 0x48e384 | CBRANCH@0x48e398, MULTIEQUAL@0x48e3a4 |
| bVar4 | (unique, 0x10000061, 1) | 0x48e3a4 | MULTIEQUAL@0x48e384 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 120

## Decompiler AST

Nodes: 313 | Edges: 312

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e2b8 | — |
| block_1 | BlockNode | B1 | 0x48e2f8 | — |
| block_2 | BlockNode | B2 | 0x48e304 | — |
| block_3 | BlockNode | B3 | 0x48e370 | — |
| block_4 | BlockNode | B4 | 0x48e384 | — |
| block_5 | BlockNode | B5 | 0x48e394 | — |
| block_6 | BlockNode | B6 | 0x48e3f8 | — |
| block_7 | BlockNode | B7 | 0x48e39c | — |
| block_8 | BlockNode | B8 | 0x48e3a4 | — |
| block_9 | BlockNode | B9 | 0x48e3b4 | — |
| block_10 | BlockNode | B10 | 0x48e3ec | — |
| block_11 | BlockNode | B11 | 0x48e3fc | — |
| stmt_0 | StmtNode | assignment | 0x48e2b8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48e2d4 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48e2e4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x48e2e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_8 | StmtNode | assignment | 0x48e2e8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e2e8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48e2e8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48e2e8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48e2e8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48e2e8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48e2e8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48e2e8 | 11 |
| expr_23 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48e2f0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48e2f4 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x48e2f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x48e304, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x48e2f8 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48e2fc | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48e304 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5... | — | — |
| stmt_36 | StmtNode | assignment | 0x48e310 | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (register, 0x4018, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48e314 | 19 |
| expr_39 | ExprNode | (unique, 0x170900, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x41000000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48e314 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48e31c | 21 |
| expr_43 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48e324 | 22 |
| expr_45 | ExprNode | (unique, 0x170900, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x41000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48e324 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (unique, 0x170900, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48e328 | 24 |
| expr_49 | ExprNode | (unique, 0x170900, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x41000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48e328 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 4) (unique, 0x170900, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48e330 | 26 |
| expr_53 | ExprNode | (unique, 0x170900, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x41000000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48e330 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 4) (unique, 0x170900, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48e334 | 28 |
| expr_57 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48e338 | 29 |
| expr_59 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48e33c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x437f0000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48e340 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48e344 | 32 |
| expr_65 | ExprNode | (unique, 0x74700, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48e348 | 33 |
| expr_67 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48e34c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48e350 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa6, 2) (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | call | 0x48e368 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32c6e0, 8), (register, 0x8, 8), (unique, 0x1000... | — | — |
| stmt_74 | StmtNode | assignment | 0x48e368 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa0, 1) (unique, 0x74700, 1), (const, 0x96, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48e368 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa1, 1) (unique, 0x74700, 1), (const, 0x96, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48e368 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa2, 1) (unique, 0x74700, 1), (const, 0x96, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48e368 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa3, 1) (unique, 0x74700, 1), (const, 0x96, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48e368 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa4, 1) (unique, 0x74700, 1), (const, 0x96, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48e368 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x96, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48e368 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa6, 2) (stack, 0xffffffffffffffa6, 2), (const, 0x96, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48e368 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x96, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48e368 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x96, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48e368 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x96, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48e368 | 47 |
| expr_95 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x96, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48e368 | 48 |
| expr_97 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x9eac28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x48e368 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f5, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x48e36c | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x48e36c | 51 |
| expr_103 | ExprNode | None (ram, 0x48e3fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x48e378 | 52 |
| expr_105 | ExprNode | (unique, 0x10000063, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | load | 0x48e380 | 53 |
| expr_107 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_108 | StmtNode | load | 0x48e380 | 54 |
| expr_109 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x48e380 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (ram, 0x9eac10, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x48e380 | 56 |
| expr_113 | ExprNode | (unique, 0x47f00, 8) (ram, 0x9eac10, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x48e384 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48e384 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48e384 | 59 |
| expr_119 | ExprNode | (unique, 0x10000060, 1) (unique, 0x10000063, 1), (unique, 0x10000061, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x48e384 | 60 |
| expr_121 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x48e388 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_124 | StmtNode | store | 0x48e38c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48e38c | 63 |
| expr_127 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xb9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48e38c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x48e390 | 65 |
| expr_131 | ExprNode | None (ram, 0x48e3a4, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | store | 0x48e394 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48e394 | 67 |
| expr_135 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xbe, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48e394 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x14, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x48e398 | 69 |
| expr_139 | ExprNode | None (ram, 0x48e3f8, 1), (unique, 0x10000060, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x48e39c | 70 |
| expr_141 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48e3a0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000062, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | load | 0x48e3a4 | 72 |
| expr_145 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48e3a4 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48e3a4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000061, 1) (unique, 0x10000060, 1), (unique, 0x10000062, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x48e3a4 | 75 |
| expr_151 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x48e3a4 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x48e3a8 | 77 |
| expr_155 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48e3a8 | 78 |
| expr_157 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48e3ac | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_160 | StmtNode | load | 0x48e3ac | 80 |
| expr_161 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x48e3b0 | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000010d, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x48e3b0 | 82 |
| expr_165 | ExprNode | None (ram, 0x48e384, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x48e3b0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x4b700, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x48e3b4 | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x48e3b8 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | store | 0x48e3b8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x48e3b8 | 87 |
| expr_175 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xdc, 4) | — | — |
| stmt_176 | StmtNode | load | 0x48e3bc | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x48e3bc | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x48e3c0 | 90 |
| expr_181 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x48e3c0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x14, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x48e3c0 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48e3c0 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48e3c4 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_190 | StmtNode | load | 0x48e3c4 | 95 |
| expr_191 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x48e3c8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000003a, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x48e3d0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000037, 1) (unique, 0x1000003a, 1), (const, 0x7f, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x48e3d0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000036, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x48e3d0 | 99 |
| expr_199 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000036, 1), (unique, 0x10000037, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x48e3d4 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_202 | StmtNode | store | 0x48e3d4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x48e3d4 | 102 |
| expr_205 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xfe, 4) | — | — |
| stmt_206 | StmtNode | load | 0x48e3d8 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x48e3d8 | 104 |
| expr_209 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x48e3dc | 105 |
| expr_211 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x48e3dc | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x48e3dc | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x14, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x48e3e0 | 108 |
| expr_217 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x48e3e4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (register, 0x40b0, 8) | — | — |
| stmt_220 | StmtNode | store | 0x48e3e4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x48e3e4 | 111 |
| expr_223 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x111, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x48e3e4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4010, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x48e3e4 | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000116, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x48e3e8 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x48e3e8 | 115 |
| expr_231 | ExprNode | None (ram, 0x48e3fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x48e3ec | 116 |
| expr_233 | ExprNode | (unique, 0x10000049, 2) (stack, 0xffffffffffffffa1, 1), (stack, 0xfffffffffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x48e3ec | 117 |
| expr_235 | ExprNode | (unique, 0x1000004b, 3) (stack, 0xffffffffffffffa2, 1), (unique, 0x10000049, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x48e3ec | 118 |
| expr_237 | ExprNode | (unique, 0x1000004e, 4) (stack, 0xffffffffffffffa3, 1), (unique, 0x1000004b, 3) | — | — |
| stmt_238 | StmtNode | assignment | 0x48e3ec | 119 |
| expr_239 | ExprNode | (unique, 0x10000052, 5) (stack, 0xffffffffffffffa4, 1), (unique, 0x1000004e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x48e3ec | 120 |
| expr_241 | ExprNode | (unique, 0x10000057, 6) (stack, 0xffffffffffffffa5, 1), (unique, 0x10000052, 5) | — | — |
| stmt_242 | StmtNode | assignment | 0x48e3ec | 121 |
| expr_243 | ExprNode | (unique, 0x10000041, 8) (stack, 0xffffffffffffffa6, 2), (unique, 0x10000057, 6) | — | — |
| stmt_244 | StmtNode | store | 0x48e3f0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011e, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_246 | StmtNode | store | 0x48e3f0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000126, 8), (unique, 0x10000041, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x48e3f0 | 124 |
| expr_249 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x150, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48e3f0 | 125 |
| expr_251 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x151, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48e3f0 | 126 |
| expr_253 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x48e3f0 | 127 |
| expr_255 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x48e3f0 | 128 |
| expr_257 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x100000e5, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_258 | StmtNode | assignment | 0x48e3f0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x48e3f0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x48e3f8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (register, 0x40b0, 8) | — | — |
| stmt_264 | StmtNode | store | 0x48e3f8 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x48e3f8 | 133 |
| expr_267 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x143, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48e3f8 | 134 |
| expr_269 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4010, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x48e3f8 | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000105, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x48e3fc | 136 |
| expr_273 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (register, 0x40b0, 8) | — | — |
| stmt_274 | StmtNode | store | 0x48e3fc | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x48e3fc | 138 |
| expr_277 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x13c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x48e3fc | 139 |
| expr_279 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x48e3fc | 140 |
| expr_281 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0x9eac28, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x48e3fc | 141 |
| expr_283 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4010, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x48e3fc | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000136, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x48e400 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x48e400 | 144 |
| expr_289 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x48e400 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | return | 0x48e414 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x48e414 | 147 |
| expr_295 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x48e414 | 148 |
| expr_297 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_298 | StmtNode | return | 0x48e414 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e2b8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x48e2d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x48e2e4 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x48e2e8 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4008, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 4 | 0x48e2e8 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x2a, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x2a, 4) | inferred |
| 5 | 0x48e2e8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2a, 4) | inferred |
| 6 | 0x48e2e8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2a, 4) | inferred |
| 7 | 0x48e2e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4) | inferred |
| 8 | 0x48e2e8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x48e2e8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2a, 4) | inferred |
| 10 | 0x48e2e8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4) | inferred |
| 11 | 0x48e2e8 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x2a, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x48e2f0 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffc0, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 13 | 0x48e2f4 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 14 | 0x48e2f4 | if ((unique, 0x31500, 1)) goto (ram, 0x48e304, 1) |  | (ram, 0x48e304, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x48e2f8 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 16 | 0x48e2fc | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x48e304 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x48e310 | (register, 0x40b0, 8) = int_sext((register, 0x4018, 4)) | (register, 0x40b0, 8) | (register, 0x4018, 4) | inferred |
| 19 | 0x48e314 | (unique, 0x170900, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x41000000, 4) | inferred |
| 20 | 0x48e314 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 21 | 0x48e31c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 22 | 0x48e324 | (unique, 0x170900, 4) = float_mult((stack, 0xffffffffffffffb4, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x41000000, 4) | inferred |
| 23 | 0x48e324 | (register, 0x4048, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4048, 4) | (unique, 0x170900, 4) | inferred |
| 24 | 0x48e328 | (unique, 0x170900, 4) = float_mult((stack, 0xffffffffffffffbc, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x41000000, 4) | inferred |
| 25 | 0x48e328 | (register, 0x4060, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4060, 4) | (unique, 0x170900, 4) | inferred |
| 26 | 0x48e330 | (unique, 0x170900, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x41000000, 4) | inferred |
| 27 | 0x48e330 | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 28 | 0x48e334 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 29 | 0x48e338 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 30 | 0x48e33c | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x437f0000, 4) | inferred |
| 31 | 0x48e340 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 32 | 0x48e344 | (unique, 0x74700, 1) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 33 | 0x48e348 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 34 | 0x48e34c | (stack, 0xffffffffffffffa8, 8) = copy((stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 35 | 0x48e350 | (stack, 0xffffffffffffffa6, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffa6, 2) | (const, 0x0, 2) | inferred |
| 36 | 0x48e368 | (register, 0x4000, 4) = (ram, 0x32c6e0, 8)((register, 0x8, 8), (unique, 0x10000065, 8), (const, 0x10, 8)) | (register, 0x4000, 4) | (ram, 0x32c6e0, 8), (register, 0x8, 8), (unique, 0x10000065, 8), (c... | inferred |
| 37 | 0x48e368 | (stack, 0xffffffffffffffa0, 1) = indirect((unique, 0x74700, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffffa0, 1) | (unique, 0x74700, 1), (const, 0x96, 4) | inferred |
| 38 | 0x48e368 | (stack, 0xffffffffffffffa1, 1) = indirect((unique, 0x74700, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffffa1, 1) | (unique, 0x74700, 1), (const, 0x96, 4) | inferred |
| 39 | 0x48e368 | (stack, 0xffffffffffffffa2, 1) = indirect((unique, 0x74700, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffffa2, 1) | (unique, 0x74700, 1), (const, 0x96, 4) | inferred |
| 40 | 0x48e368 | (stack, 0xffffffffffffffa3, 1) = indirect((unique, 0x74700, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffffa3, 1) | (unique, 0x74700, 1), (const, 0x96, 4) | inferred |
| 41 | 0x48e368 | (stack, 0xffffffffffffffa4, 1) = indirect((unique, 0x74700, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffffa4, 1) | (unique, 0x74700, 1), (const, 0x96, 4) | inferred |
| 42 | 0x48e368 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x96, 4) | inferred |
| 43 | 0x48e368 | (stack, 0xffffffffffffffa6, 2) = indirect((stack, 0xffffffffffffffa6, 2), (const, 0x96, 4)) | (stack, 0xffffffffffffffa6, 2) | (stack, 0xffffffffffffffa6, 2), (const, 0x96, 4) | inferred |
| 44 | 0x48e368 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x96, 4) | inferred |
| 45 | 0x48e368 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x96, 4) | inferred |
| 46 | 0x48e368 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x96, 4) | inferred |
| 47 | 0x48e368 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x96, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x96, 4) | inferred |
| 48 | 0x48e368 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac28, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x9eac28, 8) | inferred |
| 49 | 0x48e368 | (unique, 0x100000f5, 8) = copy((ram, 0x9eac10, 8)) | (unique, 0x100000f5, 8) | (ram, 0x9eac10, 8) | inferred |
| 50 | 0x48e36c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x48e36c | if ((unique, 0x31500, 1)) goto (ram, 0x48e3fc, 1) |  | (ram, 0x48e3fc, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x48e378 | (unique, 0x10000063, 1) = copy((const, 0x0, 1)) | (unique, 0x10000063, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x48e380 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 54 | 0x48e380 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 55 | 0x48e380 | (unique, 0xef00, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0x9eac10, 8), (const, 0x10, 8) | inferred |
| 56 | 0x48e380 | (unique, 0x47f00, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0x9eac10, 8), (const, 0x14, 8) | inferred |
| 57 | 0x48e384 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 58 | 0x48e384 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 59 | 0x48e384 | (unique, 0x10000060, 1) = phi((unique, 0x10000063, 1), (unique, 0x10000061, 1)) | (unique, 0x10000060, 1) | (unique, 0x10000063, 1), (unique, 0x10000061, 1) | inferred |
| 60 | 0x48e384 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 61 | 0x48e388 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 62 | 0x48e38c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 63 | 0x48e38c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xb9, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xb9, 4) | inferred |
| 64 | 0x48e38c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x14, 8) | inferred |
| 65 | 0x48e390 | if ((register, 0x108, 1)) goto (ram, 0x48e3a4, 1) |  | (ram, 0x48e3a4, 1), (register, 0x108, 1) | inferred |
| 66 | 0x48e394 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 67 | 0x48e394 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xbe, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xbe, 4) | inferred |
| 68 | 0x48e394 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x14, 8) | inferred |
| 69 | 0x48e398 | if ((unique, 0x10000060, 1)) goto (ram, 0x48e3f8, 1) |  | (ram, 0x48e3f8, 1), (unique, 0x10000060, 1) | inferred |
| 70 | 0x48e39c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x48e3a0 | (unique, 0x10000062, 1) = copy((const, 0x1, 1)) | (unique, 0x10000062, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x48e3a4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x48e3a4 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 74 | 0x48e3a4 | (unique, 0x10000061, 1) = phi((unique, 0x10000060, 1), (unique, 0x10000062, 1)) | (unique, 0x10000061, 1) | (unique, 0x10000060, 1), (unique, 0x10000062, 1) | inferred |
| 75 | 0x48e3a4 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 76 | 0x48e3a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 77 | 0x48e3a8 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 78 | 0x48e3a8 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 79 | 0x48e3ac | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 80 | 0x48e3ac | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x48e3b0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000010d, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000010d, 1) | inferred |
| 82 | 0x48e3b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x48e384, 1) |  | (ram, 0x48e384, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x48e3b0 | (unique, 0x1000010d, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000010d, 1) | (unique, 0x4b700, 1) | inferred |
| 84 | 0x48e3b4 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 85 | 0x48e3b8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 86 | 0x48e3b8 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 87 | 0x48e3b8 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xdc, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xdc, 4) | inferred |
| 88 | 0x48e3bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x48e3bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 90 | 0x48e3c0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x48e3c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x14, 8) | inferred |
| 92 | 0x48e3c0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 93 | 0x48e3c0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 94 | 0x48e3c4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 95 | 0x48e3c4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x48e3c8 | (unique, 0x1000003a, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x1000003a, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 97 | 0x48e3d0 | (unique, 0x10000037, 1) = int_and((unique, 0x1000003a, 1), (const, 0x7f, 1)) | (unique, 0x10000037, 1) | (unique, 0x1000003a, 1), (const, 0x7f, 1) | inferred |
| 98 | 0x48e3d0 | (unique, 0x10000036, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000036, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 99 | 0x48e3d0 | (unique, 0x74900, 1) = int_or((unique, 0x10000036, 1), (unique, 0x10000037, 1)) | (unique, 0x74900, 1) | (unique, 0x10000036, 1), (unique, 0x10000037, 1) | inferred |
| 100 | 0x48e3d4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 101 | 0x48e3d4 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 102 | 0x48e3d4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xfe, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xfe, 4) | inferred |
| 103 | 0x48e3d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 104 | 0x48e3d8 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 105 | 0x48e3dc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x48e3dc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 107 | 0x48e3dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x14, 8) | inferred |
| 108 | 0x48e3e0 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 109 | 0x48e3e4 | (unique, 0x10000116, 8) = (unique, 0x1000010e, 8) + (register, 0x40b0, 8) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (register, 0x40b0, 8) | exact |
| 110 | 0x48e3e4 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 111 | 0x48e3e4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x111, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x111, 4) | inferred |
| 112 | 0x48e3e4 | (unique, 0x1000010e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000010e, 8) | (register, 0x4010, 8) | inferred |
| 113 | 0x48e3e4 | (unique, 0xe300, 8) = cast((unique, 0x10000116, 8)) | (unique, 0xe300, 8) | (unique, 0x10000116, 8) | inferred |
| 114 | 0x48e3e8 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 115 | 0x48e3e8 | if ((unique, 0x31600, 1)) goto (ram, 0x48e3fc, 1) |  | (ram, 0x48e3fc, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x48e3ec | (unique, 0x10000049, 2) = piece((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa0, 1)) | (unique, 0x10000049, 2) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 117 | 0x48e3ec | (unique, 0x1000004b, 3) = piece((stack, 0xffffffffffffffa2, 1), (unique, 0x10000049, 2)) | (unique, 0x1000004b, 3) | (stack, 0xffffffffffffffa2, 1), (unique, 0x10000049, 2) | inferred |
| 118 | 0x48e3ec | (unique, 0x1000004e, 4) = piece((stack, 0xffffffffffffffa3, 1), (unique, 0x1000004b, 3)) | (unique, 0x1000004e, 4) | (stack, 0xffffffffffffffa3, 1), (unique, 0x1000004b, 3) | inferred |
| 119 | 0x48e3ec | (unique, 0x10000052, 5) = piece((stack, 0xffffffffffffffa4, 1), (unique, 0x1000004e, 4)) | (unique, 0x10000052, 5) | (stack, 0xffffffffffffffa4, 1), (unique, 0x1000004e, 4) | inferred |
| 120 | 0x48e3ec | (unique, 0x10000057, 6) = piece((stack, 0xffffffffffffffa5, 1), (unique, 0x10000052, 5)) | (unique, 0x10000057, 6) | (stack, 0xffffffffffffffa5, 1), (unique, 0x10000052, 5) | inferred |
| 121 | 0x48e3ec | (unique, 0x10000041, 8) = piece((stack, 0xffffffffffffffa6, 2), (unique, 0x10000057, 6)) | (unique, 0x10000041, 8) | (stack, 0xffffffffffffffa6, 2), (unique, 0x10000057, 6) | inferred |
| 122 | 0x48e3f0 | *((unique, 0x1000011e, 8)) = (stack, 0xffffffffffffffa8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011e, 8), (stack, 0xfffffffffffff... | exact |
| 123 | 0x48e3f0 | *((unique, 0x10000126, 8)) = (unique, 0x10000041, 8) |  | (const, 0x1b1, 4), (unique, 0x10000126, 8), (unique, 0x10000041, 8) | exact |
| 124 | 0x48e3f0 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x150, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x150, 4) | inferred |
| 125 | 0x48e3f0 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x151, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x151, 4) | inferred |
| 126 | 0x48e3f0 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 127 | 0x48e3f0 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 128 | 0x48e3f0 | (unique, 0x1000001a, 8) = ptradd((unique, 0x100000e5, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000001a, 8) | (unique, 0x100000e5, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 129 | 0x48e3f0 | (unique, 0x1000011e, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x1000011e, 8) | (unique, 0x1000001a, 8) | inferred |
| 130 | 0x48e3f0 | (unique, 0x10000126, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000dd, 8) | inferred |
| 131 | 0x48e3f8 | (unique, 0x10000105, 8) = (unique, 0x100000fd, 8) + (register, 0x40b0, 8) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (register, 0x40b0, 8) | exact |
| 132 | 0x48e3f8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 133 | 0x48e3f8 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x143, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x143, 4) | inferred |
| 134 | 0x48e3f8 | (unique, 0x100000fd, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000fd, 8) | (register, 0x4010, 8) | inferred |
| 135 | 0x48e3f8 | (unique, 0xe300, 8) = cast((unique, 0x10000105, 8)) | (unique, 0xe300, 8) | (unique, 0x10000105, 8) | inferred |
| 136 | 0x48e3fc | (unique, 0x10000136, 8) = (unique, 0x1000012e, 8) + (register, 0x40b0, 8) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (register, 0x40b0, 8) | exact |
| 137 | 0x48e3fc | *((unique, 0xe300, 8)) = (unique, 0x1000006d, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000006d, 8) | exact |
| 138 | 0x48e3fc | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x13c, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x13c, 4) | inferred |
| 139 | 0x48e3fc | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 140 | 0x48e3fc | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac28, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0x9eac28, 8) | inferred |
| 141 | 0x48e3fc | (unique, 0x1000012e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000012e, 8) | (register, 0x4010, 8) | inferred |
| 142 | 0x48e3fc | (unique, 0xe300, 8) = cast((unique, 0x10000136, 8)) | (unique, 0xe300, 8) | (unique, 0x10000136, 8) | inferred |
| 143 | 0x48e400 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x48e400 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 145 | 0x48e400 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x48e414 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x48e414 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 148 | 0x48e414 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 149 | 0x48e414 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x48e2b8\n0x48e2f4"]
    BB1["Block 1\n0x48e2f8\n0x48e300"]
    BB2["Block 2\n0x48e304\n0x48e36c"]
    BB3["Block 3\n0x48e370\n0x48e380"]
    BB4["Block 4\n0x48e384\n0x48e390"]
    BB5["Block 5\n0x48e394\n0x48e398"]
    BB6["Block 6\n0x48e3f8\n0x48e3f8"]
    BB7["Block 7\n0x48e39c\n0x48e3a0"]
    BB8["Block 8\n0x48e3a4\n0x48e3b0"]
    BB9["Block 9\n0x48e3b4\n0x48e3e8"]
    BB10["Block 10\n0x48e3ec\n0x48e414"]
    BB11["Block 11\n0x48e3fc\n0x48e414"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e2b8 | 0x48e2f4 | 0 | 2 |
| 1 | 0x48e2f8 | 0x48e300 | 1 | 1 |
| 2 | 0x48e304 | 0x48e36c | 2 | 2 |
| 3 | 0x48e370 | 0x48e380 | 1 | 1 |
| 4 | 0x48e384 | 0x48e390 | 2 | 2 |
| 5 | 0x48e394 | 0x48e398 | 1 | 2 |
| 6 | 0x48e3f8 | 0x48e3f8 | 1 | 1 |
| 7 | 0x48e39c | 0x48e3a0 | 1 | 1 |
| 8 | 0x48e3a4 | 0x48e3b0 | 2 | 2 |
| 9 | 0x48e3b4 | 0x48e3e8 | 1 | 2 |
| 10 | 0x48e3ec | 0x48e414 | 1 | 0 |
| 11 | 0x48e3fc | 0x48e414 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x48e2b8\n0x48e2f7"]
    BB1["Block 1\n0x48e2f8\n0x48e303"]
    BB2["Block 2\n0x48e304\n0x48e36f"]
    BB3["Block 3\n0x48e370\n0x48e383"]
    BB4["Block 4\n0x48e384\n0x48e393"]
    BB5["Block 5\n0x48e394\n0x48e39b"]
    BB6["Block 6\n0x48e39c\n0x48e3a3"]
    BB7["Block 7\n0x48e3a4\n0x48e3b3"]
    BB8["Block 8\n0x48e3b4\n0x48e3eb"]
    BB9["Block 9\n0x48e3ec\n0x48e3f7"]
    BB10["Block 10\n0x48e3f8\n0x48e3fb"]
    BB11["Block 11\n0x48e3fc\n0x48e3ff"]
    BB12["Block 12\n0x48e400\n0x48e417"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e2b8 | 0x48e2f7 | 16 |
| 1 | 0x48e2f8 | 0x48e303 | 3 |
| 2 | 0x48e304 | 0x48e36f | 27 |
| 3 | 0x48e370 | 0x48e383 | 5 |
| 4 | 0x48e384 | 0x48e393 | 4 |
| 5 | 0x48e394 | 0x48e39b | 2 |
| 6 | 0x48e39c | 0x48e3a3 | 2 |
| 7 | 0x48e3a4 | 0x48e3b3 | 4 |
| 8 | 0x48e3b4 | 0x48e3eb | 14 |
| 9 | 0x48e3ec | 0x48e3f7 | 3 |
| 10 | 0x48e3f8 | 0x48e3fb | 1 |
| 11 | 0x48e3fc | 0x48e3ff | 1 |
| 12 | 0x48e400 | 0x48e417 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 2 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sizeInObject | typedef RwInt32 sdword |
| parameter | binaryLength | typedef RwInt32 sdword |
| parameter | stream | RwStream * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32c6e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000011e, 8) |
| global_write | addr: (unique, 0x10000126, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pluginEnvMatStreamReadCB["pluginEnvMatStreamReadCB"]
    RwStreamRead_callee["RwStreamRead"]
    pluginEnvMatStreamReadCB -->|"call"| RwStreamRead_callee
    memcmp_callee["memcmp"]
    pluginEnvMatStreamReadCB -->|"call"| memcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamRead` | `—` | `0x3291a0` | `0x48e2e8` | No | Yes | RwStreamRead |
| `memcmp` | `<EXTERNAL>` | `0x32c6e0` | `0x48e368` | No | Yes | memcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950470` | — | — | DATA | No | Yes |
| `0x870698` | — | — | INDIRECTION | No | Yes |
| `0x8af0f8` | — | — | DATA | No | Yes |
| `0x48e078` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | PARAM | No | Yes |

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

