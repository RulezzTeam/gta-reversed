# Function: `DuplicateCustomEnvMapPipeMaterialData`

> **Qualified Name:** `CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48dbc4` |
| **Signature** | `CustomEnvMapPipeMaterialData * DuplicateCustomEnvMapPipeMaterialData(CustomEnvMapPipeMaterialData * * ppData)` |
| **Return Type** | `CustomEnvMapPipeMaterialData *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x48dbc4` .. `0x48dc73` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1057
DWARF DIE: 45bc59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48dbc4
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: CustomEnvMapPipeMaterialData * DuplicateCustomEnvMapPipeMaterialData(CustomEnvMapPipeMaterialData * * ppData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef CompressedFloat8 int8 | typedef CompressedFloat8 int8
 * TYPE: undefined8 | undefined8
 * TYPE: byte | byte
 * TYPE: CustomEnvMapPipeMaterialData * * | CustomEnvMapPipeMaterialData
 * TYPE: int | int
 * TYPE: CustomEnvMapPipeMaterialDataPool * | CustomEnvMapPipeMaterialDataPool
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* CustomCarEnvMapPipeline.cpp:1057
   DWARF DIE: 45bc59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CustomEnvMapPipeMaterialData *
CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData
          (CustomEnvMapPipeMaterialData **ppData)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CustomEnvMapPipeMaterialDataPool *pCVar4;
  undefined8 uVar5;
  CompressedFloat8 CVar6;
  CompressedFloat8 CVar7;
  CompressedFloat8 CVar8;
  uint8 uVar9;
  uint8 uVar10;
  uint16 uVar11;
  undefined8 uVar12;
  CustomEnvMapPipeMaterialData *pCVar13;
  int iVar14;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
  pCVar4 = m_gEnvMapPipeMatDataPool;
  pCVar13 = *ppData;
  if (pCVar13 == &fakeEnvMapPipeMatData) {
    bVar3 = false;
    iVar1 = m_gEnvMapPipeMatDataPool->m_nSize;
    iVar14 = m_gEnvMapPipeMatDataPool->m_nFreeIndex;
    do {
                    /* Begin: inline CustomEnvMapPipeMaterialData *
                       New(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar14 = iVar14 + 1;
      pCVar4->m_nFreeIndex = iVar14;
      if (iVar14 == iVar1) {
        pCVar4->m_nFreeIndex = 0;
        if (bVar3) {
          *ppData = (CustomEnvMapPipeMaterialData *)0x0;
          return (CustomEnvMapPipeMaterialData *)0x0;
        }
        iVar14 = 0;
        bVar3 = true;
      }
                    /* Begin: inline bool
                       GetIsFree(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 index) */
      bVar2 = pCVar4->m_aFlags[iVar14];
    } while (-1 < (char)bVar2);
                    /* Begin: inline void
                       SetIsFree(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 index, bool bIsFree) */
    pCVar4->m_aFlags[iVar14] = bVar2 & 0x7f;
                    /* Begin: inline int32
                       GetReference(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData>
                       * this, int32 index) */
    bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void
                       SetReference(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData>
                       * this, int32 index, int32 nReference) */
    pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
    pCVar13 = (CustomEnvMapPipeMaterialData *)(pCVar4->m_aStorage + pCVar4->m_nFreeIndex);
    *ppData = pCVar13;
    uVar5 = fakeEnvMapPipeMatData._0_8_;
    if (pCVar13 != (CustomEnvMapPipeMaterialData *)0x0) {
      pCVar13->pEnvTexture = fakeEnvMapPipeMatData.pEnvTexture;
      uVar12 = fakeEnvMapPipeMatData._0_8_;
      fakeEnvMapPipeMatData.cfEnvScaleX = (CompressedFloat8)uVar5;
      fakeEnvMapPipeMatData.cfEnvScaleY = SUB81(uVar5,1);
      CVar6 = fakeEnvMapPipeMatData.cfEnvScaleY;
      fakeEnvMapPipeMatData.cfEnvTransSclX = SUB81(uVar5,2);
      CVar7 = fakeEnvMapPipeMatData.cfEnvTransSclX;
      fakeEnvMapPipeMatData.cfEnvTransSclY = SUB81(uVar5,3);
      CVar8 = fakeEnvMapPipeMatData.cfEnvTransSclY;
      fakeEnvMapPipeMatData.cfShininess = SUB81(uVar5,4);
      uVar9 = fakeEnvMapPipeMatData.cfShininess;
      fakeEnvMapPipeMatData.__pad0 = SUB81(uVar5,5);
      uVar10 = fakeEnvMapPipeMatData.__pad0;
      fakeEnvMapPipeMatData.nCurrentRenderFrame = SUB82(uVar5,6);
      uVar11 = fakeEnvMapPipeMatData.nCurrentRenderFrame;
      pCVar13->cfEnvScaleX = fakeEnvMapPipeMatData.cfEnvScaleX;
      fakeEnvMapPipeMatData._0_8_ = uVar12;
      pCVar13->cfEnvScaleY = CVar6;
      pCVar13->cfEnvTransSclX = CVar7;
      pCVar13->cfEnvTransSclY = CVar8;
      pCVar13->cfShininess = uVar9;
      pCVar13->__pad0 = uVar10;
      pCVar13->nCurrentRenderFrame = uVar11;
    }
  }
  return pCVar13;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48dbc4` | **COPY** | `(unique, 0x100000ce, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 1 | `0x48dbc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x48dbd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000036, 8)` | Integer equality comparison (==) |
| 3 | `0x48dbd0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x9eac28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48dbd4` | **CBRANCH** | `` | `(ram, 0x48dc5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x48dbe0` | **COPY** | `(unique, 0x10000034, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x48dbe8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x48dbe8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x48dbe8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9eac10, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48dbe8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0x9eac10, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x48dbec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x48dbec` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x48dbec` | **MULTIEQUAL** | `(unique, 0x10000031, 1)` | `(unique, 0x10000034, 1), (unique, 0x10000032, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x48dbec` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x48dbec` | **MULTIEQUAL** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (ram, 0x9eac28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x48dbec` | **MULTIEQUAL** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x48dbf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 17 | `0x48dbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 18 | `0x48dbf4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48dbf4` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48dbf4` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48dbf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x48dbf8` | **CBRANCH** | `` | `(ram, 0x48dc0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x48dbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x48dbfc` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48dbfc` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x48dbfc` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48dbfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48dc00` | **CBRANCH** | `` | `(ram, 0x48dc64, 1), (unique, 0x10000031, 1)` | Conditional branch based on boolean condition |
| 29 | `0x48dc04` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x48dc08` | **COPY** | `(unique, 0x10000033, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x48dc0c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x48dc0c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x48dc0c` | **MULTIEQUAL** | `(unique, 0x10000032, 1)` | `(unique, 0x10000031, 1), (unique, 0x10000033, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x48dc0c` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x48dc0c` | **MULTIEQUAL** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (ram, 0x9eac28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x48dc0c` | **MULTIEQUAL** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x48dc0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x48dc10` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x48dc10` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x48dc14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x48dc14` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x48dc18` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000fd, 1)` | Signed integer less-than (<) |
| 43 | `0x48dc18` | **CBRANCH** | `` | `(ram, 0x48dbec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x48dc18` | **CAST** | `(unique, 0x100000fd, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 45 | `0x48dc1c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 46 | `0x48dc20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x48dc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 48 | `0x48dc20` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x48dc20` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48dc20` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x48dc24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x48dc24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x48dc28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x48dc28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x48dc28` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x48dc28` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x48dc2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x48dc2c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x48dc30` | **INT_ADD** | `(unique, 0x10000028, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 60 | `0x48dc38` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x10000028, 1), (const, 0x7f, 1)` | Bitwise AND |
| 61 | `0x48dc38` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 62 | `0x48dc38` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000025, 1)` | Bitwise OR |
| 63 | `0x48dc3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x48dc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 65 | `0x48dc3c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x48dc3c` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x48dc3c` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x48dc40` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 69 | `0x48dc40` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x48dc44` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x48dc44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x48dc44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x48dc48` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x48dc48` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 75 | `0x48dc4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 76 | `0x48dc4c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48dc4c` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48dc4c` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x48dc4c` | **COPY** | `(unique, 0x100000d6, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 80 | `0x48dc50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x48dc50` | **CBRANCH** | `` | `(ram, 0x48dc5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x48dc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (ram, 0x9eac30, 8)` | Store value to memory address |
| 83 | `0x48dc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (ram, 0x9eac28, 1)` | Store value to memory address |
| 84 | `0x48dc58` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x48dc58` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x48dc58` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x48dc58` | **INDIRECT** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x48dc58` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x48dc58` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48dc58` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x48dc58` | **SUBPIECE** | `(ram, 0x9eac28, 1)` | `(unique, 0x100000d6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x48dc58` | **SUBPIECE** | `(ram, 0x9eac29, 1)` | `(unique, 0x100000d6, 8), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x48dc58` | **SUBPIECE** | `(ram, 0x9eac2a, 1)` | `(unique, 0x100000d6, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x48dc58` | **SUBPIECE** | `(ram, 0x9eac2b, 1)` | `(unique, 0x100000d6, 8), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x48dc58` | **SUBPIECE** | `(ram, 0x9eac2c, 1)` | `(unique, 0x100000d6, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x48dc58` | **SUBPIECE** | `(ram, 0x9eac2d, 1)` | `(unique, 0x100000d6, 8), (const, 0x5, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x48dc58` | **SUBPIECE** | `(ram, 0x9eac2e, 2)` | `(unique, 0x100000d6, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x48dc58` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x48dc58` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x48dc58` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x48dc58` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x48dc58` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x48dc58` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x48dc58` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x48dc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000e6, 1)` | Store value to memory address |
| 106 | `0x48dc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x100000e7, 1)` | Store value to memory address |
| 107 | `0x48dc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000e8, 1)` | Store value to memory address |
| 108 | `0x48dc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x100000e9, 1)` | Store value to memory address |
| 109 | `0x48dc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (unique, 0x100000ea, 1)` | Store value to memory address |
| 110 | `0x48dc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x100000eb, 2)` | Store value to memory address |
| 111 | `0x48dc58` | **COPY** | `(unique, 0x100000de, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 112 | `0x48dc58` | **COPY** | `(unique, 0x100000e6, 1)` | `(ram, 0x9eac29, 1)` | Direct copy/assignment of a value |
| 113 | `0x48dc58` | **COPY** | `(unique, 0x100000e7, 1)` | `(ram, 0x9eac2a, 1)` | Direct copy/assignment of a value |
| 114 | `0x48dc58` | **COPY** | `(unique, 0x100000e8, 1)` | `(ram, 0x9eac2b, 1)` | Direct copy/assignment of a value |
| 115 | `0x48dc58` | **COPY** | `(unique, 0x100000e9, 1)` | `(ram, 0x9eac2c, 1)` | Direct copy/assignment of a value |
| 116 | `0x48dc58` | **COPY** | `(unique, 0x100000ea, 1)` | `(ram, 0x9eac2d, 1)` | Direct copy/assignment of a value |
| 117 | `0x48dc58` | **COPY** | `(unique, 0x100000eb, 2)` | `(ram, 0x9eac2e, 2)` | Direct copy/assignment of a value |
| 118 | `0x48dc58` | **COPY** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000de, 8)` | Direct copy/assignment of a value |
| 119 | `0x48dc58` | **COPY** | `(ram, 0x9eac28, 8)` | `(unique, 0x100000f5, 8)` | Direct copy/assignment of a value |
| 120 | `0x48dc5c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 121 | `0x48dc5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x48dc5c` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x48dc5c` | **MULTIEQUAL** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (ram, 0x9eac28, 8), (ram, 0x9eac28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x48dc5c` | **MULTIEQUAL** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (ram, 0x9eac30, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x48dc60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 126 | `0x48dc60` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 127 | `0x48dc60` | **COPY** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 128 | `0x48dc60` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |
| 129 | `0x48dc68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 130 | `0x48dc68` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x48dc68` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x48dc68` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x48dc6c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x48dc70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 135 | `0x48dc70` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 136 | `0x48dc70` | **COPY** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 137 | `0x48dc70` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar6 | (unique, 0x100000e6, 1) | ? | — | 388 | 397 | 9 |
| uVar5 | (unique, 0x100000d6, 8) | ? | — | 374 | 395 | 21 |
| CVar8 | (unique, 0x100000e8, 1) | ? | — | 390 | 399 | 9 |
| CVar7 | (unique, 0x100000e7, 1) | ? | — | 389 | 398 | 9 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 69 | 405 | 336 |
| ppData | (register, 0x4000, 8) | ? | — | 2 | 147 | 145 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| pCVar4 | (unique, 0x100000ce, 8) | ? | — | 361 | 394 | 33 |
| bVar3 | (unique, 0x10000031, 1) | ? | — | 58 | 315 | 257 |
| bVar3 | (unique, 0x10000032, 1) | ? | — | 314 | 315 | 1 |
| bVar3 | (unique, 0x10000033, 1) | ? | — | 315 | 316 | 1 |
| bVar3 | (unique, 0x10000034, 1) | ? | — | 314 | 317 | 3 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 34 | 287 | 253 |
| iVar14 | (unique, 0x48000, 4) | ? | — | 27 | 286 | 259 |
| iVar14 | (register, 0x4058, 4) | ? | — | 34 | 286 | 252 |
| iVar14 | (register, 0x4058, 4) | ? | — | 286 | 371 | 85 |
| iVar14 | (register, 0x4058, 4) | ? | — | 287 | 288 | 1 |
| pCVar13 | (unique, 0x24100, 8) | ? | — | 132 | 406 | 274 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 141 | 237 | 96 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 2 | 237 | 235 |
| uVar10 | (unique, 0x100000ea, 1) | ? | — | 392 | 401 | 9 |
| uVar9 | (unique, 0x100000e9, 1) | ? | — | 391 | 400 | 9 |
| uVar12 | (unique, 0x100000de, 8) | ? | — | 396 | 403 | 7 |
| uVar12 | (unique, 0x100000ed, 8) | ? | — | 341 | 403 | 62 |
| uVar12 | (unique, 0x100000f5, 8) | ? | — | 341 | 404 | 63 |
| uVar11 | (unique, 0x100000eb, 2) | ? | — | 393 | 402 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppData | CustomEnvMapPipeMaterialData * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ppData | CustomEnvMapPipeMaterialData * * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000031, 1) | 0x48dbec | CBRANCH@0x48dc00, MULTIEQUAL@0x48dc0c |
| bVar3 | (unique, 0x10000032, 1) | 0x48dc0c | MULTIEQUAL@0x48dbec |
| iVar14 | (register, 0x4058, 4) | 0x48dbec | INT_ADD@0x48dbec |
| iVar14 | (register, 0x4058, 4) | 0x48dc0c | MULTIEQUAL@0x48dbec, INT_SEXT@0x48dc10, INT_SEXT@0x48dc10 |
| pCVar13 | (register, 0x4040, 8) | 0x48dc5c | COPY@0x48dc5c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 86

## Decompiler AST

Nodes: 287 | Edges: 286

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48dbc4 | — |
| block_1 | BlockNode | B1 | 0x48dbd8 | — |
| block_2 | BlockNode | B2 | 0x48dbec | — |
| block_3 | BlockNode | B3 | 0x48dbfc | — |
| block_4 | BlockNode | B4 | 0x48dc64 | — |
| block_5 | BlockNode | B5 | 0x48dc04 | — |
| block_6 | BlockNode | B6 | 0x48dc0c | — |
| block_7 | BlockNode | B7 | 0x48dc1c | — |
| block_8 | BlockNode | B8 | 0x48dc54 | — |
| block_9 | BlockNode | B9 | 0x48dc5c | — |
| stmt_0 | StmtNode | assignment | 0x48dbc4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ce, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x48dbc8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48dbd0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000036, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48dbd0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x9eac28, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x48dbd4 | 4 |
| expr_9 | ExprNode | None (ram, 0x48dc5c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x48dbe0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | load | 0x48dbe8 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x48dbe8 | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48dbe8 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (ram, 0x9eac10, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48dbe8 | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (ram, 0x9eac10, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48dbec | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48dbec | 11 |
| expr_23 | ExprNode | (register, 0x4058, 4) (unique, 0x48000, 4), (register, 0x4058, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48dbec | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000034, 1), (unique, 0x10000032, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x48dbec | 13 |
| expr_27 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48dbec | 14 |
| expr_29 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48dbec | 15 |
| expr_31 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48dbf0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_34 | StmtNode | store | 0x48dbf4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48dbf4 | 18 |
| expr_37 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48dbf4 | 19 |
| expr_39 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48dbf4 | 20 |
| expr_41 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48dbf4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x14, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x48dbf8 | 22 |
| expr_45 | ExprNode | None (ram, 0x48dc0c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | store | 0x48dbfc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48dbfc | 24 |
| expr_49 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48dbfc | 25 |
| expr_51 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48dbfc | 26 |
| expr_53 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x35, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48dbfc | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x48dc00 | 28 |
| expr_57 | ExprNode | None (ram, 0x48dc64, 1), (unique, 0x10000031, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x48dc04 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48dc08 | 30 |
| expr_61 | ExprNode | (unique, 0x10000033, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | load | 0x48dc0c | 31 |
| expr_63 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48dc0c | 32 |
| expr_65 | ExprNode | (register, 0x4058, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48dc0c | 33 |
| expr_67 | ExprNode | (unique, 0x10000032, 1) (unique, 0x10000031, 1), (unique, 0x10000033, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x48dc0c | 34 |
| expr_69 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48dc0c | 35 |
| expr_71 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48dc0c | 36 |
| expr_73 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x48dc0c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48dc10 | 38 |
| expr_77 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48dc10 | 39 |
| expr_79 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48dc14 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | load | 0x48dc14 | 41 |
| expr_83 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48dc18 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000fd, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x48dc18 | 43 |
| expr_87 | ExprNode | None (ram, 0x48dbec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x48dc18 | 44 |
| expr_89 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x4b700, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x48dc1c | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x48dc20 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_94 | StmtNode | store | 0x48dc20 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x48dc20 | 48 |
| expr_97 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x53, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48dc20 | 49 |
| expr_99 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x53, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48dc20 | 50 |
| expr_101 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x53, 4) | — | — |
| stmt_102 | StmtNode | load | 0x48dc24 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x48dc24 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x48dc28 | 53 |
| expr_107 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x48dc28 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x48dc28 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48dc28 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48dc2c | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | load | 0x48dc2c | 58 |
| expr_117 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x48dc30 | 59 |
| expr_119 | ExprNode | (unique, 0x10000028, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x48dc38 | 60 |
| expr_121 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000028, 1), (const, 0x7f, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x48dc38 | 61 |
| expr_123 | ExprNode | (unique, 0x10000024, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x48dc38 | 62 |
| expr_125 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000024, 1), (unique, 0x10000025, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x48dc3c | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_128 | StmtNode | store | 0x48dc3c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x48dc3c | 65 |
| expr_131 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x75, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48dc3c | 66 |
| expr_133 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x75, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48dc3c | 67 |
| expr_135 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x75, 4) | — | — |
| stmt_136 | StmtNode | load | 0x48dc40 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x48dc40 | 69 |
| expr_139 | ExprNode | (unique, 0x10000076, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x48dc44 | 70 |
| expr_141 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48dc44 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48dc44 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x14, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48dc48 | 73 |
| expr_147 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x48dc48 | 74 |
| expr_149 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_150 | StmtNode | store | 0x48dc4c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x48dc4c | 76 |
| expr_153 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x84, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48dc4c | 77 |
| expr_155 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x84, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48dc4c | 78 |
| expr_157 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x84, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48dc4c | 79 |
| expr_159 | ExprNode | (unique, 0x100000d6, 8) (ram, 0x9eac28, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x48dc50 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x48dc50 | 81 |
| expr_163 | ExprNode | None (ram, 0x48dc5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | store | 0x48dc58 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_166 | StmtNode | store | 0x48dc58 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (ram, 0x9eac28, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x48dc58 | 84 |
| expr_169 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x9a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48dc58 | 85 |
| expr_171 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x9b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48dc58 | 86 |
| expr_173 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x9a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48dc58 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x9b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48dc58 | 88 |
| expr_177 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x9a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48dc58 | 89 |
| expr_179 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x9b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48dc58 | 90 |
| expr_181 | ExprNode | (unique, 0x10000008, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x48dc58 | 91 |
| expr_183 | ExprNode | (ram, 0x9eac28, 1) (unique, 0x100000d6, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48dc58 | 92 |
| expr_185 | ExprNode | (ram, 0x9eac29, 1) (unique, 0x100000d6, 8), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48dc58 | 93 |
| expr_187 | ExprNode | (ram, 0x9eac2a, 1) (unique, 0x100000d6, 8), (const, 0x2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48dc58 | 94 |
| expr_189 | ExprNode | (ram, 0x9eac2b, 1) (unique, 0x100000d6, 8), (const, 0x3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48dc58 | 95 |
| expr_191 | ExprNode | (ram, 0x9eac2c, 1) (unique, 0x100000d6, 8), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48dc58 | 96 |
| expr_193 | ExprNode | (ram, 0x9eac2d, 1) (unique, 0x100000d6, 8), (const, 0x5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48dc58 | 97 |
| expr_195 | ExprNode | (ram, 0x9eac2e, 2) (unique, 0x100000d6, 8), (const, 0x6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x48dc58 | 98 |
| expr_197 | ExprNode | (unique, 0x10000096, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x48dc58 | 99 |
| expr_199 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x48dc58 | 100 |
| expr_201 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x24100, 8), (const, 0x2, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x48dc58 | 101 |
| expr_203 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x24100, 8), (const, 0x3, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x48dc58 | 102 |
| expr_205 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x48dc58 | 103 |
| expr_207 | ExprNode | (unique, 0x100000be, 8) (unique, 0x24100, 8), (const, 0x5, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x48dc58 | 104 |
| expr_209 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x24100, 8), (const, 0x6, 8) | — | — |
| stmt_210 | StmtNode | store | 0x48dc58 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000e6, 1) | — | — |
| stmt_212 | StmtNode | store | 0x48dc58 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x100000e7, 1) | — | — |
| stmt_214 | StmtNode | store | 0x48dc58 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000e8, 1) | — | — |
| stmt_216 | StmtNode | store | 0x48dc58 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x100000e9, 1) | — | — |
| stmt_218 | StmtNode | store | 0x48dc58 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (unique, 0x100000ea, 1) | — | — |
| stmt_220 | StmtNode | store | 0x48dc58 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x100000eb, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x48dc58 | 111 |
| expr_223 | ExprNode | (unique, 0x100000de, 8) (ram, 0x9eac28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x48dc58 | 112 |
| expr_225 | ExprNode | (unique, 0x100000e6, 1) (ram, 0x9eac29, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x48dc58 | 113 |
| expr_227 | ExprNode | (unique, 0x100000e7, 1) (ram, 0x9eac2a, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x48dc58 | 114 |
| expr_229 | ExprNode | (unique, 0x100000e8, 1) (ram, 0x9eac2b, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x48dc58 | 115 |
| expr_231 | ExprNode | (unique, 0x100000e9, 1) (ram, 0x9eac2c, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x48dc58 | 116 |
| expr_233 | ExprNode | (unique, 0x100000ea, 1) (ram, 0x9eac2d, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x48dc58 | 117 |
| expr_235 | ExprNode | (unique, 0x100000eb, 2) (ram, 0x9eac2e, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x48dc58 | 118 |
| expr_237 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000de, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x48dc58 | 119 |
| expr_239 | ExprNode | (ram, 0x9eac28, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x48dc5c | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x48dc5c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x24100, 8), (unique, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x48dc5c | 122 |
| expr_245 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x48dc5c | 123 |
| expr_247 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x48dc5c | 124 |
| expr_249 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_250 | StmtNode | return | 0x48dc60 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x48dc60 | 126 |
| expr_253 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x48dc60 | 127 |
| expr_255 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x48dc60 | 128 |
| expr_257 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8) | — | — |
| stmt_258 | StmtNode | store | 0x48dc68 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x48dc68 | 130 |
| expr_261 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x93, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48dc68 | 131 |
| expr_263 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x93, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x48dc68 | 132 |
| expr_265 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x93, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x48dc6c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | return | 0x48dc70 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x48dc70 | 135 |
| expr_271 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x48dc70 | 136 |
| expr_273 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x48dc70 | 137 |
| expr_275 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48dbc4 | (unique, 0x100000ce, 8) = copy((ram, 0x9eac10, 8)) | (unique, 0x100000ce, 8) | (ram, 0x9eac10, 8) | inferred |
| 1 | 0x48dbc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x48dbd0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x10000036, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000036, 8) | inferred |
| 3 | 0x48dbd0 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac28, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x9eac28, 8) | inferred |
| 4 | 0x48dbd4 | if ((register, 0x108, 1)) goto (ram, 0x48dc5c, 1) |  | (ram, 0x48dc5c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x48dbe0 | (unique, 0x10000034, 1) = copy((const, 0x0, 1)) | (unique, 0x10000034, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x48dbe8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x48dbe8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x48dbe8 | (unique, 0xef00, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0x9eac10, 8), (const, 0x10, 8) | inferred |
| 9 | 0x48dbe8 | (unique, 0x47f00, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0x9eac10, 8), (const, 0x14, 8) | inferred |
| 10 | 0x48dbec | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 11 | 0x48dbec | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 12 | 0x48dbec | (unique, 0x10000031, 1) = phi((unique, 0x10000034, 1), (unique, 0x10000032, 1)) | (unique, 0x10000031, 1) | (unique, 0x10000034, 1), (unique, 0x10000032, 1) | inferred |
| 13 | 0x48dbec | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 14 | 0x48dbec | (ram, 0x9eac28, 8) = phi((ram, 0x9eac28, 8), (ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | inferred |
| 15 | 0x48dbec | (ram, 0x9eac30, 8) = phi((ram, 0x9eac30, 8), (ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | inferred |
| 16 | 0x48dbf0 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 17 | 0x48dbf4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 18 | 0x48dbf4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x30, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x30, 4) | inferred |
| 19 | 0x48dbf4 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x30, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x30, 4) | inferred |
| 20 | 0x48dbf4 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x30, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x30, 4) | inferred |
| 21 | 0x48dbf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x14, 8) | inferred |
| 22 | 0x48dbf8 | if ((register, 0x108, 1)) goto (ram, 0x48dc0c, 1) |  | (ram, 0x48dc0c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x48dbfc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 24 | 0x48dbfc | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x35, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x35, 4) | inferred |
| 25 | 0x48dbfc | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x35, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x35, 4) | inferred |
| 26 | 0x48dbfc | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x35, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x35, 4) | inferred |
| 27 | 0x48dbfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x14, 8) | inferred |
| 28 | 0x48dc00 | if ((unique, 0x10000031, 1)) goto (ram, 0x48dc64, 1) |  | (ram, 0x48dc64, 1), (unique, 0x10000031, 1) | inferred |
| 29 | 0x48dc04 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x48dc08 | (unique, 0x10000033, 1) = copy((const, 0x1, 1)) | (unique, 0x10000033, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x48dc0c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x48dc0c | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 33 | 0x48dc0c | (unique, 0x10000032, 1) = phi((unique, 0x10000031, 1), (unique, 0x10000033, 1)) | (unique, 0x10000032, 1) | (unique, 0x10000031, 1), (unique, 0x10000033, 1) | inferred |
| 34 | 0x48dc0c | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 35 | 0x48dc0c | (ram, 0x9eac28, 8) = phi((ram, 0x9eac28, 8), (ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | inferred |
| 36 | 0x48dc0c | (ram, 0x9eac30, 8) = phi((ram, 0x9eac30, 8), (ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | inferred |
| 37 | 0x48dc0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 38 | 0x48dc10 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 39 | 0x48dc10 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 40 | 0x48dc14 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 41 | 0x48dc14 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x48dc18 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000fd, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000fd, 1) | inferred |
| 43 | 0x48dc18 | if ((unique, 0x30c00, 1)) goto (ram, 0x48dbec, 1) |  | (ram, 0x48dbec, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x48dc18 | (unique, 0x100000fd, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000fd, 1) | (unique, 0x4b700, 1) | inferred |
| 45 | 0x48dc1c | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 46 | 0x48dc20 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 47 | 0x48dc20 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 48 | 0x48dc20 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x53, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x53, 4) | inferred |
| 49 | 0x48dc20 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x53, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x53, 4) | inferred |
| 50 | 0x48dc20 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x53, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x53, 4) | inferred |
| 51 | 0x48dc24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x48dc24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 53 | 0x48dc28 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x48dc28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x14, 8) | inferred |
| 55 | 0x48dc28 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x48dc28 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 57 | 0x48dc2c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 58 | 0x48dc2c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x48dc30 | (unique, 0x10000028, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000028, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 60 | 0x48dc38 | (unique, 0x10000025, 1) = int_and((unique, 0x10000028, 1), (const, 0x7f, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000028, 1), (const, 0x7f, 1) | inferred |
| 61 | 0x48dc38 | (unique, 0x10000024, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000024, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 62 | 0x48dc38 | (unique, 0x74900, 1) = int_or((unique, 0x10000024, 1), (unique, 0x10000025, 1)) | (unique, 0x74900, 1) | (unique, 0x10000024, 1), (unique, 0x10000025, 1) | inferred |
| 63 | 0x48dc3c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 64 | 0x48dc3c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 65 | 0x48dc3c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x75, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x75, 4) | inferred |
| 66 | 0x48dc3c | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x75, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x75, 4) | inferred |
| 67 | 0x48dc3c | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x75, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x75, 4) | inferred |
| 68 | 0x48dc40 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 69 | 0x48dc40 | (unique, 0x10000076, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 70 | 0x48dc44 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x48dc44 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 72 | 0x48dc44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x14, 8) | inferred |
| 73 | 0x48dc48 | (unique, 0x100000fe, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000fe, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 74 | 0x48dc48 | (unique, 0x24100, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x24100, 8) | (unique, 0x100000fe, 8) | inferred |
| 75 | 0x48dc4c | *((register, 0x4000, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24100, 8) | exact |
| 76 | 0x48dc4c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x84, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x84, 4) | inferred |
| 77 | 0x48dc4c | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x84, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x84, 4) | inferred |
| 78 | 0x48dc4c | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x84, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x84, 4) | inferred |
| 79 | 0x48dc4c | (unique, 0x100000d6, 8) = copy((ram, 0x9eac28, 8)) | (unique, 0x100000d6, 8) | (ram, 0x9eac28, 8) | inferred |
| 80 | 0x48dc50 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 81 | 0x48dc50 | if ((unique, 0x31600, 1)) goto (ram, 0x48dc5c, 1) |  | (ram, 0x48dc5c, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x48dc58 | *((unique, 0x10000008, 8)) = (ram, 0x9eac30, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (ram, 0x9eac30, 8) | exact |
| 83 | 0x48dc58 | *((unique, 0x10000096, 8)) = (ram, 0x9eac28, 1) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (ram, 0x9eac28, 1) | exact |
| 84 | 0x48dc58 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x9a, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x9a, 4) | inferred |
| 85 | 0x48dc58 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x9b, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x9b, 4) | inferred |
| 86 | 0x48dc58 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x9a, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x9a, 4) | inferred |
| 87 | 0x48dc58 | (unique, 0x100000f5, 8) = indirect((unique, 0x100000ed, 8), (const, 0x9b, 4)) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x9b, 4) | inferred |
| 88 | 0x48dc58 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x9a, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x9a, 4) | inferred |
| 89 | 0x48dc58 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x9b, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x9b, 4) | inferred |
| 90 | 0x48dc58 | (unique, 0x10000008, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 91 | 0x48dc58 | (ram, 0x9eac28, 1) = subpiece((unique, 0x100000d6, 8), (const, 0x0, 4)) | (ram, 0x9eac28, 1) | (unique, 0x100000d6, 8), (const, 0x0, 4) | inferred |
| 92 | 0x48dc58 | (ram, 0x9eac29, 1) = subpiece((unique, 0x100000d6, 8), (const, 0x1, 4)) | (ram, 0x9eac29, 1) | (unique, 0x100000d6, 8), (const, 0x1, 4) | inferred |
| 93 | 0x48dc58 | (ram, 0x9eac2a, 1) = subpiece((unique, 0x100000d6, 8), (const, 0x2, 4)) | (ram, 0x9eac2a, 1) | (unique, 0x100000d6, 8), (const, 0x2, 4) | inferred |
| 94 | 0x48dc58 | (ram, 0x9eac2b, 1) = subpiece((unique, 0x100000d6, 8), (const, 0x3, 4)) | (ram, 0x9eac2b, 1) | (unique, 0x100000d6, 8), (const, 0x3, 4) | inferred |
| 95 | 0x48dc58 | (ram, 0x9eac2c, 1) = subpiece((unique, 0x100000d6, 8), (const, 0x4, 4)) | (ram, 0x9eac2c, 1) | (unique, 0x100000d6, 8), (const, 0x4, 4) | inferred |
| 96 | 0x48dc58 | (ram, 0x9eac2d, 1) = subpiece((unique, 0x100000d6, 8), (const, 0x5, 4)) | (ram, 0x9eac2d, 1) | (unique, 0x100000d6, 8), (const, 0x5, 4) | inferred |
| 97 | 0x48dc58 | (ram, 0x9eac2e, 2) = subpiece((unique, 0x100000d6, 8), (const, 0x6, 4)) | (ram, 0x9eac2e, 2) | (unique, 0x100000d6, 8), (const, 0x6, 4) | inferred |
| 98 | 0x48dc58 | (unique, 0x10000096, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 99 | 0x48dc58 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1000009e, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 100 | 0x48dc58 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0x100000a6, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 101 | 0x48dc58 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x24100, 8), (const, 0x3, 8)) | (unique, 0x100000ae, 8) | (unique, 0x24100, 8), (const, 0x3, 8) | inferred |
| 102 | 0x48dc58 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x100000b6, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 103 | 0x48dc58 | (unique, 0x100000be, 8) = ptrsub((unique, 0x24100, 8), (const, 0x5, 8)) | (unique, 0x100000be, 8) | (unique, 0x24100, 8), (const, 0x5, 8) | inferred |
| 104 | 0x48dc58 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x6, 8)) | (unique, 0x100000c6, 8) | (unique, 0x24100, 8), (const, 0x6, 8) | inferred |
| 105 | 0x48dc58 | *((unique, 0x1000009e, 8)) = (unique, 0x100000e6, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000e6, 1) | exact |
| 106 | 0x48dc58 | *((unique, 0x100000a6, 8)) = (unique, 0x100000e7, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x100000e7, 1) | exact |
| 107 | 0x48dc58 | *((unique, 0x100000ae, 8)) = (unique, 0x100000e8, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000e8, 1) | exact |
| 108 | 0x48dc58 | *((unique, 0x100000b6, 8)) = (unique, 0x100000e9, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x100000e9, 1) | exact |
| 109 | 0x48dc58 | *((unique, 0x100000be, 8)) = (unique, 0x100000ea, 1) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (unique, 0x100000ea, 1) | exact |
| 110 | 0x48dc58 | *((unique, 0x100000c6, 8)) = (unique, 0x100000eb, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x100000eb, 2) | exact |
| 111 | 0x48dc58 | (unique, 0x100000de, 8) = copy((ram, 0x9eac28, 8)) | (unique, 0x100000de, 8) | (ram, 0x9eac28, 8) | inferred |
| 112 | 0x48dc58 | (unique, 0x100000e6, 1) = copy((ram, 0x9eac29, 1)) | (unique, 0x100000e6, 1) | (ram, 0x9eac29, 1) | inferred |
| 113 | 0x48dc58 | (unique, 0x100000e7, 1) = copy((ram, 0x9eac2a, 1)) | (unique, 0x100000e7, 1) | (ram, 0x9eac2a, 1) | inferred |
| 114 | 0x48dc58 | (unique, 0x100000e8, 1) = copy((ram, 0x9eac2b, 1)) | (unique, 0x100000e8, 1) | (ram, 0x9eac2b, 1) | inferred |
| 115 | 0x48dc58 | (unique, 0x100000e9, 1) = copy((ram, 0x9eac2c, 1)) | (unique, 0x100000e9, 1) | (ram, 0x9eac2c, 1) | inferred |
| 116 | 0x48dc58 | (unique, 0x100000ea, 1) = copy((ram, 0x9eac2d, 1)) | (unique, 0x100000ea, 1) | (ram, 0x9eac2d, 1) | inferred |
| 117 | 0x48dc58 | (unique, 0x100000eb, 2) = copy((ram, 0x9eac2e, 2)) | (unique, 0x100000eb, 2) | (ram, 0x9eac2e, 2) | inferred |
| 118 | 0x48dc58 | (unique, 0x100000ed, 8) = copy((unique, 0x100000de, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000de, 8) | inferred |
| 119 | 0x48dc58 | (ram, 0x9eac28, 8) = copy((unique, 0x100000f5, 8)) | (ram, 0x9eac28, 8) | (unique, 0x100000f5, 8) | inferred |
| 120 | 0x48dc5c | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 121 | 0x48dc5c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 122 | 0x48dc5c | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 123 | 0x48dc5c | (ram, 0x9eac28, 8) = phi((ram, 0x9eac28, 8), (ram, 0x9eac28, 8), (ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | inferred |
| 124 | 0x48dc5c | (ram, 0x9eac30, 8) = phi((ram, 0x9eac30, 8), (ram, 0x9eac30, 8), (ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | inferred |
| 125 | 0x48dc60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x48dc60 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 127 | 0x48dc60 | (ram, 0x9eac28, 8) = copy((ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8) | inferred |
| 128 | 0x48dc60 | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |
| 129 | 0x48dc68 | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 130 | 0x48dc68 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x93, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x93, 4) | inferred |
| 131 | 0x48dc68 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x93, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x93, 4) | inferred |
| 132 | 0x48dc68 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x93, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x93, 4) | inferred |
| 133 | 0x48dc6c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x48dc70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x48dc70 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 136 | 0x48dc70 | (ram, 0x9eac28, 8) = copy((ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8) | inferred |
| 137 | 0x48dc70 | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x48dbc4\n0x48dbd4"]
    BB1["Block 1\n0x48dbd8\n0x48dbe8"]
    BB2["Block 2\n0x48dbec\n0x48dbf8"]
    BB3["Block 3\n0x48dbfc\n0x48dc00"]
    BB4["Block 4\n0x48dc64\n0x48dc70"]
    BB5["Block 5\n0x48dc04\n0x48dc08"]
    BB6["Block 6\n0x48dc0c\n0x48dc18"]
    BB7["Block 7\n0x48dc1c\n0x48dc50"]
    BB8["Block 8\n0x48dc54\n0x48dc58"]
    BB9["Block 9\n0x48dc5c\n0x48dc60"]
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
| 0 | 0x48dbc4 | 0x48dbd4 | 0 | 2 |
| 1 | 0x48dbd8 | 0x48dbe8 | 1 | 1 |
| 2 | 0x48dbec | 0x48dbf8 | 2 | 2 |
| 3 | 0x48dbfc | 0x48dc00 | 1 | 2 |
| 4 | 0x48dc64 | 0x48dc70 | 1 | 0 |
| 5 | 0x48dc04 | 0x48dc08 | 1 | 1 |
| 6 | 0x48dc0c | 0x48dc18 | 2 | 2 |
| 7 | 0x48dc1c | 0x48dc50 | 1 | 2 |
| 8 | 0x48dc54 | 0x48dc58 | 1 | 1 |
| 9 | 0x48dc5c | 0x48dc60 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x48dbc4\n0x48dbd7"]
    BB1["Block 1\n0x48dbd8\n0x48dbeb"]
    BB2["Block 2\n0x48dbec\n0x48dbfb"]
    BB3["Block 3\n0x48dbfc\n0x48dc03"]
    BB4["Block 4\n0x48dc04\n0x48dc0b"]
    BB5["Block 5\n0x48dc0c\n0x48dc1b"]
    BB6["Block 6\n0x48dc1c\n0x48dc53"]
    BB7["Block 7\n0x48dc54\n0x48dc5b"]
    BB8["Block 8\n0x48dc5c\n0x48dc63"]
    BB9["Block 9\n0x48dc64\n0x48dc73"]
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
| 0 | 0x48dbc4 | 0x48dbd7 | 5 |
| 1 | 0x48dbd8 | 0x48dbeb | 5 |
| 2 | 0x48dbec | 0x48dbfb | 4 |
| 3 | 0x48dbfc | 0x48dc03 | 2 |
| 4 | 0x48dc04 | 0x48dc0b | 2 |
| 5 | 0x48dc0c | 0x48dc1b | 4 |
| 6 | 0x48dc1c | 0x48dc53 | 14 |
| 7 | 0x48dc54 | 0x48dc5b | 2 |
| 8 | 0x48dc5c | 0x48dc63 | 2 |
| 9 | 0x48dc64 | 0x48dc73 | 4 |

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
| parameter | ppData | CustomEnvMapPipeMaterialData * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000096, 8) |
| global_write | addr: (unique, 0x1000009e, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0x100000ae, 8) |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (unique, 0x100000be, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DuplicateCustomEnvMapPipeMaterialData["DuplicateCustomEnvMapPipeMaterialData"]
    DuplicateCustomEnvMapPipeMaterialData_caller["DuplicateCustomEnvMapPipeMaterialData"]
    DuplicateCustomEnvMapPipeMaterialData_caller --> DuplicateCustomEnvMapPipeMaterialData
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DuplicateCustomEnvMapPipeMaterialData` | `CCustomCarEnvMapPipeline` | `0x323ff0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9430a8` | — | — | DATA | No | Yes |
| `0x323ffc` | CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData | CCustomCarEnvMapPipeline | COMPUTED_CALL | Yes | Yes |
| `0x870628` | — | — | INDIRECTION | No | Yes |
| `0x8aef90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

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

