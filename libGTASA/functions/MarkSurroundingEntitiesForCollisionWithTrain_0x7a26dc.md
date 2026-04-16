# Function: `MarkSurroundingEntitiesForCollisionWithTrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a26dc` |
| **Signature** | `void MarkSurroundingEntitiesForCollisionWithTrain(CVector CenterPoint, float Size, CEntity * pException, bool bOnlyVehicles)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 211 |
| **Body Range** | `0x7a26dc` .. `0x7a2a27` |

## Function Metadata

**Comment:**

train.cpp:1746
DWARF DIE: 1199916
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a26dc
 * Signature: void MarkSurroundingEntitiesForCollisionWithTrain(CVector CenterPoint, float Size, CEntity * pException, bool bOnlyVehicles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CPhysical * | CPhysical
 * TYPE: short | short
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* train.cpp:1746
   DWARF DIE: 1199916
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MarkSurroundingEntitiesForCollisionWithTrain
               (CVector CenterPoint,float Size,CEntity *pException,bool bOnlyVehicles)

{
  bool bVar1;
  CPhysical *pCVar2;
  CEntityInfo CVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  CPtrNode *pCVar10;
  uint local_8c;
  
                    /* Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: Int32 nRight@[???]
                       Unresolved local var: Int32 nTop@[???]
                       Unresolved local var: Int32 nBottom@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: Int32 nLeft@[???]
                       Unresolved local var: Int32 LoopX@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  iVar7 = (int)((CenterPoint.super_RwV3d.x + Size) / 50.0 + 60.0);
  iVar8 = (int)((CenterPoint.super_RwV3d.y + Size) / 50.0 + 60.0);
  if (0x76 < iVar7) {
    iVar7 = 0x77;
  }
  if (0x76 < iVar8) {
    iVar8 = 0x77;
  }
  local_8c = (uint)((CenterPoint.super_RwV3d.y - Size) / 50.0 + 60.0);
  local_8c = local_8c & ((int)local_8c >> 0x1f ^ 0xffffffffU);
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  if ((int)local_8c <= iVar8) {
    uVar6 = (uint)((CenterPoint.super_RwV3d.x - Size) / 50.0 + 60.0);
    uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
    do {
      if ((int)uVar6 <= iVar7) {
        uVar9 = uVar6;
        do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CRepeatSector * sector@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar5 = uVar9 & 0xf | (local_8c & 0xf) << 4;
                    /* Begin: inline void TrainHitStuff(CPtrList * list, CEntity * pException)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
          pCVar10 = CWorld::ms_aRepeatSectors[uVar5].m_ptrListArray[0].super_CPtrList.m_pHead;
          while (pCVar10 != (CPtrNode *)0x0) {
            pCVar2 = pCVar10->m_pVoid;
            pCVar10 = pCVar10->m_pNext;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
            if (((pCVar2 != (CPhysical *)pException) &&
                (CVar3 = (pCVar2->super_CEntity).m_info,
                pCVar2->m_nPhysicalFlags = (CPhysicalFlags)((uint)pCVar2->m_nPhysicalFlags | 0x800),
                ((byte)CVar3 & 7) == 4)) &&
               (((ulong)(pCVar2->super_CEntity).m_nFlags & 0x40004) != 0)) {
              sVar4 = (pCVar2->super_CEntity).m_nModelIndex;
              if ((((int)sVar4 == (uint)MI_OBJECTFORMAGNOCRANE1) ||
                  ((int)sVar4 == (uint)MI_OBJECTFORMAGNOCRANE2)) ||
                 ((int)sVar4 == (uint)MI_OBJECTFORMAGNOCRANE3)) {
                (*(pCVar2->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(pCVar2,0);
                CPhysical::AddToMovingList(pCVar2);
                pCVar2->m_nNoOfStaticFrames = '\0';
              }
            }
          }
          if (!bOnlyVehicles) {
                    /* Begin: inline void TrainHitStuff(CPtrList * list, CEntity * pException)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar10 = CWorld::ms_aRepeatSectors[uVar5].m_ptrListArray[1].super_CPtrList.m_pHead;
            while (pCVar10 != (CPtrNode *)0x0) {
              pCVar2 = pCVar10->m_pVoid;
              pCVar10 = pCVar10->m_pNext;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
              if (((pCVar2 != (CPhysical *)pException) &&
                  (CVar3 = (pCVar2->super_CEntity).m_info,
                  pCVar2->m_nPhysicalFlags =
                       (CPhysicalFlags)((uint)pCVar2->m_nPhysicalFlags | 0x800),
                  ((byte)CVar3 & 7) == 4)) &&
                 (((ulong)(pCVar2->super_CEntity).m_nFlags & 0x40004) != 0)) {
                sVar4 = (pCVar2->super_CEntity).m_nModelIndex;
                if ((((int)sVar4 == (uint)MI_OBJECTFORMAGNOCRANE1) ||
                    ((int)sVar4 == (uint)MI_OBJECTFORMAGNOCRANE2)) ||
                   ((int)sVar4 == (uint)MI_OBJECTFORMAGNOCRANE3)) {
                  (*(pCVar2->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(pCVar2,0);
                  CPhysical::AddToMovingList(pCVar2);
                  pCVar2->m_nNoOfStaticFrames = '\0';
                }
              }
            }
                    /* Begin: inline void TrainHitStuff(CPtrList * list, CEntity * pException)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar10 = CWorld::ms_aRepeatSectors[uVar5].m_ptrListArray[2].super_CPtrList.m_pHead;
            while (pCVar10 != (CPtrNode *)0x0) {
              pCVar2 = pCVar10->m_pVoid;
              pCVar10 = pCVar10->m_pNext;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
              if (((pCVar2 != (CPhysical *)pException) &&
                  (CVar3 = (pCVar2->super_CEntity).m_info,
                  pCVar2->m_nPhysicalFlags =
                       (CPhysicalFlags)((uint)pCVar2->m_nPhysicalFlags | 0x800),
                  ((byte)CVar3 & 7) == 4)) &&
                 (((ulong)(pCVar2->super_CEntity).m_nFlags & 0x40004) != 0)) {
                sVar4 = (pCVar2->super_CEntity).m_nModelIndex;
                if ((((int)sVar4 == (uint)MI_OBJECTFORMAGNOCRANE1) ||
                    ((int)sVar4 == (uint)MI_OBJECTFORMAGNOCRANE2)) ||
                   ((int)sVar4 == (uint)MI_OBJECTFORMAGNOCRANE3)) {
                  (*(pCVar2->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(pCVar2,0);
                  CPhysical::AddToMovingList(pCVar2);
                  pCVar2->m_nNoOfStaticFrames = '\0';
                }
              }
            }
          }
          bVar1 = (int)uVar9 < iVar7;
          uVar9 = uVar9 + 1;
        } while (bVar1);
      }
      bVar1 = (int)local_8c < iVar8;
      local_8c = local_8c + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a26dc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7a26dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7a2724` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 3 | `0x7a272c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 4 | `0x7a2730` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 5 | `0x7a2734` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 6 | `0x7a2738` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 7 | `0x7a273c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 8 | `0x7a2740` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 9 | `0x7a2744` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 10 | `0x7a2750` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 11 | `0x7a2758` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 12 | `0x7a275c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 13 | `0x7a275c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7a275c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 15 | `0x7a275c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7a2764` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 17 | `0x7a276c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 18 | `0x7a276c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7a276c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 20 | `0x7a276c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7a2778` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 22 | `0x7a2780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 23 | `0x7a2784` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000038f, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 24 | `0x7a2784` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 25 | `0x7a2784` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 26 | `0x7a2784` | **CAST** | `(unique, 0x1000038f, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 27 | `0x7a278c` | **CBRANCH** | `` | `(ram, 0x7a2798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7a2790` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 29 | `0x7a2794` | **BRANCH** | `` | `(ram, 0x7a27a0, 1)` | Unconditional jump to target address |
| 30 | `0x7a2798` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 31 | `0x7a2798` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7a2798` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7a2798` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7a2798` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7a279c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 36 | `0x7a27a0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7a27a0` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7a27a0` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7a27a0` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7a27b0` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000393, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x7a27b0` | **CBRANCH** | `` | `(ram, 0x7a2a00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7a27b0` | **CAST** | `(unique, 0x10000393, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 43 | `0x7a27b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 44 | `0x7a27d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 45 | `0x7a27d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 46 | `0x7a27d8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 47 | `0x7a27e0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000397, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 48 | `0x7a27e0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 49 | `0x7a27e0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 50 | `0x7a27e0` | **CAST** | `(unique, 0x10000397, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 51 | `0x7a27e4` | **COPY** | `(unique, 0x10000387, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 52 | `0x7a27e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000387, 4), (unique, 0x1000038b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7a27e8` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7a27e8` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7a27e8` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7a27e8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7a27f4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000039b, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 58 | `0x7a27f4` | **CBRANCH** | `` | `(ram, 0x7a29e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7a27f4` | **CAST** | `(unique, 0x1000039b, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 60 | `0x7a27fc` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100000cb, 4), (const, 0x4, 4)` | Left bit shift |
| 61 | `0x7a27fc` | **INT_AND** | `(unique, 0x100000cb, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf, 4)` | Bitwise AND |
| 62 | `0x7a27fc` | **COPY** | `(unique, 0x1000037f, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 63 | `0x7a2800` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 64 | `0x7a2800` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000037f, 4), (unique, 0x10000383, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7a2800` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7a2800` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7a2800` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7a2800` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7a2804` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 70 | `0x7a2804` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x7a2804` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x7a2804` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x7a2810` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8)` | Load value from memory address |
| 74 | `0x7a2810` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a2810` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ff, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7a2810` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7a2810` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7a2810` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7a2814` | **INT_NOTEQUAL** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x7a2814` | **CBRANCH** | `` | `(ram, 0x7a28a0, 1), (unique, 0x100000ec, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7a2814` | **MULTIEQUAL** | `(unique, 0x100000e4, 8)` | `(register, 0x40d0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7a2814` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7a2814` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7a2814` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7a2814` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7a2818` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000327, 8)` | Load value from memory address |
| 87 | `0x7a2818` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 88 | `0x7a2818` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7a2818` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7a281c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (unique, 0x1000039f, 8)` | Integer inequality comparison (!=) |
| 91 | `0x7a281c` | **CAST** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x7a2820` | **CBRANCH** | `` | `(ram, 0x7a289c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7a2824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x7a2824` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7a2824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000137, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7a2828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x7a2828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7a282c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003a7, 1), (const, 0x7, 1)` | Bitwise AND |
| 99 | `0x7a282c` | **CAST** | `(unique, 0x100003a7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 100 | `0x7a2830` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100003a8, 4), (const, 0x800, 4)` | Bitwise OR |
| 101 | `0x7a2830` | **CAST** | `(unique, 0x100003a8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 102 | `0x7a2834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 103 | `0x7a2838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003ac, 4)` | Store value to memory address |
| 104 | `0x7a2838` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7a2838` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7a2838` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7a2838` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7a2838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7a2838` | **CAST** | `(unique, 0x100003ac, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 110 | `0x7a283c` | **CBRANCH** | `` | `(ram, 0x7a289c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7a2840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x7a2840` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7a2840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000157, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7a2844` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100003b0, 8), (const, 0x40004, 8)` | Bitwise AND |
| 115 | `0x7a2844` | **CAST** | `(unique, 0x100003b0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 116 | `0x7a2848` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x7a2848` | **CBRANCH** | `` | `(ram, 0x7a289c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7a284c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 119 | `0x7a284c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7a284c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000167, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7a2854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 122 | `0x7a2854` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 123 | `0x7a2854` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ba, 2)` | Zero-extend integer to a larger bit-width |
| 124 | `0x7a2858` | **CBRANCH** | `` | `(ram, 0x7a287c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7a2860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 126 | `0x7a2860` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862bc, 2)` | Zero-extend integer to a larger bit-width |
| 127 | `0x7a2864` | **CBRANCH** | `` | `(ram, 0x7a287c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7a2874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 129 | `0x7a2874` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 130 | `0x7a2874` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862be, 2)` | Zero-extend integer to a larger bit-width |
| 131 | `0x7a2878` | **CBRANCH** | `` | `(ram, 0x7a289c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7a287c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000337, 8)` | Load value from memory address |
| 133 | `0x7a287c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7a287c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7a287c` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7a2888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x7a2888` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7a288c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 139 | `0x7a288c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7a288c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7a288c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7a288c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7a2894` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x48400, 8)` | Direct function call |
| 144 | `0x7a2894` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7a2894` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7a2894` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7a2894` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7a2898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x7a2898` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7a2898` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7a2898` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7a2898` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7a2898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7a28a4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 155 | `0x7a28a4` | **CBRANCH** | `` | `(ram, 0x7a29d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7a28b0` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8)` | Load value from memory address |
| 157 | `0x7a28b0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7a28b0` | **PTRADD** | `(unique, 0x10000247, 8)` | `(unique, 0x10000107, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7a28b0` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7a28b0` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7a28b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7a28b0` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7a28b4` | **INT_NOTEQUAL** | `(unique, 0x100000f5, 1)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x7a28b4` | **CBRANCH** | `` | `(ram, 0x7a2940, 1), (unique, 0x100000f5, 1)` | Conditional branch based on boolean condition |
| 165 | `0x7a28b4` | **MULTIEQUAL** | `(unique, 0x100000ed, 8)` | `(register, 0x40d0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7a28b4` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7a28b4` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7a28b4` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7a28b4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7a28b8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100002af, 8)` | Load value from memory address |
| 171 | `0x7a28b8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 172 | `0x7a28b8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7a28b8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7a28bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (unique, 0x100003b8, 8)` | Integer inequality comparison (!=) |
| 175 | `0x7a28bc` | **CAST** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 176 | `0x7a28c0` | **CBRANCH** | `` | `(ram, 0x7a293c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7a28c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 178 | `0x7a28c4` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7a28c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000197, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7a28c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x7a28c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7a28cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003c0, 1), (const, 0x7, 1)` | Bitwise AND |
| 183 | `0x7a28cc` | **CAST** | `(unique, 0x100003c0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 184 | `0x7a28d0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100003c1, 4), (const, 0x800, 4)` | Bitwise OR |
| 185 | `0x7a28d0` | **CAST** | `(unique, 0x100003c1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 186 | `0x7a28d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 187 | `0x7a28d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003c5, 4)` | Store value to memory address |
| 188 | `0x7a28d8` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7a28d8` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7a28d8` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7a28d8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7a28d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7a28d8` | **CAST** | `(unique, 0x100003c5, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 194 | `0x7a28dc` | **CBRANCH** | `` | `(ram, 0x7a293c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x7a28e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x7a28e0` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7a28e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7a28e4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100003c9, 8), (const, 0x40004, 8)` | Bitwise AND |
| 199 | `0x7a28e4` | **CAST** | `(unique, 0x100003c9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 200 | `0x7a28e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 201 | `0x7a28e8` | **CBRANCH** | `` | `(ram, 0x7a293c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 202 | `0x7a28ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 203 | `0x7a28ec` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7a28ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7a28f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 206 | `0x7a28f4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 207 | `0x7a28f4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ba, 2)` | Zero-extend integer to a larger bit-width |
| 208 | `0x7a28f8` | **CBRANCH** | `` | `(ram, 0x7a291c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x7a2900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 210 | `0x7a2900` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862bc, 2)` | Zero-extend integer to a larger bit-width |
| 211 | `0x7a2904` | **CBRANCH** | `` | `(ram, 0x7a291c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x7a2914` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 213 | `0x7a2914` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 214 | `0x7a2914` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862be, 2)` | Zero-extend integer to a larger bit-width |
| 215 | `0x7a2918` | **CBRANCH** | `` | `(ram, 0x7a293c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7a291c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000347, 8)` | Load value from memory address |
| 217 | `0x7a291c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7a291c` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7a291c` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7a2928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x7a2928` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x7a292c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 223 | `0x7a292c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7a292c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7a292c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7a292c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7a2934` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x48400, 8)` | Direct function call |
| 228 | `0x7a2934` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7a2934` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7a2934` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7a2934` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7a2938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 233 | `0x7a2938` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7a2938` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7a2938` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7a2938` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7a2938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7a2948` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 239 | `0x7a2948` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7a2948` | **PTRADD** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000117, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7a2948` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7a2948` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7a2948` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000267, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x7a2948` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7a294c` | **INT_NOTEQUAL** | `(unique, 0x100000fe, 1)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 246 | `0x7a294c` | **CBRANCH** | `` | `(ram, 0x7a29d8, 1), (unique, 0x100000fe, 1)` | Conditional branch based on boolean condition |
| 247 | `0x7a294c` | **MULTIEQUAL** | `(unique, 0x100000f6, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7a294c` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7a294c` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7a294c` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7a294c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7a2950` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8)` | Load value from memory address |
| 253 | `0x7a2950` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 254 | `0x7a2950` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7a2950` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7a2954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (unique, 0x100003d1, 8)` | Integer inequality comparison (!=) |
| 257 | `0x7a2954` | **CAST** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 258 | `0x7a2958` | **CBRANCH** | `` | `(ram, 0x7a29d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x7a295c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x7a295c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7a295c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7a2960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x7a2960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7a2964` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003d9, 1), (const, 0x7, 1)` | Bitwise AND |
| 265 | `0x7a2964` | **CAST** | `(unique, 0x100003d9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 266 | `0x7a2968` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100003da, 4), (const, 0x800, 4)` | Bitwise OR |
| 267 | `0x7a2968` | **CAST** | `(unique, 0x100003da, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 268 | `0x7a296c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 269 | `0x7a2970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003de, 4)` | Store value to memory address |
| 270 | `0x7a2970` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7a2970` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7a2970` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7a2970` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7a2970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7a2970` | **CAST** | `(unique, 0x100003de, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 276 | `0x7a2974` | **CBRANCH** | `` | `(ram, 0x7a29d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x7a2978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x7a2978` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7a2978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000217, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7a297c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100003e2, 8), (const, 0x40004, 8)` | Bitwise AND |
| 281 | `0x7a297c` | **CAST** | `(unique, 0x100003e2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 282 | `0x7a2980` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 283 | `0x7a2980` | **CBRANCH** | `` | `(ram, 0x7a29d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7a2984` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 285 | `0x7a2984` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7a2984` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000227, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7a298c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 288 | `0x7a298c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 289 | `0x7a298c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ba, 2)` | Zero-extend integer to a larger bit-width |
| 290 | `0x7a2990` | **CBRANCH** | `` | `(ram, 0x7a29b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x7a2998` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 292 | `0x7a2998` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862bc, 2)` | Zero-extend integer to a larger bit-width |
| 293 | `0x7a299c` | **CBRANCH** | `` | `(ram, 0x7a29b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 294 | `0x7a29ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 295 | `0x7a29ac` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 296 | `0x7a29ac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862be, 2)` | Zero-extend integer to a larger bit-width |
| 297 | `0x7a29b0` | **CBRANCH** | `` | `(ram, 0x7a29d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x7a29b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000357, 8)` | Load value from memory address |
| 299 | `0x7a29b4` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7a29b4` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7a29b4` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7a29c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x7a29c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x7a29c4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 305 | `0x7a29c4` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7a29c4` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7a29c4` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7a29c4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7a29cc` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x48400, 8)` | Direct function call |
| 310 | `0x7a29cc` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7a29cc` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7a29cc` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7a29cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7a29d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 315 | `0x7a29d0` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7a29d0` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7a29d0` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7a29d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7a29d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7a29d8` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7a29d8` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7a29d8` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7a29d8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7a29e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 325 | `0x7a29e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100003ea, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 326 | `0x7a29e4` | **CBRANCH** | `` | `(ram, 0x7a2800, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 327 | `0x7a29e4` | **COPY** | `(unique, 0x10000383, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 328 | `0x7a29e4` | **CAST** | `(unique, 0x100003ea, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 329 | `0x7a29e8` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7a29e8` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7a29e8` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7a29e8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7a29f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1, 4)` | Integer addition |
| 334 | `0x7a29fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100003ee, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 335 | `0x7a29fc` | **CBRANCH** | `` | `(ram, 0x7a27e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 336 | `0x7a29fc` | **COPY** | `(unique, 0x1000038b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 337 | `0x7a29fc` | **CAST** | `(unique, 0x100003ee, 4)` | `(stack, 0xffffffffffffff74, 4)` | Type cast without changing bit representation |
| 338 | `0x7a2a00` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7a2a00` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7a2a00` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7a2a00` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7a2a24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 343 | `0x7a2a24` | **COPY** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2)` | Direct copy/assignment of a value |
| 344 | `0x7a2a24` | **COPY** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2)` | Direct copy/assignment of a value |
| 345 | `0x7a2a24` | **COPY** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2)` | Direct copy/assignment of a value |
| 346 | `0x7a2a24` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Size | (register, 0x5060, 4) | ? | — | 75 | 217 | 142 |
| CenterPoint | (VARIABLE, 0x0, 12) | ? | — | 796 | 797 | 1 |
| bOnlyVehicles | (register, 0x4008, 1) | ? | — | 420 | 420 | 0 |
| local_8c | (unique, 0x2b900, 4) | ? | — | 182 | 3243 | 3061 |
| local_8c | (unique, 0x10000387, 4) | ? | — | 2634 | 3240 | 606 |
| local_8c | (unique, 0x1000038b, 4) | ? | — | 2634 | 3241 | 607 |
| local_8c | (register, 0x4048, 4) | ? | — | 167 | 3242 | 3075 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 700 | 3262 | 2562 |
| pException | (register, 0x4000, 8) | ? | — | 3246 | 3256 | 10 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 308 | 3045 | 2737 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 435 | 3047 | 2612 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 554 | 3049 | 2495 |
| pCVar10 | (unique, 0x100000e4, 8) | ? | — | 303 | 3225 | 2922 |
| pCVar10 | (unique, 0x100000ed, 8) | ? | — | 430 | 3210 | 2780 |
| pCVar10 | (unique, 0x100000f6, 8) | ? | — | 549 | 3218 | 2669 |
| pCVar10 | (register, 0x40c0, 8) | ? | — | 548 | 3049 | 2501 |
| pCVar10 | (register, 0x40d0, 8) | ? | — | 302 | 3045 | 2743 |
| pCVar10 | (register, 0x40d0, 8) | ? | — | 429 | 3047 | 2618 |
| uVar9 | (unique, 0x1000037f, 4) | ? | — | 2532 | 3238 | 706 |
| uVar9 | (unique, 0x10000383, 4) | ? | — | 2532 | 3239 | 707 |
| uVar9 | (register, 0x40b0, 4) | ? | — | 288 | 3261 | 2973 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 306 | 3171 | 2865 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 433 | 3183 | 2750 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 552 | 3195 | 2643 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 680 | 681 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 706 | 707 | 1 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 351 | 1548 | 1197 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 478 | 1560 | 1082 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 597 | 1571 | 974 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 322 | 3247 | 2925 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 449 | 3252 | 2803 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 568 | 3257 | 2689 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 249 | 3245 | 2996 |
| uVar6 | (register, 0x4040, 4) | ? | — | 241 | 3244 | 3003 |
| uVar5 | (unique, 0x5a100, 4) | ? | — | 290 | 3237 | 2947 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 215 | 1082 | 867 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 160 | 1082 | 922 |
| iVar8 | (register, 0x4060, 4) | ? | — | 118 | 1082 | 964 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 270 | 1083 | 813 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 138 | 1083 | 945 |
| iVar7 | (register, 0x4048, 4) | ? | — | 112 | 1083 | 971 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Size | float | 1 |
| CenterPoint | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bOnlyVehicles | bool | 1 |
| pException | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x7a27e8 | INT_AND@0x7a27fc, INT_ADD@0x7a29f4, CAST@0x7a29fc |
| pCVar10 | (unique, 0x100000e4, 8) | 0x7a2814 | INT_NOTEQUAL@0x7a2814, PTRSUB@0x7a2818, PTRSUB@0x7a2818 |
| pCVar10 | (unique, 0x100000ed, 8) | 0x7a28b4 | INT_NOTEQUAL@0x7a28b4, PTRSUB@0x7a28b8, PTRSUB@0x7a28b8 |
| pCVar10 | (unique, 0x100000f6, 8) | 0x7a294c | INT_NOTEQUAL@0x7a294c, PTRSUB@0x7a2950, PTRSUB@0x7a2950 |
| uVar9 | (register, 0x40b0, 4) | 0x7a2800 | INT_AND@0x7a2800, INT_ADD@0x7a29e0, CAST@0x7a29e4 |
| iVar8 | (unique, 0x3b200, 4) | 0x7a276c | INT_SLESSEQUAL@0x7a27b0, INT_SLESS@0x7a29fc |
| iVar7 | (unique, 0x3b200, 4) | 0x7a275c | INT_SLESSEQUAL@0x7a27f4, INT_SLESS@0x7a29e4 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 146

## Decompiler AST

Nodes: 737 | Edges: 736

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a26dc | — |
| block_1 | BlockNode | B1 | 0x7a275c | — |
| block_2 | BlockNode | B2 | 0x7a275c | — |
| block_3 | BlockNode | B3 | 0x7a276c | — |
| block_4 | BlockNode | B4 | 0x7a276c | — |
| block_5 | BlockNode | B5 | 0x7a2798 | — |
| block_6 | BlockNode | B6 | 0x7a2790 | — |
| block_7 | BlockNode | B7 | 0x7a27a0 | — |
| block_8 | BlockNode | B8 | 0x7a27b4 | — |
| block_9 | BlockNode | B9 | 0x7a27e8 | — |
| block_10 | BlockNode | B10 | 0x7a27f8 | — |
| block_11 | BlockNode | B11 | 0x7a2800 | — |
| block_12 | BlockNode | B12 | 0x7a2814 | — |
| block_13 | BlockNode | B13 | 0x7a2818 | — |
| block_14 | BlockNode | B14 | 0x7a2824 | — |
| block_15 | BlockNode | B15 | 0x7a2840 | — |
| block_16 | BlockNode | B16 | 0x7a284c | — |
| block_17 | BlockNode | B17 | 0x7a285c | — |
| block_18 | BlockNode | B18 | 0x7a2868 | — |
| block_19 | BlockNode | B19 | 0x7a287c | — |
| block_20 | BlockNode | B20 | 0x7a28a0 | — |
| block_21 | BlockNode | B21 | 0x7a28a8 | — |
| block_22 | BlockNode | B22 | 0x7a28b4 | — |
| block_23 | BlockNode | B23 | 0x7a28b8 | — |
| block_24 | BlockNode | B24 | 0x7a28c4 | — |
| block_25 | BlockNode | B25 | 0x7a28e0 | — |
| block_26 | BlockNode | B26 | 0x7a28ec | — |
| block_27 | BlockNode | B27 | 0x7a28fc | — |
| block_28 | BlockNode | B28 | 0x7a2908 | — |
| block_29 | BlockNode | B29 | 0x7a291c | — |
| block_30 | BlockNode | B30 | 0x7a2940 | — |
| block_31 | BlockNode | B31 | 0x7a294c | — |
| block_32 | BlockNode | B32 | 0x7a2950 | — |
| block_33 | BlockNode | B33 | 0x7a295c | — |
| block_34 | BlockNode | B34 | 0x7a2978 | — |
| block_35 | BlockNode | B35 | 0x7a2984 | — |
| block_36 | BlockNode | B36 | 0x7a2994 | — |
| block_37 | BlockNode | B37 | 0x7a29a0 | — |
| block_38 | BlockNode | B38 | 0x7a29b4 | — |
| block_39 | BlockNode | B39 | 0x7a29d8 | — |
| block_40 | BlockNode | B40 | 0x7a29e8 | — |
| block_41 | BlockNode | B41 | 0x7a2a00 | — |
| stmt_0 | StmtNode | assignment | 0x7a26dc | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a26dc | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a2724 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a272c | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a2730 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a2734 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a2738 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a273c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a2740 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a2744 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a2750 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a2758 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a275c | 12 |
| expr_25 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7a275c | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a275c | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a275c | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a2764 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a276c | 17 |
| expr_35 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4060, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7a276c | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a276c | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a276c | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 4) (register, 0x4060, 4), (unique, 0x3b200, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a2778 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a2780 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a2784 | 23 |
| expr_47 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000038f, 4), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a2784 | 24 |
| expr_49 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a2784 | 25 |
| expr_51 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a2784 | 26 |
| expr_53 | ExprNode | (unique, 0x1000038f, 4) (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7a278c | 27 |
| expr_55 | ExprNode | None (ram, 0x7a2798, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a2790 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x7a2794 | 29 |
| expr_59 | ExprNode | None (ram, 0x7a27a0, 1) | — | — |
| stmt_60 | StmtNode | call | 0x7a2798 | 30 |
| expr_61 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a2798 | 31 |
| expr_63 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (const, 0x306, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a2798 | 32 |
| expr_65 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (const, 0x306, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a2798 | 33 |
| expr_67 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (const, 0x306, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a2798 | 34 |
| expr_69 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x306, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a279c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a27a0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a27a0 | 37 |
| expr_75 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (ram, 0x9862ba, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a27a0 | 38 |
| expr_77 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (ram, 0x9862bc, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a27a0 | 39 |
| expr_79 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (ram, 0x9862be, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a27b0 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000393, 4), (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7a27b0 | 41 |
| expr_83 | ExprNode | None (ram, 0x7a2a00, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a27b0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000393, 4) (unique, 0x2b900, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a27b4 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a27d0 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a27d4 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a27d8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a27e0 | 47 |
| expr_95 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000397, 4), (const, 0x1f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a27e0 | 48 |
| expr_97 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a27e0 | 49 |
| expr_99 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a27e0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000397, 4) (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a27e4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000387, 4) (unique, 0x2b900, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a27e8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000387, 4), (unique, 0x1000038b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a27e8 | 53 |
| expr_107 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (ram, 0x9862ba, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a27e8 | 54 |
| expr_109 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (ram, 0x9862bc, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a27e8 | 55 |
| expr_111 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (ram, 0x9862be, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a27e8 | 56 |
| expr_113 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a27f4 | 57 |
| expr_115 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000039b, 4), (unique, 0x3b200, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7a27f4 | 58 |
| expr_117 | ExprNode | None (ram, 0x7a29e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a27f4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000039b, 4) (unique, 0x2b900, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a27fc | 60 |
| expr_121 | ExprNode | (unique, 0x7f400, 4) (unique, 0x100000cb, 4), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a27fc | 61 |
| expr_123 | ExprNode | (unique, 0x100000cb, 4) (stack, 0xffffffffffffff74, 4), (const, 0xf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a27fc | 62 |
| expr_125 | ExprNode | (unique, 0x1000037f, 4) (unique, 0x2b900, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a2800 | 63 |
| expr_127 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0xf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a2800 | 64 |
| expr_129 | ExprNode | (register, 0x40b0, 4) (unique, 0x1000037f, 4), (unique, 0x10000383, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a2800 | 65 |
| expr_131 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (ram, 0x9862ba, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a2800 | 66 |
| expr_133 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (ram, 0x9862bc, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a2800 | 67 |
| expr_135 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (ram, 0x9862be, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a2800 | 68 |
| expr_137 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a2804 | 69 |
| expr_139 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a2804 | 70 |
| expr_141 | ExprNode | (register, 0x40c0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a2804 | 71 |
| expr_143 | ExprNode | (register, 0x40c0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a2804 | 72 |
| expr_145 | ExprNode | (register, 0x40c0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_146 | StmtNode | load | 0x7a2810 | 73 |
| expr_147 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x1000035f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a2810 | 74 |
| expr_149 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a2810 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ff, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x7a2810 | 76 |
| expr_153 | ExprNode | (unique, 0x10000277, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a2810 | 77 |
| expr_155 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a2810 | 78 |
| expr_157 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a2814 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ec, 1) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x7a2814 | 80 |
| expr_161 | ExprNode | None (ram, 0x7a28a0, 1), (unique, 0x100000ec, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a2814 | 81 |
| expr_163 | ExprNode | (unique, 0x100000e4, 8) (register, 0x40d0, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_164 | StmtNode | assignment | 0x7a2814 | 82 |
| expr_165 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2)... | — | — |
| stmt_166 | StmtNode | assignment | 0x7a2814 | 83 |
| expr_167 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2)... | — | — |
| stmt_168 | StmtNode | assignment | 0x7a2814 | 84 |
| expr_169 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2)... | — | — |
| stmt_170 | StmtNode | assignment | 0x7a2814 | 85 |
| expr_171 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_172 | StmtNode | load | 0x7a2818 | 86 |
| expr_173 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000327, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7a2818 | 87 |
| expr_175 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a2818 | 88 |
| expr_177 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a2818 | 89 |
| expr_179 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a281c | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (unique, 0x1000039f, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a281c | 91 |
| expr_183 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x7a2820 | 92 |
| expr_185 | ExprNode | None (ram, 0x7a289c, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | load | 0x7a2824 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a2824 | 94 |
| expr_189 | ExprNode | (unique, 0x10000137, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a2824 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000137, 8), (const, 0x5a, 8) | — | — |
| stmt_192 | StmtNode | load | 0x7a2828 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a2828 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x64, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a282c | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003a7, 1), (const, 0x7, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a282c | 99 |
| expr_199 | ExprNode | (unique, 0x100003a7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a2830 | 100 |
| expr_201 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100003a8, 4), (const, 0x800, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a2830 | 101 |
| expr_203 | ExprNode | (unique, 0x100003a8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a2834 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_206 | StmtNode | store | 0x7a2838 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003ac, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a2838 | 104 |
| expr_209 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (const, 0x156, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a2838 | 105 |
| expr_211 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (const, 0x156, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a2838 | 106 |
| expr_213 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (const, 0x156, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a2838 | 107 |
| expr_215 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x156, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a2838 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x64, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a2838 | 109 |
| expr_219 | ExprNode | (unique, 0x100003ac, 4) (unique, 0x59b00, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7a283c | 110 |
| expr_221 | ExprNode | None (ram, 0x7a289c, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | load | 0x7a2840 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a2840 | 112 |
| expr_225 | ExprNode | (unique, 0x10000157, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a2840 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000157, 8), (const, 0x28, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a2844 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x100003b0, 8), (const, 0x40004, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a2844 | 115 |
| expr_231 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a2848 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x7a2848 | 117 |
| expr_235 | ExprNode | None (ram, 0x7a289c, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | load | 0x7a284c | 118 |
| expr_237 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a284c | 119 |
| expr_239 | ExprNode | (unique, 0x10000167, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a284c | 120 |
| expr_241 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000167, 8), (const, 0x32, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a2854 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a2854 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a2854 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 4) (ram, 0x9862ba, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x7a2858 | 124 |
| expr_249 | ExprNode | None (ram, 0x7a287c, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a2860 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a2860 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 4) (ram, 0x9862bc, 2) | — | — |
| stmt_254 | StmtNode | branch | 0x7a2864 | 127 |
| expr_255 | ExprNode | None (ram, 0x7a287c, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a2874 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a2874 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a2874 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 4) (ram, 0x9862be, 2) | — | — |
| stmt_262 | StmtNode | branch | 0x7a2878 | 131 |
| expr_263 | ExprNode | None (ram, 0x7a289c, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | load | 0x7a287c | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000337, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a287c | 133 |
| expr_267 | ExprNode | (unique, 0x10000177, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a287c | 134 |
| expr_269 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a287c | 135 |
| expr_271 | ExprNode | (unique, 0x10000337, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x7a2888 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a2888 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | call | 0x7a288c | 138 |
| expr_277 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a288c | 139 |
| expr_279 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (const, 0x195, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a288c | 140 |
| expr_281 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (const, 0x195, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a288c | 141 |
| expr_283 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (const, 0x195, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a288c | 142 |
| expr_285 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x195, 4) | — | — |
| stmt_286 | StmtNode | call | 0x7a2894 | 143 |
| expr_287 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x48400, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a2894 | 144 |
| expr_289 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (const, 0x198, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a2894 | 145 |
| expr_291 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (const, 0x198, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a2894 | 146 |
| expr_293 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (const, 0x198, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a2894 | 147 |
| expr_295 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x198, 4) | — | — |
| stmt_296 | StmtNode | store | 0x7a2898 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a2898 | 149 |
| expr_299 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (const, 0x19c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a2898 | 150 |
| expr_301 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (const, 0x19c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a2898 | 151 |
| expr_303 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (const, 0x19c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a2898 | 152 |
| expr_305 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x19c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a2898 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0xe8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7a28a4 | 154 |
| expr_309 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x7a28a4 | 155 |
| expr_311 | ExprNode | None (ram, 0x7a29d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_312 | StmtNode | load | 0x7a28b0 | 156 |
| expr_313 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x1000033f, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a28b0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a28b0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000247, 8) (unique, 0x10000107, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_318 | StmtNode | assignment | 0x7a28b0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a28b0 | 160 |
| expr_321 | ExprNode | (unique, 0x1000029f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7a28b0 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7a28b0 | 162 |
| expr_325 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a28b4 | 163 |
| expr_327 | ExprNode | (unique, 0x100000f5, 1) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x7a28b4 | 164 |
| expr_329 | ExprNode | None (ram, 0x7a2940, 1), (unique, 0x100000f5, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7a28b4 | 165 |
| expr_331 | ExprNode | (unique, 0x100000ed, 8) (register, 0x40d0, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_332 | StmtNode | assignment | 0x7a28b4 | 166 |
| expr_333 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2)... | — | — |
| stmt_334 | StmtNode | assignment | 0x7a28b4 | 167 |
| expr_335 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2)... | — | — |
| stmt_336 | StmtNode | assignment | 0x7a28b4 | 168 |
| expr_337 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2)... | — | — |
| stmt_338 | StmtNode | assignment | 0x7a28b4 | 169 |
| expr_339 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_340 | StmtNode | load | 0x7a28b8 | 170 |
| expr_341 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100002af, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7a28b8 | 171 |
| expr_343 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7a28b8 | 172 |
| expr_345 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a28b8 | 173 |
| expr_347 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7a28bc | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (unique, 0x100003b8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a28bc | 175 |
| expr_351 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x7a28c0 | 176 |
| expr_353 | ExprNode | None (ram, 0x7a293c, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | load | 0x7a28c4 | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7a28c4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000197, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7a28c4 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000197, 8), (const, 0x5a, 8) | — | — |
| stmt_360 | StmtNode | load | 0x7a28c8 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7a28c8 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x64, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a28cc | 182 |
| expr_365 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003c0, 1), (const, 0x7, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7a28cc | 183 |
| expr_367 | ExprNode | (unique, 0x100003c0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7a28d0 | 184 |
| expr_369 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100003c1, 4), (const, 0x800, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7a28d0 | 185 |
| expr_371 | ExprNode | (unique, 0x100003c1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7a28d4 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_374 | StmtNode | store | 0x7a28d8 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003c5, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7a28d8 | 188 |
| expr_377 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (const, 0x1d5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a28d8 | 189 |
| expr_379 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (const, 0x1d5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a28d8 | 190 |
| expr_381 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (const, 0x1d5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7a28d8 | 191 |
| expr_383 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1d5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7a28d8 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x64, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7a28d8 | 193 |
| expr_387 | ExprNode | (unique, 0x100003c5, 4) (unique, 0x59b00, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x7a28dc | 194 |
| expr_389 | ExprNode | None (ram, 0x7a293c, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | load | 0x7a28e0 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7a28e0 | 196 |
| expr_393 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a28e0 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b7, 8), (const, 0x28, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7a28e4 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (unique, 0x100003c9, 8), (const, 0x40004, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7a28e4 | 199 |
| expr_399 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4040, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7a28e8 | 200 |
| expr_401 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x7a28e8 | 201 |
| expr_403 | ExprNode | None (ram, 0x7a293c, 1), (unique, 0x31600, 1) | — | — |
| stmt_404 | StmtNode | load | 0x7a28ec | 202 |
| expr_405 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7a28ec | 203 |
| expr_407 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7a28ec | 204 |
| expr_409 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c7, 8), (const, 0x32, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7a28f4 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7a28f4 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x7a28f4 | 207 |
| expr_415 | ExprNode | (register, 0x4048, 4) (ram, 0x9862ba, 2) | — | — |
| stmt_416 | StmtNode | branch | 0x7a28f8 | 208 |
| expr_417 | ExprNode | None (ram, 0x7a291c, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x7a2900 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7a2900 | 210 |
| expr_421 | ExprNode | (register, 0x4048, 4) (ram, 0x9862bc, 2) | — | — |
| stmt_422 | StmtNode | branch | 0x7a2904 | 211 |
| expr_423 | ExprNode | None (ram, 0x7a291c, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7a2914 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7a2914 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a2914 | 214 |
| expr_429 | ExprNode | (register, 0x4048, 4) (ram, 0x9862be, 2) | — | — |
| stmt_430 | StmtNode | branch | 0x7a2918 | 215 |
| expr_431 | ExprNode | None (ram, 0x7a293c, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | load | 0x7a291c | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000347, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7a291c | 217 |
| expr_435 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7a291c | 218 |
| expr_437 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7a291c | 219 |
| expr_439 | ExprNode | (unique, 0x10000347, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | load | 0x7a2928 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7a2928 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | call | 0x7a292c | 222 |
| expr_445 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7a292c | 223 |
| expr_447 | ExprNode | (ram, 0x9862ba, 2) (ram, 0x9862ba, 2), (const, 0x214, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7a292c | 224 |
| expr_449 | ExprNode | (ram, 0x9862bc, 2) (ram, 0x9862bc, 2), (const, 0x214, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7a292c | 225 |
| expr_451 | ExprNode | (ram, 0x9862be, 2) (ram, 0x9862be, 2), (const, 0x214, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7a292c | 226 |
| expr_453 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x214, 4) | — | — |
| stmt_454 | StmtNode | call | 0x7a2934 | 227 |
| expr_455 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x48400, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7a2934 | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a26dc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x7a26dc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x7a2724 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 3 | 0x7a272c | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 4 | 0x7a2730 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x7a2734 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 6 | 0x7a2738 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 7 | 0x7a273c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 8 | 0x7a2740 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 9 | 0x7a2744 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x7a2750 | (register, 0x4060, 4) = trunc((register, 0x5020, 4)) | (register, 0x4060, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x7a2758 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 12 | 0x7a275c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 13 | 0x7a275c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 14 | 0x7a275c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 15 | 0x7a275c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 16 | 0x7a2764 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 17 | 0x7a276c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4060, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4060, 4) | inferred |
| 18 | 0x7a276c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 19 | 0x7a276c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 20 | 0x7a276c | (unique, 0x3b200, 4) = phi((register, 0x4060, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4060, 4), (unique, 0x3b200, 4) | inferred |
| 21 | 0x7a2778 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 22 | 0x7a2780 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 23 | 0x7a2784 | (unique, 0x8100, 4) = int_sright((unique, 0x1000038f, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000038f, 4), (const, 0x1f, 4) | inferred |
| 24 | 0x7a2784 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 25 | 0x7a2784 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 26 | 0x7a2784 | (unique, 0x1000038f, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000038f, 4) | (register, 0x4048, 4) | inferred |
| 27 | 0x7a278c | if ((register, 0x108, 1)) goto (ram, 0x7a2798, 1) |  | (ram, 0x7a2798, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7a2790 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 29 | 0x7a2794 | branch((ram, 0x7a27a0, 1)) |  | (ram, 0x7a27a0, 1) | inferred |
| 30 | 0x7a2798 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 31 | 0x7a2798 | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x306, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x306, 4) | inferred |
| 32 | 0x7a2798 | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x306, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x306, 4) | inferred |
| 33 | 0x7a2798 | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x306, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x306, 4) | inferred |
| 34 | 0x7a2798 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x306, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x306, 4) | inferred |
| 35 | 0x7a279c | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 36 | 0x7a27a0 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 37 | 0x7a27a0 | (ram, 0x9862ba, 2) = phi((ram, 0x9862ba, 2), (ram, 0x9862ba, 2)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (ram, 0x9862ba, 2) | inferred |
| 38 | 0x7a27a0 | (ram, 0x9862bc, 2) = phi((ram, 0x9862bc, 2), (ram, 0x9862bc, 2)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (ram, 0x9862bc, 2) | inferred |
| 39 | 0x7a27a0 | (ram, 0x9862be, 2) = phi((ram, 0x9862be, 2), (ram, 0x9862be, 2)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (ram, 0x9862be, 2) | inferred |
| 40 | 0x7a27b0 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000393, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000393, 4), (unique, 0x3b200, 4) | inferred |
| 41 | 0x7a27b0 | if ((unique, 0x2800, 1)) goto (ram, 0x7a2a00, 1) |  | (ram, 0x7a2a00, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x7a27b0 | (unique, 0x10000393, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000393, 4) | (unique, 0x2b900, 4) | inferred |
| 43 | 0x7a27b4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 44 | 0x7a27d0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 45 | 0x7a27d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 46 | 0x7a27d8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 47 | 0x7a27e0 | (unique, 0x8100, 4) = int_sright((unique, 0x10000397, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000397, 4), (const, 0x1f, 4) | inferred |
| 48 | 0x7a27e0 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 49 | 0x7a27e0 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 50 | 0x7a27e0 | (unique, 0x10000397, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000397, 4) | (register, 0x4040, 4) | inferred |
| 51 | 0x7a27e4 | (unique, 0x10000387, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000387, 4) | (unique, 0x2b900, 4) | inferred |
| 52 | 0x7a27e8 | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x10000387, 4), (unique, 0x1000038b, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000387, 4), (unique, 0x1000038b, 4) | inferred |
| 53 | 0x7a27e8 | (ram, 0x9862ba, 2) = phi((ram, 0x9862ba, 2), (ram, 0x9862ba, 2)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (ram, 0x9862ba, 2) | inferred |
| 54 | 0x7a27e8 | (ram, 0x9862bc, 2) = phi((ram, 0x9862bc, 2), (ram, 0x9862bc, 2)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (ram, 0x9862bc, 2) | inferred |
| 55 | 0x7a27e8 | (ram, 0x9862be, 2) = phi((ram, 0x9862be, 2), (ram, 0x9862be, 2)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (ram, 0x9862be, 2) | inferred |
| 56 | 0x7a27e8 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 57 | 0x7a27f4 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000039b, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x1000039b, 4), (unique, 0x3b200, 4) | inferred |
| 58 | 0x7a27f4 | if ((unique, 0x2800, 1)) goto (ram, 0x7a29e8, 1) |  | (ram, 0x7a29e8, 1), (unique, 0x2800, 1) | inferred |
| 59 | 0x7a27f4 | (unique, 0x1000039b, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000039b, 4) | (unique, 0x2b900, 4) | inferred |
| 60 | 0x7a27fc | (unique, 0x7f400, 4) = int_left((unique, 0x100000cb, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x100000cb, 4), (const, 0x4, 4) | inferred |
| 61 | 0x7a27fc | (unique, 0x100000cb, 4) = int_and((stack, 0xffffffffffffff74, 4), (const, 0xf, 4)) | (unique, 0x100000cb, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xf, 4) | inferred |
| 62 | 0x7a27fc | (unique, 0x1000037f, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x1000037f, 4) | (unique, 0x2b900, 4) | inferred |
| 63 | 0x7a2800 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xf, 4) | inferred |
| 64 | 0x7a2800 | (register, 0x40b0, 4) = phi((unique, 0x1000037f, 4), (unique, 0x10000383, 4)) | (register, 0x40b0, 4) | (unique, 0x1000037f, 4), (unique, 0x10000383, 4) | inferred |
| 65 | 0x7a2800 | (ram, 0x9862ba, 2) = phi((ram, 0x9862ba, 2), (ram, 0x9862ba, 2)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (ram, 0x9862ba, 2) | inferred |
| 66 | 0x7a2800 | (ram, 0x9862bc, 2) = phi((ram, 0x9862bc, 2), (ram, 0x9862bc, 2)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (ram, 0x9862bc, 2) | inferred |
| 67 | 0x7a2800 | (ram, 0x9862be, 2) = phi((ram, 0x9862be, 2), (ram, 0x9862be, 2)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (ram, 0x9862be, 2) | inferred |
| 68 | 0x7a2800 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 69 | 0x7a2804 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 70 | 0x7a2804 | (register, 0x40c0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40c0, 8) | (unique, 0x5a100, 4) | inferred |
| 71 | 0x7a2804 | (register, 0x40c0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40c0, 8) | (unique, 0x5a100, 4) | inferred |
| 72 | 0x7a2804 | (register, 0x40c0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40c0, 8) | (unique, 0x5a100, 4) | inferred |
| 73 | 0x7a2810 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x1000035f, 8) | exact |
| 74 | 0x7a2810 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 75 | 0x7a2810 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ff, 8), (register, 0x40c0, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ff, 8), (register, 0x40c0, 8), (const, 0x18, 8) | inferred |
| 76 | 0x7a2810 | (unique, 0x10000277, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7a2810 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7a2810 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7a2814 | (unique, 0x100000ec, 1) = int_notequal((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 1) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7a2814 | if ((unique, 0x100000ec, 1)) goto (ram, 0x7a28a0, 1) |  | (ram, 0x7a28a0, 1), (unique, 0x100000ec, 1) | inferred |
| 81 | 0x7a2814 | (unique, 0x100000e4, 8) = phi((register, 0x40d0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000e4, 8) | (register, 0x40d0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 82 | 0x7a2814 | (ram, 0x9862ba, 2) = phi((ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0... | inferred |
| 83 | 0x7a2814 | (ram, 0x9862bc, 2) = phi((ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0... | inferred |
| 84 | 0x7a2814 | (ram, 0x9862be, 2) = phi((ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0... | inferred |
| 85 | 0x7a2814 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 86 | 0x7a2818 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000327, 8) | exact |
| 87 | 0x7a2818 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 88 | 0x7a2818 | (unique, 0x10000327, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7a2818 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7a281c | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (unique, 0x1000039f, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (unique, 0x1000039f, 8) | inferred |
| 91 | 0x7a281c | (unique, 0x1000039f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x7a2820 | if ((register, 0x108, 1)) goto (ram, 0x7a289c, 1) |  | (ram, 0x7a289c, 1), (register, 0x108, 1) | inferred |
| 93 | 0x7a2824 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x7a2824 | (unique, 0x10000137, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7a2824 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000137, 8), (const, 0x5a, 8) | inferred |
| 96 | 0x7a2828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x7a2828 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x64, 8) | inferred |
| 98 | 0x7a282c | (unique, 0x24300, 1) = int_and((unique, 0x100003a7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003a7, 1), (const, 0x7, 1) | inferred |
| 99 | 0x7a282c | (unique, 0x100003a7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003a7, 1) | (unique, 0x4a100, 1) | inferred |
| 100 | 0x7a2830 | (unique, 0x59b00, 4) = int_or((unique, 0x100003a8, 4), (const, 0x800, 4)) | (unique, 0x59b00, 4) | (unique, 0x100003a8, 4), (const, 0x800, 4) | inferred |
| 101 | 0x7a2830 | (unique, 0x100003a8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003a8, 4) | (unique, 0x48f00, 4) | inferred |
| 102 | 0x7a2834 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 103 | 0x7a2838 | *((unique, 0xc000, 8)) = (unique, 0x100003ac, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003ac, 4) | exact |
| 104 | 0x7a2838 | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x156, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x156, 4) | inferred |
| 105 | 0x7a2838 | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x156, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x156, 4) | inferred |
| 106 | 0x7a2838 | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x156, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x156, 4) | inferred |
| 107 | 0x7a2838 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x156, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x156, 4) | inferred |
| 108 | 0x7a2838 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x64, 8) | inferred |
| 109 | 0x7a2838 | (unique, 0x100003ac, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100003ac, 4) | (unique, 0x59b00, 4) | inferred |
| 110 | 0x7a283c | if ((register, 0x108, 1)) goto (ram, 0x7a289c, 1) |  | (ram, 0x7a289c, 1), (register, 0x108, 1) | inferred |
| 111 | 0x7a2840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x7a2840 | (unique, 0x10000157, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7a2840 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000157, 8), (const, 0x28, 8) | inferred |
| 114 | 0x7a2844 | (register, 0x4040, 8) = int_and((unique, 0x100003b0, 8), (const, 0x40004, 8)) | (register, 0x4040, 8) | (unique, 0x100003b0, 8), (const, 0x40004, 8) | inferred |
| 115 | 0x7a2844 | (unique, 0x100003b0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003b0, 8) | (register, 0x4040, 8) | inferred |
| 116 | 0x7a2848 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7a2848 | if ((unique, 0x31600, 1)) goto (ram, 0x7a289c, 1) |  | (ram, 0x7a289c, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x7a284c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 119 | 0x7a284c | (unique, 0x10000167, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7a284c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000167, 8), (const, 0x32, 8) | inferred |
| 121 | 0x7a2854 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 122 | 0x7a2854 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 123 | 0x7a2854 | (register, 0x4048, 4) = int_zext((ram, 0x9862ba, 2)) | (register, 0x4048, 4) | (ram, 0x9862ba, 2) | inferred |
| 124 | 0x7a2858 | if ((register, 0x108, 1)) goto (ram, 0x7a287c, 1) |  | (ram, 0x7a287c, 1), (register, 0x108, 1) | inferred |
| 125 | 0x7a2860 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 126 | 0x7a2860 | (register, 0x4048, 4) = int_zext((ram, 0x9862bc, 2)) | (register, 0x4048, 4) | (ram, 0x9862bc, 2) | inferred |
| 127 | 0x7a2864 | if ((register, 0x108, 1)) goto (ram, 0x7a287c, 1) |  | (ram, 0x7a287c, 1), (register, 0x108, 1) | inferred |
| 128 | 0x7a2874 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 129 | 0x7a2874 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 130 | 0x7a2874 | (register, 0x4048, 4) = int_zext((ram, 0x9862be, 2)) | (register, 0x4048, 4) | (ram, 0x9862be, 2) | inferred |
| 131 | 0x7a2878 | if ((register, 0x108, 1)) goto (ram, 0x7a289c, 1) |  | (ram, 0x7a289c, 1), (register, 0x108, 1) | inferred |
| 132 | 0x7a287c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000337, 8) | exact |
| 133 | 0x7a287c | (unique, 0x10000177, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7a287c | (unique, 0x10000297, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7a287c | (unique, 0x10000337, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7a2888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x7a2888 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 138 | 0x7a288c | (register, 0x4040, 8)((unique, 0x48400, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7a288c | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x195, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x195, 4) | inferred |
| 140 | 0x7a288c | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x195, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x195, 4) | inferred |
| 141 | 0x7a288c | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x195, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x195, 4) | inferred |
| 142 | 0x7a288c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x195, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x195, 4) | inferred |
| 143 | 0x7a2894 | (ram, 0x31b310, 8)((unique, 0x48400, 8)) |  | (ram, 0x31b310, 8), (unique, 0x48400, 8) | inferred |
| 144 | 0x7a2894 | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x198, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x198, 4) | inferred |
| 145 | 0x7a2894 | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x198, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x198, 4) | inferred |
| 146 | 0x7a2894 | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x198, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x198, 4) | inferred |
| 147 | 0x7a2894 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x198, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x198, 4) | inferred |
| 148 | 0x7a2898 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 149 | 0x7a2898 | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x19c, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x19c, 4) | inferred |
| 150 | 0x7a2898 | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x19c, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x19c, 4) | inferred |
| 151 | 0x7a2898 | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x19c, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x19c, 4) | inferred |
| 152 | 0x7a2898 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x19c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x19c, 4) | inferred |
| 153 | 0x7a2898 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0xe8, 8) | inferred |
| 154 | 0x7a28a4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 155 | 0x7a28a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a29d8, 1) |  | (ram, 0x7a29d8, 1), (unique, 0x30c00, 1) | inferred |
| 156 | 0x7a28b0 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x1000033f, 8) | exact |
| 157 | 0x7a28b0 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 158 | 0x7a28b0 | (unique, 0x10000247, 8) = ptradd((unique, 0x10000107, 8), (register, 0x40c0, 8), (const, 0x18, 8)) | (unique, 0x10000247, 8) | (unique, 0x10000107, 8), (register, 0x40c0, 8), (const, 0x18, 8) | inferred |
| 159 | 0x7a28b0 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7a28b0 | (unique, 0x1000029f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7a28b0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000024f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 162 | 0x7a28b0 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7a28b4 | (unique, 0x100000f5, 1) = int_notequal((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 1) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7a28b4 | if ((unique, 0x100000f5, 1)) goto (ram, 0x7a2940, 1) |  | (ram, 0x7a2940, 1), (unique, 0x100000f5, 1) | inferred |
| 165 | 0x7a28b4 | (unique, 0x100000ed, 8) = phi((register, 0x40d0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000ed, 8) | (register, 0x40d0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 166 | 0x7a28b4 | (ram, 0x9862ba, 2) = phi((ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0... | inferred |
| 167 | 0x7a28b4 | (ram, 0x9862bc, 2) = phi((ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0... | inferred |
| 168 | 0x7a28b4 | (ram, 0x9862be, 2) = phi((ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0... | inferred |
| 169 | 0x7a28b4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 170 | 0x7a28b8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100002af, 8) | exact |
| 171 | 0x7a28b8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 172 | 0x7a28b8 | (unique, 0x100002af, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7a28b8 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 174 | 0x7a28bc | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (unique, 0x100003b8, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (unique, 0x100003b8, 8) | inferred |
| 175 | 0x7a28bc | (unique, 0x100003b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8) | inferred |
| 176 | 0x7a28c0 | if ((register, 0x108, 1)) goto (ram, 0x7a293c, 1) |  | (ram, 0x7a293c, 1), (register, 0x108, 1) | inferred |
| 177 | 0x7a28c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 178 | 0x7a28c4 | (unique, 0x10000197, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7a28c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000197, 8), (const, 0x5a, 8) | inferred |
| 180 | 0x7a28c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x7a28c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x64, 8) | inferred |
| 182 | 0x7a28cc | (unique, 0x24300, 1) = int_and((unique, 0x100003c0, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003c0, 1), (const, 0x7, 1) | inferred |
| 183 | 0x7a28cc | (unique, 0x100003c0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003c0, 1) | (unique, 0x4a100, 1) | inferred |
| 184 | 0x7a28d0 | (unique, 0x59b00, 4) = int_or((unique, 0x100003c1, 4), (const, 0x800, 4)) | (unique, 0x59b00, 4) | (unique, 0x100003c1, 4), (const, 0x800, 4) | inferred |
| 185 | 0x7a28d0 | (unique, 0x100003c1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003c1, 4) | (unique, 0x48f00, 4) | inferred |
| 186 | 0x7a28d4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 187 | 0x7a28d8 | *((unique, 0xc000, 8)) = (unique, 0x100003c5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003c5, 4) | exact |
| 188 | 0x7a28d8 | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x1d5, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x1d5, 4) | inferred |
| 189 | 0x7a28d8 | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x1d5, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x1d5, 4) | inferred |
| 190 | 0x7a28d8 | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x1d5, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x1d5, 4) | inferred |
| 191 | 0x7a28d8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1d5, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1d5, 4) | inferred |
| 192 | 0x7a28d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x64, 8) | inferred |
| 193 | 0x7a28d8 | (unique, 0x100003c5, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100003c5, 4) | (unique, 0x59b00, 4) | inferred |
| 194 | 0x7a28dc | if ((register, 0x108, 1)) goto (ram, 0x7a293c, 1) |  | (ram, 0x7a293c, 1), (register, 0x108, 1) | inferred |
| 195 | 0x7a28e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x7a28e0 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7a28e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b7, 8), (const, 0x28, 8) | inferred |
| 198 | 0x7a28e4 | (register, 0x4040, 8) = int_and((unique, 0x100003c9, 8), (const, 0x40004, 8)) | (register, 0x4040, 8) | (unique, 0x100003c9, 8), (const, 0x40004, 8) | inferred |
| 199 | 0x7a28e4 | (unique, 0x100003c9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003c9, 8) | (register, 0x4040, 8) | inferred |
| 200 | 0x7a28e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7a28e8 | if ((unique, 0x31600, 1)) goto (ram, 0x7a293c, 1) |  | (ram, 0x7a293c, 1), (unique, 0x31600, 1) | inferred |
| 202 | 0x7a28ec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 203 | 0x7a28ec | (unique, 0x100001c7, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7a28ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c7, 8), (const, 0x32, 8) | inferred |
| 205 | 0x7a28f4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 206 | 0x7a28f4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 207 | 0x7a28f4 | (register, 0x4048, 4) = int_zext((ram, 0x9862ba, 2)) | (register, 0x4048, 4) | (ram, 0x9862ba, 2) | inferred |
| 208 | 0x7a28f8 | if ((register, 0x108, 1)) goto (ram, 0x7a291c, 1) |  | (ram, 0x7a291c, 1), (register, 0x108, 1) | inferred |
| 209 | 0x7a2900 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 210 | 0x7a2900 | (register, 0x4048, 4) = int_zext((ram, 0x9862bc, 2)) | (register, 0x4048, 4) | (ram, 0x9862bc, 2) | inferred |
| 211 | 0x7a2904 | if ((register, 0x108, 1)) goto (ram, 0x7a291c, 1) |  | (ram, 0x7a291c, 1), (register, 0x108, 1) | inferred |
| 212 | 0x7a2914 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 213 | 0x7a2914 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 214 | 0x7a2914 | (register, 0x4048, 4) = int_zext((ram, 0x9862be, 2)) | (register, 0x4048, 4) | (ram, 0x9862be, 2) | inferred |
| 215 | 0x7a2918 | if ((register, 0x108, 1)) goto (ram, 0x7a293c, 1) |  | (ram, 0x7a293c, 1), (register, 0x108, 1) | inferred |
| 216 | 0x7a291c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000347, 8) | exact |
| 217 | 0x7a291c | (unique, 0x100001d7, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7a291c | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7a291c | (unique, 0x10000347, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7a2928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x7a2928 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 222 | 0x7a292c | (register, 0x4040, 8)((unique, 0x48400, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7a292c | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x214, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x214, 4) | inferred |
| 224 | 0x7a292c | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x214, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x214, 4) | inferred |
| 225 | 0x7a292c | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x214, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x214, 4) | inferred |
| 226 | 0x7a292c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x214, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x214, 4) | inferred |
| 227 | 0x7a2934 | (ram, 0x31b310, 8)((unique, 0x48400, 8)) |  | (ram, 0x31b310, 8), (unique, 0x48400, 8) | inferred |
| 228 | 0x7a2934 | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x217, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x217, 4) | inferred |
| 229 | 0x7a2934 | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x217, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x217, 4) | inferred |
| 230 | 0x7a2934 | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x217, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x217, 4) | inferred |
| 231 | 0x7a2934 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x217, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x217, 4) | inferred |
| 232 | 0x7a2938 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 233 | 0x7a2938 | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x21b, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x21b, 4) | inferred |
| 234 | 0x7a2938 | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x21b, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x21b, 4) | inferred |
| 235 | 0x7a2938 | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x21b, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x21b, 4) | inferred |
| 236 | 0x7a2938 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x21b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x21b, 4) | inferred |
| 237 | 0x7a2938 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0xe8, 8) | inferred |
| 238 | 0x7a2948 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000034f, 8) | exact |
| 239 | 0x7a2948 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 240 | 0x7a2948 | (unique, 0x1000025f, 8) = ptradd((unique, 0x10000117, 8), (register, 0x40c0, 8), (const, 0x18, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000117, 8), (register, 0x40c0, 8), (const, 0x18, 8) | inferred |
| 241 | 0x7a2948 | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7a2948 | (unique, 0x100002df, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7a2948 | (unique, 0xc200, 8) = ptradd((unique, 0x10000267, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000267, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 244 | 0x7a2948 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7a294c | (unique, 0x100000fe, 1) = int_notequal((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 1) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7a294c | if ((unique, 0x100000fe, 1)) goto (ram, 0x7a29d8, 1) |  | (ram, 0x7a29d8, 1), (unique, 0x100000fe, 1) | inferred |
| 247 | 0x7a294c | (unique, 0x100000f6, 8) = phi((register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000f6, 8) | (register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 248 | 0x7a294c | (ram, 0x9862ba, 2) = phi((ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0... | inferred |
| 249 | 0x7a294c | (ram, 0x9862bc, 2) = phi((ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0... | inferred |
| 250 | 0x7a294c | (ram, 0x9862be, 2) = phi((ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0... | inferred |
| 251 | 0x7a294c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 252 | 0x7a2950 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100002ef, 8) | exact |
| 253 | 0x7a2950 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 254 | 0x7a2950 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 255 | 0x7a2950 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 256 | 0x7a2954 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (unique, 0x100003d1, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (unique, 0x100003d1, 8) | inferred |
| 257 | 0x7a2954 | (unique, 0x100003d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8) | inferred |
| 258 | 0x7a2958 | if ((register, 0x108, 1)) goto (ram, 0x7a29d4, 1) |  | (ram, 0x7a29d4, 1), (register, 0x108, 1) | inferred |
| 259 | 0x7a295c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x7a295c | (unique, 0x100001f7, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 261 | 0x7a295c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f7, 8), (const, 0x5a, 8) | inferred |
| 262 | 0x7a2960 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x7a2960 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x64, 8) | inferred |
| 264 | 0x7a2964 | (unique, 0x24300, 1) = int_and((unique, 0x100003d9, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003d9, 1), (const, 0x7, 1) | inferred |
| 265 | 0x7a2964 | (unique, 0x100003d9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003d9, 1) | (unique, 0x4a100, 1) | inferred |
| 266 | 0x7a2968 | (unique, 0x59b00, 4) = int_or((unique, 0x100003da, 4), (const, 0x800, 4)) | (unique, 0x59b00, 4) | (unique, 0x100003da, 4), (const, 0x800, 4) | inferred |
| 267 | 0x7a2968 | (unique, 0x100003da, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003da, 4) | (unique, 0x48f00, 4) | inferred |
| 268 | 0x7a296c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 269 | 0x7a2970 | *((unique, 0xc000, 8)) = (unique, 0x100003de, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003de, 4) | exact |
| 270 | 0x7a2970 | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x24c, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x24c, 4) | inferred |
| 271 | 0x7a2970 | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x24c, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x24c, 4) | inferred |
| 272 | 0x7a2970 | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x24c, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x24c, 4) | inferred |
| 273 | 0x7a2970 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x24c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x24c, 4) | inferred |
| 274 | 0x7a2970 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x64, 8) | inferred |
| 275 | 0x7a2970 | (unique, 0x100003de, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100003de, 4) | (unique, 0x59b00, 4) | inferred |
| 276 | 0x7a2974 | if ((register, 0x108, 1)) goto (ram, 0x7a29d4, 1) |  | (ram, 0x7a29d4, 1), (register, 0x108, 1) | inferred |
| 277 | 0x7a2978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x7a2978 | (unique, 0x10000217, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 279 | 0x7a2978 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000217, 8), (const, 0x28, 8) | inferred |
| 280 | 0x7a297c | (register, 0x4040, 8) = int_and((unique, 0x100003e2, 8), (const, 0x40004, 8)) | (register, 0x4040, 8) | (unique, 0x100003e2, 8), (const, 0x40004, 8) | inferred |
| 281 | 0x7a297c | (unique, 0x100003e2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003e2, 8) | (register, 0x4040, 8) | inferred |
| 282 | 0x7a2980 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 283 | 0x7a2980 | if ((unique, 0x31600, 1)) goto (ram, 0x7a29d4, 1) |  | (ram, 0x7a29d4, 1), (unique, 0x31600, 1) | inferred |
| 284 | 0x7a2984 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 285 | 0x7a2984 | (unique, 0x10000227, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7a2984 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000227, 8), (const, 0x32, 8) | inferred |
| 287 | 0x7a298c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 288 | 0x7a298c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 289 | 0x7a298c | (register, 0x4048, 4) = int_zext((ram, 0x9862ba, 2)) | (register, 0x4048, 4) | (ram, 0x9862ba, 2) | inferred |
| 290 | 0x7a2990 | if ((register, 0x108, 1)) goto (ram, 0x7a29b4, 1) |  | (ram, 0x7a29b4, 1), (register, 0x108, 1) | inferred |
| 291 | 0x7a2998 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 292 | 0x7a2998 | (register, 0x4048, 4) = int_zext((ram, 0x9862bc, 2)) | (register, 0x4048, 4) | (ram, 0x9862bc, 2) | inferred |
| 293 | 0x7a299c | if ((register, 0x108, 1)) goto (ram, 0x7a29b4, 1) |  | (ram, 0x7a29b4, 1), (register, 0x108, 1) | inferred |
| 294 | 0x7a29ac | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 295 | 0x7a29ac | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 296 | 0x7a29ac | (register, 0x4048, 4) = int_zext((ram, 0x9862be, 2)) | (register, 0x4048, 4) | (ram, 0x9862be, 2) | inferred |
| 297 | 0x7a29b0 | if ((register, 0x108, 1)) goto (ram, 0x7a29d4, 1) |  | (ram, 0x7a29d4, 1), (register, 0x108, 1) | inferred |
| 298 | 0x7a29b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000357, 8) | exact |
| 299 | 0x7a29b4 | (unique, 0x10000237, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7a29b4 | (unique, 0x10000317, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 301 | 0x7a29b4 | (unique, 0x10000357, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 302 | 0x7a29c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x7a29c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 304 | 0x7a29c4 | (register, 0x4040, 8)((unique, 0x48400, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 305 | 0x7a29c4 | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x28b, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x28b, 4) | inferred |
| 306 | 0x7a29c4 | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x28b, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x28b, 4) | inferred |
| 307 | 0x7a29c4 | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x28b, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x28b, 4) | inferred |
| 308 | 0x7a29c4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x28b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x28b, 4) | inferred |
| 309 | 0x7a29cc | (ram, 0x31b310, 8)((unique, 0x48400, 8)) |  | (ram, 0x31b310, 8), (unique, 0x48400, 8) | inferred |
| 310 | 0x7a29cc | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x28e, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x28e, 4) | inferred |
| 311 | 0x7a29cc | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x28e, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x28e, 4) | inferred |
| 312 | 0x7a29cc | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x28e, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x28e, 4) | inferred |
| 313 | 0x7a29cc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x28e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x28e, 4) | inferred |
| 314 | 0x7a29d0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 315 | 0x7a29d0 | (ram, 0x9862ba, 2) = indirect((ram, 0x9862ba, 2), (const, 0x292, 4)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (const, 0x292, 4) | inferred |
| 316 | 0x7a29d0 | (ram, 0x9862bc, 2) = indirect((ram, 0x9862bc, 2), (const, 0x292, 4)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (const, 0x292, 4) | inferred |
| 317 | 0x7a29d0 | (ram, 0x9862be, 2) = indirect((ram, 0x9862be, 2), (const, 0x292, 4)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (const, 0x292, 4) | inferred |
| 318 | 0x7a29d0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x292, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x292, 4) | inferred |
| 319 | 0x7a29d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0xe8, 8) | inferred |
| 320 | 0x7a29d8 | (ram, 0x9862ba, 2) = phi((ram, 0x9862ba, 2), (ram, 0x9862ba, 2)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (ram, 0x9862ba, 2) | inferred |
| 321 | 0x7a29d8 | (ram, 0x9862bc, 2) = phi((ram, 0x9862bc, 2), (ram, 0x9862bc, 2)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (ram, 0x9862bc, 2) | inferred |
| 322 | 0x7a29d8 | (ram, 0x9862be, 2) = phi((ram, 0x9862be, 2), (ram, 0x9862be, 2)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (ram, 0x9862be, 2) | inferred |
| 323 | 0x7a29d8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 324 | 0x7a29e0 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 325 | 0x7a29e4 | (unique, 0x2400, 1) = int_sless((unique, 0x100003ea, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x100003ea, 4), (unique, 0x3b200, 4) | inferred |
| 326 | 0x7a29e4 | if ((unique, 0x2400, 1)) goto (ram, 0x7a2800, 1) |  | (ram, 0x7a2800, 1), (unique, 0x2400, 1) | inferred |
| 327 | 0x7a29e4 | (unique, 0x10000383, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000383, 4) | (unique, 0x22f00, 4) | inferred |
| 328 | 0x7a29e4 | (unique, 0x100003ea, 4) = cast((register, 0x40b0, 4)) | (unique, 0x100003ea, 4) | (register, 0x40b0, 4) | inferred |
| 329 | 0x7a29e8 | (ram, 0x9862ba, 2) = phi((ram, 0x9862ba, 2), (ram, 0x9862ba, 2)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (ram, 0x9862ba, 2) | inferred |
| 330 | 0x7a29e8 | (ram, 0x9862bc, 2) = phi((ram, 0x9862bc, 2), (ram, 0x9862bc, 2)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (ram, 0x9862bc, 2) | inferred |
| 331 | 0x7a29e8 | (ram, 0x9862be, 2) = phi((ram, 0x9862be, 2), (ram, 0x9862be, 2)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (ram, 0x9862be, 2) | inferred |
| 332 | 0x7a29e8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 333 | 0x7a29f4 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff74, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1, 4) | exact |
| 334 | 0x7a29fc | (unique, 0x2400, 1) = int_sless((unique, 0x100003ee, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x100003ee, 4), (unique, 0x3b200, 4) | inferred |
| 335 | 0x7a29fc | if ((unique, 0x2400, 1)) goto (ram, 0x7a27e8, 1) |  | (ram, 0x7a27e8, 1), (unique, 0x2400, 1) | inferred |
| 336 | 0x7a29fc | (unique, 0x1000038b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000038b, 4) | (unique, 0x22f00, 4) | inferred |
| 337 | 0x7a29fc | (unique, 0x100003ee, 4) = cast((stack, 0xffffffffffffff74, 4)) | (unique, 0x100003ee, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 338 | 0x7a2a00 | (ram, 0x9862ba, 2) = phi((ram, 0x9862ba, 2), (ram, 0x9862ba, 2)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2), (ram, 0x9862ba, 2) | inferred |
| 339 | 0x7a2a00 | (ram, 0x9862bc, 2) = phi((ram, 0x9862bc, 2), (ram, 0x9862bc, 2)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2), (ram, 0x9862bc, 2) | inferred |
| 340 | 0x7a2a00 | (ram, 0x9862be, 2) = phi((ram, 0x9862be, 2), (ram, 0x9862be, 2)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2), (ram, 0x9862be, 2) | inferred |
| 341 | 0x7a2a00 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 342 | 0x7a2a24 | return  |  | (const, 0x0, 8) | inferred |
| 343 | 0x7a2a24 | (ram, 0x9862ba, 2) = copy((ram, 0x9862ba, 2)) | (ram, 0x9862ba, 2) | (ram, 0x9862ba, 2) | inferred |
| 344 | 0x7a2a24 | (ram, 0x9862bc, 2) = copy((ram, 0x9862bc, 2)) | (ram, 0x9862bc, 2) | (ram, 0x9862bc, 2) | inferred |
| 345 | 0x7a2a24 | (ram, 0x9862be, 2) = copy((ram, 0x9862be, 2)) | (ram, 0x9862be, 2) | (ram, 0x9862be, 2) | inferred |
| 346 | 0x7a2a24 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x7a26dc\n0x7a275c"]
    BB1["Block 1\n0x7a275c\n0x7a275c"]
    BB2["Block 2\n0x7a275c\n0x7a276c"]
    BB3["Block 3\n0x7a276c\n0x7a276c"]
    BB4["Block 4\n0x7a276c\n0x7a278c"]
    BB5["Block 5\n0x7a2798\n0x7a279c"]
    BB6["Block 6\n0x7a2790\n0x7a2794"]
    BB7["Block 7\n0x7a27a0\n0x7a27b0"]
    BB8["Block 8\n0x7a27b4\n0x7a27e4"]
    BB9["Block 9\n0x7a27e8\n0x7a27f4"]
    BB10["Block 10\n0x7a27f8\n0x7a27fc"]
    BB11["Block 11\n0x7a2800\n0x7a2814"]
    BB12["Block 12\n0x7a2814\n0x7a2814"]
    BB13["Block 13\n0x7a2818\n0x7a2820"]
    BB14["Block 14\n0x7a2824\n0x7a283c"]
    BB15["Block 15\n0x7a2840\n0x7a2848"]
    BB16["Block 16\n0x7a284c\n0x7a2858"]
    BB17["Block 17\n0x7a285c\n0x7a2864"]
    BB18["Block 18\n0x7a2868\n0x7a2878"]
    BB19["Block 19\n0x7a287c\n0x7a2898"]
    BB20["Block 20\n0x7a28a0\n0x7a28a4"]
    BB21["Block 21\n0x7a28a8\n0x7a28b4"]
    BB22["Block 22\n0x7a28b4\n0x7a28b4"]
    BB23["Block 23\n0x7a28b8\n0x7a28c0"]
    BB24["Block 24\n0x7a28c4\n0x7a28dc"]
    BB25["Block 25\n0x7a28e0\n0x7a28e8"]
    BB26["Block 26\n0x7a28ec\n0x7a28f8"]
    BB27["Block 27\n0x7a28fc\n0x7a2904"]
    BB28["Block 28\n0x7a2908\n0x7a2918"]
    BB29["Block 29\n0x7a291c\n0x7a2938"]
    BB30["Block 30\n0x7a2940\n0x7a294c"]
    BB31["Block 31\n0x7a294c\n0x7a294c"]
    BB32["Block 32\n0x7a2950\n0x7a2958"]
    BB33["Block 33\n0x7a295c\n0x7a2974"]
    BB34["Block 34\n0x7a2978\n0x7a2980"]
    BB35["Block 35\n0x7a2984\n0x7a2990"]
    BB36["Block 36\n0x7a2994\n0x7a299c"]
    BB37["Block 37\n0x7a29a0\n0x7a29b0"]
    BB38["Block 38\n0x7a29b4\n0x7a29d0"]
    BB39["Block 39\n0x7a29d8\n0x7a29e4"]
    BB40["Block 40\n0x7a29e8\n0x7a29fc"]
    BB41["Block 41\n0x7a2a00\n0x7a2a24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB41
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB40
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB12
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB12
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB12
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB12
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB12
    BB20 -->|"branch false"| BB39
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB22
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB22
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB22
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB22
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB22
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB31
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB31
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB31
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB31
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB31
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB11
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a26dc | 0x7a275c | 0 | 2 |
| 1 | 0x7a275c | 0x7a275c | 1 | 1 |
| 2 | 0x7a275c | 0x7a276c | 2 | 2 |
| 3 | 0x7a276c | 0x7a276c | 1 | 1 |
| 4 | 0x7a276c | 0x7a278c | 2 | 2 |
| 5 | 0x7a2798 | 0x7a279c | 1 | 1 |
| 6 | 0x7a2790 | 0x7a2794 | 1 | 1 |
| 7 | 0x7a27a0 | 0x7a27b0 | 2 | 2 |
| 8 | 0x7a27b4 | 0x7a27e4 | 1 | 1 |
| 9 | 0x7a27e8 | 0x7a27f4 | 2 | 2 |
| 10 | 0x7a27f8 | 0x7a27fc | 1 | 1 |
| 11 | 0x7a2800 | 0x7a2814 | 2 | 1 |
| 12 | 0x7a2814 | 0x7a2814 | 6 | 2 |
| 13 | 0x7a2818 | 0x7a2820 | 1 | 2 |
| 14 | 0x7a2824 | 0x7a283c | 1 | 2 |
| 15 | 0x7a2840 | 0x7a2848 | 1 | 2 |
| 16 | 0x7a284c | 0x7a2858 | 1 | 2 |
| 17 | 0x7a285c | 0x7a2864 | 1 | 2 |
| 18 | 0x7a2868 | 0x7a2878 | 1 | 2 |
| 19 | 0x7a287c | 0x7a2898 | 3 | 1 |
| 20 | 0x7a28a0 | 0x7a28a4 | 1 | 2 |
| 21 | 0x7a28a8 | 0x7a28b4 | 1 | 1 |
| 22 | 0x7a28b4 | 0x7a28b4 | 6 | 2 |
| 23 | 0x7a28b8 | 0x7a28c0 | 1 | 2 |
| 24 | 0x7a28c4 | 0x7a28dc | 1 | 2 |
| 25 | 0x7a28e0 | 0x7a28e8 | 1 | 2 |
| 26 | 0x7a28ec | 0x7a28f8 | 1 | 2 |
| 27 | 0x7a28fc | 0x7a2904 | 1 | 2 |
| 28 | 0x7a2908 | 0x7a2918 | 1 | 2 |
| 29 | 0x7a291c | 0x7a2938 | 3 | 1 |
| 30 | 0x7a2940 | 0x7a294c | 1 | 1 |
| 31 | 0x7a294c | 0x7a294c | 6 | 2 |
| 32 | 0x7a2950 | 0x7a2958 | 1 | 2 |
| 33 | 0x7a295c | 0x7a2974 | 1 | 2 |
| 34 | 0x7a2978 | 0x7a2980 | 1 | 2 |
| 35 | 0x7a2984 | 0x7a2990 | 1 | 2 |
| 36 | 0x7a2994 | 0x7a299c | 1 | 2 |
| 37 | 0x7a29a0 | 0x7a29b0 | 1 | 2 |
| 38 | 0x7a29b4 | 0x7a29d0 | 3 | 1 |
| 39 | 0x7a29d8 | 0x7a29e4 | 2 | 2 |
| 40 | 0x7a29e8 | 0x7a29fc | 2 | 2 |
| 41 | 0x7a2a00 | 0x7a2a24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x7a26dc\n0x7a278f"]
    BB1["Block 1\n0x7a2790\n0x7a2797"]
    BB2["Block 2\n0x7a2798\n0x7a279f"]
    BB3["Block 3\n0x7a27a0\n0x7a27b3"]
    BB4["Block 4\n0x7a27b4\n0x7a27e7"]
    BB5["Block 5\n0x7a27e8\n0x7a27f7"]
    BB6["Block 6\n0x7a27f8\n0x7a27ff"]
    BB7["Block 7\n0x7a2800\n0x7a2817"]
    BB8["Block 8\n0x7a2818\n0x7a2823"]
    BB9["Block 9\n0x7a2824\n0x7a283f"]
    BB10["Block 10\n0x7a2840\n0x7a284b"]
    BB11["Block 11\n0x7a284c\n0x7a285b"]
    BB12["Block 12\n0x7a285c\n0x7a2867"]
    BB13["Block 13\n0x7a2868\n0x7a287b"]
    BB14["Block 14\n0x7a287c\n0x7a289b"]
    BB15["Block 15\n0x7a289c\n0x7a289f"]
    BB16["Block 16\n0x7a28a0\n0x7a28a7"]
    BB17["Block 17\n0x7a28a8\n0x7a28b7"]
    BB18["Block 18\n0x7a28b8\n0x7a28c3"]
    BB19["Block 19\n0x7a28c4\n0x7a28df"]
    BB20["Block 20\n0x7a28e0\n0x7a28eb"]
    BB21["Block 21\n0x7a28ec\n0x7a28fb"]
    BB22["Block 22\n0x7a28fc\n0x7a2907"]
    BB23["Block 23\n0x7a2908\n0x7a291b"]
    BB24["Block 24\n0x7a291c\n0x7a293b"]
    BB25["Block 25\n0x7a293c\n0x7a293f"]
    BB26["Block 26\n0x7a2940\n0x7a294f"]
    BB27["Block 27\n0x7a2950\n0x7a295b"]
    BB28["Block 28\n0x7a295c\n0x7a2977"]
    BB29["Block 29\n0x7a2978\n0x7a2983"]
    BB30["Block 30\n0x7a2984\n0x7a2993"]
    BB31["Block 31\n0x7a2994\n0x7a299f"]
    BB32["Block 32\n0x7a29a0\n0x7a29b3"]
    BB33["Block 33\n0x7a29b4\n0x7a29d3"]
    BB34["Block 34\n0x7a29d4\n0x7a29d7"]
    BB35["Block 35\n0x7a29d8\n0x7a29e7"]
    BB36["Block 36\n0x7a29e8\n0x7a29ff"]
    BB37["Block 37\n0x7a2a00\n0x7a2a27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB37
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB36
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB8
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB35
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB18
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB27
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB7
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB5
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a26dc | 0x7a278f | 45 |
| 1 | 0x7a2790 | 0x7a2797 | 2 |
| 2 | 0x7a2798 | 0x7a279f | 2 |
| 3 | 0x7a27a0 | 0x7a27b3 | 5 |
| 4 | 0x7a27b4 | 0x7a27e7 | 13 |
| 5 | 0x7a27e8 | 0x7a27f7 | 4 |
| 6 | 0x7a27f8 | 0x7a27ff | 2 |
| 7 | 0x7a2800 | 0x7a2817 | 6 |
| 8 | 0x7a2818 | 0x7a2823 | 3 |
| 9 | 0x7a2824 | 0x7a283f | 7 |
| 10 | 0x7a2840 | 0x7a284b | 3 |
| 11 | 0x7a284c | 0x7a285b | 4 |
| 12 | 0x7a285c | 0x7a2867 | 3 |
| 13 | 0x7a2868 | 0x7a287b | 5 |
| 14 | 0x7a287c | 0x7a289b | 8 |
| 15 | 0x7a289c | 0x7a289f | 1 |
| 16 | 0x7a28a0 | 0x7a28a7 | 2 |
| 17 | 0x7a28a8 | 0x7a28b7 | 4 |
| 18 | 0x7a28b8 | 0x7a28c3 | 3 |
| 19 | 0x7a28c4 | 0x7a28df | 7 |
| 20 | 0x7a28e0 | 0x7a28eb | 3 |
| 21 | 0x7a28ec | 0x7a28fb | 4 |
| 22 | 0x7a28fc | 0x7a2907 | 3 |
| 23 | 0x7a2908 | 0x7a291b | 5 |
| 24 | 0x7a291c | 0x7a293b | 8 |
| 25 | 0x7a293c | 0x7a293f | 1 |
| 26 | 0x7a2940 | 0x7a294f | 4 |
| 27 | 0x7a2950 | 0x7a295b | 3 |
| 28 | 0x7a295c | 0x7a2977 | 7 |
| 29 | 0x7a2978 | 0x7a2983 | 3 |
| 30 | 0x7a2984 | 0x7a2993 | 4 |
| 31 | 0x7a2994 | 0x7a299f | 3 |
| 32 | 0x7a29a0 | 0x7a29b3 | 5 |
| 33 | 0x7a29b4 | 0x7a29d3 | 8 |
| 34 | 0x7a29d4 | 0x7a29d7 | 1 |
| 35 | 0x7a29d8 | 0x7a29e7 | 4 |
| 36 | 0x7a29e8 | 0x7a29ff | 6 |
| 37 | 0x7a2a00 | 0x7a2a27 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 12 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 22 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 20 | 39 |
| 9 | 40 |
| 7 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Size | float |
| parameter | CenterPoint | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bOnlyVehicles | bool |
| parameter | pException | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330a60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MarkSurroundingEntitiesForCollisionWithTrain["MarkSurroundingEntitiesForCollisionWithTrain"]
    MarkSurroundingEntitiesForCollisionWithTrain_caller["MarkSurroundingEntitiesForCollisionWithTrain"]
    MarkSurroundingEntitiesForCollisionWithTrain_caller --> MarkSurroundingEntitiesForCollisionWithTrain
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> MarkSurroundingEntitiesForCollisionWithTrain
    ClearScanCodes_callee["ClearScanCodes"]
    MarkSurroundingEntitiesForCollisionWithTrain -->|"call"| ClearScanCodes_callee
    None_callee[""]
    MarkSurroundingEntitiesForCollisionWithTrain --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    MarkSurroundingEntitiesForCollisionWithTrain -->|"call"| AddToMovingList_callee
    None_callee[""]
    MarkSurroundingEntitiesForCollisionWithTrain --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    MarkSurroundingEntitiesForCollisionWithTrain -->|"call"| AddToMovingList_callee
    None_callee[""]
    MarkSurroundingEntitiesForCollisionWithTrain --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    MarkSurroundingEntitiesForCollisionWithTrain -->|"call"| AddToMovingList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MarkSurroundingEntitiesForCollisionWithTrain` | `—` | `0x32ecf0` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x7a2798` | No | Yes | ClearScanCodes |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a288c` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x7a2894` | No | Yes | AddToMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a292c` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x7a2934` | No | Yes | AddToMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a29c4` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x7a29cc` | No | Yes | AddToMovingList |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948728` | — | — | DATA | No | Yes |
| `0x32ecfc` | MarkSurroundingEntitiesForCollisionWithTrain | — | COMPUTED_CALL | Yes | Yes |
| `0x885608` | — | — | INDIRECTION | No | Yes |
| `0x9060a8` | — | — | DATA | No | Yes |
| `0x7a1f58` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
