# Function: `GetNearestPedNotUsingAttractor`

> **Qualified Name:** `CAttractorScanner::GetNearestPedNotUsingAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b7040` |
| **Signature** | `CPed * GetNearestPedNotUsingAttractor(C2dEffect * effect)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CAttractorScanner` |
| **Class** | `CAttractorScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x6b7040` .. `0x6b7297` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:885
DWARF DIE: ddde1b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b7040
 * Qualified namespace: CAttractorScanner
 * Class / struct (namespace): CAttractorScanner
 * Signature: CPed * GetNearestPedNotUsingAttractor(C2dEffect * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetIndex @ 0x322f00 | CScripted2dEffects
 * CALLEE: SetScale @ 0x327570 | CMatrix
 * CALLEE: IsApproachable @ 0x31b240 | CPedAttractorManager
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CTask * | CTask
 * TYPE: CPedPool * | CPedPool
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: uint8 * | uint8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:885
   DWARF DIE: ddde1b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CPed * CAttractorScanner::GetNearestPedNotUsingAttractor(C2dEffect *effect)

{
  uint8 *puVar1;
  CPed *pCVar2;
  int iVar3;
  short sVar4;
  long lVar5;
  CPedPool *pCVar6;
  bool bVar7;
  int iVar8;
  CTask *pCVar9;
  long lVar10;
  CPed *pCVar11;
  StorageType *pauVar12;
  int iVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  CMatrix CStack_d0;
  
  pCVar6 = CPools::ms_pPedPool;
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: float fNearestDist2@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pNearestPed@[???] */
                    /* Begin: inline CPedPool * GetPedPool(void) */
  iVar8 = CPools::ms_pPedPool->m_nSize;
  if (iVar8 == 0) {
    return (CPed *)0x0;
  }
  fVar19 = 3.4028235e+38;
  pCVar11 = (CPed *)0x0;
LAB_006b70a8:
  lVar10 = (long)iVar8;
  iVar13 = 1 - iVar8;
  lVar5 = (long)iVar8 * 0x9c8;
  do {
    lVar10 = lVar10 + -1;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
    if (-1 < (char)pCVar6->m_aFlags[lVar10]) {
      pauVar12 = pCVar6->m_aStorage;
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: CTask * pTask@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      if ((pauVar12[-1] + lVar5 != (uint8 *)0x0) &&
         ((pCVar9 = CTaskManager::GetActiveTask
                              ((CTaskManager *)(*(long *)(pauVar12[-1] + lVar5 + 0x538) + 8)),
          pCVar9 == (CTask *)0x0 || (iVar8 = (*pCVar9->_vptr_CTask[5])(), iVar8 != 0xe9)))) {
                    /* Begin: lexical_block_2_1_2 - Disjoint
                       Unresolved local var: float fDist2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        uVar15 = (effect->m_posn).super_RwV3d.y;
        uVar17 = (effect->m_posn).super_RwV3d.z;
        puVar1 = pauVar12[-1] + lVar5 + 8;
        if (*(long *)(pauVar12[-1] + lVar5 + 0x18) != 0) {
          puVar1 = (uint8 *)(*(long *)(pauVar12[-1] + lVar5 + 0x18) + 0x30);
        }
        fVar16 = (float)uVar15 - (float)*(undefined8 *)(puVar1 + 4);
        fVar18 = (float)uVar17 - (float)((ulong)*(undefined8 *)(puVar1 + 4) >> 0x20);
        fVar14 = (effect->m_posn).super_RwV3d.x - *(float *)puVar1;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar14 = fVar16 * fVar16 + fVar14 * fVar14 + fVar18 * fVar18;
        if (fVar14 < fVar19) {
                    /* Begin: lexical_block_2_1_2_3 - Disjoint
                       Unresolved local var: int iEffectIndex@[???] */
          iVar8 = CScripted2dEffects::GetIndex(effect);
                    /* Begin: inline bool IsUserModel(CEffectUserList * this, int iModelIndex) */
          if (CScripted2dEffects::ms_userLists[iVar8].m_bUseList == false) break;
          sVar4 = *(short *)(pauVar12[-1] + lVar5 + 0x32);
          if ((CScripted2dEffects::ms_userLists[iVar8].m_userTypes[0] == (int)sVar4) ||
             (CScripted2dEffects::ms_userLists[iVar8].m_userTypes[1] == (int)sVar4)) break;
                    /* Begin: inline int32 GetPedType(CPed * this) */
                    /* Begin: inline bool IsUserType(CEffectUserList * this, int iPedType) */
          if (((((CScripted2dEffects::ms_userLists[iVar8].m_userTypes[2] == (int)sVar4) ||
                (CScripted2dEffects::ms_userLists[iVar8].m_userTypes[3] == (int)sVar4)) ||
               ((iVar3 = *(int *)(pauVar12[-1] + lVar5 + 0x720),
                CScripted2dEffects::ms_userLists[iVar8].m_userTypes[0] == -2 &&
                (CScripted2dEffects::ms_userLists[iVar8].m_userTypesByPedType[0] == iVar3)))) ||
              ((CScripted2dEffects::ms_userLists[iVar8].m_userTypes[1] == -2 &&
               (CScripted2dEffects::ms_userLists[iVar8].m_userTypesByPedType[1] == iVar3)))) ||
             (((CScripted2dEffects::ms_userLists[iVar8].m_userTypes[2] == -2 &&
               (CScripted2dEffects::ms_userLists[iVar8].m_userTypesByPedType[2] == iVar3)) ||
              ((CScripted2dEffects::ms_userLists[iVar8].m_userTypes[3] == -2 &&
               (CScripted2dEffects::ms_userLists[iVar8].m_userTypesByPedType[3] == iVar3))))))
          break;
        }
      }
    }
    iVar13 = iVar13 + 1;
    lVar5 = lVar5 + -0x9c8;
    if (iVar13 == 1) {
      return pCVar11;
    }
  } while( true );
                    /* Begin: lexical_block_2_1_2_3_4 - Disjoint
                       Unresolved local var: CMatrix identity@[???] */
  iVar8 = -iVar13;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_d0.m_pRwMat = (RwMatrix *)0x0;
  CStack_d0.m_owner = 0;
  CMatrix::SetScale(&CStack_d0,1.0);
  bVar7 = CPedAttractorManager::IsApproachable(effect,&CStack_d0,0,(CPed *)(pauVar12[-1] + lVar5));
  pCVar2 = (CPed *)(pauVar12[-1] + lVar5);
  if (!bVar7) {
    pCVar2 = pCVar11;
    fVar14 = fVar19;
  }
  fVar19 = fVar14;
  CMatrix::~CMatrix(&CStack_d0);
  pCVar11 = pCVar2;
  if (iVar13 == 0) {
    return pCVar2;
  }
  goto LAB_006b70a8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b7040` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b7040` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b7040` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b7040` | **COPY** | `(unique, 0x100003fc, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 4 | `0x6b7074` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6b707c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6b707c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b7080` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x6b7080` | **CBRANCH** | `` | `(ram, 0x6b726c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b708c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 10 | `0x6b70a4` | **COPY** | `(unique, 0x10000424, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 11 | `0x6b70a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6b70a8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000424, 8), (unique, 0x1000042c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6b70a8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6b70a8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x100000a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6b70a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6b70a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6b70a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6b70ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x40c8, 4)` | Integer subtraction |
| 19 | `0x6b70b0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000099, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 20 | `0x6b70b4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x6b70b4` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 22 | `0x6b70b4` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000091, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 23 | `0x6b70b4` | **COPY** | `(unique, 0x10000434, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 24 | `0x6b70b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6b70b8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6b70b8` | **MULTIEQUAL** | `(unique, 0x10000091, 8)` | `(unique, 0x10000434, 8), (unique, 0x1000043c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6b70b8` | **MULTIEQUAL** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6b70b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6b70b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6b70b8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6b70b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b70bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6b70bc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x6b70c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000450, 1)` | Signed integer less-than (<) |
| 35 | `0x6b70c0` | **CBRANCH** | `` | `(ram, 0x6b7200, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6b70c0` | **CAST** | `(unique, 0x10000450, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 37 | `0x6b70c4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 38 | `0x6b70c4` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b70c8` | **PTRADD** | `(unique, 0x1000028c, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6b70c8` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b70c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000294, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6b70cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6b70cc` | **CBRANCH** | `` | `(ram, 0x6b7200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6b70d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6b70d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 46 | `0x6b70d0` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 47 | `0x6b70d4` | **INT_ADD** | `(unique, 0x10000459, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 48 | `0x6b70d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000459, 8)` | Type cast without changing bit representation |
| 49 | `0x6b70d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x6b70d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6b70d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6b70d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b70dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x6b70dc` | **CBRANCH** | `` | `(ram, 0x6b70f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6b70e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 56 | `0x6b70e0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b70e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6b70e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6b70e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x6b70e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6b70e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6b70e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6b70ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xe9, 4)` | Integer inequality comparison (!=) |
| 64 | `0x6b70f0` | **CBRANCH** | `` | `(ram, 0x6b7200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6b70f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6b70f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6b70f4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6b70f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000461, 8)` | Load value from memory address |
| 69 | `0x6b70f8` | **INT_ADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000091, 8), (const, 0x18, 8)` | Integer addition |
| 70 | `0x6b70f8` | **PTRADD** | `(unique, 0x100002cc, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6b70f8` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b70f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002d4, 8), (unique, 0x100002c4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6b70f8` | **CAST** | `(unique, 0x10000461, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 74 | `0x6b70fc` | **INT_ADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Integer addition |
| 75 | `0x6b70fc` | **PTRADD** | `(unique, 0x100002ec, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6b70fc` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6b70fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002f4, 8), (unique, 0x100002e4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6b7100` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6b7100` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6b7100` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6b7100` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b7100` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b7100` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6b7100` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8)` | Load value from memory address |
| 85 | `0x6b7100` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8)` | Load value from memory address |
| 86 | `0x6b7104` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8)` | Load value from memory address |
| 87 | `0x6b7104` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6b7104` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b7104` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6b7108` | **INT_ADD** | `(unique, 0x10000469, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 91 | `0x6b7108` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000469, 8)` | Type cast without changing bit representation |
| 92 | `0x6b710c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x6b7110` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6b7110` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000414, 8), (unique, 0x1000041c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6b7110` | **COPY** | `(unique, 0x10000414, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x6b7110` | **COPY** | `(unique, 0x1000041c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 97 | `0x6b7114` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000471, 8)` | Load value from memory address |
| 98 | `0x6b7114` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6b7114` | **CAST** | `(unique, 0x10000471, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 100 | `0x6b7118` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000479, 8)` | Load value from memory address |
| 101 | `0x6b7118` | **CAST** | `(unique, 0x10000479, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 102 | `0x6b711c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000481, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 103 | `0x6b711c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000048d, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 104 | `0x6b711c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x6b711c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100003f4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x6b711c` | **INT_RIGHT** | `(unique, 0x100003f4, 8)` | `(unique, 0x10000485, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x6b711c` | **CAST** | `(unique, 0x10000481, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 108 | `0x6b711c` | **CAST** | `(unique, 0x10000485, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 109 | `0x6b711c` | **CAST** | `(unique, 0x1000048d, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 110 | `0x6b7120` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 111 | `0x6b7124` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 112 | `0x6b7124` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 113 | `0x6b7128` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 114 | `0x6b7128` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x6b7130` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 116 | `0x6b7134` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 117 | `0x6b7138` | **CBRANCH** | `` | `(ram, 0x6b7200, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6b7140` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322f00, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x6b7140` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6b7140` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6b7140` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6b7144` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x6b7148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x6b7148` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xdc0bc4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6b7148` | **PTRADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000012c, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6b7148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001dc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6b714c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x6b714c` | **CBRANCH** | `` | `(ram, 0x6b7218, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6b7150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 130 | `0x6b7150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 131 | `0x6b7150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x6b7150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x6b7150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 134 | `0x6b7150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 135 | `0x6b7150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x6b7150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x6b7158` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 138 | `0x6b7158` | **INT_ADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000091, 8), (const, 0x32, 8)` | Integer addition |
| 139 | `0x6b7158` | **PTRADD** | `(unique, 0x10000324, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6b7158` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6b7158` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000032c, 8), (unique, 0x1000031c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6b7158` | **CAST** | `(unique, 0x10000491, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 143 | `0x6b715c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8)` | Load value from memory address |
| 144 | `0x6b715c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xdc0bc4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6b715c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6b715c` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6b7160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 148 | `0x6b7160` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 149 | `0x6b7164` | **CBRANCH** | `` | `(ram, 0x6b7218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6b716c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x6b716c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xdc0bc4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6b716c` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6b716c` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6b716c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6b7170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 156 | `0x6b7174` | **CBRANCH** | `` | `(ram, 0x6b7218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6b717c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x6b717c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xdc0bc4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6b717c` | **PTRADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100000cc, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6b717c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6b717c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000020c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x6b7180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 163 | `0x6b7180` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 164 | `0x6b7184` | **CBRANCH** | `` | `(ram, 0x6b7218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6b718c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x6b718c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xdc0bc4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6b718c` | **PTRADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x6b718c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6b718c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000224, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6b7190` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 171 | `0x6b7194` | **CBRANCH** | `` | `(ram, 0x6b7218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6b719c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000499, 8)` | Load value from memory address |
| 173 | `0x6b719c` | **INT_ADD** | `(unique, 0x10000364, 8)` | `(unique, 0x10000091, 8), (const, 0x720, 8)` | Integer addition |
| 174 | `0x6b719c` | **PTRADD** | `(unique, 0x1000036c, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x6b719c` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6b719c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000374, 8), (unique, 0x10000364, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x6b719c` | **CAST** | `(unique, 0x10000499, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 178 | `0x6b71a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 179 | `0x6b71a4` | **CBRANCH** | `` | `(ram, 0x6b71b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6b71ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x6b71ac` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xdc0bc4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6b71ac` | **PTRADD** | `(unique, 0x10000234, 8)` | `(unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x6b71ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000234, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6b71b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 185 | `0x6b71b4` | **CBRANCH** | `` | `(ram, 0x6b7218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x6b71b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 187 | `0x6b71bc` | **CBRANCH** | `` | `(ram, 0x6b71d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6b71c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x6b71c4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xdc0bc4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6b71c4` | **PTRADD** | `(unique, 0x10000244, 8)` | `(unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x6b71c4` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6b71c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000024c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6b71c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 194 | `0x6b71cc` | **CBRANCH** | `` | `(ram, 0x6b7218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6b71d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 196 | `0x6b71d4` | **CBRANCH** | `` | `(ram, 0x6b71e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6b71dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x6b71dc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xdc0bc4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6b71dc` | **PTRADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000010c, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x6b71dc` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6b71dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x6b71e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 203 | `0x6b71e4` | **CBRANCH** | `` | `(ram, 0x6b7218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x6b71e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 205 | `0x6b71ec` | **CBRANCH** | `` | `(ram, 0x6b7200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x6b71f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x6b71f4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xdc0bc4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6b71f4` | **PTRADD** | `(unique, 0x10000274, 8)` | `(unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x6b71f4` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6b71f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000027c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x6b71f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 212 | `0x6b71fc` | **CBRANCH** | `` | `(ram, 0x6b7218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6b7200` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 214 | `0x6b7200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6b7200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6b7200` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6b7208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 218 | `0x6b7210` | **CBRANCH** | `` | `(ram, 0x6b70b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6b7210` | **COPY** | `(unique, 0x1000043c, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 220 | `0x6b7220` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40e0, 4)` | Two's complement negation (unary minus) |
| 221 | `0x6b7224` | **PTRADD** | `(unique, 0x1000039c, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x6b7224` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6b7224` | **PTRADD** | `(unique, 0x100004a1, 8)` | `(unique, 0x100003a4, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x6b7224` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004a1, 8)` | Type cast without changing bit representation |
| 225 | `0x6b7228` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 226 | `0x6b722c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x6b7230` | **CALL** | `` | `(ram, 0x327570, 8), (register, 0x8, 8), (const, 0x3f800000, 4)` | Direct function call |
| 228 | `0x6b7230` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6b7230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6b7230` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6b7244` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b240, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 232 | `0x6b7244` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6b7244` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6b7244` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6b7250` | **CBRANCH** | `` | `(ram, 0x6b7254, 1), (unique, 0x100000b2, 1)` | Conditional branch based on boolean condition |
| 236 | `0x6b7250` | **BOOL_NEGATE** | `(unique, 0x100000b2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 237 | `0x6b7250` | **COPY** | `(unique, 0x10000404, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 238 | `0x6b7250` | **COPY** | `(unique, 0x10000444, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 239 | `0x6b7254` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000404, 8), (unique, 0x1000040c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6b7254` | **MULTIEQUAL** | `(unique, 0x1000044c, 4)` | `(unique, 0x10000444, 4), (unique, 0x10000448, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6b7254` | **COPY** | `(unique, 0x1000040c, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 242 | `0x6b7254` | **COPY** | `(unique, 0x10000448, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 243 | `0x6b7254` | **COPY** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000044c, 4)` | Direct copy/assignment of a value |
| 244 | `0x6b7258` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 245 | `0x6b7258` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6b7258` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6b7258` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6b7268` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 249 | `0x6b7268` | **CBRANCH** | `` | `(ram, 0x6b70a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 250 | `0x6b7268` | **COPY** | `(unique, 0x1000042c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 251 | `0x6b726c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 252 | `0x6b726c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 253 | `0x6b726c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 254 | `0x6b726c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 255 | `0x6b7294` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 256 | `0x6b7294` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 257 | `0x6b7294` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 258 | `0x6b7294` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 259 | `0x6b7294` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 260 | `0x6b7294` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_2COMP | Two's complement negation (unary minus) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar18 | (register, 0x5024, 4) | ? | — | 204 | 214 | 10 |
| fVar19 | (unique, 0x100000a1, 4) | ? | — | 1568 | 1984 | 416 |
| fVar19 | (register, 0x5120, 4) | ? | — | 1568 | 1983 | 415 |
| fVar19 | (register, 0x5120, 4) | ? | — | 65 | 1568 | 1503 |
| fVar16 | (register, 0x5020, 4) | ? | — | 203 | 213 | 10 |
| uVar17 | (register, 0x5024, 4) | ? | — | 1963 | 1994 | 31 |
| fVar14 | (unique, 0x10000444, 4) | ? | — | 1629 | 1982 | 353 |
| fVar14 | (unique, 0x10000448, 4) | ? | — | 1629 | 1983 | 354 |
| fVar14 | (unique, 0x1000044c, 4) | ? | — | 1629 | 1984 | 355 |
| fVar14 | (register, 0x5000, 4) | ? | — | 208 | 218 | 10 |
| fVar14 | (register, 0x5140, 4) | ? | — | 225 | 1982 | 1757 |
| uVar15 | (register, 0x5020, 4) | ? | — | 1962 | 1992 | 30 |
| pauVar12 | (register, 0x40c0, 8) | ? | — | 103 | 1940 | 1837 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 443 | 1576 | 1133 |
| iVar13 | (unique, 0x79a00, 4) | ? | — | 82 | 1576 | 1494 |
| iVar13 | (register, 0x40e0, 4) | ? | — | 443 | 1576 | 1133 |
| lVar10 | (unique, 0x10000099, 8) | ? | — | 84 | 1626 | 1542 |
| lVar10 | (register, 0x4040, 8) | ? | — | 81 | 1626 | 1545 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 84 | 1626 | 1542 |
| pCVar11 | (unique, 0x10000424, 8) | ? | — | 1159 | 1978 | 819 |
| pCVar11 | (unique, 0x1000042c, 8) | ? | — | 1159 | 1979 | 820 |
| pCVar11 | (register, 0x4098, 8) | ? | — | 1159 | 1975 | 816 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 58 | 1564 | 1506 |
| iVar8 | (unique, 0x56900, 4) | ? | — | 527 | 1564 | 1037 |
| iVar8 | (register, 0x4000, 4) | ? | — | 132 | 138 | 6 |
| iVar8 | (register, 0x4000, 4) | ? | — | 246 | 1972 | 1726 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 81 | 1564 | 1483 |
| effect | (register, 0x4000, 8) | ? | — | 246 | 1958 | 1712 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 123 | 1870 | 1747 |
| pCVar6 | (unique, 0x100003fc, 8) | ? | — | 1868 | 1973 | 105 |
| bVar7 | (register, 0x4000, 1) | ? | — | 550 | 1833 | 1283 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 259 | 1045 | 786 |
| lVar5 | (unique, 0x10000091, 8) | ? | — | 88 | 1942 | 1854 |
| lVar5 | (unique, 0x10000434, 8) | ? | — | 1625 | 1980 | 355 |
| lVar5 | (unique, 0x1000043c, 8) | ? | — | 1625 | 1981 | 356 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 759 | 1979 | 1220 |
| pCVar2 | (unique, 0x10000404, 8) | ? | — | 759 | 1974 | 1215 |
| pCVar2 | (unique, 0x1000040c, 8) | ? | — | 759 | 1975 | 1216 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 330 | 434 | 104 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1637 | 1637 | 0 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1637 | 1640 | 3 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1630 | 1640 | 10 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1630 | 1639 | 9 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1631 | 1639 | 8 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1632 | 1639 | 7 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1632 | 1638 | 6 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1638 | 1640 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 538 | 1633 | 1095 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1633 | 1634 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1634 | 1635 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1635 | 1637 | 2 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 762 | 1991 | 1229 |
| puVar1 | (unique, 0x10000414, 8) | ? | — | 762 | 1976 | 1214 |
| puVar1 | (unique, 0x1000041c, 8) | ? | — | 762 | 1977 | 1215 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | C2dEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| effect | C2dEffect * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar19 | (register, 0x5120, 4) | 0x6b70a8 | FLOAT_LESS@0x6b7134, COPY@0x6b7254 |
| fVar14 | (unique, 0x1000044c, 4) | 0x6b7254 | COPY@0x6b7254 |
| iVar13 | (register, 0x40e0, 4) | 0x6b70b8 | INT_2COMP@0x6b7220, INT_EQUAL@0x6b7268, INT_ADD@0x6b7200 |
| lVar10 | (unique, 0x10000099, 8) | 0x6b70b8 | INT_ADD@0x6b70b0 |
| pCVar11 | (register, 0x4098, 8) | 0x6b70a8 | COPY@0x6b7254, COPY@0x6b726c |
| iVar8 | (register, 0x40c8, 4) | 0x6b70a8 | INT_SEXT@0x6b70a8, INT_SUB@0x6b70ac, INT_SEXT@0x6b70b4 |
| lVar5 | (unique, 0x10000091, 8) | 0x6b70b8 | INT_ADD@0x6b70b4, PTRADD@0x6b70c8, INT_ADD@0x6b70f8, INT_ADD@0x6b70fc, INT_ADD@0x6b7158... |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b7254 | COPY@0x6b7268, COPY@0x6b726c |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x6b70a8 | MULTIEQUAL@0x6b70b8 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x6b70b8 | INDIRECT@0x6b70d8, MULTIEQUAL@0x6b7200, MULTIEQUAL@0x6b7200 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x6b70f4 | INDIRECT@0x6b7140, MULTIEQUAL@0x6b7200 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x6b7200 | MULTIEQUAL@0x6b70b8 |
| puVar1 | (unique, 0x3b500, 8) | 0x6b7110 | PTRADD@0x6b7114, CAST@0x6b7118 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 156

## Decompiler AST

Nodes: 553 | Edges: 552

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b7040 | — |
| block_1 | BlockNode | B1 | 0x6b726c | — |
| block_2 | BlockNode | B2 | 0x6b7084 | — |
| block_3 | BlockNode | B3 | 0x6b70a8 | — |
| block_4 | BlockNode | B4 | 0x6b70b8 | — |
| block_5 | BlockNode | B5 | 0x6b70c4 | — |
| block_6 | BlockNode | B6 | 0x6b70d0 | — |
| block_7 | BlockNode | B7 | 0x6b70e0 | — |
| block_8 | BlockNode | B8 | 0x6b70f4 | — |
| block_9 | BlockNode | B9 | 0x6b7110 | — |
| block_10 | BlockNode | B10 | 0x6b7110 | — |
| block_11 | BlockNode | B11 | 0x6b713c | — |
| block_12 | BlockNode | B12 | 0x6b7150 | — |
| block_13 | BlockNode | B13 | 0x6b7168 | — |
| block_14 | BlockNode | B14 | 0x6b7178 | — |
| block_15 | BlockNode | B15 | 0x6b7188 | — |
| block_16 | BlockNode | B16 | 0x6b7198 | — |
| block_17 | BlockNode | B17 | 0x6b71a8 | — |
| block_18 | BlockNode | B18 | 0x6b71b8 | — |
| block_19 | BlockNode | B19 | 0x6b71c0 | — |
| block_20 | BlockNode | B20 | 0x6b71d0 | — |
| block_21 | BlockNode | B21 | 0x6b71d8 | — |
| block_22 | BlockNode | B22 | 0x6b71e8 | — |
| block_23 | BlockNode | B23 | 0x6b71f0 | — |
| block_24 | BlockNode | B24 | 0x6b7218 | — |
| block_25 | BlockNode | B25 | 0x6b7250 | — |
| block_26 | BlockNode | B26 | 0x6b7254 | — |
| block_27 | BlockNode | B27 | 0x6b726c | — |
| block_28 | BlockNode | B28 | 0x6b7200 | — |
| block_29 | BlockNode | B29 | 0x6b726c | — |
| stmt_0 | StmtNode | assignment | 0x6b7040 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b7040 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b7040 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b7040 | 3 |
| expr_7 | ExprNode | (unique, 0x100003fc, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b7074 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6b707c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b707c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b7080 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6b7080 | 8 |
| expr_17 | ExprNode | None (ram, 0x6b726c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b708c | 9 |
| expr_19 | ExprNode | (register, 0x5120, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b70a4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000424, 8) (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b70a8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x40c8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b70a8 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (unique, 0x10000424, 8), (unique, 0x1000042c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b70a8 | 13 |
| expr_27 | ExprNode | (register, 0x40c8, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b70a8 | 14 |
| expr_29 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x100000a1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b70a8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x6b70a8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x6b70a8 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b70ac | 18 |
| expr_37 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x40c8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b70b0 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000099, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b70b4 | 20 |
| expr_41 | ExprNode | (unique, 0x6db00, 8) (register, 0x40c8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b70b4 | 21 |
| expr_43 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x9c8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b70b4 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000091, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b70b4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000434, 8) (unique, 0x6df00, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6b70b8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b70b8 | 25 |
| expr_51 | ExprNode | (register, 0x40e0, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b70b8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000434, 8), (unique, 0x1000043c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b70b8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b70b8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x6b70b8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x6b70b8 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b70b8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fc, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b70bc | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_66 | StmtNode | load | 0x6b70bc | 33 |
| expr_67 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b70c0 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000450, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x6b70c0 | 35 |
| expr_71 | ExprNode | None (ram, 0x6b7200, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b70c0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000450, 1) (unique, 0x4b700, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6b70c4 | 37 |
| expr_75 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b70c4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b70c8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000028c, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_80 | StmtNode | assignment | 0x6b70c8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b70c8 | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000294, 8), (unique, 0x10000091, 8), (const... | — | — |
| stmt_84 | StmtNode | assignment | 0x6b70cc | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6b70cc | 43 |
| expr_87 | ExprNode | None (ram, 0x6b7200, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b70d0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x538, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6b70d0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000451, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b70d0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000451, 8) (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b70d4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000459, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b70d4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000459, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6b70d8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b70d8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b70d8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b70d8 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x7b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b70dc | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6b70dc | 54 |
| expr_109 | ExprNode | None (ram, 0x6b70f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6b70e0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b70e0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6b70e4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b70e4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x6b70e8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b70e8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x84, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b70e8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x84, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b70e8 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x84, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b70ec | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xe9, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6b70f0 | 64 |
| expr_129 | ExprNode | None (ram, 0x6b7200, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b70f4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x6b70f4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x6b70f4 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6b70f8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000461, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b70f8 | 69 |
| expr_139 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000091, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b70f8 | 70 |
| expr_141 | ExprNode | (unique, 0x100002cc, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_142 | StmtNode | assignment | 0x6b70f8 | 71 |
| expr_143 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b70f8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d4, 8), (unique, 0x100002c4, 8), (const,... | — | — |
| stmt_146 | StmtNode | assignment | 0x6b70f8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000461, 8) (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b70fc | 74 |
| expr_149 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b70fc | 75 |
| expr_151 | ExprNode | (unique, 0x100002ec, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_152 | StmtNode | assignment | 0x6b70fc | 76 |
| expr_153 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b70fc | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f4, 8), (unique, 0x100002e4, 8), (const... | — | — |
| stmt_156 | StmtNode | assignment | 0x6b7100 | 78 |
| expr_157 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b7100 | 79 |
| expr_159 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003c4, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b7100 | 80 |
| expr_161 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100003cc, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b7100 | 81 |
| expr_163 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b7100 | 82 |
| expr_165 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100003dc, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b7100 | 83 |
| expr_167 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003e4, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6b7100 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003d4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6b7100 | 85 |
| expr_171 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100003ec, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6b7104 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003bc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b7104 | 87 |
| expr_175 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b7104 | 88 |
| expr_177 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b7104 | 89 |
| expr_179 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b7108 | 90 |
| expr_181 | ExprNode | (unique, 0x10000469, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b7108 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000469, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b710c | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6b7110 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b7110 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000414, 8), (unique, 0x1000041c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b7110 | 95 |
| expr_191 | ExprNode | (unique, 0x10000414, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b7110 | 96 |
| expr_193 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6b7114 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000471, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b7114 | 98 |
| expr_197 | ExprNode | (unique, 0xcb00, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b7114 | 99 |
| expr_199 | ExprNode | (unique, 0x10000471, 8) (unique, 0xcb00, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6b7118 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000479, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b7118 | 101 |
| expr_203 | ExprNode | (unique, 0x10000479, 8) (unique, 0x3b500, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b711c | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (unique, 0x10000481, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b711c | 103 |
| expr_207 | ExprNode | (register, 0x5024, 4) (unique, 0x1000048d, 4), (register, 0x5064, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b711c | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b711c | 105 |
| expr_211 | ExprNode | (register, 0x5064, 4) (unique, 0x100003f4, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b711c | 106 |
| expr_213 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x10000485, 8), (const, 0x20, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b711c | 107 |
| expr_215 | ExprNode | (unique, 0x10000481, 4) (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b711c | 108 |
| expr_217 | ExprNode | (unique, 0x10000485, 8) (register, 0x5060, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b711c | 109 |
| expr_219 | ExprNode | (unique, 0x1000048d, 4) (register, 0x5024, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b7120 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b7124 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b7124 | 112 |
| expr_225 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b7128 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b7128 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b7130 | 115 |
| expr_231 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b7134 | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x6b7138 | 117 |
| expr_235 | ExprNode | None (ram, 0x6b7200, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | call | 0x6b7140 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (ram, 0x322f00, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b7140 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xf6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b7140 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xf6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b7140 | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b7144 | 122 |
| expr_245 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | load | 0x6b7148 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b7148 | 124 |
| expr_249 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0xdc0bc4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b7148 | 125 |
| expr_251 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000012c, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_252 | StmtNode | assignment | 0x6b7148 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001dc, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b714c | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x6b714c | 128 |
| expr_257 | ExprNode | None (ram, 0x6b7218, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b7150 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b7150 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b7150 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b7150 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b7150 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b7150 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b7150 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b7150 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | load | 0x6b7158 | 137 |
| expr_275 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000491, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b7158 | 138 |
| expr_277 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000091, 8), (const, 0x32, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b7158 | 139 |
| expr_279 | ExprNode | (unique, 0x10000324, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_280 | StmtNode | assignment | 0x6b7158 | 140 |
| expr_281 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b7158 | 141 |
| expr_283 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000032c, 8), (unique, 0x1000031c, 8), (const,... | — | — |
| stmt_284 | StmtNode | assignment | 0x6b7158 | 142 |
| expr_285 | ExprNode | (unique, 0x10000491, 8) (unique, 0xbe00, 8) | — | — |
| stmt_286 | StmtNode | load | 0x6b715c | 143 |
| expr_287 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000033c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b715c | 144 |
| expr_289 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xdc0bc4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b715c | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_292 | StmtNode | assignment | 0x6b715c | 146 |
| expr_293 | ExprNode | (unique, 0x1000033c, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b7160 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4048, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b7160 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_298 | StmtNode | branch | 0x6b7164 | 149 |
| expr_299 | ExprNode | None (ram, 0x6b7218, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | load | 0x6b716c | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b716c | 151 |
| expr_303 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xdc0bc4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b716c | 152 |
| expr_305 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000bc, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_306 | StmtNode | assignment | 0x6b716c | 153 |
| expr_307 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b716c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f4, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b7170 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x6b7174 | 156 |
| expr_313 | ExprNode | None (ram, 0x6b7218, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | load | 0x6b717c | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b717c | 158 |
| expr_317 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xdc0bc4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b717c | 159 |
| expr_319 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100000cc, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_320 | StmtNode | assignment | 0x6b717c | 160 |
| expr_321 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b717c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020c, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b7180 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b7180 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_328 | StmtNode | branch | 0x6b7184 | 164 |
| expr_329 | ExprNode | None (ram, 0x6b7218, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | load | 0x6b718c | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b718c | 166 |
| expr_333 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xdc0bc4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b718c | 167 |
| expr_335 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100000dc, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_336 | StmtNode | assignment | 0x6b718c | 168 |
| expr_337 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b718c | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000224, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b7190 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x6b7194 | 171 |
| expr_343 | ExprNode | None (ram, 0x6b7218, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | load | 0x6b719c | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000499, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b719c | 173 |
| expr_347 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000091, 8), (const, 0x720, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b719c | 174 |
| expr_349 | ExprNode | (unique, 0x1000036c, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_350 | StmtNode | assignment | 0x6b719c | 175 |
| expr_351 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000036c, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b719c | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000374, 8), (unique, 0x10000364, 8), (const,... | — | — |
| stmt_354 | StmtNode | assignment | 0x6b719c | 177 |
| expr_355 | ExprNode | (unique, 0x10000499, 8) (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b71a0 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x6b71a4 | 179 |
| expr_359 | ExprNode | None (ram, 0x6b71b8, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | load | 0x6b71ac | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b71ac | 181 |
| expr_363 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xdc0bc4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b71ac | 182 |
| expr_365 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100000ec, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_366 | StmtNode | assignment | 0x6b71ac | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000234, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b71b0 | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x6b71b4 | 185 |
| expr_371 | ExprNode | None (ram, 0x6b7218, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b71b8 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x6b71bc | 187 |
| expr_375 | ExprNode | None (ram, 0x6b71d0, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | load | 0x6b71c4 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b71c4 | 189 |
| expr_379 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xdc0bc4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b71c4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100000fc, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x6b71c4 | 191 |
| expr_383 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b71c4 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b71c8 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x6b71cc | 194 |
| expr_389 | ExprNode | None (ram, 0x6b7218, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b71d0 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x6b71d4 | 196 |
| expr_393 | ExprNode | None (ram, 0x6b71e8, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | load | 0x6b71dc | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b71dc | 198 |
| expr_397 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xdc0bc4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b71dc | 199 |
| expr_399 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x1000010c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_400 | StmtNode | assignment | 0x6b71dc | 200 |
| expr_401 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b71dc | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b71e0 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x6b71e4 | 203 |
| expr_407 | ExprNode | None (ram, 0x6b7218, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b71e8 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x6b71ec | 205 |
| expr_411 | ExprNode | None (ram, 0x6b7200, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | load | 0x6b71f4 | 206 |
| expr_413 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b71f4 | 207 |
| expr_415 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xdc0bc4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b71f4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000011c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_418 | StmtNode | assignment | 0x6b71f4 | 209 |
| expr_419 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b71f4 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027c, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b71f8 | 211 |
| expr_423 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x6b71fc | 212 |
| expr_425 | ExprNode | None (ram, 0x6b7218, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b7200 | 213 |
| expr_427 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6b7200 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x6b7200 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x6b7200 | 216 |
| expr_433 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_434 | StmtNode | assignment | 0x6b7208 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x6b7210 | 218 |
| expr_437 | ExprNode | None (ram, 0x6b70b8, 1), (register, 0x108, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b7210 | 219 |
| expr_439 | ExprNode | (unique, 0x1000043c, 8) (register, 0x40a8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b7220 | 220 |
| expr_441 | ExprNode | (unique, 0x56900, 4) (register, 0x40e0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6b7224 | 221 |
| expr_443 | ExprNode | (unique, 0x1000039c, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_444 | StmtNode | assignment | 0x6b7224 | 222 |
| expr_445 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x1000039c, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b7224 | 223 |
| expr_447 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x100003a4, 8), (unique, 0x10000091, 8), (co... | — | — |
| stmt_448 | StmtNode | assignment | 0x6b7224 | 224 |
| expr_449 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004a1, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6b7228 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b722c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | call | 0x6b7230 | 227 |
| expr_455 | ExprNode | None (ram, 0x327570, 8), (register, 0x8, 8), (const, 0x3f800000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6b7230 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x21f, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6b7230 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x21f, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6b7230 | 230 |
| expr_461 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x21f, 4) | — | — |
| stmt_462 | StmtNode | call | 0x6b7244 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 1) (ram, 0x31b240, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_464 | StmtNode | assignment | 0x6b7244 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x226, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6b7244 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x226, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6b7244 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b7040 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x6b7040 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x6b7040 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 3 | 0x6b7040 | (unique, 0x100003fc, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100003fc, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 4 | 0x6b7074 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6b707c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6b707c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6b7080 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x6b7080 | if ((unique, 0x31500, 1)) goto (ram, 0x6b726c, 1) |  | (ram, 0x6b726c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6b708c | (register, 0x5120, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5120, 4) | (const, 0x7f7fffff, 4) | inferred |
| 10 | 0x6b70a4 | (unique, 0x10000424, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000424, 8) | (register, 0x4098, 8) | inferred |
| 11 | 0x6b70a8 | (register, 0x4040, 8) = int_sext((register, 0x40c8, 4)) | (register, 0x4040, 8) | (register, 0x40c8, 4) | inferred |
| 12 | 0x6b70a8 | (register, 0x4098, 8) = phi((unique, 0x10000424, 8), (unique, 0x1000042c, 8)) | (register, 0x4098, 8) | (unique, 0x10000424, 8), (unique, 0x1000042c, 8) | inferred |
| 13 | 0x6b70a8 | (register, 0x40c8, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (register, 0x40c8, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 14 | 0x6b70a8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (unique, 0x100000a1, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x100000a1, 4) | inferred |
| 15 | 0x6b70a8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 16 | 0x6b70a8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 17 | 0x6b70a8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 18 | 0x6b70ac | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x40c8, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x40c8, 4) | exact |
| 19 | 0x6b70b0 | (register, 0x40b8, 8) = (unique, 0x10000099, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x10000099, 8), (const, 0xffffffffffffffff, 8) | exact |
| 20 | 0x6b70b4 | (unique, 0x6db00, 8) = int_sext((register, 0x40c8, 4)) | (unique, 0x6db00, 8) | (register, 0x40c8, 4) | inferred |
| 21 | 0x6b70b4 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x9c8, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x9c8, 8) | inferred |
| 22 | 0x6b70b4 | (register, 0x40a8, 8) = (unique, 0x10000091, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40a8, 8) | (unique, 0x10000091, 8), (const, 0xfffffffffffff638, 8) | exact |
| 23 | 0x6b70b4 | (unique, 0x10000434, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x10000434, 8) | (unique, 0x6df00, 8) | inferred |
| 24 | 0x6b70b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6b70b8 | (register, 0x40e0, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 26 | 0x6b70b8 | (unique, 0x10000091, 8) = phi((unique, 0x10000434, 8), (unique, 0x1000043c, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000434, 8), (unique, 0x1000043c, 8) | inferred |
| 27 | 0x6b70b8 | (unique, 0x10000099, 8) = phi((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 28 | 0x6b70b8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 29 | 0x6b70b8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 30 | 0x6b70b8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 31 | 0x6b70b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fc, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6b70bc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 33 | 0x6b70bc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x6b70c0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000450, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000450, 1) | inferred |
| 35 | 0x6b70c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b7200, 1) |  | (ram, 0x6b7200, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x6b70c0 | (unique, 0x10000450, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000450, 1) | (unique, 0x4b700, 1) | inferred |
| 37 | 0x6b70c4 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 38 | 0x6b70c4 | (unique, 0x10000164, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6b70c8 | (unique, 0x1000028c, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000028c, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 40 | 0x6b70c8 | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6b70c8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000294, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000294, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 42 | 0x6b70cc | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6b70cc | if ((unique, 0x31600, 1)) goto (ram, 0x6b7200, 1) |  | (ram, 0x6b7200, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6b70d0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x538, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x538, 8), (const, 0x1, 8) | inferred |
| 45 | 0x6b70d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 46 | 0x6b70d0 | (unique, 0x10000451, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000451, 8) | (unique, 0xc200, 8) | inferred |
| 47 | 0x6b70d4 | (unique, 0x10000459, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000459, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 48 | 0x6b70d4 | (unique, 0x23700, 8) = cast((unique, 0x10000459, 8)) | (unique, 0x23700, 8) | (unique, 0x10000459, 8) | inferred |
| 49 | 0x6b70d8 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x6b70d8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7b, 4) | inferred |
| 51 | 0x6b70d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7b, 4) | inferred |
| 52 | 0x6b70d8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x7b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x7b, 4) | inferred |
| 53 | 0x6b70dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6b70dc | if ((unique, 0x31600, 1)) goto (ram, 0x6b70f4, 1) |  | (ram, 0x6b70f4, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x6b70e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 56 | 0x6b70e0 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6b70e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6b70e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6b70e8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 60 | 0x6b70e8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x84, 4) | inferred |
| 61 | 0x6b70e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x84, 4) | inferred |
| 62 | 0x6b70e8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x84, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x84, 4) | inferred |
| 63 | 0x6b70ec | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xe9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xe9, 4) | inferred |
| 64 | 0x6b70f0 | if ((register, 0x108, 1)) goto (ram, 0x6b7200, 1) |  | (ram, 0x6b7200, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6b70f4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 66 | 0x6b70f4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 67 | 0x6b70f4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 68 | 0x6b70f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000461, 8) | exact |
| 69 | 0x6b70f8 | (unique, 0x100002c4, 8) = (unique, 0x10000091, 8) + (const, 0x18, 8) | (unique, 0x100002c4, 8) | (unique, 0x10000091, 8), (const, 0x18, 8) | exact |
| 70 | 0x6b70f8 | (unique, 0x100002cc, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100002cc, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 71 | 0x6b70f8 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6b70f8 | (unique, 0xc200, 8) = ptradd((unique, 0x100002d4, 8), (unique, 0x100002c4, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d4, 8), (unique, 0x100002c4, 8), (const, 0x1, 8) | inferred |
| 73 | 0x6b70f8 | (unique, 0x10000461, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000461, 8) | (unique, 0xc200, 8) | inferred |
| 74 | 0x6b70fc | (unique, 0x100002e4, 8) = (unique, 0x10000091, 8) + (const, 0x8, 8) | (unique, 0x100002e4, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | exact |
| 75 | 0x6b70fc | (unique, 0x100002ec, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100002ec, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 76 | 0x6b70fc | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6b70fc | (unique, 0x23700, 8) = ptradd((unique, 0x100002f4, 8), (unique, 0x100002e4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f4, 8), (unique, 0x100002e4, 8), (const, 0x1, 8) | inferred |
| 78 | 0x6b7100 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6b7100 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100003c4, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6b7100 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x4, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100003cc, 8), (const, 0x4, 8) | inferred |
| 81 | 0x6b7100 | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6b7100 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6b7100 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x8, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100003e4, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6b7100 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003d4, 8) | exact |
| 85 | 0x6b7100 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100003ec, 8) | exact |
| 86 | 0x6b7104 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003bc, 8) | exact |
| 87 | 0x6b7104 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6b7104 | (unique, 0x10000314, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6b7104 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6b7108 | (unique, 0x10000469, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000469, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 91 | 0x6b7108 | (unique, 0x23700, 8) = cast((unique, 0x10000469, 8)) | (unique, 0x23700, 8) | (unique, 0x10000469, 8) | inferred |
| 92 | 0x6b710c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6b7110 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x6b7110 | (unique, 0x3b500, 8) = phi((unique, 0x10000414, 8), (unique, 0x1000041c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000414, 8), (unique, 0x1000041c, 8) | inferred |
| 95 | 0x6b7110 | (unique, 0x10000414, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000414, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x6b7110 | (unique, 0x1000041c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041c, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x6b7114 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000471, 8) | exact |
| 98 | 0x6b7114 | (unique, 0xcb00, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 99 | 0x6b7114 | (unique, 0x10000471, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000471, 8) | (unique, 0xcb00, 8) | inferred |
| 100 | 0x6b7118 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000479, 8) | exact |
| 101 | 0x6b7118 | (unique, 0x10000479, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000479, 8) | (unique, 0x3b500, 8) | inferred |
| 102 | 0x6b711c | (register, 0x5020, 4) = float_sub((unique, 0x10000481, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x10000481, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x6b711c | (register, 0x5024, 4) = float_sub((unique, 0x1000048d, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x1000048d, 4), (register, 0x5064, 4) | inferred |
| 104 | 0x6b711c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 105 | 0x6b711c | (register, 0x5064, 4) = subpiece((unique, 0x100003f4, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100003f4, 8), (const, 0x0, 4) | inferred |
| 106 | 0x6b711c | (unique, 0x100003f4, 8) = int_right((unique, 0x10000485, 8), (const, 0x20, 4)) | (unique, 0x100003f4, 8) | (unique, 0x10000485, 8), (const, 0x20, 4) | inferred |
| 107 | 0x6b711c | (unique, 0x10000481, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000481, 4) | (register, 0x5020, 4) | inferred |
| 108 | 0x6b711c | (unique, 0x10000485, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000485, 8) | (register, 0x5060, 8) | inferred |
| 109 | 0x6b711c | (unique, 0x1000048d, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000048d, 4) | (register, 0x5024, 4) | inferred |
| 110 | 0x6b7120 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 111 | 0x6b7124 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x6b7124 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 113 | 0x6b7128 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x6b7128 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x6b7130 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 116 | 0x6b7134 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 117 | 0x6b7138 | if ((register, 0x100, 1)) goto (ram, 0x6b7200, 1) |  | (ram, 0x6b7200, 1), (register, 0x100, 1) | inferred |
| 118 | 0x6b7140 | (register, 0x4000, 4) = (ram, 0x322f00, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x322f00, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x6b7140 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xf6, 4) | inferred |
| 120 | 0x6b7140 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf6, 4) | inferred |
| 121 | 0x6b7140 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf6, 4) | inferred |
| 122 | 0x6b7144 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 123 | 0x6b7148 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x6b7148 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0bc4, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xdc0bc4, 8) | inferred |
| 125 | 0x6b7148 | (unique, 0x100001dc, 8) = ptradd((unique, 0x1000012c, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000012c, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 126 | 0x6b7148 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001dc, 8), (const, 0x20, 8) | inferred |
| 127 | 0x6b714c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 128 | 0x6b714c | if ((unique, 0x31500, 1)) goto (ram, 0x6b7218, 1) |  | (ram, 0x6b7218, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x6b7150 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 130 | 0x6b7150 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 131 | 0x6b7150 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 132 | 0x6b7150 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 133 | 0x6b7150 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 134 | 0x6b7150 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 135 | 0x6b7150 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 136 | 0x6b7150 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 137 | 0x6b7158 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 138 | 0x6b7158 | (unique, 0x1000031c, 8) = (unique, 0x10000091, 8) + (const, 0x32, 8) | (unique, 0x1000031c, 8) | (unique, 0x10000091, 8), (const, 0x32, 8) | exact |
| 139 | 0x6b7158 | (unique, 0x10000324, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000324, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 140 | 0x6b7158 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6b7158 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000032c, 8), (unique, 0x1000031c, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000032c, 8), (unique, 0x1000031c, 8), (const, 0x1, 8) | inferred |
| 142 | 0x6b7158 | (unique, 0x10000491, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000491, 8) | (unique, 0xbe00, 8) | inferred |
| 143 | 0x6b715c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000033c, 8) | exact |
| 144 | 0x6b715c | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0bc4, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xdc0bc4, 8) | inferred |
| 145 | 0x6b715c | (unique, 0xe300, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 146 | 0x6b715c | (unique, 0x1000033c, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6b7160 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 148 | 0x6b7160 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 149 | 0x6b7164 | if ((register, 0x108, 1)) goto (ram, 0x6b7218, 1) |  | (ram, 0x6b7218, 1), (register, 0x108, 1) | inferred |
| 150 | 0x6b716c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x6b716c | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0bc4, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xdc0bc4, 8) | inferred |
| 152 | 0x6b716c | (unique, 0x100001ec, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 153 | 0x6b716c | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6b716c | (unique, 0xc000, 8) = ptradd((unique, 0x100001f4, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f4, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 155 | 0x6b7170 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 156 | 0x6b7174 | if ((register, 0x108, 1)) goto (ram, 0x6b7218, 1) |  | (ram, 0x6b7218, 1), (register, 0x108, 1) | inferred |
| 157 | 0x6b717c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x6b717c | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0bc4, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xdc0bc4, 8) | inferred |
| 159 | 0x6b717c | (unique, 0x10000204, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000cc, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 160 | 0x6b717c | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6b717c | (unique, 0xc000, 8) = ptradd((unique, 0x1000020c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 162 | 0x6b7180 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 163 | 0x6b7180 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 164 | 0x6b7184 | if ((register, 0x108, 1)) goto (ram, 0x6b7218, 1) |  | (ram, 0x6b7218, 1), (register, 0x108, 1) | inferred |
| 165 | 0x6b718c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x6b718c | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0bc4, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xdc0bc4, 8) | inferred |
| 167 | 0x6b718c | (unique, 0x1000021c, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 168 | 0x6b718c | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6b718c | (unique, 0xc000, 8) = ptradd((unique, 0x10000224, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000224, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 170 | 0x6b7190 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 171 | 0x6b7194 | if ((register, 0x108, 1)) goto (ram, 0x6b7218, 1) |  | (ram, 0x6b7218, 1), (register, 0x108, 1) | inferred |
| 172 | 0x6b719c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000499, 8) | exact |
| 173 | 0x6b719c | (unique, 0x10000364, 8) = (unique, 0x10000091, 8) + (const, 0x720, 8) | (unique, 0x10000364, 8) | (unique, 0x10000091, 8), (const, 0x720, 8) | exact |
| 174 | 0x6b719c | (unique, 0x1000036c, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000036c, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 175 | 0x6b719c | (unique, 0x10000374, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000036c, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6b719c | (unique, 0xc000, 8) = ptradd((unique, 0x10000374, 8), (unique, 0x10000364, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000374, 8), (unique, 0x10000364, 8), (const, 0x1, 8) | inferred |
| 177 | 0x6b719c | (unique, 0x10000499, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000499, 8) | (unique, 0xc000, 8) | inferred |
| 178 | 0x6b71a0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xfffffffe, 4) | inferred |
| 179 | 0x6b71a4 | if ((register, 0x108, 1)) goto (ram, 0x6b71b8, 1) |  | (ram, 0x6b71b8, 1), (register, 0x108, 1) | inferred |
| 180 | 0x6b71ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x6b71ac | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0bc4, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xdc0bc4, 8) | inferred |
| 182 | 0x6b71ac | (unique, 0x10000234, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000234, 8) | (unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 183 | 0x6b71ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000234, 8), (const, 0x10, 8) | inferred |
| 184 | 0x6b71b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 185 | 0x6b71b4 | if ((register, 0x108, 1)) goto (ram, 0x6b7218, 1) |  | (ram, 0x6b7218, 1), (register, 0x108, 1) | inferred |
| 186 | 0x6b71b8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 187 | 0x6b71bc | if ((register, 0x108, 1)) goto (ram, 0x6b71d0, 1) |  | (ram, 0x6b71d0, 1), (register, 0x108, 1) | inferred |
| 188 | 0x6b71c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x6b71c4 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0bc4, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xdc0bc4, 8) | inferred |
| 190 | 0x6b71c4 | (unique, 0x10000244, 8) = ptradd((unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000244, 8) | (unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 191 | 0x6b71c4 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x10, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x10, 8) | inferred |
| 192 | 0x6b71c4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000024c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 193 | 0x6b71c8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 194 | 0x6b71cc | if ((register, 0x108, 1)) goto (ram, 0x6b7218, 1) |  | (ram, 0x6b7218, 1), (register, 0x108, 1) | inferred |
| 195 | 0x6b71d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 196 | 0x6b71d4 | if ((register, 0x108, 1)) goto (ram, 0x6b71e8, 1) |  | (ram, 0x6b71e8, 1), (register, 0x108, 1) | inferred |
| 197 | 0x6b71dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x6b71dc | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0bc4, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xdc0bc4, 8) | inferred |
| 199 | 0x6b71dc | (unique, 0x1000025c, 8) = ptradd((unique, 0x1000010c, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000010c, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 200 | 0x6b71dc | (unique, 0x10000264, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x10, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x10, 8) | inferred |
| 201 | 0x6b71dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000264, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 202 | 0x6b71e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 203 | 0x6b71e4 | if ((register, 0x108, 1)) goto (ram, 0x6b7218, 1) |  | (ram, 0x6b7218, 1), (register, 0x108, 1) | inferred |
| 204 | 0x6b71e8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 205 | 0x6b71ec | if ((register, 0x108, 1)) goto (ram, 0x6b7200, 1) |  | (ram, 0x6b7200, 1), (register, 0x108, 1) | inferred |
| 206 | 0x6b71f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x6b71f4 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0bc4, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xdc0bc4, 8) | inferred |
| 208 | 0x6b71f4 | (unique, 0x10000274, 8) = ptradd((unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 209 | 0x6b71f4 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x10, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x10, 8) | inferred |
| 210 | 0x6b71f4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000027c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 211 | 0x6b71f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 212 | 0x6b71fc | if ((register, 0x108, 1)) goto (ram, 0x6b7218, 1) |  | (ram, 0x6b7218, 1), (register, 0x108, 1) | inferred |
| 213 | 0x6b7200 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 214 | 0x6b7200 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 215 | 0x6b7200 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 216 | 0x6b7200 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 217 | 0x6b7208 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 218 | 0x6b7210 | if ((register, 0x108, 1)) goto (ram, 0x6b70b8, 1) |  | (ram, 0x6b70b8, 1), (register, 0x108, 1) | inferred |
| 219 | 0x6b7210 | (unique, 0x1000043c, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000043c, 8) | (register, 0x40a8, 8) | inferred |
| 220 | 0x6b7220 | (unique, 0x56900, 4) = int_2comp((register, 0x40e0, 4)) | (unique, 0x56900, 4) | (register, 0x40e0, 4) | inferred |
| 221 | 0x6b7224 | (unique, 0x1000039c, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000039c, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 222 | 0x6b7224 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6b7224 | (unique, 0x100004a1, 8) = ptradd((unique, 0x100003a4, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0x100004a1, 8) | (unique, 0x100003a4, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 224 | 0x6b7224 | (unique, 0x24100, 8) = cast((unique, 0x100004a1, 8)) | (unique, 0x24100, 8) | (unique, 0x100004a1, 8) | inferred |
| 225 | 0x6b7228 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 226 | 0x6b722c | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 227 | 0x6b7230 | (ram, 0x327570, 8)((register, 0x8, 8), (const, 0x3f800000, 4)) |  | (ram, 0x327570, 8), (register, 0x8, 8), (const, 0x3f800000, 4) | inferred |
| 228 | 0x6b7230 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x21f, 4) | inferred |
| 229 | 0x6b7230 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x21f, 4) | inferred |
| 230 | 0x6b7230 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x21f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x21f, 4) | inferred |
| 231 | 0x6b7244 | (register, 0x4000, 1) = (ram, 0x31b240, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x0, 4), (unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x31b240, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 232 | 0x6b7244 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x226, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x226, 4) | inferred |
| 233 | 0x6b7244 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x226, 4) | inferred |
| 234 | 0x6b7244 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x226, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x226, 4) | inferred |
| 235 | 0x6b7250 | if ((unique, 0x100000b2, 1)) goto (ram, 0x6b7254, 1) |  | (ram, 0x6b7254, 1), (unique, 0x100000b2, 1) | inferred |
| 236 | 0x6b7250 | (unique, 0x100000b2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000b2, 1) | (register, 0x4000, 1) | inferred |
| 237 | 0x6b7250 | (unique, 0x10000404, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000404, 8) | (unique, 0x24100, 8) | inferred |
| 238 | 0x6b7250 | (unique, 0x10000444, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000444, 4) | (register, 0x5140, 4) | inferred |
| 239 | 0x6b7254 | (unique, 0x3b500, 8) = phi((unique, 0x10000404, 8), (unique, 0x1000040c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000404, 8), (unique, 0x1000040c, 8) | inferred |
| 240 | 0x6b7254 | (unique, 0x1000044c, 4) = phi((unique, 0x10000444, 4), (unique, 0x10000448, 4)) | (unique, 0x1000044c, 4) | (unique, 0x10000444, 4), (unique, 0x10000448, 4) | inferred |
| 241 | 0x6b7254 | (unique, 0x1000040c, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000040c, 8) | (register, 0x4098, 8) | inferred |
| 242 | 0x6b7254 | (unique, 0x10000448, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000448, 4) | (register, 0x5120, 4) | inferred |
| 243 | 0x6b7254 | (unique, 0x100000a1, 4) = copy((unique, 0x1000044c, 4)) | (unique, 0x100000a1, 4) | (unique, 0x1000044c, 4) | inferred |
| 244 | 0x6b7258 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 245 | 0x6b7258 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x242, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x242, 4) | inferred |
| 246 | 0x6b7258 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x242, 4) | inferred |
| 247 | 0x6b7258 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x242, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x242, 4) | inferred |
| 248 | 0x6b7268 | (unique, 0x31300, 1) = int_equal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 249 | 0x6b7268 | if ((unique, 0x31300, 1)) goto (ram, 0x6b70a8, 1) |  | (ram, 0x6b70a8, 1), (unique, 0x31300, 1) | inferred |
| 250 | 0x6b7268 | (unique, 0x1000042c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000042c, 8) | (unique, 0x3b500, 8) | inferred |
| 251 | 0x6b726c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 252 | 0x6b726c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 253 | 0x6b726c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 254 | 0x6b726c | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 255 | 0x6b7294 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 256 | 0x6b7294 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 257 | 0x6b7294 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 258 | 0x6b7294 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 259 | 0x6b7294 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 260 | 0x6b7294 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7040\n0x6b7080"]
    BB1["Block 1\n0x6b726c\n0x6b7294"]
    BB2["Block 2\n0x6b7084\n0x6b70a4"]
    BB3["Block 3\n0x6b70a8\n0x6b70b4"]
    BB4["Block 4\n0x6b70b8\n0x6b70c0"]
    BB5["Block 5\n0x6b70c4\n0x6b70cc"]
    BB6["Block 6\n0x6b70d0\n0x6b70dc"]
    BB7["Block 7\n0x6b70e0\n0x6b70f0"]
    BB8["Block 8\n0x6b70f4\n0x6b7110"]
    BB9["Block 9\n0x6b7110\n0x6b7110"]
    BB10["Block 10\n0x6b7110\n0x6b7138"]
    BB11["Block 11\n0x6b713c\n0x6b714c"]
    BB12["Block 12\n0x6b7150\n0x6b7164"]
    BB13["Block 13\n0x6b7168\n0x6b7174"]
    BB14["Block 14\n0x6b7178\n0x6b7184"]
    BB15["Block 15\n0x6b7188\n0x6b7194"]
    BB16["Block 16\n0x6b7198\n0x6b71a4"]
    BB17["Block 17\n0x6b71a8\n0x6b71b4"]
    BB18["Block 18\n0x6b71b8\n0x6b71bc"]
    BB19["Block 19\n0x6b71c0\n0x6b71cc"]
    BB20["Block 20\n0x6b71d0\n0x6b71d4"]
    BB21["Block 21\n0x6b71d8\n0x6b71e4"]
    BB22["Block 22\n0x6b71e8\n0x6b71ec"]
    BB23["Block 23\n0x6b71f0\n0x6b71fc"]
    BB24["Block 24\n0x6b7218\n0x6b7250"]
    BB25["Block 25\n0x6b7250\n0x6b7254"]
    BB26["Block 26\n0x6b7254\n0x6b7268"]
    BB27["Block 27\n0x6b726c\n0x6b7294"]
    BB28["Block 28\n0x6b7200\n0x6b7210"]
    BB29["Block 29\n0x6b726c\n0x6b7294"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB29
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB28
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB24
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB24
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB24
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB24
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB3
    BB26 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB4
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b7040 | 0x6b7080 | 0 | 2 |
| 1 | 0x6b726c | 0x6b7294 | 1 | 0 |
| 2 | 0x6b7084 | 0x6b70a4 | 1 | 1 |
| 3 | 0x6b70a8 | 0x6b70b4 | 2 | 1 |
| 4 | 0x6b70b8 | 0x6b70c0 | 2 | 2 |
| 5 | 0x6b70c4 | 0x6b70cc | 1 | 2 |
| 6 | 0x6b70d0 | 0x6b70dc | 1 | 2 |
| 7 | 0x6b70e0 | 0x6b70f0 | 1 | 2 |
| 8 | 0x6b70f4 | 0x6b7110 | 2 | 2 |
| 9 | 0x6b7110 | 0x6b7110 | 1 | 1 |
| 10 | 0x6b7110 | 0x6b7138 | 2 | 2 |
| 11 | 0x6b713c | 0x6b714c | 1 | 2 |
| 12 | 0x6b7150 | 0x6b7164 | 1 | 2 |
| 13 | 0x6b7168 | 0x6b7174 | 1 | 2 |
| 14 | 0x6b7178 | 0x6b7184 | 1 | 2 |
| 15 | 0x6b7188 | 0x6b7194 | 1 | 2 |
| 16 | 0x6b7198 | 0x6b71a4 | 1 | 2 |
| 17 | 0x6b71a8 | 0x6b71b4 | 1 | 2 |
| 18 | 0x6b71b8 | 0x6b71bc | 2 | 2 |
| 19 | 0x6b71c0 | 0x6b71cc | 1 | 2 |
| 20 | 0x6b71d0 | 0x6b71d4 | 2 | 2 |
| 21 | 0x6b71d8 | 0x6b71e4 | 1 | 2 |
| 22 | 0x6b71e8 | 0x6b71ec | 2 | 2 |
| 23 | 0x6b71f0 | 0x6b71fc | 1 | 2 |
| 24 | 0x6b7218 | 0x6b7250 | 9 | 2 |
| 25 | 0x6b7250 | 0x6b7254 | 1 | 1 |
| 26 | 0x6b7254 | 0x6b7268 | 2 | 2 |
| 27 | 0x6b726c | 0x6b7294 | 1 | 0 |
| 28 | 0x6b7200 | 0x6b7210 | 6 | 2 |
| 29 | 0x6b726c | 0x6b7294 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7040\n0x6b7083"]
    BB1["Block 1\n0x6b7084\n0x6b70a7"]
    BB2["Block 2\n0x6b70a8\n0x6b70b7"]
    BB3["Block 3\n0x6b70b8\n0x6b70c3"]
    BB4["Block 4\n0x6b70c4\n0x6b70cf"]
    BB5["Block 5\n0x6b70d0\n0x6b70df"]
    BB6["Block 6\n0x6b70e0\n0x6b70f3"]
    BB7["Block 7\n0x6b70f4\n0x6b713b"]
    BB8["Block 8\n0x6b713c\n0x6b714f"]
    BB9["Block 9\n0x6b7150\n0x6b7167"]
    BB10["Block 10\n0x6b7168\n0x6b7177"]
    BB11["Block 11\n0x6b7178\n0x6b7187"]
    BB12["Block 12\n0x6b7188\n0x6b7197"]
    BB13["Block 13\n0x6b7198\n0x6b71a7"]
    BB14["Block 14\n0x6b71a8\n0x6b71b7"]
    BB15["Block 15\n0x6b71b8\n0x6b71bf"]
    BB16["Block 16\n0x6b71c0\n0x6b71cf"]
    BB17["Block 17\n0x6b71d0\n0x6b71d7"]
    BB18["Block 18\n0x6b71d8\n0x6b71e7"]
    BB19["Block 19\n0x6b71e8\n0x6b71ef"]
    BB20["Block 20\n0x6b71f0\n0x6b71ff"]
    BB21["Block 21\n0x6b7200\n0x6b7213"]
    BB22["Block 22\n0x6b7214\n0x6b7217"]
    BB23["Block 23\n0x6b7218\n0x6b726b"]
    BB24["Block 24\n0x6b726c\n0x6b7297"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB3
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"CONDITIONAL JUMP"| BB2
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b7040 | 0x6b7083 | 17 |
| 1 | 0x6b7084 | 0x6b70a7 | 9 |
| 2 | 0x6b70a8 | 0x6b70b7 | 4 |
| 3 | 0x6b70b8 | 0x6b70c3 | 3 |
| 4 | 0x6b70c4 | 0x6b70cf | 3 |
| 5 | 0x6b70d0 | 0x6b70df | 4 |
| 6 | 0x6b70e0 | 0x6b70f3 | 5 |
| 7 | 0x6b70f4 | 0x6b713b | 18 |
| 8 | 0x6b713c | 0x6b714f | 5 |
| 9 | 0x6b7150 | 0x6b7167 | 6 |
| 10 | 0x6b7168 | 0x6b7177 | 4 |
| 11 | 0x6b7178 | 0x6b7187 | 4 |
| 12 | 0x6b7188 | 0x6b7197 | 4 |
| 13 | 0x6b7198 | 0x6b71a7 | 4 |
| 14 | 0x6b71a8 | 0x6b71b7 | 4 |
| 15 | 0x6b71b8 | 0x6b71bf | 2 |
| 16 | 0x6b71c0 | 0x6b71cf | 4 |
| 17 | 0x6b71d0 | 0x6b71d7 | 2 |
| 18 | 0x6b71d8 | 0x6b71e7 | 4 |
| 19 | 0x6b71e8 | 0x6b71ef | 2 |
| 20 | 0x6b71f0 | 0x6b71ff | 4 |
| 21 | 0x6b7200 | 0x6b7213 | 5 |
| 22 | 0x6b7214 | 0x6b7217 | 1 |
| 23 | 0x6b7218 | 0x6b726b | 21 |
| 24 | 0x6b726c | 0x6b7297 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 11 | 24 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | C2dEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322f00, 8) |
| call_arg | callee: (ram, 0x327570, 8) |
| call_arg | callee: (ram, 0x31b240, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNearestPedNotUsingAttractor["GetNearestPedNotUsingAttractor"]
    ScanForAttractorsInRange_caller["ScanForAttractorsInRange"]
    ScanForAttractorsInRange_caller --> GetNearestPedNotUsingAttractor
    GetActiveTask_callee["GetActiveTask"]
    GetNearestPedNotUsingAttractor -->|"call"| GetActiveTask_callee
    None_callee[""]
    GetNearestPedNotUsingAttractor --->|"indirect"| None_callee
    GetIndex_callee["GetIndex"]
    GetNearestPedNotUsingAttractor -->|"call"| GetIndex_callee
    SetScale_callee["SetScale"]
    GetNearestPedNotUsingAttractor -->|"call"| SetScale_callee
    IsApproachable_callee["IsApproachable"]
    GetNearestPedNotUsingAttractor -->|"call"| IsApproachable_callee
    _CMatrix_callee["~CMatrix"]
    GetNearestPedNotUsingAttractor -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForAttractorsInRange` | `CAttractorScanner` | `0x6b6780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x6b70d8` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b70e8` | Yes | No |  |
| `GetIndex` | `CScripted2dEffects` | `0x322f00` | `0x6b7140` | No | Yes | GetIndex |
| `SetScale` | `CMatrix` | `0x327570` | `0x6b7230` | No | Yes | SetScale |
| `IsApproachable` | `CPedAttractorManager` | `0x31b240` | `0x6b7244` | No | Yes | IsApproachable |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x6b7258` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d930` | — | — | INDIRECTION | No | Yes |
| `0x8e5ca8` | — | — | DATA | No | Yes |
| `0x6b6b24` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAttractorScanner`

```mermaid
classDiagram
    class CAttractorScanner {
        bool m_bActivated
        CTaskTimer m_timer
        C2dEffect * m_pPreviousEffect
        CEntity * m_pPreviousEntity
        CEntity *[10] m_entities
        GetClosestAttractorOfType()
        CAttractorScanner()
        Clear()
        ~CAttractorScanner()
        ScanForAttractorsInRange()
    }
    note "No inheritance relations found"
```

