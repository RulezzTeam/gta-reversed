# Function: `WarpGangWithPlayer`

> **Qualified Name:** `CEntryExit::WarpGangWithPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc900` |
| **Signature** | `void WarpGangWithPlayer(CEntryExit * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExit` |
| **Class** | `CEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 218 |
| **Body Range** | `0x4cc900` .. `0x4ccc67` |

## Function Metadata

**Comment:**

entryexits.cpp:1654
DWARF DIE: 549f49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void WarpGangWithPlayer(CEntryExit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cc900
 * Qualified namespace: CEntryExit
 * Class / struct (namespace): CEntryExit
 * Signature: void WarpGangWithPlayer(CEntryExit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLeader @ 0x32c650 | CPedGroupMembership
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FlushImmediately @ 0x3309a0 | CPedIntelligence
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* entryexits.cpp:1654
   DWARF DIE: 549f49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void WarpGangWithPlayer(CEntryExit * this, CPed * pPed) */

void __thiscall CEntryExit::WarpGangWithPlayer(CEntryExit *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  CPed *pCVar7;
  CEntity *pCVar8;
  CMatrix *pCVar9;
  CMatrix *pCVar10;
  int i;
  int iVar11;
  float fVar12;
  CVector Coors;
  CVector Coors_00;
  CVector Coors_01;
  CVector local_a0;
  CVector local_90;
  
                    /* Unresolved local var: CPlayerPedData * pPlayerData@[???]
                       Unresolved local var: CPedGroupMembership * pGroupMembership@[???]
                       Unresolved local var: int iOffset@[???]
                       Unresolved local var: CPedGroup * pGroup@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector2D vOffset@[???] */
  iVar4 = pPed->m_pPlayerData->m_PlayerGroup;
  if (CPedGroups::ms_activeGroups[iVar4] != false) {
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    bVar6 = CPedGroupMembership::IsLeader(&CPedGroups::ms_groups[iVar4].m_membership,pPed);
    if (bVar6) {
      iVar11 = 0;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      i = -1;
      do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: CPed * pMember@[???] */
        i = i + 1;
        pCVar7 = CPedGroupMembership::GetMember(&CPedGroups::ms_groups[iVar4].m_membership,i);
        if (((pCVar7 != (CPed *)0x0) && (iVar11 < 8)) && (pCVar7 != pPed)) {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: bool bCanWarp@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
          pCVar2 = pCVar1;
          if (pCVar9 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar9->tx;
          }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline bool IsTeleportPointValid(CVector * initPosn, CVector * posn)
                        */
          Coors.super_RwV3d.x =
               CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[iVar11].x +
               (pCVar2->m_translate).super_RwV3d.x;
          Coors.super_RwV3d.y =
               CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[iVar11].y +
               (pCVar2->m_translate).super_RwV3d.y;
          Coors.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z + 0.0;
          local_90.super_RwV3d.x = Coors.super_RwV3d.x;
          local_90.super_RwV3d.y = Coors.super_RwV3d.y;
          local_90.super_RwV3d.z = Coors.super_RwV3d.z;
          pCVar8 = CWorld::TestSphereAgainstWorld
                             (Coors,0.35,(CEntity *)0x0,true,true,true,true,true,false);
          if ((pCVar8 != (CEntity *)0x0) ||
             (bVar6 = CWorld::GetIsLineOfSightClear
                                (&pCVar2->m_translate,&local_90,true,true,false,true,true,false,
                                 false), iVar5 = iVar11 + 1, !bVar6)) {
            if (6 < iVar11) {
              return;
            }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
                    /* Begin: inline bool IsTeleportPointValid(CVector * initPosn, CVector * posn)
                        */
            pCVar2 = pCVar1;
            if (pCVar9 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar9->tx;
            }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            Coors_00.super_RwV3d.x =
                 CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[(long)iVar11 + 1].x +
                 (pCVar2->m_translate).super_RwV3d.x;
            Coors_00.super_RwV3d.y =
                 CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[(long)iVar11 + 1].y +
                 (pCVar2->m_translate).super_RwV3d.y;
            Coors_00.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z + 0.0;
            local_90.super_RwV3d.x = Coors_00.super_RwV3d.x;
            local_90.super_RwV3d.y = Coors_00.super_RwV3d.y;
            local_90.super_RwV3d.z = Coors_00.super_RwV3d.z;
            pCVar8 = CWorld::TestSphereAgainstWorld
                               (Coors_00,0.35,(CEntity *)0x0,true,true,true,true,true,false);
            if ((pCVar8 != (CEntity *)0x0) ||
               (bVar6 = CWorld::GetIsLineOfSightClear
                                  (&pCVar2->m_translate,&local_90,true,true,false,true,true,false,
                                   false), iVar5 = iVar11 + 2, !bVar6)) {
              if (5 < iVar11) {
                return;
              }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
                    /* Begin: inline bool IsTeleportPointValid(CVector * initPosn, CVector * posn)
                        */
              pCVar2 = pCVar1;
              if (pCVar9 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar9->tx;
              }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
              Coors_01.super_RwV3d.x =
                   CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[(long)iVar11 + 2].x +
                   (pCVar2->m_translate).super_RwV3d.x;
              Coors_01.super_RwV3d.y =
                   CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[(long)iVar11 + 2].y +
                   (pCVar2->m_translate).super_RwV3d.y;
              Coors_01.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z + 0.0;
              local_90.super_RwV3d.x = Coors_01.super_RwV3d.x;
              local_90.super_RwV3d.y = Coors_01.super_RwV3d.y;
              local_90.super_RwV3d.z = Coors_01.super_RwV3d.z;
              pCVar8 = CWorld::TestSphereAgainstWorld
                                 (Coors_01,0.35,(CEntity *)0x0,true,true,true,true,true,false);
              if (pCVar8 != (CEntity *)0x0) {
                return;
              }
              bVar6 = CWorld::GetIsLineOfSightClear
                                (&pCVar2->m_translate,&local_90,true,true,false,true,true,false,
                                 false);
              if (!bVar6) {
                return;
              }
              iVar5 = iVar11 + 3;
            }
          }
          iVar11 = iVar5;
                    /* Begin: lexical_block_2_0_0_13
                       Unresolved local var: CVector vDir@[???]
                       Unresolved local var: float fDesiredHeading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar2 = pCVar1;
          if (pCVar9 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar9->tx;
          }
          pCVar3 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar10->tx;
          }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          local_a0.super_RwV3d.x =
               (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
          local_a0.super_RwV3d.z = 0.0;
          local_a0.super_RwV3d.y =
               (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
          CVector::Normalise(&local_a0);
          fVar12 = CGeneral::GetRadianAngleBetweenPoints
                             (local_a0.super_RwV3d.x,local_a0.super_RwV3d.y,0.0,0.0);
          fVar12 = CGeneral::LimitRadianAngle(fVar12);
          (*(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
                    ((ulong)(uint)local_90.super_RwV3d.x,local_90.super_RwV3d.y,
                     local_90.super_RwV3d.z,pCVar7,0);
          CPedIntelligence::FlushImmediately(pCVar7->m_pPedIntelligence,false);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
          pCVar9 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar7->m_fCurrentHeading = fVar12;
          pCVar7->m_fDesiredHeading = fVar12;
          if (pCVar9 == (CMatrix *)0x0) {
            (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar12;
          }
          else {
            CMatrix::SetRotateZOnly(pCVar9,fVar12);
          }
          (pCVar7->super_CPhysical).super_CEntity.m_areaCode =
               (pPed->super_CPhysical).super_CEntity.m_areaCode;
          pCVar7->m_pLastEntryExit = pPed->m_pLastEntryExit;
        }
      } while (i < 6);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc92c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4cc92c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4cc934` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x4cc934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4cc934` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4cc934` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4cc93c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000127, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4cc93c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x4cc93c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4cc940` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x4cc940` | **CBRANCH** | `` | `(ram, 0x4ccc40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4cc958` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4cc958` | **PTRADD** | `(unique, 0x10000647, 8)` | `(unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4cc958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000647, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4cc960` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x4cc960` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4cc960` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4cc960` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4cc960` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4cc960` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4cc960` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4cc964` | **CBRANCH** | `` | `(ram, 0x4ccc40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4cc978` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x4cc97c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4cc97c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4cc97c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4cc97c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4cc980` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 28 | `0x4cc988` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x4cc988` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4cc988` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4cc988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4cc988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4cc988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4cc988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4cc988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4cc988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4cc994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Direct function call |
| 38 | `0x4cc994` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4cc994` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4cc994` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4cc994` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cc994` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4cc994` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4cc99c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x4cc99c` | **CBRANCH** | `` | `(ram, 0x4ccc18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4cc9a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40d0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 47 | `0x4cc9a4` | **CBRANCH** | `` | `(ram, 0x4ccc18, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4cc9a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 49 | `0x4cc9ac` | **CBRANCH** | `` | `(ram, 0x4ccc18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4cc9b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x4cc9b0` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4cc9b0` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4cc9b0` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4cc9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4cc9b4` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4cc9b4` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4cc9b4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001ff, 8), (unique, 0x1000077c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4cc9b4` | **INT_SEXT** | `(unique, 0x1000077c, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x4cc9b4` | **INT_SEXT** | `(unique, 0x10000784, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x4cc9b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006dc, 8)` | Load value from memory address |
| 61 | `0x4cc9b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 62 | `0x4cc9b8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4cc9b8` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4cc9b8` | **PTRADD** | `(unique, 0x10000667, 8)` | `(unique, 0x10000657, 8), (unique, 0x10000784, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4cc9b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000667, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4cc9b8` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4cc9bc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x4cc9bc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4cc9bc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x4cc9bc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x4cc9c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4cc9c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x4cc9c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4cc9c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007cc, 8), (unique, 0x100007d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4cc9c8` | **COPY** | `(unique, 0x100007cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x4cc9c8` | **COPY** | `(unique, 0x100007d4, 8)` | `(unique, 0x10000810, 8)` | Direct copy/assignment of a value |
| 77 | `0x4cc9c8` | **CAST** | `(unique, 0x10000810, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x4cc9cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e4, 8)` | Load value from memory address |
| 79 | `0x4cc9cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 80 | `0x4cc9cc` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4cc9cc` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4cc9cc` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4cc9cc` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000022f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4cc9cc` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x10000818, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x4cc9cc` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000820, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x4cc9d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000267, 8)` | Load value from memory address |
| 87 | `0x4cc9d0` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4cc9d0` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000257, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4cc9d0` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x10000828, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x4cc9dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 91 | `0x4cc9e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 92 | `0x4cc9e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 93 | `0x4cca08` | **INT_ADD** | `(unique, 0x23700, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 94 | `0x4cca0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (con...` | Direct function call |
| 95 | `0x4cca0c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 96 | `0x4cca0c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 97 | `0x4cca0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4cca0c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4cca0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4cca0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100007dc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4cca0c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007e8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4cca0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100007f4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4cca0c` | **COPY** | `(unique, 0x100007dc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 104 | `0x4cca0c` | **COPY** | `(unique, 0x100007e8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 105 | `0x4cca0c` | **COPY** | `(unique, 0x100007f4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 106 | `0x4cca10` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x4cca10` | **CBRANCH** | `` | `(ram, 0x4cca40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4cca14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4cca38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000830, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 110 | `0x4cca38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4cca38` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4cca38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4cca38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4cca38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4cca38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4cca38` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x4cca3c` | **CBRANCH** | `` | `(ram, 0x4ccb68, 1), (unique, 0x10000111, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4cca3c` | **BOOL_NEGATE** | `(unique, 0x10000111, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 119 | `0x4cca3c` | **COPY** | `(unique, 0x10000800, 4)` | `(unique, 0x23700, 4)` | Direct copy/assignment of a value |
| 120 | `0x4cca40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4cca40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4cca40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4cca44` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x6, 4), (register, 0x40d0, 4)` | Signed integer less-than (<) |
| 124 | `0x4cca44` | **CBRANCH** | `` | `(ram, 0x4ccc40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4cca48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x4cca48` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4cca48` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4cca48` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4cca48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4cca4c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4cca4c` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4cca4c` | **INT_ADD** | `(unique, 0x100002d7, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 133 | `0x4cca4c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002c7, 8), (unique, 0x100002d7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x4cca50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fc, 8)` | Load value from memory address |
| 135 | `0x4cca50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 136 | `0x4cca50` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4cca50` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4cca50` | **INT_ADD** | `(unique, 0x10000687, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 139 | `0x4cca50` | **PTRADD** | `(unique, 0x1000068f, 8)` | `(unique, 0x10000677, 8), (unique, 0x10000687, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4cca50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000068f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4cca50` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4cca58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4cca5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x4cca60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4cca60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007ac, 8), (unique, 0x100007b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4cca60` | **COPY** | `(unique, 0x100007ac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 147 | `0x4cca60` | **COPY** | `(unique, 0x100007b4, 8)` | `(unique, 0x10000838, 8)` | Direct copy/assignment of a value |
| 148 | `0x4cca60` | **CAST** | `(unique, 0x10000838, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 149 | `0x4cca64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000704, 8)` | Load value from memory address |
| 150 | `0x4cca64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8)` | Load value from memory address |
| 151 | `0x4cca64` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4cca64` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4cca64` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4cca64` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x100002ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4cca64` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000840, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x4cca64` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x10000848, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x4cca68` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000337, 8)` | Load value from memory address |
| 158 | `0x4cca68` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4cca68` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x10000327, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4cca68` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x10000850, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x4cca74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 162 | `0x4cca78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 163 | `0x4cca7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 164 | `0x4cca9c` | **INT_ADD** | `(unique, 0x23700, 4)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Integer addition |
| 165 | `0x4ccaa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (con...` | Direct function call |
| 166 | `0x4ccaa0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 167 | `0x4ccaa0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 168 | `0x4ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100007e0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007ec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4ccaa0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100007f8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4ccaa0` | **COPY** | `(unique, 0x100007e0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 175 | `0x4ccaa0` | **COPY** | `(unique, 0x100007ec, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 176 | `0x4ccaa0` | **COPY** | `(unique, 0x100007f8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 177 | `0x4ccaa4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 178 | `0x4ccaa4` | **CBRANCH** | `` | `(ram, 0x4ccad4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 179 | `0x4ccaa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4ccacc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000858, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 181 | `0x4ccacc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4ccacc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4ccacc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4ccacc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4ccacc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4ccacc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4ccacc` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x4ccad0` | **CBRANCH** | `` | `(ram, 0x4ccb68, 1), (unique, 0x100006cb, 1)` | Conditional branch based on boolean condition |
| 189 | `0x4ccad0` | **BOOL_NEGATE** | `(unique, 0x100006cb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 190 | `0x4ccad0` | **COPY** | `(unique, 0x10000804, 4)` | `(unique, 0x23700, 4)` | Direct copy/assignment of a value |
| 191 | `0x4ccad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4ccad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4ccad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4ccad8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x5, 4), (register, 0x40d0, 4)` | Signed integer less-than (<) |
| 195 | `0x4ccad8` | **CBRANCH** | `` | `(ram, 0x4ccc40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 196 | `0x4ccadc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x4ccadc` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4ccadc` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4ccadc` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4ccadc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000377, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4ccae0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4ccae0` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4ccae0` | **INT_ADD** | `(unique, 0x100003a7, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Integer addition |
| 204 | `0x4ccae0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000397, 8), (unique, 0x100003a7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x4ccae4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071c, 8)` | Load value from memory address |
| 206 | `0x4ccae4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 207 | `0x4ccae4` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4ccae4` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4ccae4` | **INT_ADD** | `(unique, 0x100006af, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Integer addition |
| 210 | `0x4ccae4` | **PTRADD** | `(unique, 0x100006b7, 8)` | `(unique, 0x1000069f, 8), (unique, 0x100006af, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4ccae4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4ccae4` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4ccaec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4ccaf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x4ccaf4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4ccaf4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000078c, 8), (unique, 0x10000794, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4ccaf4` | **COPY** | `(unique, 0x1000078c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 218 | `0x4ccaf4` | **COPY** | `(unique, 0x10000794, 8)` | `(unique, 0x10000860, 8)` | Direct copy/assignment of a value |
| 219 | `0x4ccaf4` | **CAST** | `(unique, 0x10000860, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 220 | `0x4ccaf8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000724, 8)` | Load value from memory address |
| 221 | `0x4ccaf8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003df, 8)` | Load value from memory address |
| 222 | `0x4ccaf8` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4ccaf8` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4ccaf8` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4ccaf8` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100003cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4ccaf8` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x10000868, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x4ccaf8` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x10000870, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x4ccafc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000407, 8)` | Load value from memory address |
| 229 | `0x4ccafc` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4ccafc` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100003f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4ccafc` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x10000878, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x4ccb08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 233 | `0x4ccb0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 234 | `0x4ccb10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 235 | `0x4ccb30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (con...` | Direct function call |
| 236 | `0x4ccb30` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 237 | `0x4ccb30` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 238 | `0x4ccb30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4ccb30` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4ccb30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4ccb30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100007e4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4ccb30` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100007f0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4ccb30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100007fc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4ccb30` | **COPY** | `(unique, 0x100007e4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 245 | `0x4ccb30` | **COPY** | `(unique, 0x100007f0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 246 | `0x4ccb30` | **COPY** | `(unique, 0x100007fc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 247 | `0x4ccb34` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 248 | `0x4ccb34` | **CBRANCH** | `` | `(ram, 0x4ccc40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 249 | `0x4ccb38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4ccb5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000880, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 251 | `0x4ccb5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4ccb5c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4ccb5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4ccb5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4ccb5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4ccb5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4ccb5c` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x4ccb60` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 259 | `0x4ccb60` | **CBRANCH** | `` | `(ram, 0x4ccc40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 260 | `0x4ccb64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x3, 4)` | Integer addition |
| 261 | `0x4ccb64` | **COPY** | `(unique, 0x10000808, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 262 | `0x4ccb68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x4ccb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4ccb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4ccb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4ccb68` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4ccb68` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4ccb68` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4ccb68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000447, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4ccb68` | **MULTIEQUAL** | `(unique, 0x1000080c, 4)` | `(unique, 0x10000800, 4), (unique, 0x10000804, 4), (unique, 0x10000808...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x4ccb68` | **COPY** | `(register, 0x40d8, 4)` | `(unique, 0x1000080c, 4)` | Direct copy/assignment of a value |
| 272 | `0x4ccb6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x4ccb6c` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4ccb6c` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4ccb6c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4ccb6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4ccb70` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4ccb70` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4ccb70` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4ccb70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4ccb74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4ccb78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4ccb7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 284 | `0x4ccb80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4ccb84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x4ccb84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007bc, 8), (unique, 0x100007c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4ccb84` | **COPY** | `(unique, 0x100007bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 288 | `0x4ccb84` | **COPY** | `(unique, 0x100007c4, 8)` | `(unique, 0x10000888, 8)` | Direct copy/assignment of a value |
| 289 | `0x4ccb84` | **CAST** | `(unique, 0x10000888, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 290 | `0x4ccb88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x4ccb8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 292 | `0x4ccb8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000079c, 8), (unique, 0x100007a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4ccb8c` | **COPY** | `(unique, 0x1000079c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 294 | `0x4ccb8c` | **COPY** | `(unique, 0x100007a4, 8)` | `(unique, 0x10000890, 8)` | Direct copy/assignment of a value |
| 295 | `0x4ccb8c` | **CAST** | `(unique, 0x10000890, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 296 | `0x4ccb90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000754, 8)` | Load value from memory address |
| 297 | `0x4ccb90` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4ccb90` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x100004e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4ccb90` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x1000073c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4ccb94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075c, 8)` | Load value from memory address |
| 301 | `0x4ccb94` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4ccb94` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4ccb94` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x10000744, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4ccb98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 305 | `0x4ccba0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x4ccba0` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4ccba0` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4ccba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000507, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4ccba4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x4ccba4` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4ccba4` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000051f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4ccba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4ccba8` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 314 | `0x4ccbac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 315 | `0x4ccbb4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 316 | `0x4ccbb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4ccbb4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4ccbb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4ccbb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4ccbb4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4ccbb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4ccbc4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffffff...` | Direct function call |
| 323 | `0x4ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4ccbc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4ccbc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 330 | `0x4ccbc8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4ccbc8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4ccbc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4ccbc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4ccbc8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4ccbc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4ccbcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076c, 8)` | Load value from memory address |
| 337 | `0x4ccbcc` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4ccbcc` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4ccbcc` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x1000074c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4ccbcc` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000764, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4ccbd0` | **INT_ZEXT** | `(register, 0x5060, 8)` | `(unique, 0x10000898, 4)` | Zero-extend integer to a larger bit-width |
| 342 | `0x4ccbd0` | **CAST** | `(unique, 0x10000898, 4)` | `(stack, 0xffffffffffffff70, 4)` | Type cast without changing bit representation |
| 343 | `0x4ccbdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x4ccbdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x4ccbec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5060, 8), (stack, 0xfffffffffffff...` | Indirect (virtual/computed) function call |
| 346 | `0x4ccbec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4ccbec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4ccbec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4ccbec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4ccbec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4ccbec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4ccbf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x4ccbf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x4ccbf8` | **CALL** | `` | `(ram, 0x3309a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 355 | `0x4ccbf8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4ccbf8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4ccbf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4ccbf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4ccbf8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4ccbf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4ccbfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x4ccbfc` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x4ccbfc` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x10000557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4ccbfc` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4ccbfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000577, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4ccc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 367 | `0x4ccc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4ccc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 369 | `0x4ccc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4ccc08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 371 | `0x4ccc08` | **CBRANCH** | `` | `(ram, 0x4ccc20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 372 | `0x4ccc10` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 373 | `0x4ccc10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4ccc10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4ccc10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4ccc10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4ccc10` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4ccc10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4ccc14` | **BRANCH** | `` | `(ram, 0x4ccc24, 1)` | Unconditional jump to target address |
| 380 | `0x4ccc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 381 | `0x4ccc20` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4ccc20` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4ccc20` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4ccc20` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x100005bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4ccc20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4ccc24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 387 | `0x4ccc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x4ccc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x4ccc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x4ccc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4ccc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4ccc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4ccc24` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4ccc24` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x100005e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x4ccc24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f7, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4ccc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 397 | `0x4ccc28` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4ccc28` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x1000060f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4ccc28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000061f, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4ccc2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 401 | `0x4ccc2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4ccc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 403 | `0x4ccc30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4ccc34` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x4ccc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x4ccc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4ccc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x4ccc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x4ccc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x4ccc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4ccc3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 412 | `0x4ccc3c` | **CBRANCH** | `` | `(ram, 0x4cc988, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 413 | `0x4ccc64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 414 | `0x4ccc64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 415 | `0x4ccc64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 416 | `0x4ccc64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 417 | `0x4ccc64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5000, 4) | ? | — | 705 | 707 | 2 |
| fVar12 | (register, 0x5000, 4) | ? | — | 707 | 846 | 139 |
| Coors_01 | (VARIABLE, 0x0, 12) | ? | — | 540 | 894 | 354 |
| Coors_00 | (VARIABLE, 0x0, 12) | ? | — | 402 | 888 | 486 |
| local_90 | (unique, 0x100007dc, 4) | ? | — | 2609 | 3231 | 622 |
| local_90 | (unique, 0x100007e0, 4) | ? | — | 2611 | 3232 | 621 |
| local_90 | (unique, 0x100007e4, 4) | ? | — | 2613 | 3233 | 620 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2607 | 2607 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2607 | 2627 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2608 | 2627 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2608 | 2624 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2609 | 2610 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2610 | 2622 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2611 | 2612 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2612 | 2622 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2613 | 2614 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2614 | 2622 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2615 | 2622 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2615 | 2616 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2616 | 2617 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2617 | 3261 | 644 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2618 | 2619 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2619 | 2623 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2620 | 2623 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2623 | 2624 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2624 | 2627 | 3 |
| local_a0 | (register, 0x5000, 4) | ? | — | 649 | 2552 | 1903 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2544 | 2544 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2544 | 2564 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2545 | 2564 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2545 | 2561 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2546 | 2563 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2547 | 2563 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2548 | 2563 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2548 | 2562 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2549 | 2562 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2550 | 2562 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2550 | 2551 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2551 | 2551 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 705 | 2553 | 1848 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2553 | 2554 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2554 | 2555 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2555 | 2556 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2556 | 2560 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2557 | 2560 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2560 | 2561 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2561 | 2564 | 3 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 3015 | 3229 | 214 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar5 | (unique, 0x10000800, 4) | ? | — | 3184 | 3240 | 56 |
| iVar5 | (unique, 0x10000804, 4) | ? | — | 3184 | 3241 | 57 |
| iVar5 | (unique, 0x10000808, 4) | ? | — | 3184 | 3242 | 58 |
| iVar5 | (unique, 0x1000080c, 4) | ? | — | 3184 | 3243 | 59 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 55 | 3214 | 3159 |
| pPed | (register, 0x4008, 8) | ? | — | 83 | 3158 | 3075 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1070 | 3123 | 2053 |
| pCVar3 | (unique, 0x1000079c, 8) | ? | — | 1070 | 3223 | 2153 |
| pCVar3 | (unique, 0x100007a4, 8) | ? | — | 1070 | 3224 | 2154 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1074 | 3248 | 2174 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1072 | 3253 | 2181 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1067 | 3258 | 2191 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1073 | 3118 | 2045 |
| pCVar2 | (unique, 0x1000078c, 8) | ? | — | 1067 | 3221 | 2154 |
| pCVar2 | (unique, 0x10000794, 8) | ? | — | 1067 | 3222 | 2155 |
| pCVar2 | (unique, 0x100007ac, 8) | ? | — | 1072 | 3225 | 2153 |
| pCVar2 | (unique, 0x100007b4, 8) | ? | — | 1072 | 3226 | 2154 |
| pCVar2 | (unique, 0x100007bc, 8) | ? | — | 1073 | 3227 | 2154 |
| pCVar2 | (unique, 0x100007c4, 8) | ? | — | 1073 | 3228 | 2155 |
| pCVar2 | (unique, 0x100007cc, 8) | ? | — | 1074 | 3229 | 2155 |
| pCVar2 | (unique, 0x100007d4, 8) | ? | — | 1074 | 3230 | 2156 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 749 | 760 | 11 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 154 | 3027 | 2873 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 302 | 3053 | 2751 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 447 | 3079 | 2632 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 578 | 3114 | 2536 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 257 | 258 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 402 | 403 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 540 | 541 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 125 | 3159 | 3034 |
| bVar6 | (register, 0x4000, 1) | ? | — | 83 | 88 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 281 | 2988 | 2707 |
| bVar6 | (register, 0x4000, 1) | ? | — | 426 | 3180 | 2754 |
| bVar6 | (register, 0x4000, 1) | ? | — | 564 | 567 | 3 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 257 | 882 | 625 |
| iVar11 | (register, 0x40d0, 4) | ? | — | 141 | 3220 | 3079 |
| iVar11 | (register, 0x40d0, 4) | ? | — | 2452 | 2453 | 1 |
| iVar11 | (register, 0x40d8, 4) | ? | — | 2453 | 2522 | 69 |
| iVar11 | (register, 0x40d8, 4) | ? | — | 2522 | 3243 | 721 |
| i | (unique, 0x22f00, 4) | ? | — | 118 | 2459 | 2341 |
| i | (register, 0x40a8, 4) | ? | — | 118 | 2459 | 2341 |
| i | (register, 0x40a8, 4) | ? | — | 2459 | 2460 | 1 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 580 | 3115 | 2535 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntryExit * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4cc988 | INDIRECT@0x4cc994 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4ccb68 | INDIRECT@0x4ccbb4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4ccc24 | MULTIEQUAL@0x4ccc34 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4ccc34 | MULTIEQUAL@0x4cc988 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4cc988 | INDIRECT@0x4cc994 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4cca40 | INDIRECT@0x4ccaa0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4ccad4 | INDIRECT@0x4ccb30 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4ccc24 | MULTIEQUAL@0x4ccc34 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4ccc34 | MULTIEQUAL@0x4cc988 |
| iVar5 | (unique, 0x1000080c, 4) | 0x4ccb68 | COPY@0x4ccb68 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4ccb8c | PTRSUB@0x4ccb94, PTRSUB@0x4ccba4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4cc9c8 | PTRSUB@0x4cc9cc, PTRSUB@0x4cc9cc, PTRSUB@0x4cc9d0, PTRSUB@0x4cca38 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4cca60 | PTRSUB@0x4cca64, PTRSUB@0x4cca64, PTRSUB@0x4cca68, PTRSUB@0x4ccacc |
| pCVar2 | (unique, 0x3b500, 8) | 0x4ccaf4 | PTRSUB@0x4ccaf8, PTRSUB@0x4ccaf8, PTRSUB@0x4ccafc, PTRSUB@0x4ccb5c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4ccb84 | PTRSUB@0x4ccb90, PTRSUB@0x4ccba0 |
| iVar11 | (register, 0x40d0, 4) | 0x4cc988 | INT_SLESS@0x4cc9a4, INT_SEXT@0x4cc9b4, INT_SEXT@0x4cc9b4, INT_ADD@0x4cca08, INT_SLESS@0... |
| iVar11 | (register, 0x40d8, 4) | 0x4ccc34 | MULTIEQUAL@0x4cc988 |
| i | (register, 0x40a8, 4) | 0x4cc988 | INT_ADD@0x4cc988 |

### SSA Def-Use Graph

Nodes: 92 | Edges: 250

## Decompiler AST

Nodes: 872 | Edges: 871

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cc900 | — |
| block_1 | BlockNode | B1 | 0x4cc944 | — |
| block_2 | BlockNode | B2 | 0x4cc968 | — |
| block_3 | BlockNode | B3 | 0x4cc988 | — |
| block_4 | BlockNode | B4 | 0x4cc9a0 | — |
| block_5 | BlockNode | B5 | 0x4cc9a8 | — |
| block_6 | BlockNode | B6 | 0x4cc9b0 | — |
| block_7 | BlockNode | B7 | 0x4cc9c8 | — |
| block_8 | BlockNode | B8 | 0x4cc9c8 | — |
| block_9 | BlockNode | B9 | 0x4cca14 | — |
| block_10 | BlockNode | B10 | 0x4cca40 | — |
| block_11 | BlockNode | B11 | 0x4ccc40 | — |
| block_12 | BlockNode | B12 | 0x4cca48 | — |
| block_13 | BlockNode | B13 | 0x4cca60 | — |
| block_14 | BlockNode | B14 | 0x4cca60 | — |
| block_15 | BlockNode | B15 | 0x4ccaa8 | — |
| block_16 | BlockNode | B16 | 0x4ccad4 | — |
| block_17 | BlockNode | B17 | 0x4ccc40 | — |
| block_18 | BlockNode | B18 | 0x4ccadc | — |
| block_19 | BlockNode | B19 | 0x4ccaf4 | — |
| block_20 | BlockNode | B20 | 0x4ccaf4 | — |
| block_21 | BlockNode | B21 | 0x4ccc40 | — |
| block_22 | BlockNode | B22 | 0x4ccb38 | — |
| block_23 | BlockNode | B23 | 0x4ccc40 | — |
| block_24 | BlockNode | B24 | 0x4ccb64 | — |
| block_25 | BlockNode | B25 | 0x4ccb68 | — |
| block_26 | BlockNode | B26 | 0x4ccb84 | — |
| block_27 | BlockNode | B27 | 0x4ccb84 | — |
| block_28 | BlockNode | B28 | 0x4ccb8c | — |
| block_29 | BlockNode | B29 | 0x4ccb8c | — |
| block_30 | BlockNode | B30 | 0x4ccc20 | — |
| block_31 | BlockNode | B31 | 0x4ccc0c | — |
| block_32 | BlockNode | B32 | 0x4ccc24 | — |
| block_33 | BlockNode | B33 | 0x4ccc34 | — |
| block_34 | BlockNode | B34 | 0x4ccc40 | — |
| stmt_0 | StmtNode | load | 0x4cc92c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cc92c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4cc934 | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cc934 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cc934 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cc934 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cc93c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000127, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | load | 0x4cc93c | 7 |
| expr_15 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cc93c | 8 |
| expr_17 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cc940 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4cc940 | 10 |
| expr_21 | ExprNode | None (ram, 0x4ccc40, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cc958 | 11 |
| expr_23 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cc958 | 12 |
| expr_25 | ExprNode | (unique, 0x10000647, 8) (unique, 0x10000117, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x4cc958 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000647, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4cc960 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x4cc960 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x53, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cc960 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x53, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cc960 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x53, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cc960 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cc960 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x53, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cc960 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4cc964 | 21 |
| expr_43 | ExprNode | None (ram, 0x4ccc40, 1), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cc978 | 22 |
| expr_45 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cc97c | 23 |
| expr_47 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cc97c | 24 |
| expr_49 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cc97c | 25 |
| expr_51 | ExprNode | (unique, 0x100001af, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cc97c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cc980 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cc988 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cc988 | 29 |
| expr_59 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cc988 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cc988 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x4cc988 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x4cc988 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x4cc988 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x4cc988 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x4cc988 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | call | 0x4cc994 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x22... | — | — |
| stmt_76 | StmtNode | assignment | 0x4cc994 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x7d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cc994 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x7d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cc994 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x7d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cc994 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x7d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cc994 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x7d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cc994 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cc99c | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x4cc99c | 45 |
| expr_91 | ExprNode | None (ram, 0x4ccc18, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cc9a4 | 46 |
| expr_93 | ExprNode | (unique, 0x2800, 1) (register, 0x40d0, 4), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4cc9a4 | 47 |
| expr_95 | ExprNode | None (ram, 0x4ccc18, 1), (unique, 0x2800, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cc9a8 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4cc9ac | 49 |
| expr_99 | ExprNode | None (ram, 0x4ccc18, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4cc9b0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cc9b0 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cc9b0 | 52 |
| expr_105 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cc9b0 | 53 |
| expr_107 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cc9b0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e7, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cc9b4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cc9b4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cc9b4 | 57 |
| expr_115 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001ff, 8), (unique, 0x1000077c, 8), (const... | — | — |
| stmt_116 | StmtNode | assignment | 0x4cc9b4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000077c, 8) (register, 0x40d0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cc9b4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000784, 8) (register, 0x40d0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x4cc9b8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006dc, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4cc9b8 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cc9b8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cc9b8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000657, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cc9b8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000667, 8) (unique, 0x10000657, 8), (unique, 0x10000784, 8), (co... | — | — |
| stmt_130 | StmtNode | assignment | 0x4cc9b8 | 65 |
| expr_131 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000667, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cc9b8 | 66 |
| expr_133 | ExprNode | (unique, 0x100006dc, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cc9bc | 67 |
| expr_135 | ExprNode | (register, 0x40e0, 8) (register, 0x40d0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cc9bc | 68 |
| expr_137 | ExprNode | (register, 0x40e0, 8) (register, 0x40d0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cc9bc | 69 |
| expr_139 | ExprNode | (register, 0x40e0, 8) (register, 0x40d0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cc9bc | 70 |
| expr_141 | ExprNode | (register, 0x40e0, 8) (register, 0x40d0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cc9c0 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cc9c4 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x4cc9c8 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cc9c8 | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007cc, 8), (unique, 0x100007d4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cc9c8 | 75 |
| expr_151 | ExprNode | (unique, 0x100007cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cc9c8 | 76 |
| expr_153 | ExprNode | (unique, 0x100007d4, 8) (unique, 0x10000810, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cc9c8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000810, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4cc9cc | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100006e4, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4cc9cc | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cc9cc | 80 |
| expr_161 | ExprNode | (unique, 0x10000818, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cc9cc | 81 |
| expr_163 | ExprNode | (unique, 0x10000820, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cc9cc | 82 |
| expr_165 | ExprNode | (unique, 0x100006e4, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cc9cc | 83 |
| expr_167 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x1000022f, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cc9cc | 84 |
| expr_169 | ExprNode | (unique, 0x10000227, 8) (unique, 0x10000818, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cc9cc | 85 |
| expr_171 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000820, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | load | 0x4cc9d0 | 86 |
| expr_173 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000267, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cc9d0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000828, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cc9d0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000257, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cc9d0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000828, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cc9dc | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cc9e0 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cc9e4 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4cca08 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | call | 0x4cca0c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb3... | — | — |
| stmt_190 | StmtNode | assignment | 0x4cca0c | 95 |
| expr_191 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cca0c | 96 |
| expr_193 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cca0c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x101, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cca0c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x101, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cca0c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x101, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cca0c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x100007dc, 4), (const, 0x101, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4cca0c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x100007e8, 4), (const, 0x101, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4cca0c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x100007f4, 4), (const, 0x101, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4cca0c | 103 |
| expr_207 | ExprNode | (unique, 0x100007dc, 4) (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4cca0c | 104 |
| expr_209 | ExprNode | (unique, 0x100007e8, 4) (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4cca0c | 105 |
| expr_211 | ExprNode | (unique, 0x100007f4, 4) (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cca10 | 106 |
| expr_213 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x4cca10 | 107 |
| expr_215 | ExprNode | None (ram, 0x4cca40, 1), (unique, 0x31400, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4cca14 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_218 | StmtNode | call | 0x4cca38 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x10000830, 8), (unique, 0... | — | — |
| stmt_220 | StmtNode | assignment | 0x4cca38 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x119, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4cca38 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x119, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4cca38 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x119, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cca38 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x119, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4cca38 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x119, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4cca38 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x119, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cca38 | 116 |
| expr_233 | ExprNode | (unique, 0x10000830, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4cca3c | 117 |
| expr_235 | ExprNode | None (ram, 0x4ccb68, 1), (unique, 0x10000111, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4cca3c | 118 |
| expr_237 | ExprNode | (unique, 0x10000111, 1) (register, 0x4000, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cca3c | 119 |
| expr_239 | ExprNode | (unique, 0x10000800, 4) (unique, 0x23700, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cca40 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x4cca40 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x4cca40 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x4cca44 | 123 |
| expr_247 | ExprNode | (unique, 0x2800, 1) (const, 0x6, 4), (register, 0x40d0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4cca44 | 124 |
| expr_249 | ExprNode | None (ram, 0x4ccc40, 1), (unique, 0x2800, 1) | — | — |
| stmt_250 | StmtNode | load | 0x4cca48 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4cca48 | 126 |
| expr_253 | ExprNode | (unique, 0x10000287, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4cca48 | 127 |
| expr_255 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4cca48 | 128 |
| expr_257 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4cca48 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a7, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4cca4c | 130 |
| expr_261 | ExprNode | (unique, 0x10000137, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4cca4c | 131 |
| expr_263 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4cca4c | 132 |
| expr_265 | ExprNode | (unique, 0x100002d7, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4cca4c | 133 |
| expr_267 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002c7, 8), (unique, 0x100002d7, 8), (const... | — | — |
| stmt_268 | StmtNode | load | 0x4cca50 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006fc, 8) | — | — |
| stmt_270 | StmtNode | load | 0x4cca50 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4cca50 | 136 |
| expr_273 | ExprNode | (unique, 0x10000157, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4cca50 | 137 |
| expr_275 | ExprNode | (unique, 0x10000677, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4cca50 | 138 |
| expr_277 | ExprNode | (unique, 0x10000687, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4cca50 | 139 |
| expr_279 | ExprNode | (unique, 0x1000068f, 8) (unique, 0x10000677, 8), (unique, 0x10000687, 8), (co... | — | — |
| stmt_280 | StmtNode | assignment | 0x4cca50 | 140 |
| expr_281 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000068f, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4cca50 | 141 |
| expr_283 | ExprNode | (unique, 0x100006fc, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4cca58 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4cca5c | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x4cca60 | 144 |
| expr_289 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4cca60 | 145 |
| expr_291 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007ac, 8), (unique, 0x100007b4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4cca60 | 146 |
| expr_293 | ExprNode | (unique, 0x100007ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4cca60 | 147 |
| expr_295 | ExprNode | (unique, 0x100007b4, 8) (unique, 0x10000838, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4cca60 | 148 |
| expr_297 | ExprNode | (unique, 0x10000838, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4cca64 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000704, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4cca64 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000030f, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4cca64 | 151 |
| expr_303 | ExprNode | (unique, 0x10000840, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4cca64 | 152 |
| expr_305 | ExprNode | (unique, 0x10000848, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4cca64 | 153 |
| expr_307 | ExprNode | (unique, 0x10000704, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4cca64 | 154 |
| expr_309 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x100002ff, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4cca64 | 155 |
| expr_311 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x10000840, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4cca64 | 156 |
| expr_313 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x10000848, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | load | 0x4cca68 | 157 |
| expr_315 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000337, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4cca68 | 158 |
| expr_317 | ExprNode | (unique, 0x10000850, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4cca68 | 159 |
| expr_319 | ExprNode | (unique, 0x10000337, 8) (unique, 0x10000327, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4cca68 | 160 |
| expr_321 | ExprNode | (unique, 0x10000327, 8) (unique, 0x10000850, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4cca74 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4cca78 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4cca7c | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4cca9c | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 4) (register, 0x40d0, 4), (const, 0x2, 4) | — | — |
| stmt_330 | StmtNode | call | 0x4ccaa0 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb3... | — | — |
| stmt_332 | StmtNode | assignment | 0x4ccaa0 | 166 |
| expr_333 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ccaa0 | 167 |
| expr_335 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ccaa0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x192, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ccaa0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x192, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ccaa0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x192, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ccaa0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x100007e0, 4), (const, 0x192, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ccaa0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x100007ec, 4), (const, 0x192, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ccaa0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x100007f8, 4), (const, 0x192, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ccaa0 | 174 |
| expr_349 | ExprNode | (unique, 0x100007e0, 4) (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ccaa0 | 175 |
| expr_351 | ExprNode | (unique, 0x100007ec, 4) (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ccaa0 | 176 |
| expr_353 | ExprNode | (unique, 0x100007f8, 4) (register, 0x5040, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ccaa4 | 177 |
| expr_355 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x4ccaa4 | 178 |
| expr_357 | ExprNode | None (ram, 0x4ccad4, 1), (unique, 0x31400, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x4ccaa8 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_360 | StmtNode | call | 0x4ccacc | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x10000858, 8), (unique, 0... | — | — |
| stmt_362 | StmtNode | assignment | 0x4ccacc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1aa, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ccacc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1aa, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ccacc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1aa, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4ccacc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1aa, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ccacc | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1aa, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ccacc | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ccacc | 187 |
| expr_375 | ExprNode | (unique, 0x10000858, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x4ccad0 | 188 |
| expr_377 | ExprNode | None (ram, 0x4ccb68, 1), (unique, 0x100006cb, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ccad0 | 189 |
| expr_379 | ExprNode | (unique, 0x100006cb, 1) (register, 0x4000, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ccad0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000804, 4) (unique, 0x23700, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ccad4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x4ccad4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x4ccad4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x4ccad8 | 194 |
| expr_389 | ExprNode | (unique, 0x2800, 1) (const, 0x5, 4), (register, 0x40d0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x4ccad8 | 195 |
| expr_391 | ExprNode | None (ram, 0x4ccc40, 1), (unique, 0x2800, 1) | — | — |
| stmt_392 | StmtNode | load | 0x4ccadc | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ccadc | 197 |
| expr_395 | ExprNode | (unique, 0x10000357, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ccadc | 198 |
| expr_397 | ExprNode | (unique, 0x10000367, 8) (unique, 0x10000357, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ccadc | 199 |
| expr_399 | ExprNode | (unique, 0x10000377, 8) (unique, 0x10000367, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4ccadc | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000377, 8), (const, 0x18, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ccae0 | 201 |
| expr_403 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4ccae0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000397, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4ccae0 | 203 |
| expr_407 | ExprNode | (unique, 0x100003a7, 8) (register, 0x40e0, 8), (const, 0x2, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4ccae0 | 204 |
| expr_409 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000397, 8), (unique, 0x100003a7, 8), (const... | — | — |
| stmt_410 | StmtNode | load | 0x4ccae4 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000071c, 8) | — | — |
| stmt_412 | StmtNode | load | 0x4ccae4 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4ccae4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4ccae4 | 208 |
| expr_417 | ExprNode | (unique, 0x1000069f, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4ccae4 | 209 |
| expr_419 | ExprNode | (unique, 0x100006af, 8) (register, 0x40e0, 8), (const, 0x2, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4ccae4 | 210 |
| expr_421 | ExprNode | (unique, 0x100006b7, 8) (unique, 0x1000069f, 8), (unique, 0x100006af, 8), (co... | — | — |
| stmt_422 | StmtNode | assignment | 0x4ccae4 | 211 |
| expr_423 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006b7, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4ccae4 | 212 |
| expr_425 | ExprNode | (unique, 0x1000071c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4ccaec | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4ccaf0 | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x4ccaf4 | 215 |
| expr_431 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4ccaf4 | 216 |
| expr_433 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000078c, 8), (unique, 0x10000794, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4ccaf4 | 217 |
| expr_435 | ExprNode | (unique, 0x1000078c, 8) (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4ccaf4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000794, 8) (unique, 0x10000860, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ccaf4 | 219 |
| expr_439 | ExprNode | (unique, 0x10000860, 8) (unique, 0x23700, 8) | — | — |
| stmt_440 | StmtNode | load | 0x4ccaf8 | 220 |
| expr_441 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000724, 8) | — | — |
| stmt_442 | StmtNode | load | 0x4ccaf8 | 221 |
| expr_443 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003df, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4ccaf8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000868, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4ccaf8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000870, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4ccaf8 | 224 |
| expr_449 | ExprNode | (unique, 0x10000724, 8) (unique, 0x100003c7, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4ccaf8 | 225 |
| expr_451 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100003cf, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4ccaf8 | 226 |
| expr_453 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x10000868, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4ccaf8 | 227 |
| expr_455 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x10000870, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | load | 0x4ccafc | 228 |
| expr_457 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000407, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4ccafc | 229 |
| expr_459 | ExprNode | (unique, 0x10000878, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4ccafc | 230 |
| expr_461 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100003f7, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4ccafc | 231 |
| expr_463 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x10000878, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cc92c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4cc92c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 2 | 0x4cc934 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x4cc934 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 4 | 0x4cc934 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x4cc934 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x4cc93c | (unique, 0xe300, 8) = ptradd((unique, 0x10000127, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000127, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x4cc93c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x4cc93c | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 9 | 0x4cc940 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 10 | 0x4cc940 | if ((unique, 0x31500, 1)) goto (ram, 0x4ccc40, 1) |  | (ram, 0x4ccc40, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4cc958 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 12 | 0x4cc958 | (unique, 0x10000647, 8) = ptradd((unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000647, 8) | (unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 13 | 0x4cc958 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000647, 8), (const, 0x10, 8) | inferred |
| 14 | 0x4cc960 | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x4cc960 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x53, 4) | inferred |
| 16 | 0x4cc960 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x53, 4) | inferred |
| 17 | 0x4cc960 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x53, 4) | inferred |
| 18 | 0x4cc960 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x53, 4) | inferred |
| 19 | 0x4cc960 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x53, 4) | inferred |
| 20 | 0x4cc960 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x53, 4) | inferred |
| 21 | 0x4cc964 | if ((register, 0x4000, 1)) goto (ram, 0x4ccc40, 1) |  | (ram, 0x4ccc40, 1), (register, 0x4000, 1) | inferred |
| 22 | 0x4cc978 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x4cc97c | (unique, 0x1000018f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4cc97c | (unique, 0x1000019f, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4cc97c | (unique, 0x100001af, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4cc97c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4cc980 | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 28 | 0x4cc988 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 29 | 0x4cc988 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d8, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d8, 4) | inferred |
| 30 | 0x4cc988 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 31 | 0x4cc988 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 32 | 0x4cc988 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 33 | 0x4cc988 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 34 | 0x4cc988 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 35 | 0x4cc988 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 36 | 0x4cc988 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 37 | 0x4cc994 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (unique, 0x22f00, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4) | inferred |
| 38 | 0x4cc994 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x7d, 4) | inferred |
| 39 | 0x4cc994 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x7d, 4) | inferred |
| 40 | 0x4cc994 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x7d, 4) | inferred |
| 41 | 0x4cc994 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7d, 4) | inferred |
| 42 | 0x4cc994 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7d, 4) | inferred |
| 43 | 0x4cc994 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7d, 4) | inferred |
| 44 | 0x4cc99c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4cc99c | if ((unique, 0x31600, 1)) goto (ram, 0x4ccc18, 1) |  | (ram, 0x4ccc18, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x4cc9a4 | (unique, 0x2800, 1) = int_sless((register, 0x40d0, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (register, 0x40d0, 4), (const, 0x8, 4) | inferred |
| 47 | 0x4cc9a4 | if ((unique, 0x2800, 1)) goto (ram, 0x4ccc18, 1) |  | (ram, 0x4ccc18, 1), (unique, 0x2800, 1) | inferred |
| 48 | 0x4cc9a8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 49 | 0x4cc9ac | if ((register, 0x108, 1)) goto (ram, 0x4ccc18, 1) |  | (ram, 0x4ccc18, 1), (register, 0x108, 1) | inferred |
| 50 | 0x4cc9b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x4cc9b0 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4cc9b0 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4cc9b0 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4cc9b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e7, 8), (const, 0x18, 8) | inferred |
| 55 | 0x4cc9b4 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 56 | 0x4cc9b4 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4cc9b4 | (unique, 0x22800, 8) = ptradd((unique, 0x100001ff, 8), (unique, 0x1000077c, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x100001ff, 8), (unique, 0x1000077c, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4cc9b4 | (unique, 0x1000077c, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x1000077c, 8) | (register, 0x40d0, 4) | inferred |
| 59 | 0x4cc9b4 | (unique, 0x10000784, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x10000784, 8) | (register, 0x40d0, 4) | inferred |
| 60 | 0x4cc9b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006dc, 8) | exact |
| 61 | 0x4cc9b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 62 | 0x4cc9b8 | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 63 | 0x4cc9b8 | (unique, 0x10000657, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4cc9b8 | (unique, 0x10000667, 8) = ptradd((unique, 0x10000657, 8), (unique, 0x10000784, 8), (const, 0x8, 8)) | (unique, 0x10000667, 8) | (unique, 0x10000657, 8), (unique, 0x10000784, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4cc9b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000667, 8), (const, 0x4, 8) | inferred |
| 66 | 0x4cc9b8 | (unique, 0x100006dc, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100006dc, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4cc9bc | (register, 0x40e0, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x40e0, 8) | (register, 0x40d0, 4) | inferred |
| 68 | 0x4cc9bc | (register, 0x40e0, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x40e0, 8) | (register, 0x40d0, 4) | inferred |
| 69 | 0x4cc9bc | (register, 0x40e0, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x40e0, 8) | (register, 0x40d0, 4) | inferred |
| 70 | 0x4cc9bc | (register, 0x40e0, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x40e0, 8) | (register, 0x40d0, 4) | inferred |
| 71 | 0x4cc9c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 72 | 0x4cc9c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4cc9c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x4cc9c8 | (unique, 0x3b500, 8) = phi((unique, 0x100007cc, 8), (unique, 0x100007d4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007cc, 8), (unique, 0x100007d4, 8) | inferred |
| 75 | 0x4cc9c8 | (unique, 0x100007cc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007cc, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x4cc9c8 | (unique, 0x100007d4, 8) = copy((unique, 0x10000810, 8)) | (unique, 0x100007d4, 8) | (unique, 0x10000810, 8) | inferred |
| 77 | 0x4cc9c8 | (unique, 0x10000810, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000810, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x4cc9cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006e4, 8) | exact |
| 79 | 0x4cc9cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 80 | 0x4cc9cc | (unique, 0x10000818, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000818, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4cc9cc | (unique, 0x10000820, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000820, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4cc9cc | (unique, 0x100006e4, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4cc9cc | (unique, 0x1000023f, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x4, 8)) | (unique, 0x1000023f, 8) | (unique, 0x1000022f, 8), (const, 0x4, 8) | inferred |
| 84 | 0x4cc9cc | (unique, 0x10000227, 8) = ptrsub((unique, 0x10000818, 8), (const, 0x0, 4)) | (unique, 0x10000227, 8) | (unique, 0x10000818, 8), (const, 0x0, 4) | inferred |
| 85 | 0x4cc9cc | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000820, 8), (const, 0x0, 4)) | (unique, 0x1000022f, 8) | (unique, 0x10000820, 8), (const, 0x0, 4) | inferred |
| 86 | 0x4cc9d0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000267, 8) | exact |
| 87 | 0x4cc9d0 | (unique, 0x10000828, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000828, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4cc9d0 | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x8, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000257, 8), (const, 0x8, 8) | inferred |
| 89 | 0x4cc9d0 | (unique, 0x10000257, 8) = ptrsub((unique, 0x10000828, 8), (const, 0x0, 4)) | (unique, 0x10000257, 8) | (unique, 0x10000828, 8), (const, 0x0, 4) | inferred |
| 90 | 0x4cc9dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x4cc9e0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x4cc9e4 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 93 | 0x4cca08 | (unique, 0x23700, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x23700, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 94 | 0x4cca0c | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (c... | inferred |
| 95 | 0x4cca0c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 96 | 0x4cca0c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x4cca0c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x101, 4) | inferred |
| 98 | 0x4cca0c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x101, 4) | inferred |
| 99 | 0x4cca0c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x101, 4) | inferred |
| 100 | 0x4cca0c | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x100007dc, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100007dc, 4), (const, 0x101, 4) | inferred |
| 101 | 0x4cca0c | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100007e8, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100007e8, 4), (const, 0x101, 4) | inferred |
| 102 | 0x4cca0c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x100007f4, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x100007f4, 4), (const, 0x101, 4) | inferred |
| 103 | 0x4cca0c | (unique, 0x100007dc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007dc, 4) | (register, 0x5000, 4) | inferred |
| 104 | 0x4cca0c | (unique, 0x100007e8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007e8, 4) | (register, 0x5020, 4) | inferred |
| 105 | 0x4cca0c | (unique, 0x100007f4, 4) = copy((register, 0x5040, 4)) | (unique, 0x100007f4, 4) | (register, 0x5040, 4) | inferred |
| 106 | 0x4cca10 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4cca10 | if ((unique, 0x31400, 1)) goto (ram, 0x4cca40, 1) |  | (ram, 0x4cca40, 1), (unique, 0x31400, 1) | inferred |
| 108 | 0x4cca14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 109 | 0x4cca38 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000830, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000830, 8), (unique, 0x23700, 8), ... | inferred |
| 110 | 0x4cca38 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x119, 4) | inferred |
| 111 | 0x4cca38 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x119, 4) | inferred |
| 112 | 0x4cca38 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x119, 4) | inferred |
| 113 | 0x4cca38 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x119, 4) | inferred |
| 114 | 0x4cca38 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x119, 4) | inferred |
| 115 | 0x4cca38 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x119, 4) | inferred |
| 116 | 0x4cca38 | (unique, 0x10000830, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000830, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 117 | 0x4cca3c | if ((unique, 0x10000111, 1)) goto (ram, 0x4ccb68, 1) |  | (ram, 0x4ccb68, 1), (unique, 0x10000111, 1) | inferred |
| 118 | 0x4cca3c | (unique, 0x10000111, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000111, 1) | (register, 0x4000, 1) | inferred |
| 119 | 0x4cca3c | (unique, 0x10000800, 4) = copy((unique, 0x23700, 4)) | (unique, 0x10000800, 4) | (unique, 0x23700, 4) | inferred |
| 120 | 0x4cca40 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 121 | 0x4cca40 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 122 | 0x4cca40 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 123 | 0x4cca44 | (unique, 0x2800, 1) = int_sless((const, 0x6, 4), (register, 0x40d0, 4)) | (unique, 0x2800, 1) | (const, 0x6, 4), (register, 0x40d0, 4) | inferred |
| 124 | 0x4cca44 | if ((unique, 0x2800, 1)) goto (ram, 0x4ccc40, 1) |  | (ram, 0x4ccc40, 1), (unique, 0x2800, 1) | inferred |
| 125 | 0x4cca48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x4cca48 | (unique, 0x10000287, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4cca48 | (unique, 0x10000297, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4cca48 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4cca48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a7, 8), (const, 0x18, 8) | inferred |
| 130 | 0x4cca4c | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 131 | 0x4cca4c | (unique, 0x100002c7, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4cca4c | (unique, 0x100002d7, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x100002d7, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 133 | 0x4cca4c | (unique, 0x24100, 8) = ptradd((unique, 0x100002c7, 8), (unique, 0x100002d7, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100002c7, 8), (unique, 0x100002d7, 8), (const, 0x8, 8) | inferred |
| 134 | 0x4cca50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006fc, 8) | exact |
| 135 | 0x4cca50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 136 | 0x4cca50 | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 137 | 0x4cca50 | (unique, 0x10000677, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4cca50 | (unique, 0x10000687, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x10000687, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 139 | 0x4cca50 | (unique, 0x1000068f, 8) = ptradd((unique, 0x10000677, 8), (unique, 0x10000687, 8), (const, 0x8, 8)) | (unique, 0x1000068f, 8) | (unique, 0x10000677, 8), (unique, 0x10000687, 8), (const, 0x8, 8) | inferred |
| 140 | 0x4cca50 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000068f, 8), (const, 0x4, 8) | inferred |
| 141 | 0x4cca50 | (unique, 0x100006fc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4cca58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 143 | 0x4cca5c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4cca60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 145 | 0x4cca60 | (unique, 0x3b500, 8) = phi((unique, 0x100007ac, 8), (unique, 0x100007b4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007ac, 8), (unique, 0x100007b4, 8) | inferred |
| 146 | 0x4cca60 | (unique, 0x100007ac, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007ac, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x4cca60 | (unique, 0x100007b4, 8) = copy((unique, 0x10000838, 8)) | (unique, 0x100007b4, 8) | (unique, 0x10000838, 8) | inferred |
| 148 | 0x4cca60 | (unique, 0x10000838, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000838, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x4cca64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000704, 8) | exact |
| 150 | 0x4cca64 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000030f, 8) | exact |
| 151 | 0x4cca64 | (unique, 0x10000840, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4cca64 | (unique, 0x10000848, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000848, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4cca64 | (unique, 0x10000704, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4cca64 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x4, 8)) | (unique, 0x1000030f, 8) | (unique, 0x100002ff, 8), (const, 0x4, 8) | inferred |
| 155 | 0x4cca64 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x0, 4)) | (unique, 0x100002f7, 8) | (unique, 0x10000840, 8), (const, 0x0, 4) | inferred |
| 156 | 0x4cca64 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x10000848, 8), (const, 0x0, 4)) | (unique, 0x100002ff, 8) | (unique, 0x10000848, 8), (const, 0x0, 4) | inferred |
| 157 | 0x4cca68 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000337, 8) | exact |
| 158 | 0x4cca68 | (unique, 0x10000850, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4cca68 | (unique, 0x10000337, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x8, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000327, 8), (const, 0x8, 8) | inferred |
| 160 | 0x4cca68 | (unique, 0x10000327, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x0, 4)) | (unique, 0x10000327, 8) | (unique, 0x10000850, 8), (const, 0x0, 4) | inferred |
| 161 | 0x4cca74 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 162 | 0x4cca78 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 163 | 0x4cca7c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 164 | 0x4cca9c | (unique, 0x23700, 4) = (register, 0x40d0, 4) + (const, 0x2, 4) | (unique, 0x23700, 4) | (register, 0x40d0, 4), (const, 0x2, 4) | exact |
| 165 | 0x4ccaa0 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (c... | inferred |
| 166 | 0x4ccaa0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 167 | 0x4ccaa0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x4ccaa0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x192, 4) | inferred |
| 169 | 0x4ccaa0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x192, 4) | inferred |
| 170 | 0x4ccaa0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x192, 4) | inferred |
| 171 | 0x4ccaa0 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x100007e0, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100007e0, 4), (const, 0x192, 4) | inferred |
| 172 | 0x4ccaa0 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100007ec, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100007ec, 4), (const, 0x192, 4) | inferred |
| 173 | 0x4ccaa0 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x100007f8, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x100007f8, 4), (const, 0x192, 4) | inferred |
| 174 | 0x4ccaa0 | (unique, 0x100007e0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007e0, 4) | (register, 0x5000, 4) | inferred |
| 175 | 0x4ccaa0 | (unique, 0x100007ec, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007ec, 4) | (register, 0x5020, 4) | inferred |
| 176 | 0x4ccaa0 | (unique, 0x100007f8, 4) = copy((register, 0x5040, 4)) | (unique, 0x100007f8, 4) | (register, 0x5040, 4) | inferred |
| 177 | 0x4ccaa4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4ccaa4 | if ((unique, 0x31400, 1)) goto (ram, 0x4ccad4, 1) |  | (ram, 0x4ccad4, 1), (unique, 0x31400, 1) | inferred |
| 179 | 0x4ccaa8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 180 | 0x4ccacc | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000858, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000858, 8), (unique, 0x23700, 8), ... | inferred |
| 181 | 0x4ccacc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1aa, 4) | inferred |
| 182 | 0x4ccacc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1aa, 4) | inferred |
| 183 | 0x4ccacc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1aa, 4) | inferred |
| 184 | 0x4ccacc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1aa, 4) | inferred |
| 185 | 0x4ccacc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1aa, 4) | inferred |
| 186 | 0x4ccacc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4) | inferred |
| 187 | 0x4ccacc | (unique, 0x10000858, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000858, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 188 | 0x4ccad0 | if ((unique, 0x100006cb, 1)) goto (ram, 0x4ccb68, 1) |  | (ram, 0x4ccb68, 1), (unique, 0x100006cb, 1) | inferred |
| 189 | 0x4ccad0 | (unique, 0x100006cb, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100006cb, 1) | (register, 0x4000, 1) | inferred |
| 190 | 0x4ccad0 | (unique, 0x10000804, 4) = copy((unique, 0x23700, 4)) | (unique, 0x10000804, 4) | (unique, 0x23700, 4) | inferred |
| 191 | 0x4ccad4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 192 | 0x4ccad4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 193 | 0x4ccad4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 194 | 0x4ccad8 | (unique, 0x2800, 1) = int_sless((const, 0x5, 4), (register, 0x40d0, 4)) | (unique, 0x2800, 1) | (const, 0x5, 4), (register, 0x40d0, 4) | inferred |
| 195 | 0x4ccad8 | if ((unique, 0x2800, 1)) goto (ram, 0x4ccc40, 1) |  | (ram, 0x4ccc40, 1), (unique, 0x2800, 1) | inferred |
| 196 | 0x4ccadc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x4ccadc | (unique, 0x10000357, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4ccadc | (unique, 0x10000367, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4ccadc | (unique, 0x10000377, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4ccadc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000377, 8), (const, 0x18, 8) | inferred |
| 201 | 0x4ccae0 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 202 | 0x4ccae0 | (unique, 0x10000397, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 203 | 0x4ccae0 | (unique, 0x100003a7, 8) = (register, 0x40e0, 8) + (const, 0x2, 8) | (unique, 0x100003a7, 8) | (register, 0x40e0, 8), (const, 0x2, 8) | exact |
| 204 | 0x4ccae0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000397, 8), (unique, 0x100003a7, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000397, 8), (unique, 0x100003a7, 8), (const, 0x8, 8) | inferred |
| 205 | 0x4ccae4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000071c, 8) | exact |
| 206 | 0x4ccae4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 207 | 0x4ccae4 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 208 | 0x4ccae4 | (unique, 0x1000069f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000069f, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4ccae4 | (unique, 0x100006af, 8) = (register, 0x40e0, 8) + (const, 0x2, 8) | (unique, 0x100006af, 8) | (register, 0x40e0, 8), (const, 0x2, 8) | exact |
| 210 | 0x4ccae4 | (unique, 0x100006b7, 8) = ptradd((unique, 0x1000069f, 8), (unique, 0x100006af, 8), (const, 0x8, 8)) | (unique, 0x100006b7, 8) | (unique, 0x1000069f, 8), (unique, 0x100006af, 8), (const, 0x8, 8) | inferred |
| 211 | 0x4ccae4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006b7, 8), (const, 0x4, 8) | inferred |
| 212 | 0x4ccae4 | (unique, 0x1000071c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000071c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4ccaec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 214 | 0x4ccaf0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 215 | 0x4ccaf4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 216 | 0x4ccaf4 | (unique, 0x3b500, 8) = phi((unique, 0x1000078c, 8), (unique, 0x10000794, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000078c, 8), (unique, 0x10000794, 8) | inferred |
| 217 | 0x4ccaf4 | (unique, 0x1000078c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000078c, 8) | (unique, 0x23700, 8) | inferred |
| 218 | 0x4ccaf4 | (unique, 0x10000794, 8) = copy((unique, 0x10000860, 8)) | (unique, 0x10000794, 8) | (unique, 0x10000860, 8) | inferred |
| 219 | 0x4ccaf4 | (unique, 0x10000860, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000860, 8) | (unique, 0x23700, 8) | inferred |
| 220 | 0x4ccaf8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000724, 8) | exact |
| 221 | 0x4ccaf8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003df, 8) | exact |
| 222 | 0x4ccaf8 | (unique, 0x10000868, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000868, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4ccaf8 | (unique, 0x10000870, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000870, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4ccaf8 | (unique, 0x10000724, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x10000724, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 225 | 0x4ccaf8 | (unique, 0x100003df, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x4, 8)) | (unique, 0x100003df, 8) | (unique, 0x100003cf, 8), (const, 0x4, 8) | inferred |
| 226 | 0x4ccaf8 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x10000868, 8), (const, 0x0, 4)) | (unique, 0x100003c7, 8) | (unique, 0x10000868, 8), (const, 0x0, 4) | inferred |
| 227 | 0x4ccaf8 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x10000870, 8), (const, 0x0, 4)) | (unique, 0x100003cf, 8) | (unique, 0x10000870, 8), (const, 0x0, 4) | inferred |
| 228 | 0x4ccafc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000407, 8) | exact |
| 229 | 0x4ccafc | (unique, 0x10000878, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000878, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 230 | 0x4ccafc | (unique, 0x10000407, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x8, 8)) | (unique, 0x10000407, 8) | (unique, 0x100003f7, 8), (const, 0x8, 8) | inferred |
| 231 | 0x4ccafc | (unique, 0x100003f7, 8) = ptrsub((unique, 0x10000878, 8), (const, 0x0, 4)) | (unique, 0x100003f7, 8) | (unique, 0x10000878, 8), (const, 0x0, 4) | inferred |
| 232 | 0x4ccb08 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 233 | 0x4ccb0c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 234 | 0x4ccb10 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 235 | 0x4ccb30 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (c... | inferred |
| 236 | 0x4ccb30 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 237 | 0x4ccb30 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x4ccb30 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x21c, 4) | inferred |
| 239 | 0x4ccb30 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x21c, 4) | inferred |
| 240 | 0x4ccb30 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21c, 4) | inferred |
| 241 | 0x4ccb30 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x100007e4, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100007e4, 4), (const, 0x21c, 4) | inferred |
| 242 | 0x4ccb30 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100007f0, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100007f0, 4), (const, 0x21c, 4) | inferred |
| 243 | 0x4ccb30 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x100007fc, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x100007fc, 4), (const, 0x21c, 4) | inferred |
| 244 | 0x4ccb30 | (unique, 0x100007e4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007e4, 4) | (register, 0x5000, 4) | inferred |
| 245 | 0x4ccb30 | (unique, 0x100007f0, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007f0, 4) | (register, 0x5020, 4) | inferred |
| 246 | 0x4ccb30 | (unique, 0x100007fc, 4) = copy((register, 0x5040, 4)) | (unique, 0x100007fc, 4) | (register, 0x5040, 4) | inferred |
| 247 | 0x4ccb34 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4ccb34 | if ((unique, 0x31400, 1)) goto (ram, 0x4ccc40, 1) |  | (ram, 0x4ccc40, 1), (unique, 0x31400, 1) | inferred |
| 249 | 0x4ccb38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 250 | 0x4ccb5c | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000880, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000880, 8), (unique, 0x23700, 8), ... | inferred |
| 251 | 0x4ccb5c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x234, 4) | inferred |
| 252 | 0x4ccb5c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x234, 4) | inferred |
| 253 | 0x4ccb5c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x234, 4) | inferred |
| 254 | 0x4ccb5c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x234, 4) | inferred |
| 255 | 0x4ccb5c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x234, 4) | inferred |
| 256 | 0x4ccb5c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x234, 4) | inferred |
| 257 | 0x4ccb5c | (unique, 0x10000880, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000880, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 258 | 0x4ccb60 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 259 | 0x4ccb60 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ccc40, 1) |  | (ram, 0x4ccc40, 1), (unique, 0x30c00, 1) | inferred |
| 260 | 0x4ccb64 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x3, 4) | exact |
| 261 | 0x4ccb64 | (unique, 0x10000808, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000808, 4) | (unique, 0x22f00, 4) | inferred |
| 262 | 0x4ccb68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x4ccb68 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 264 | 0x4ccb68 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 265 | 0x4ccb68 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 266 | 0x4ccb68 | (unique, 0x10000427, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 267 | 0x4ccb68 | (unique, 0x10000437, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 268 | 0x4ccb68 | (unique, 0x10000447, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 269 | 0x4ccb68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000447, 8), (const, 0x18, 8) | inferred |
| 270 | 0x4ccb68 | (unique, 0x1000080c, 4) = phi((unique, 0x10000800, 4), (unique, 0x10000804, 4), (unique, 0x10000808, 4)) | (unique, 0x1000080c, 4) | (unique, 0x10000800, 4), (unique, 0x10000804, 4), (unique, 0x100008... | inferred |
| 271 | 0x4ccb68 | (register, 0x40d8, 4) = copy((unique, 0x1000080c, 4)) | (register, 0x40d8, 4) | (unique, 0x1000080c, 4) | inferred |
| 272 | 0x4ccb6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x4ccb6c | (unique, 0x1000045f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4ccb6c | (unique, 0x1000046f, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 275 | 0x4ccb6c | (unique, 0x1000047f, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 276 | 0x4ccb6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047f, 8), (const, 0x18, 8) | inferred |
| 277 | 0x4ccb70 | (unique, 0x10000497, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x4ccb70 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 279 | 0x4ccb70 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 280 | 0x4ccb70 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b7, 8), (const, 0x8, 8) | inferred |
| 281 | 0x4ccb74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 282 | 0x4ccb78 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 283 | 0x4ccb7c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4ccb80 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 285 | 0x4ccb84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 286 | 0x4ccb84 | (unique, 0x3b500, 8) = phi((unique, 0x100007bc, 8), (unique, 0x100007c4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007bc, 8), (unique, 0x100007c4, 8) | inferred |
| 287 | 0x4ccb84 | (unique, 0x100007bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007bc, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x4ccb84 | (unique, 0x100007c4, 8) = copy((unique, 0x10000888, 8)) | (unique, 0x100007c4, 8) | (unique, 0x10000888, 8) | inferred |
| 289 | 0x4ccb84 | (unique, 0x10000888, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000888, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x4ccb88 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 291 | 0x4ccb8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 292 | 0x4ccb8c | (unique, 0x3b500, 8) = phi((unique, 0x1000079c, 8), (unique, 0x100007a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000079c, 8), (unique, 0x100007a4, 8) | inferred |
| 293 | 0x4ccb8c | (unique, 0x1000079c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000079c, 8) | (unique, 0x23700, 8) | inferred |
| 294 | 0x4ccb8c | (unique, 0x100007a4, 8) = copy((unique, 0x10000890, 8)) | (unique, 0x100007a4, 8) | (unique, 0x10000890, 8) | inferred |
| 295 | 0x4ccb8c | (unique, 0x10000890, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000890, 8) | (unique, 0x23700, 8) | inferred |
| 296 | 0x4ccb90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000754, 8) | exact |
| 297 | 0x4ccb90 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4ccb90 | (unique, 0x1000073c, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x0, 8)) | (unique, 0x1000073c, 8) | (unique, 0x100004e7, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4ccb90 | (unique, 0x10000754, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (unique, 0x1000073c, 8), (const, 0x0, 8) | inferred |
| 300 | 0x4ccb94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000075c, 8) | exact |
| 301 | 0x4ccb94 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 302 | 0x4ccb94 | (unique, 0x10000744, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x0, 8)) | (unique, 0x10000744, 8) | (unique, 0x100004ef, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4ccb94 | (unique, 0x1000075c, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x0, 8)) | (unique, 0x1000075c, 8) | (unique, 0x10000744, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4ccb98 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 305 | 0x4ccba0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x4ccba0 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4ccba0 | (unique, 0x10000507, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4ccba0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000507, 8), (const, 0x4, 8) | inferred |
| 309 | 0x4ccba4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x4ccba4 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4ccba4 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x1000051f, 8), (const, 0x0, 8) | inferred |
| 312 | 0x4ccba4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052f, 8), (const, 0x4, 8) | inferred |
| 313 | 0x4ccba8 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 314 | 0x4ccbac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 315 | 0x4ccbb4 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 316 | 0x4ccbb4 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x2a7, 4) | inferred |
| 317 | 0x4ccbb4 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x2a7, 4) | inferred |
| 318 | 0x4ccbb4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2a7, 4) | inferred |
| 319 | 0x4ccbb4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2a7, 4) | inferred |
| 320 | 0x4ccbb4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2a7, 4) | inferred |
| 321 | 0x4ccbb4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2a7, 4) | inferred |
| 322 | 0x4ccbc4 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff64, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffff... | inferred |
| 323 | 0x4ccbc4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2c1, 4) | inferred |
| 324 | 0x4ccbc4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2c1, 4) | inferred |
| 325 | 0x4ccbc4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2c1, 4) | inferred |
| 326 | 0x4ccbc4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2c1, 4) | inferred |
| 327 | 0x4ccbc4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2c1, 4) | inferred |
| 328 | 0x4ccbc4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2c1, 4) | inferred |
| 329 | 0x4ccbc8 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 330 | 0x4ccbc8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2c3, 4) | inferred |
| 331 | 0x4ccbc8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2c3, 4) | inferred |
| 332 | 0x4ccbc8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2c3, 4) | inferred |
| 333 | 0x4ccbc8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2c3, 4) | inferred |
| 334 | 0x4ccbc8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2c3, 4) | inferred |
| 335 | 0x4ccbc8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2c3, 4) | inferred |
| 336 | 0x4ccbcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000076c, 8) | exact |
| 337 | 0x4ccbcc | (unique, 0x10000547, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x4ccbcc | (unique, 0x1000074c, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x0, 8)) | (unique, 0x1000074c, 8) | (unique, 0x10000547, 8), (const, 0x0, 8) | inferred |
| 339 | 0x4ccbcc | (unique, 0x10000764, 8) = ptrsub((unique, 0x1000074c, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (unique, 0x1000074c, 8), (const, 0x0, 8) | inferred |
| 340 | 0x4ccbcc | (unique, 0x1000076c, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x0, 8)) | (unique, 0x1000076c, 8) | (unique, 0x10000764, 8), (const, 0x0, 8) | inferred |
| 341 | 0x4ccbd0 | (register, 0x5060, 8) = int_zext((unique, 0x10000898, 4)) | (register, 0x5060, 8) | (unique, 0x10000898, 4) | inferred |
| 342 | 0x4ccbd0 | (unique, 0x10000898, 4) = cast((stack, 0xffffffffffffff70, 4)) | (unique, 0x10000898, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 343 | 0x4ccbdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x4ccbdc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 345 | 0x4ccbec | (register, 0x4040, 8)((register, 0x5060, 8), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff78, 4), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5060, 8), (stack, 0xfffffffffff... | inferred |
| 346 | 0x4ccbec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2e5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2e5, 4) | inferred |
| 347 | 0x4ccbec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2e5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2e5, 4) | inferred |
| 348 | 0x4ccbec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2e5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2e5, 4) | inferred |
| 349 | 0x4ccbec | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2e5, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2e5, 4) | inferred |
| 350 | 0x4ccbec | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2e5, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2e5, 4) | inferred |
| 351 | 0x4ccbec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2e5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2e5, 4) | inferred |
| 352 | 0x4ccbf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x4ccbf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 354 | 0x4ccbf8 | (ram, 0x3309a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x3309a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 355 | 0x4ccbf8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2eb, 4) | inferred |
| 356 | 0x4ccbf8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2eb, 4) | inferred |
| 357 | 0x4ccbf8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2eb, 4) | inferred |
| 358 | 0x4ccbf8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2eb, 4) | inferred |
| 359 | 0x4ccbf8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2eb, 4) | inferred |
| 360 | 0x4ccbf8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2eb, 4) | inferred |
| 361 | 0x4ccbfc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x4ccbfc | (unique, 0x10000557, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 363 | 0x4ccbfc | (unique, 0x10000567, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x10000557, 8), (const, 0x0, 8) | inferred |
| 364 | 0x4ccbfc | (unique, 0x10000577, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x10000567, 8), (const, 0x0, 8) | inferred |
| 365 | 0x4ccbfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000577, 8), (const, 0x18, 8) | inferred |
| 366 | 0x4ccc00 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 367 | 0x4ccc00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 368 | 0x4ccc04 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 369 | 0x4ccc04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c8, 8) | inferred |
| 370 | 0x4ccc08 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x4ccc08 | if ((unique, 0x31600, 1)) goto (ram, 0x4ccc20, 1) |  | (ram, 0x4ccc20, 1), (unique, 0x31600, 1) | inferred |
| 372 | 0x4ccc10 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 373 | 0x4ccc10 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2f8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2f8, 4) | inferred |
| 374 | 0x4ccc10 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2f8, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2f8, 4) | inferred |
| 375 | 0x4ccc10 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2f8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2f8, 4) | inferred |
| 376 | 0x4ccc10 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2f8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2f8, 4) | inferred |
| 377 | 0x4ccc10 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2f8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2f8, 4) | inferred |
| 378 | 0x4ccc10 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2f8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2f8, 4) | inferred |
| 379 | 0x4ccc14 | branch((ram, 0x4ccc24, 1)) |  | (ram, 0x4ccc24, 1) | inferred |
| 380 | 0x4ccc20 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 381 | 0x4ccc20 | (unique, 0x1000059f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 382 | 0x4ccc20 | (unique, 0x100005af, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x1000059f, 8), (const, 0x0, 8) | inferred |
| 383 | 0x4ccc20 | (unique, 0x100005bf, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (unique, 0x100005af, 8), (const, 0x0, 8) | inferred |
| 384 | 0x4ccc20 | (unique, 0x100005cf, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x8, 8)) | (unique, 0x100005cf, 8) | (unique, 0x100005bf, 8), (const, 0x8, 8) | inferred |
| 385 | 0x4ccc20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005cf, 8), (const, 0xc, 8) | inferred |
| 386 | 0x4ccc24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 387 | 0x4ccc24 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 388 | 0x4ccc24 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 389 | 0x4ccc24 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 390 | 0x4ccc24 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 391 | 0x4ccc24 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 392 | 0x4ccc24 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 393 | 0x4ccc24 | (unique, 0x100005e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005e7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 394 | 0x4ccc24 | (unique, 0x100005f7, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (unique, 0x100005e7, 8), (const, 0x0, 8) | inferred |
| 395 | 0x4ccc24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f7, 8), (const, 0x4b, 8) | inferred |
| 396 | 0x4ccc28 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 397 | 0x4ccc28 | (unique, 0x1000060f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 398 | 0x4ccc28 | (unique, 0x1000061f, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x0, 8)) | (unique, 0x1000061f, 8) | (unique, 0x1000060f, 8), (const, 0x0, 8) | inferred |
| 399 | 0x4ccc28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000061f, 8), (const, 0x4b, 8) | inferred |
| 400 | 0x4ccc2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 401 | 0x4ccc2c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x970, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x970, 8) | inferred |
| 402 | 0x4ccc30 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 403 | 0x4ccc30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 404 | 0x4ccc34 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)... | inferred |
| 405 | 0x4ccc34 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 406 | 0x4ccc34 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 407 | 0x4ccc34 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 408 | 0x4ccc34 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 409 | 0x4ccc34 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 410 | 0x4ccc34 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 411 | 0x4ccc3c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0x6, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0x6, 4) | inferred |
| 412 | 0x4ccc3c | if ((unique, 0x2400, 1)) goto (ram, 0x4cc988, 1) |  | (ram, 0x4cc988, 1), (unique, 0x2400, 1) | inferred |
| 413 | 0x4ccc64 | return  |  | (const, 0x0, 8) | inferred |
| 414 | 0x4ccc64 | return  |  | (const, 0x0, 8) | inferred |
| 415 | 0x4ccc64 | return  |  | (const, 0x0, 8) | inferred |
| 416 | 0x4ccc64 | return  |  | (const, 0x0, 8) | inferred |
| 417 | 0x4ccc64 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 35 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc900\n0x4cc940"]
    BB1["Block 1\n0x4cc944\n0x4cc964"]
    BB2["Block 2\n0x4cc968\n0x4cc984"]
    BB3["Block 3\n0x4cc988\n0x4cc99c"]
    BB4["Block 4\n0x4cc9a0\n0x4cc9a4"]
    BB5["Block 5\n0x4cc9a8\n0x4cc9ac"]
    BB6["Block 6\n0x4cc9b0\n0x4cc9c8"]
    BB7["Block 7\n0x4cc9c8\n0x4cc9c8"]
    BB8["Block 8\n0x4cc9c8\n0x4cca10"]
    BB9["Block 9\n0x4cca14\n0x4cca3c"]
    BB10["Block 10\n0x4cca40\n0x4cca44"]
    BB11["Block 11\n0x4ccc40\n0x4ccc64"]
    BB12["Block 12\n0x4cca48\n0x4cca60"]
    BB13["Block 13\n0x4cca60\n0x4cca60"]
    BB14["Block 14\n0x4cca60\n0x4ccaa4"]
    BB15["Block 15\n0x4ccaa8\n0x4ccad0"]
    BB16["Block 16\n0x4ccad4\n0x4ccad8"]
    BB17["Block 17\n0x4ccc40\n0x4ccc64"]
    BB18["Block 18\n0x4ccadc\n0x4ccaf4"]
    BB19["Block 19\n0x4ccaf4\n0x4ccaf4"]
    BB20["Block 20\n0x4ccaf4\n0x4ccb34"]
    BB21["Block 21\n0x4ccc40\n0x4ccc64"]
    BB22["Block 22\n0x4ccb38\n0x4ccb60"]
    BB23["Block 23\n0x4ccc40\n0x4ccc64"]
    BB24["Block 24\n0x4ccb64\n0x4ccb64"]
    BB25["Block 25\n0x4ccb68\n0x4ccb84"]
    BB26["Block 26\n0x4ccb84\n0x4ccb84"]
    BB27["Block 27\n0x4ccb84\n0x4ccb8c"]
    BB28["Block 28\n0x4ccb8c\n0x4ccb8c"]
    BB29["Block 29\n0x4ccb8c\n0x4ccc08"]
    BB30["Block 30\n0x4ccc20\n0x4ccc20"]
    BB31["Block 31\n0x4ccc0c\n0x4ccc14"]
    BB32["Block 32\n0x4ccc24\n0x4ccc30"]
    BB33["Block 33\n0x4ccc34\n0x4ccc3c"]
    BB34["Block 34\n0x4ccc40\n0x4ccc64"]
    BB0 -->|"branch false"| BB34
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB34
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB33
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB33
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB33
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB34
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB34
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB34
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB34
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc900 | 0x4cc940 | 0 | 2 |
| 1 | 0x4cc944 | 0x4cc964 | 1 | 2 |
| 2 | 0x4cc968 | 0x4cc984 | 1 | 1 |
| 3 | 0x4cc988 | 0x4cc99c | 2 | 2 |
| 4 | 0x4cc9a0 | 0x4cc9a4 | 1 | 2 |
| 5 | 0x4cc9a8 | 0x4cc9ac | 1 | 2 |
| 6 | 0x4cc9b0 | 0x4cc9c8 | 1 | 2 |
| 7 | 0x4cc9c8 | 0x4cc9c8 | 1 | 1 |
| 8 | 0x4cc9c8 | 0x4cca10 | 2 | 2 |
| 9 | 0x4cca14 | 0x4cca3c | 1 | 2 |
| 10 | 0x4cca40 | 0x4cca44 | 2 | 2 |
| 11 | 0x4ccc40 | 0x4ccc64 | 1 | 0 |
| 12 | 0x4cca48 | 0x4cca60 | 1 | 2 |
| 13 | 0x4cca60 | 0x4cca60 | 1 | 1 |
| 14 | 0x4cca60 | 0x4ccaa4 | 2 | 2 |
| 15 | 0x4ccaa8 | 0x4ccad0 | 1 | 2 |
| 16 | 0x4ccad4 | 0x4ccad8 | 2 | 2 |
| 17 | 0x4ccc40 | 0x4ccc64 | 1 | 0 |
| 18 | 0x4ccadc | 0x4ccaf4 | 1 | 2 |
| 19 | 0x4ccaf4 | 0x4ccaf4 | 1 | 1 |
| 20 | 0x4ccaf4 | 0x4ccb34 | 2 | 2 |
| 21 | 0x4ccc40 | 0x4ccc64 | 1 | 0 |
| 22 | 0x4ccb38 | 0x4ccb60 | 1 | 2 |
| 23 | 0x4ccc40 | 0x4ccc64 | 1 | 0 |
| 24 | 0x4ccb64 | 0x4ccb64 | 1 | 1 |
| 25 | 0x4ccb68 | 0x4ccb84 | 3 | 2 |
| 26 | 0x4ccb84 | 0x4ccb84 | 1 | 1 |
| 27 | 0x4ccb84 | 0x4ccb8c | 2 | 2 |
| 28 | 0x4ccb8c | 0x4ccb8c | 1 | 1 |
| 29 | 0x4ccb8c | 0x4ccc08 | 2 | 2 |
| 30 | 0x4ccc20 | 0x4ccc20 | 1 | 1 |
| 31 | 0x4ccc0c | 0x4ccc14 | 1 | 1 |
| 32 | 0x4ccc24 | 0x4ccc30 | 2 | 1 |
| 33 | 0x4ccc34 | 0x4ccc3c | 4 | 2 |
| 34 | 0x4ccc40 | 0x4ccc64 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc900\n0x4cc943"]
    BB1["Block 1\n0x4cc944\n0x4cc967"]
    BB2["Block 2\n0x4cc968\n0x4cc987"]
    BB3["Block 3\n0x4cc988\n0x4cc99f"]
    BB4["Block 4\n0x4cc9a0\n0x4cc9a7"]
    BB5["Block 5\n0x4cc9a8\n0x4cc9af"]
    BB6["Block 6\n0x4cc9b0\n0x4cca13"]
    BB7["Block 7\n0x4cca14\n0x4cca3f"]
    BB8["Block 8\n0x4cca40\n0x4cca47"]
    BB9["Block 9\n0x4cca48\n0x4ccaa7"]
    BB10["Block 10\n0x4ccaa8\n0x4ccad3"]
    BB11["Block 11\n0x4ccad4\n0x4ccadb"]
    BB12["Block 12\n0x4ccadc\n0x4ccb37"]
    BB13["Block 13\n0x4ccb38\n0x4ccb63"]
    BB14["Block 14\n0x4ccb64\n0x4ccb67"]
    BB15["Block 15\n0x4ccb68\n0x4ccc0b"]
    BB16["Block 16\n0x4ccc0c\n0x4ccc17"]
    BB17["Block 17\n0x4ccc18\n0x4ccc1f"]
    BB18["Block 18\n0x4ccc20\n0x4ccc23"]
    BB19["Block 19\n0x4ccc24\n0x4ccc33"]
    BB20["Block 20\n0x4ccc34\n0x4ccc3f"]
    BB21["Block 21\n0x4ccc40\n0x4ccc67"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cc900 | 0x4cc943 | 17 |
| 1 | 0x4cc944 | 0x4cc967 | 9 |
| 2 | 0x4cc968 | 0x4cc987 | 8 |
| 3 | 0x4cc988 | 0x4cc99f | 6 |
| 4 | 0x4cc9a0 | 0x4cc9a7 | 2 |
| 5 | 0x4cc9a8 | 0x4cc9af | 2 |
| 6 | 0x4cc9b0 | 0x4cca13 | 25 |
| 7 | 0x4cca14 | 0x4cca3f | 11 |
| 8 | 0x4cca40 | 0x4cca47 | 2 |
| 9 | 0x4cca48 | 0x4ccaa7 | 24 |
| 10 | 0x4ccaa8 | 0x4ccad3 | 11 |
| 11 | 0x4ccad4 | 0x4ccadb | 2 |
| 12 | 0x4ccadc | 0x4ccb37 | 23 |
| 13 | 0x4ccb38 | 0x4ccb63 | 11 |
| 14 | 0x4ccb64 | 0x4ccb67 | 1 |
| 15 | 0x4ccb68 | 0x4ccc0b | 41 |
| 16 | 0x4ccc0c | 0x4ccc17 | 3 |
| 17 | 0x4ccc18 | 0x4ccc1f | 2 |
| 18 | 0x4ccc20 | 0x4ccc23 | 1 |
| 19 | 0x4ccc24 | 0x4ccc33 | 4 |
| 20 | 0x4ccc34 | 0x4ccc3f | 3 |
| 21 | 0x4ccc40 | 0x4ccc67 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 8 | 9 |
| 8 | 10 |
| 10 | 12 |
| 14 | 15 |
| 14 | 16 |
| 16 | 18 |
| 20 | 22 |
| 22 | 24 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntryExit * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c650, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3309a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarpGangWithPlayer["WarpGangWithPlayer"]
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> WarpGangWithPlayer
    IsLeader_callee["IsLeader"]
    WarpGangWithPlayer -->|"call"| IsLeader_callee
    GetMember_callee["GetMember"]
    WarpGangWithPlayer -->|"call"| GetMember_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    WarpGangWithPlayer -->|"call"| TestSphereAgainstWorld_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    WarpGangWithPlayer -->|"call"| GetIsLineOfSightClear_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    WarpGangWithPlayer -->|"call"| TestSphereAgainstWorld_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    WarpGangWithPlayer -->|"call"| GetIsLineOfSightClear_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    WarpGangWithPlayer -->|"call"| TestSphereAgainstWorld_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    WarpGangWithPlayer -->|"call"| GetIsLineOfSightClear_callee
    Normalise_callee["Normalise"]
    WarpGangWithPlayer -->|"call"| Normalise_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    WarpGangWithPlayer -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    WarpGangWithPlayer -->|"call"| LimitRadianAngle_callee
    None_callee[""]
    WarpGangWithPlayer --->|"indirect"| None_callee
    FlushImmediately_callee["FlushImmediately"]
    WarpGangWithPlayer -->|"call"| FlushImmediately_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    WarpGangWithPlayer -->|"call"| SetRotateZOnly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x4cc960` | No | Yes | IsLeader |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x4cc994` | No | Yes | GetMember |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x4cca0c` | No | Yes | TestSphereAgainstWorld |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x4cca38` | No | Yes | GetIsLineOfSightClear |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x4ccaa0` | No | Yes | TestSphereAgainstWorld |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x4ccacc` | No | Yes | GetIsLineOfSightClear |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x4ccb30` | No | Yes | TestSphereAgainstWorld |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x4ccb5c` | No | Yes | GetIsLineOfSightClear |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4ccbb4` | No | Yes | Normalise |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x4ccbc4` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x4ccbc8` | No | Yes | LimitRadianAngle |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4ccbec` | Yes | No |  |
| `FlushImmediately` | `CPedIntelligence` | `0x3309a0` | `0x4ccbf8` | No | Yes | FlushImmediately |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x4ccc10` | No | Yes | SetRotateZOnly |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871c98` | — | — | INDIRECTION | No | Yes |
| `0x8b5138` | — | — | DATA | No | Yes |
| `0x4cadf8` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEntryExit`

```mermaid
classDiagram
    class CEntryExit {
        char[8] cTitle
        CRect rect
        float pz
        float prot
        float spawnx
        GetPositionRelativeToOutsideWorld()
        TransitionFinished()
        IsInArea()
        TransitionStarted()
        GetPositionRelativeToOutsideWorld()
    }
    note "No inheritance relations found"
```

