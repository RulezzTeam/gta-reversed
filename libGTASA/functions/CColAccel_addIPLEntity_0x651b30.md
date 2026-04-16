# Function: `addIPLEntity`

> **Qualified Name:** `CColAccel::addIPLEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x651b30` |
| **Signature** | `void addIPLEntity(CEntity * * ppListIn, int32 iListSize, int32 iEntityIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x651b30` .. `0x651c67` |

## Function Metadata

**Comment:**

ColAccel.cpp:386
DWARF DIE: bf8e46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x651b30
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void addIPLEntity(CEntity * * ppListIn, int32 iListSize, int32 iEntityIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: CColModel * | CColModel
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: CIplAccelItem * | CIplAccelItem
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* ColAccel.cpp:386
   DWARF DIE: bf8e46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CColAccel::addIPLEntity(CEntity **ppListIn,int32 iListSize,int32 iEntityIndex)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int32 in_w11;
  int32 iVar4;
  long lVar5;
  CEntity *pCVar6;
  CColModel *pCVar7;
  CIplAccelItem *pCVar8;
  CEntity *pCVar9;
  
                    /* Unresolved local var: CIplAccelItem add@[DW_OP_reg2(x2); DW_OP_piece: 4]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CEntity * pLod@[???] */
  if (m_iCacheState != STATE_SAVING) {
    return;
  }
  pCVar6 = ppListIn[iEntityIndex];
  pCVar9 = pCVar6->m_pLod;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar1 = pCVar9->m_nModelIndex;
  iVar2 = (int)pCVar6->m_nModelIndex;
  if (pCVar6->numLodChildren == '\0') {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    in_w11 = 0xcba8d0;
                    /* Begin: inline float GetLodDistance(CBaseModelInfo * this) */
    iVar4 = 0xcba8d0;
    if (300.0 < CModelInfo::ms_modelInfoPtrs[iVar2]->m_lodDistance * TheCamera.LODDistMultiplier)
    goto LAB_00651b90;
    uVar3 = 0;
  }
  else {
LAB_00651b90:
    uVar3 = 8;
    iVar4 = in_w11;
  }
  if (pCVar9 != (CEntity *)0x0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: CBaseModelInfo * pLodModelInfo@[???]
                       Begin: lexical_block_6_0
                       Unresolved local var: int32 i@[???] */
    if (0 < iListSize) {
      lVar5 = 0;
      do {
        if (ppListIn[lVar5] == pCVar9) goto LAB_00651bc4;
        lVar5 = lVar5 + 1;
      } while (lVar5 < iListSize);
    }
    lVar5 = 0xffffffff;
LAB_00651bc4:
    iVar4 = (int32)lVar5;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    if (pCVar9->numLodChildren == '\x01') {
      pCVar7 = CModelInfo::ms_modelInfoPtrs[iVar2]->m_pColModel;
      uVar3 = *(uint *)&pCVar6->m_nFlags >> 0x14 & 1 | uVar3;
      if ((pCVar7 != (CColModel *)0x0) &&
         ((CModelInfo::ms_modelInfoPtrs[(int)sVar1]->m_pColModel == (CColModel *)0x0 ||
          (CModelInfo::ms_modelInfoPtrs[(int)sVar1]->m_pColModel != pCVar7)))) {
        uVar3 = uVar3 | 2;
        goto LAB_00651c28;
      }
    }
    else if (((byte)CModelInfo::ms_modelInfoPtrs[iVar2]->m_flags >> 5 & 1) != 0) {
      uVar3 = uVar3 | 4;
      goto LAB_00651c28;
    }
  }
  if (uVar3 == 0) {
    return;
  }
LAB_00651c28:
  pCVar8 = mp_caccIPLItems + m_iNumIPLItems;
  pCVar8->m_iIndex = iEntityIndex;
  pCVar8->m_iLodIndex = iVar4;
  pCVar8->m_iModelIndex = iVar2;
  pCVar8->m_iLodModelIndex = (int)sVar1;
  pCVar8->m_iActions = uVar3;
  m_iNumIPLItems = m_iNumIPLItems + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x651b3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd45b20, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1 | `0x651b40` | **CBRANCH** | `` | `(ram, 0x651c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x651b44` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x651b44` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x651b44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x651b48` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x651b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x651b4c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x651b4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x651b50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x651b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x651b54` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x651b54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4068, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x651b58` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x651b58` | **CBRANCH** | `` | `(ram, 0x651b90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x651b58` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x651b58` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x651b64` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x651b68` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x651b68` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x651b68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003e, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x651b70` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xcba8d0, 4)` | Direct copy/assignment of a value |
| 22 | `0x651b70` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xcba8d0, 4)` | Direct copy/assignment of a value |
| 23 | `0x651b74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x651b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x651b84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 26 | `0x651b8c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43960000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 27 | `0x651b8c` | **CBRANCH** | `` | `(ram, 0x651c1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x651b90` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 29 | `0x651b90` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x651b94` | **INT_NOTEQUAL** | `(unique, 0x10000103, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x651b94` | **CBRANCH** | `` | `(ram, 0x651c24, 1), (unique, 0x10000103, 1)` | Conditional branch based on boolean condition |
| 32 | `0x651b94` | **MULTIEQUAL** | `(unique, 0x10000104, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x651b94` | **MULTIEQUAL** | `(unique, 0x10000108, 4)` | `(unique, 0x1000010e, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x651b94` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 35 | `0x651b9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 36 | `0x651b9c` | **CBRANCH** | `` | `(ram, 0x651bc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x651ba0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x651ba4` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x651ba8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x651ba8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x651ba8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x651bac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4068, 8)` | Integer equality comparison (==) |
| 43 | `0x651bb0` | **CBRANCH** | `` | `(ram, 0x651bc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x651bb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x651bbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 46 | `0x651bbc` | **CBRANCH** | `` | `(ram, 0x651ba8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x651bc0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 48 | `0x651bc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x651bc4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x651bc4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x651bc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x651bd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 53 | `0x651bd4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x651bd4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x651bd4` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x651bd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000046, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x651bd8` | **CBRANCH** | `` | `(ram, 0x651c0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x651bdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 59 | `0x651bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x651bdc` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 61 | `0x651be0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x651be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x651be4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x651be4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 65 | `0x651be8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x81f00, 4), (unique, 0x10000104, 4)` | Bitwise OR |
| 66 | `0x651bec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x651bec` | **CBRANCH** | `` | `(ram, 0x651c24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x651bf0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x651bf0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x651bf0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x651bf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004e, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x651bf4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x651bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x651bf8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x651bf8` | **CBRANCH** | `` | `(ram, 0x651c04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x651bfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 77 | `0x651c00` | **CBRANCH** | `` | `(ram, 0x651c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x651c04` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Bitwise OR |
| 79 | `0x651c08` | **BRANCH** | `` | `(ram, 0x651c28, 1)` | Unconditional jump to target address |
| 80 | `0x651c0c` | **LOAD** | `(unique, 0x1000010c, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x651c0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x651c0c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000010c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x651c10` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x651c10` | **CBRANCH** | `` | `(ram, 0x651c24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x651c10` | **INT_RIGHT** | `(unique, 0x1000002e, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x651c10` | **INT_AND** | `(unique, 0x1000002f, 1)` | `(unique, 0x1000002e, 1), (const, 0x1, 1)` | Bitwise AND |
| 87 | `0x651c14` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000104, 4), (const, 0x4, 4)` | Bitwise OR |
| 88 | `0x651c18` | **BRANCH** | `` | `(ram, 0x651c28, 1)` | Unconditional jump to target address |
| 89 | `0x651c1c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x651c24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x651c24` | **CBRANCH** | `` | `(ram, 0x651c64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x651c24` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000104, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x651c24` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10000108, 4), (register, 0x4058, 4), (register, 0x4058, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x651c28` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x59b00, 4), (register, 0x4050, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x651c28` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x651c40` | **INT_SEXT** | `(register, 0x4070, 8)` | `(ram, 0xd45b40, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x651c48` | **PTRADD** | `(register, 0x4060, 8)` | `(ram, 0xd45b38, 8), (register, 0x4070, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x651c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (register, 0x4010, 4)` | Store value to memory address |
| 99 | `0x651c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4058, 4)` | Store value to memory address |
| 100 | `0x651c4c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x651c4c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x651c4c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x651c4c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x651c4c` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x651c4c` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x651c4c` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x651c4c` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x651c4c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x651c4c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x651c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 111 | `0x651c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 112 | `0x651c50` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x651c50` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x651c50` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x651c50` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x651c50` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x651c50` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x651c50` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x651c50` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x651c50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x651c50` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4060, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x651c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 123 | `0x651c54` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x651c54` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x651c54` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x651c54` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x651c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x651c5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd45b40, 4), (const, 0x1, 4)` | Integer addition |
| 129 | `0x651c64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x651c64` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 131 | `0x651c64` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 132 | `0x651c64` | **COPY** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4)` | Direct copy/assignment of a value |
| 133 | `0x651c64` | **COPY** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4)` | Direct copy/assignment of a value |
| 134 | `0x651c64` | **COPY** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8)` | Direct copy/assignment of a value |
| 135 | `0x651c64` | **COPY** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8)` | Direct copy/assignment of a value |
| 136 | `0x651c64` | **COPY** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4)` | Direct copy/assignment of a value |
| 137 | `0x651c64` | **COPY** | `(ram, 0xd45b40, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 138 | `0x651c64` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 139 | `0x651c64` | **COPY** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4)` | Direct copy/assignment of a value |
| 140 | `0x651c64` | **COPY** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8)` | Direct copy/assignment of a value |
| 141 | `0x651c64` | **COPY** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4)` | Direct copy/assignment of a value |
| 142 | `0x651c64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x651c64` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 144 | `0x651c64` | **COPY** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4)` | Direct copy/assignment of a value |
| 145 | `0x651c64` | **COPY** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8)` | Direct copy/assignment of a value |
| 146 | `0x651c64` | **COPY** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4)` | Direct copy/assignment of a value |
| 147 | `0x651c64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4060, 8) | ? | — | 22 | 734 | 712 |
| pCVar7 | (register, 0x4060, 8) | ? | — | 165 | 191 | 26 |
| iVar4 | (unique, 0x10000108, 4) | ? | — | 716 | 771 | 55 |
| iVar4 | (unique, 0x1000010e, 4) | ? | — | 771 | 773 | 2 |
| iVar4 | (register, 0x4058, 4) | ? | — | 219 | 675 | 456 |
| iVar4 | (register, 0x4058, 4) | ? | — | 673 | 716 | 43 |
| iVar4 | (register, 0x4058, 4) | ? | — | 675 | 716 | 41 |
| iVar4 | (register, 0x4058, 4) | ? | — | 715 | 771 | 56 |
| ppListIn | (register, 0x4000, 8) | ? | — | 725 | 731 | 6 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 122 | 538 | 416 |
| lVar5 | (register, 0x4058, 8) | ? | — | 539 | 673 | 134 |
| lVar5 | (register, 0x4058, 8) | ? | — | 122 | 731 | 609 |
| lVar5 | (register, 0x4058, 8) | ? | — | 102 | 538 | 436 |
| lVar5 | (register, 0x4058, 8) | ? | — | 137 | 539 | 402 |
| iEntityIndex | (register, 0x4010, 4) | ? | — | 18 | 217 | 199 |
| uVar3 | (unique, 0x59b00, 4) | ? | — | 197 | 665 | 468 |
| uVar3 | (unique, 0x59b00, 4) | ? | — | 252 | 665 | 413 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 174 | 664 | 490 |
| uVar3 | (unique, 0x10000104, 4) | ? | — | 174 | 770 | 596 |
| uVar3 | (register, 0x4050, 4) | ? | — | 227 | 665 | 438 |
| uVar3 | (register, 0x4050, 4) | ? | — | 242 | 665 | 423 |
| uVar3 | (register, 0x4050, 4) | ? | — | 670 | 770 | 100 |
| uVar3 | (register, 0x4050, 4) | ? | — | 668 | 770 | 102 |
| iListSize | (register, 0x4008, 4) | ? | — | 100 | 103 | 3 |
| in_w11 | (register, 0x4058, 4) | ? | — | 719 | 773 | 54 |
| in_w11 | (register, 0x4058, 4) | ? | — | 719 | 719 | 0 |
| in_w11 | (register, 0x4058, 4) | ? | — | 718 | 719 | 1 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 32 | 671 | 639 |
| iVar2 | (register, 0x4040, 4) | ? | — | 39 | 647 | 608 |
| pCVar8 | (register, 0x4060, 8) | ? | — | 736 | 741 | 5 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 24 | 732 | 708 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppListIn | CEntity * * | 1 |
| iEntityIndex | typedef int32 sdword | 1 |
| iListSize | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x10000108, 4) | 0x651b94 | MULTIEQUAL@0x651c24 |
| iVar4 | (register, 0x4058, 4) | 0x651c28 | STORE@0x651c4c |
| iVar4 | (register, 0x4058, 4) | 0x651c24 | MULTIEQUAL@0x651c28 |
| lVar5 | (register, 0x4058, 8) | 0x651bc4 | SUBPIECE@0x651bc4 |
| lVar5 | (register, 0x4058, 8) | 0x651ba8 | PTRADD@0x651ba8, INT_ADD@0x651bb4, MULTIEQUAL@0x651bc4 |
| uVar3 | (unique, 0x10000104, 4) | 0x651b94 | INT_OR@0x651c14, INT_OR@0x651be8, MULTIEQUAL@0x651c24, MULTIEQUAL@0x651c24 |
| uVar3 | (register, 0x4050, 4) | 0x651c28 | STORE@0x651c54 |
| uVar3 | (register, 0x4050, 4) | 0x651c24 | INT_EQUAL@0x651c24, MULTIEQUAL@0x651c28 |
| in_w11 | (register, 0x4058, 4) | 0x651b90 | COPY@0x651b94 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 87

## Decompiler AST

Nodes: 319 | Edges: 318

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x651b30 | — |
| block_1 | BlockNode | B1 | 0x651c64 | — |
| block_2 | BlockNode | B2 | 0x651b44 | — |
| block_3 | BlockNode | B3 | 0x651b5c | — |
| block_4 | BlockNode | B4 | 0x651b90 | — |
| block_5 | BlockNode | B5 | 0x651c1c | — |
| block_6 | BlockNode | B6 | 0x651b94 | — |
| block_7 | BlockNode | B7 | 0x651b98 | — |
| block_8 | BlockNode | B8 | 0x651ba0 | — |
| block_9 | BlockNode | B9 | 0x651ba8 | — |
| block_10 | BlockNode | B10 | 0x651bb4 | — |
| block_11 | BlockNode | B11 | 0x651bc0 | — |
| block_12 | BlockNode | B12 | 0x651bc4 | — |
| block_13 | BlockNode | B13 | 0x651c0c | — |
| block_14 | BlockNode | B14 | 0x651c14 | — |
| block_15 | BlockNode | B15 | 0x651bdc | — |
| block_16 | BlockNode | B16 | 0x651bf0 | — |
| block_17 | BlockNode | B17 | 0x651bfc | — |
| block_18 | BlockNode | B18 | 0x651c04 | — |
| block_19 | BlockNode | B19 | 0x651c24 | — |
| block_20 | BlockNode | B20 | 0x651c64 | — |
| block_21 | BlockNode | B21 | 0x651c28 | — |
| stmt_0 | StmtNode | assignment | 0x651b3c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd45b20, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x651b40 | 1 |
| expr_3 | ExprNode | None (ram, 0x651c64, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x651b44 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | load | 0x651b44 | 3 |
| expr_7 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x651b44 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x651b48 | 5 |
| expr_11 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x651b48 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | load | 0x651b4c | 7 |
| expr_15 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x651b4c | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4060, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | load | 0x651b50 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x651b50 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x58, 8) | — | — |
| stmt_22 | StmtNode | load | 0x651b54 | 11 |
| expr_23 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x651b54 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4068, 8), (const, 0x32, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x651b58 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x651b58 | 14 |
| expr_29 | ExprNode | None (ram, 0x651b90, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x651b58 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x651b58 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x651b64 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | load | 0x651b68 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x651b68 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x651b68 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003e, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x651b70 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 4) (const, 0xcba8d0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x651b70 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 4) (const, 0xcba8d0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x651b74 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x651b74 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x651b84 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x651b8c | 26 |
| expr_53 | ExprNode | (unique, 0x2b00, 1) (const, 0x43960000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x651b8c | 27 |
| expr_55 | ExprNode | None (ram, 0x651c1c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x651b90 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 4) (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x651b90 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x651b94 | 30 |
| expr_61 | ExprNode | (unique, 0x10000103, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x651b94 | 31 |
| expr_63 | ExprNode | None (ram, 0x651c24, 1), (unique, 0x10000103, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x651b94 | 32 |
| expr_65 | ExprNode | (unique, 0x10000104, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x651b94 | 33 |
| expr_67 | ExprNode | (unique, 0x10000108, 4) (unique, 0x1000010e, 4), (register, 0x4058, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x651b94 | 34 |
| expr_69 | ExprNode | (unique, 0x1000010e, 4) (register, 0x4058, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x651b9c | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x651b9c | 36 |
| expr_73 | ExprNode | None (ram, 0x651bc0, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x651ba0 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x651ba4 | 38 |
| expr_77 | ExprNode | (register, 0x4070, 8) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | load | 0x651ba8 | 39 |
| expr_79 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x651ba8 | 40 |
| expr_81 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x651ba8 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8... | — | — |
| stmt_84 | StmtNode | assignment | 0x651bac | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4068, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x651bb0 | 43 |
| expr_87 | ExprNode | None (ram, 0x651bc4, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x651bb4 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x651bbc | 45 |
| expr_91 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x651bbc | 46 |
| expr_93 | ExprNode | None (ram, 0x651ba8, 1), (unique, 0x2400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x651bc0 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 8) (const, 0xffffffff, 8) | — | — |
| stmt_96 | StmtNode | load | 0x651bc4 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x651bc4 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x651bc4 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x651bc4 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x58, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x651bd0 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x651bd4 | 53 |
| expr_107 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | load | 0x651bd4 | 54 |
| expr_109 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x651bd4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x651bd4 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000046, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_114 | StmtNode | branch | 0x651bd8 | 57 |
| expr_115 | ExprNode | None (ram, 0x651c0c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x651bdc | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x651bdc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x651bdc | 60 |
| expr_121 | ExprNode | (unique, 0x10000112, 8) (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x651be0 | 61 |
| expr_123 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x651be0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4070, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x651be4 | 63 |
| expr_127 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x651be4 | 64 |
| expr_129 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x651be8 | 65 |
| expr_131 | ExprNode | (unique, 0x5a100, 4) (unique, 0x81f00, 4), (unique, 0x10000104, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x651bec | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x651bec | 67 |
| expr_135 | ExprNode | None (ram, 0x651c24, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x651bf0 | 68 |
| expr_137 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_138 | StmtNode | load | 0x651bf0 | 69 |
| expr_139 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x651bf0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x651bf0 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004e, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_144 | StmtNode | load | 0x651bf4 | 72 |
| expr_145 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x651bf4 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x651bf8 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x651bf8 | 75 |
| expr_151 | ExprNode | None (ram, 0x651c04, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x651bfc | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4060, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x651c00 | 77 |
| expr_155 | ExprNode | None (ram, 0x651c24, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x651c04 | 78 |
| expr_157 | ExprNode | (unique, 0x59b00, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x651c08 | 79 |
| expr_159 | ExprNode | None (ram, 0x651c28, 1) | — | — |
| stmt_160 | StmtNode | load | 0x651c0c | 80 |
| expr_161 | ExprNode | (unique, 0x1000010c, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x651c0c | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0x2c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x651c0c | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000010c, 2), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x651c10 | 83 |
| expr_167 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002f, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x651c10 | 84 |
| expr_169 | ExprNode | None (ram, 0x651c24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x651c10 | 85 |
| expr_171 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x651c10 | 86 |
| expr_173 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x1000002e, 1), (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x651c14 | 87 |
| expr_175 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000104, 4), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x651c18 | 88 |
| expr_177 | ExprNode | None (ram, 0x651c28, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x651c1c | 89 |
| expr_179 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x651c24 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x651c24 | 91 |
| expr_183 | ExprNode | None (ram, 0x651c64, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x651c24 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 4) (unique, 0x10000104, 4), (unique, 0x5a100, 4), (unique,... | — | — |
| stmt_186 | StmtNode | assignment | 0x651c24 | 93 |
| expr_187 | ExprNode | (register, 0x4058, 4) (unique, 0x10000108, 4), (register, 0x4058, 4), (regist... | — | — |
| stmt_188 | StmtNode | assignment | 0x651c28 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 4) (unique, 0x59b00, 4), (register, 0x4050, 4), (unique, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x651c28 | 95 |
| expr_191 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (register... | — | — |
| stmt_192 | StmtNode | assignment | 0x651c40 | 96 |
| expr_193 | ExprNode | (register, 0x4070, 8) (ram, 0xd45b40, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x651c48 | 97 |
| expr_195 | ExprNode | (register, 0x4060, 8) (ram, 0xd45b38, 8), (register, 0x4070, 8), (const, 0x14... | — | — |
| stmt_196 | StmtNode | store | 0x651c4c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (register, 0x4010, 4) | — | — |
| stmt_198 | StmtNode | store | 0x651c4c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4058, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x651c4c | 100 |
| expr_201 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xd9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x651c4c | 101 |
| expr_203 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xdb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x651c4c | 102 |
| expr_205 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xd9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x651c4c | 103 |
| expr_207 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xdb, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x651c4c | 104 |
| expr_209 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0xd9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x651c4c | 105 |
| expr_211 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0xdb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x651c4c | 106 |
| expr_213 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0xd9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x651c4c | 107 |
| expr_215 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0xdb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x651c4c | 108 |
| expr_217 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x651c4c | 109 |
| expr_219 | ExprNode | (unique, 0x73e00, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | store | 0x651c50 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | — | — |
| stmt_222 | StmtNode | store | 0x651c50 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x651c50 | 112 |
| expr_225 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xdf, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x651c50 | 113 |
| expr_227 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xe1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x651c50 | 114 |
| expr_229 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xdf, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x651c50 | 115 |
| expr_231 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xe1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x651c50 | 116 |
| expr_233 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0xdf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x651c50 | 117 |
| expr_235 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0xe1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x651c50 | 118 |
| expr_237 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0xdf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x651c50 | 119 |
| expr_239 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0xe1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x651c50 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x651c50 | 121 |
| expr_243 | ExprNode | (unique, 0x73e00, 8) (register, 0x4060, 8), (const, 0xc, 8) | — | — |
| stmt_244 | StmtNode | store | 0x651c54 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x651c54 | 123 |
| expr_247 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xe3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x651c54 | 124 |
| expr_249 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xe3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x651c54 | 125 |
| expr_251 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0xe3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x651c54 | 126 |
| expr_253 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0xe3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x651c54 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x651c5c | 128 |
| expr_257 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd45b40, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | return | 0x651c64 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x651c64 | 130 |
| expr_261 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x651c64 | 131 |
| expr_263 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x651c64 | 132 |
| expr_265 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x651c64 | 133 |
| expr_267 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x651c64 | 134 |
| expr_269 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x651c64 | 135 |
| expr_271 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x651c64 | 136 |
| expr_273 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x651c64 | 137 |
| expr_275 | ExprNode | (ram, 0xd45b40, 4) (unique, 0x22f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x651c64 | 138 |
| expr_277 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x651c64 | 139 |
| expr_279 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x651c64 | 140 |
| expr_281 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x651c64 | 141 |
| expr_283 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4) | — | — |
| stmt_284 | StmtNode | return | 0x651c64 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x651c64 | 143 |
| expr_287 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x651c64 | 144 |
| expr_289 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x651c64 | 145 |
| expr_291 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x651c64 | 146 |
| expr_293 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4) | — | — |
| stmt_294 | StmtNode | return | 0x651c64 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x651b3c | (register, 0x108, 1) = int_notequal((ram, 0xd45b20, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xd45b20, 4), (const, 0x1, 4) | inferred |
| 1 | 0x651b40 | if ((register, 0x108, 1)) goto (ram, 0x651c64, 1) |  | (ram, 0x651c64, 1), (register, 0x108, 1) | inferred |
| 2 | 0x651b44 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x651b44 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x651b44 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 5 | 0x651b48 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x651b48 | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 7 | 0x651b4c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x651b4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4060, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x32, 8) | inferred |
| 9 | 0x651b50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x651b50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x58, 8) | inferred |
| 11 | 0x651b54 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x651b54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4068, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4068, 8), (const, 0x32, 8) | inferred |
| 13 | 0x651b58 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x651b58 | if ((unique, 0x31300, 1)) goto (ram, 0x651b90, 1) |  | (ram, 0x651b90, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x651b58 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 16 | 0x651b58 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 17 | 0x651b64 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 18 | 0x651b68 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x651b68 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 20 | 0x651b68 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003e, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003e, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 21 | 0x651b70 | (register, 0x4058, 4) = copy((const, 0xcba8d0, 4)) | (register, 0x4058, 4) | (const, 0xcba8d0, 4) | inferred |
| 22 | 0x651b70 | (register, 0x4058, 4) = copy((const, 0xcba8d0, 4)) | (register, 0x4058, 4) | (const, 0xcba8d0, 4) | inferred |
| 23 | 0x651b74 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x651b74 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 25 | 0x651b84 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (ram, 0xcba9c4, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (ram, 0xcba9c4, 4) | inferred |
| 26 | 0x651b8c | (unique, 0x2b00, 1) = float_less((const, 0x43960000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x43960000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x651b8c | if ((unique, 0x2b00, 1)) goto (ram, 0x651c1c, 1) |  | (ram, 0x651c1c, 1), (unique, 0x2b00, 1) | inferred |
| 28 | 0x651b90 | (register, 0x4050, 4) = copy((const, 0x8, 4)) | (register, 0x4050, 4) | (const, 0x8, 4) | inferred |
| 29 | 0x651b90 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 30 | 0x651b94 | (unique, 0x10000103, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000103, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 31 | 0x651b94 | if ((unique, 0x10000103, 1)) goto (ram, 0x651c24, 1) |  | (ram, 0x651c24, 1), (unique, 0x10000103, 1) | inferred |
| 32 | 0x651b94 | (unique, 0x10000104, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (unique, 0x10000104, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 33 | 0x651b94 | (unique, 0x10000108, 4) = phi((unique, 0x1000010e, 4), (register, 0x4058, 4)) | (unique, 0x10000108, 4) | (unique, 0x1000010e, 4), (register, 0x4058, 4) | inferred |
| 34 | 0x651b94 | (unique, 0x1000010e, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000010e, 4) | (register, 0x4058, 4) | inferred |
| 35 | 0x651b9c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 36 | 0x651b9c | if ((unique, 0x2400, 1)) goto (ram, 0x651bc0, 1) |  | (ram, 0x651bc0, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x651ba0 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x651ba4 | (register, 0x4070, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4070, 8) | (register, 0x4008, 4) | inferred |
| 39 | 0x651ba8 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x651ba8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x651ba8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 42 | 0x651bac | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4068, 8) | inferred |
| 43 | 0x651bb0 | if ((register, 0x108, 1)) goto (ram, 0x651bc4, 1) |  | (ram, 0x651bc4, 1), (register, 0x108, 1) | inferred |
| 44 | 0x651bb4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 45 | 0x651bbc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4070, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 46 | 0x651bbc | if ((unique, 0x2400, 1)) goto (ram, 0x651ba8, 1) |  | (ram, 0x651ba8, 1), (unique, 0x2400, 1) | inferred |
| 47 | 0x651bc0 | (register, 0x4058, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4058, 8) | (const, 0xffffffff, 8) | inferred |
| 48 | 0x651bc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x651bc4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 50 | 0x651bc4 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 51 | 0x651bc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4068, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x58, 8) | inferred |
| 52 | 0x651bd0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 53 | 0x651bd4 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 54 | 0x651bd4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x651bd4 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 56 | 0x651bd4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000046, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000046, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 57 | 0x651bd8 | if ((register, 0x108, 1)) goto (ram, 0x651c0c, 1) |  | (ram, 0x651c0c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x651bdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 59 | 0x651bdc | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 60 | 0x651bdc | (unique, 0x10000112, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000112, 8) | (unique, 0xc000, 8) | inferred |
| 61 | 0x651be0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x651be0 | (unique, 0xc200, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 63 | 0x651be4 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x14, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 64 | 0x651be4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 65 | 0x651be8 | (unique, 0x5a100, 4) = int_or((unique, 0x81f00, 4), (unique, 0x10000104, 4)) | (unique, 0x5a100, 4) | (unique, 0x81f00, 4), (unique, 0x10000104, 4) | inferred |
| 66 | 0x651bec | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 67 | 0x651bec | if ((unique, 0x31600, 1)) goto (ram, 0x651c24, 1) |  | (ram, 0x651c24, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x651bf0 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 69 | 0x651bf0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x651bf0 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 71 | 0x651bf0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004e, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004e, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 72 | 0x651bf4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x651bf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 74 | 0x651bf8 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 75 | 0x651bf8 | if ((unique, 0x31600, 1)) goto (ram, 0x651c04, 1) |  | (ram, 0x651c04, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x651bfc | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4060, 8) | inferred |
| 77 | 0x651c00 | if ((register, 0x108, 1)) goto (ram, 0x651c24, 1) |  | (ram, 0x651c24, 1), (register, 0x108, 1) | inferred |
| 78 | 0x651c04 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 79 | 0x651c08 | branch((ram, 0x651c28, 1)) |  | (ram, 0x651c28, 1) | inferred |
| 80 | 0x651c0c | (unique, 0x1000010c, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000010c, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x651c0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4070, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x2c, 8) | inferred |
| 82 | 0x651c0c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000010c, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000010c, 2), (const, 0x0, 4) | inferred |
| 83 | 0x651c10 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002f, 1), (const, 0x0, 1) | inferred |
| 84 | 0x651c10 | if ((unique, 0x30c00, 1)) goto (ram, 0x651c24, 1) |  | (ram, 0x651c24, 1), (unique, 0x30c00, 1) | inferred |
| 85 | 0x651c10 | (unique, 0x1000002e, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000002e, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 86 | 0x651c10 | (unique, 0x1000002f, 1) = int_and((unique, 0x1000002e, 1), (const, 0x1, 1)) | (unique, 0x1000002f, 1) | (unique, 0x1000002e, 1), (const, 0x1, 1) | inferred |
| 87 | 0x651c14 | (unique, 0x59b00, 4) = int_or((unique, 0x10000104, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000104, 4), (const, 0x4, 4) | inferred |
| 88 | 0x651c18 | branch((ram, 0x651c28, 1)) |  | (ram, 0x651c28, 1) | inferred |
| 89 | 0x651c1c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x651c24 | (unique, 0x31500, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 91 | 0x651c24 | if ((unique, 0x31500, 1)) goto (ram, 0x651c64, 1) |  | (ram, 0x651c64, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x651c24 | (register, 0x4050, 4) = phi((unique, 0x10000104, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4), (unique, 0x10000104, 4)) | (register, 0x4050, 4) | (unique, 0x10000104, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4)... | inferred |
| 93 | 0x651c24 | (register, 0x4058, 4) = phi((unique, 0x10000108, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x10000108, 4), (register, 0x4058, 4), (register, 0x4058, ... | inferred |
| 94 | 0x651c28 | (register, 0x4050, 4) = phi((unique, 0x59b00, 4), (register, 0x4050, 4), (unique, 0x59b00, 4)) | (register, 0x4050, 4) | (unique, 0x59b00, 4), (register, 0x4050, 4), (unique, 0x59b00, 4) | inferred |
| 95 | 0x651c28 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 96 | 0x651c40 | (register, 0x4070, 8) = int_sext((ram, 0xd45b40, 4)) | (register, 0x4070, 8) | (ram, 0xd45b40, 4) | inferred |
| 97 | 0x651c48 | (register, 0x4060, 8) = ptradd((ram, 0xd45b38, 8), (register, 0x4070, 8), (const, 0x14, 8)) | (register, 0x4060, 8) | (ram, 0xd45b38, 8), (register, 0x4070, 8), (const, 0x14, 8) | inferred |
| 98 | 0x651c4c | *((unique, 0x100000b6, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (register, 0x4010, 4) | exact |
| 99 | 0x651c4c | *((unique, 0x73e00, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4058, 4) | exact |
| 100 | 0x651c4c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xd9, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xd9, 4) | inferred |
| 101 | 0x651c4c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xdb, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xdb, 4) | inferred |
| 102 | 0x651c4c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xd9, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xd9, 4) | inferred |
| 103 | 0x651c4c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xdb, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xdb, 4) | inferred |
| 104 | 0x651c4c | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xd9, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xd9, 4) | inferred |
| 105 | 0x651c4c | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xdb, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xdb, 4) | inferred |
| 106 | 0x651c4c | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xd9, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xd9, 4) | inferred |
| 107 | 0x651c4c | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xdb, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xdb, 4) | inferred |
| 108 | 0x651c4c | (unique, 0x100000b6, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 109 | 0x651c4c | (unique, 0x73e00, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 110 | 0x651c50 | *((unique, 0xef00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | exact |
| 111 | 0x651c50 | *((unique, 0x73e00, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | exact |
| 112 | 0x651c50 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xdf, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xdf, 4) | inferred |
| 113 | 0x651c50 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xe1, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xe1, 4) | inferred |
| 114 | 0x651c50 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xdf, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xdf, 4) | inferred |
| 115 | 0x651c50 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xe1, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xe1, 4) | inferred |
| 116 | 0x651c50 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xdf, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xdf, 4) | inferred |
| 117 | 0x651c50 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xe1, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xe1, 4) | inferred |
| 118 | 0x651c50 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xdf, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xdf, 4) | inferred |
| 119 | 0x651c50 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xe1, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xe1, 4) | inferred |
| 120 | 0x651c50 | (unique, 0xef00, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 121 | 0x651c50 | (unique, 0x73e00, 8) = ptrsub((register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 122 | 0x651c54 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 123 | 0x651c54 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xe3, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xe3, 4) | inferred |
| 124 | 0x651c54 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xe3, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xe3, 4) | inferred |
| 125 | 0x651c54 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xe3, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xe3, 4) | inferred |
| 126 | 0x651c54 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xe3, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xe3, 4) | inferred |
| 127 | 0x651c54 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 128 | 0x651c5c | (unique, 0x22f00, 4) = (ram, 0xd45b40, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd45b40, 4), (const, 0x1, 4) | exact |
| 129 | 0x651c64 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x651c64 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 131 | 0x651c64 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 132 | 0x651c64 | (ram, 0xd45b20, 4) = copy((ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4) | inferred |
| 133 | 0x651c64 | (ram, 0xd45b20, 4) = copy((ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4) | inferred |
| 134 | 0x651c64 | (ram, 0xd45b38, 8) = copy((ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8) | inferred |
| 135 | 0x651c64 | (ram, 0xd45b38, 8) = copy((ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8) | inferred |
| 136 | 0x651c64 | (ram, 0xd45b40, 4) = copy((ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4) | inferred |
| 137 | 0x651c64 | (ram, 0xd45b40, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xd45b40, 4) | (unique, 0x22f00, 4) | inferred |
| 138 | 0x651c64 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 139 | 0x651c64 | (ram, 0xd45b20, 4) = copy((ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4) | inferred |
| 140 | 0x651c64 | (ram, 0xd45b38, 8) = copy((ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8) | inferred |
| 141 | 0x651c64 | (ram, 0xd45b40, 4) = copy((ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4) | inferred |
| 142 | 0x651c64 | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x651c64 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 144 | 0x651c64 | (ram, 0xd45b20, 4) = copy((ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4) | inferred |
| 145 | 0x651c64 | (ram, 0xd45b38, 8) = copy((ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8) | inferred |
| 146 | 0x651c64 | (ram, 0xd45b40, 4) = copy((ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4) | inferred |
| 147 | 0x651c64 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x651b30\n0x651b40"]
    BB1["Block 1\n0x651c64\n0x651c64"]
    BB2["Block 2\n0x651b44\n0x651b58"]
    BB3["Block 3\n0x651b5c\n0x651b8c"]
    BB4["Block 4\n0x651b90\n0x651b94"]
    BB5["Block 5\n0x651c1c\n0x651c20"]
    BB6["Block 6\n0x651b94\n0x651b94"]
    BB7["Block 7\n0x651b98\n0x651b9c"]
    BB8["Block 8\n0x651ba0\n0x651ba4"]
    BB9["Block 9\n0x651ba8\n0x651bb0"]
    BB10["Block 10\n0x651bb4\n0x651bbc"]
    BB11["Block 11\n0x651bc0\n0x651bc0"]
    BB12["Block 12\n0x651bc4\n0x651bd8"]
    BB13["Block 13\n0x651c0c\n0x651c10"]
    BB14["Block 14\n0x651c14\n0x651c18"]
    BB15["Block 15\n0x651bdc\n0x651bec"]
    BB16["Block 16\n0x651bf0\n0x651bf8"]
    BB17["Block 17\n0x651bfc\n0x651c00"]
    BB18["Block 18\n0x651c04\n0x651c08"]
    BB19["Block 19\n0x651c24\n0x651c24"]
    BB20["Block 20\n0x651c64\n0x651c64"]
    BB21["Block 21\n0x651c28\n0x651c64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB20
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x651b30 | 0x651b40 | 0 | 2 |
| 1 | 0x651c64 | 0x651c64 | 1 | 0 |
| 2 | 0x651b44 | 0x651b58 | 1 | 2 |
| 3 | 0x651b5c | 0x651b8c | 1 | 2 |
| 4 | 0x651b90 | 0x651b94 | 2 | 1 |
| 5 | 0x651c1c | 0x651c20 | 1 | 1 |
| 6 | 0x651b94 | 0x651b94 | 2 | 2 |
| 7 | 0x651b98 | 0x651b9c | 1 | 2 |
| 8 | 0x651ba0 | 0x651ba4 | 1 | 1 |
| 9 | 0x651ba8 | 0x651bb0 | 2 | 2 |
| 10 | 0x651bb4 | 0x651bbc | 1 | 2 |
| 11 | 0x651bc0 | 0x651bc0 | 2 | 1 |
| 12 | 0x651bc4 | 0x651bd8 | 2 | 2 |
| 13 | 0x651c0c | 0x651c10 | 1 | 2 |
| 14 | 0x651c14 | 0x651c18 | 1 | 1 |
| 15 | 0x651bdc | 0x651bec | 1 | 2 |
| 16 | 0x651bf0 | 0x651bf8 | 1 | 2 |
| 17 | 0x651bfc | 0x651c00 | 1 | 2 |
| 18 | 0x651c04 | 0x651c08 | 2 | 1 |
| 19 | 0x651c24 | 0x651c24 | 4 | 2 |
| 20 | 0x651c64 | 0x651c64 | 1 | 0 |
| 21 | 0x651c28 | 0x651c64 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x651b30\n0x651b43"]
    BB1["Block 1\n0x651b44\n0x651b5b"]
    BB2["Block 2\n0x651b5c\n0x651b8f"]
    BB3["Block 3\n0x651b90\n0x651b97"]
    BB4["Block 4\n0x651b98\n0x651b9f"]
    BB5["Block 5\n0x651ba0\n0x651ba7"]
    BB6["Block 6\n0x651ba8\n0x651bb3"]
    BB7["Block 7\n0x651bb4\n0x651bbf"]
    BB8["Block 8\n0x651bc0\n0x651bc3"]
    BB9["Block 9\n0x651bc4\n0x651bdb"]
    BB10["Block 10\n0x651bdc\n0x651bef"]
    BB11["Block 11\n0x651bf0\n0x651bfb"]
    BB12["Block 12\n0x651bfc\n0x651c03"]
    BB13["Block 13\n0x651c04\n0x651c0b"]
    BB14["Block 14\n0x651c0c\n0x651c13"]
    BB15["Block 15\n0x651c14\n0x651c1b"]
    BB16["Block 16\n0x651c1c\n0x651c23"]
    BB17["Block 17\n0x651c24\n0x651c27"]
    BB18["Block 18\n0x651c28\n0x651c63"]
    BB19["Block 19\n0x651c64\n0x651c67"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"CONDITIONAL JUMP"| BB4
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x651b30 | 0x651b43 | 5 |
| 1 | 0x651b44 | 0x651b5b | 6 |
| 2 | 0x651b5c | 0x651b8f | 13 |
| 3 | 0x651b90 | 0x651b97 | 2 |
| 4 | 0x651b98 | 0x651b9f | 2 |
| 5 | 0x651ba0 | 0x651ba7 | 2 |
| 6 | 0x651ba8 | 0x651bb3 | 3 |
| 7 | 0x651bb4 | 0x651bbf | 3 |
| 8 | 0x651bc0 | 0x651bc3 | 1 |
| 9 | 0x651bc4 | 0x651bdb | 6 |
| 10 | 0x651bdc | 0x651bef | 5 |
| 11 | 0x651bf0 | 0x651bfb | 3 |
| 12 | 0x651bfc | 0x651c03 | 2 |
| 13 | 0x651c04 | 0x651c0b | 2 |
| 14 | 0x651c0c | 0x651c13 | 2 |
| 15 | 0x651c14 | 0x651c1b | 2 |
| 16 | 0x651c1c | 0x651c23 | 2 |
| 17 | 0x651c24 | 0x651c27 | 1 |
| 18 | 0x651c28 | 0x651c63 | 15 |
| 19 | 0x651c64 | 0x651c67 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 6 | 19 |
| 0 | 20 |
| 6 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppListIn | CEntity * * |
| parameter | iEntityIndex | typedef int32 sdword |
| parameter | iListSize | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    addIPLEntity["addIPLEntity"]
    addIPLEntity_caller["addIPLEntity"]
    addIPLEntity_caller --> addIPLEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `addIPLEntity` | `CColAccel` | `0x330c80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9496f0` | — | — | DATA | No | Yes |
| `0x330c8c` | CColAccel::addIPLEntity | CColAccel | COMPUTED_CALL | Yes | Yes |
| `0x87b368` | — | — | INDIRECTION | No | Yes |
| `0x8dbb58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CColAccel::addIPLEntity | CColAccel | DATA | Yes | Yes |

## Class Context: `CColAccel`

```mermaid
classDiagram
    class CColAccel {
        undefined ?
        cacheIPLSection()
        isCacheLoading()
        startCache()
        addCacheCol()
        endCache()
    }
    note "No inheritance relations found"
```

