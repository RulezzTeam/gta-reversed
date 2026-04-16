# Function: `FindClosestCarSectorList`

> **Qualified Name:** `CPlayerInfo::FindClosestCarSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5efb2c` |
| **Signature** | `void FindClosestCarSectorList(CPlayerInfo * this, CPtrList * list, CPed * pPed, float MinX, float MinY, float MaxX, float MaxY, float * pCloseness, CVehicle * * ppClosestVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 176 |
| **Body Range** | `0x5efb2c` .. `0x5efdeb` |

## Function Metadata

**Comment:**

player.cpp:1202
DWARF DIE: a4cbff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FindClosestCarSectorList(CPlayerInfo * this, CPtrList * list, CPed * pPed, float MinX, float MinY, float MaxX, float MaxY, float * pCloseness, CVehicle * * ppClosestVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5efb2c
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void FindClosestCarSectorList(CPlayerInfo * this, CPtrList * list, CPed * pPed, float MinX, float MinY, float MaxX, float MaxY, float * pCloseness, CVehicle * * ppClosestVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetNearestCarDoor @ 0x32a150 | CCarEnterExit
 * CALLEE: LiesInsideBoundingBox @ 0x32ab70 | CPedGeometryAnalyser
 * CALLEE: IsThisCarBeingCarriedByAnyCrane @ 0x31e870 | CCranes
 * CALLEE: EvaluateCarPosition @ 0x5f01f4 | CPlayerInfo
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
 * TYPE: CPtrList * | CPtrList
 * TYPE: undefined4 | undefined4
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CVehicle * * | CVehicle
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1202
   DWARF DIE: a4cbff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FindClosestCarSectorList(CPlayerInfo * this, CPtrList * list, CPed
   * pPed, float MinX, float MinY, float MaxX, float MaxY, float * pCloseness, CVehicle * *
   ppClosestVehicle) */

void __thiscall
CPlayerInfo::FindClosestCarSectorList
          (CPlayerInfo *this,CPtrList *list,CPed *pPed,float MinX,float MinY,float MaxX,float MaxY,
          float *pCloseness,CVehicle **ppClosestVehicle)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CVehicle *vehicle;
  CEntityInfo CVar4;
  bool bVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  CPtrNode *pCVar8;
  float extraout_s0;
  undefined4 uVar9;
  undefined4 extraout_var;
  undefined4 uVar10;
  uint in_register_00005024;
  long lVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector CVar16;
  CVector CStack_a0;
  int local_94;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???] */
  lVar11 = (ulong)in_register_00005024 << 0x20;
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar8 = list->m_pHead;
  if (pCVar8 != (CPtrNode *)0x0) {
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    do {
      while( true ) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
        vehicle = pCVar8->m_pVoid;
        pCVar8 = pCVar8->m_pNext;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if (((((vehicle->super_CPhysical).super_CEntity.m_nScanCode != CWorld::ms_nCurrentScanCode)
             && (((ulong)(vehicle->super_CPhysical).super_CEntity.m_nFlags & 1) != 0)) &&
            (CVar4 = (vehicle->super_CPhysical).super_CEntity.m_info, ((byte)CVar4 & 7) == 2)) &&
           ((vehicle->super_CPhysical).super_CEntity.m_nScanCode = CWorld::ms_nCurrentScanCode,
           1 < ((byte)CVar4 >> 3) - 5)) break;
LAB_005efdbc:
        if (pCVar8 == (CPtrNode *)0x0) {
          return;
        }
      }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar6 = (vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar6 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix((CPlaceable *)vehicle);
        CSimpleTransform::UpdateMatrix
                  (&(vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                   (vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
        pCVar6 = (vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      }
      uVar12 = (undefined4)((ulong)lVar11 >> 0x20);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if ((pCVar6->zz <= 0.3) &&
         ((((byte)(vehicle->super_CPhysical).super_CEntity.m_info & 7) != 2 ||
          (vehicle->m_baseVehicleType != 9)))) goto LAB_005efdbc;
                    /* Begin: lexical_block_1_8 - Disjoint
                       Unresolved local var: bool bIgnoreHeightCheck@[???]
                       Unresolved local var: float fHeightDiff@[???]
                       Unresolved local var: CVector vecBoundCentre@[???]
                       Unresolved local var: CVector vDiff@[???] */
      CVar16 = CEntity::GetBoundCentre((CEntity *)vehicle);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      pCVar3 = pCVar2;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar6->tx;
      }
      fVar13 = (pCVar3->m_translate).super_RwV3d.x;
      fVar15 = (pCVar3->m_translate).super_RwV3d.y;
      fVar14 = (pCVar3->m_translate).super_RwV3d.z;
      (*(vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x36])
                (CONCAT44(extraout_var,CVar16.super_RwV3d.x),CONCAT44(uVar12,CVar16.super_RwV3d.y),
                 CVar16.super_RwV3d.z,vehicle);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = pCVar1;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar6->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar14 = (fVar14 - extraout_s0) + 1.0;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      lVar11 = 0;
      fVar13 = ((pCVar3->m_translate).super_RwV3d.z - fVar14) +
               ((pCVar3->m_translate).super_RwV3d.y - fVar15) * 0.0 +
               ((pCVar3->m_translate).super_RwV3d.x - fVar13) * 0.0;
      if ((vehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x241) {
                    /* Begin: lexical_block_1_8_4
                       Unresolved local var: int iDoor@[???]
                       Unresolved local var: CVector vDoorPos@[???] */
        local_94 = 0;
        bVar5 = CCarEnterExit::GetNearestCarDoor(pPed,vehicle,&CStack_a0,&local_94);
        if (!bVar5) goto LAB_005efcd4;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        lVar11 = 0;
        pCVar3 = pCVar1;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar6->tx;
        }
        fVar13 = ABS((pCVar3->m_translate).super_RwV3d.z - CStack_a0.super_RwV3d.z);
        if (1.0 <= fVar13) goto LAB_005efcd4;
      }
      else {
LAB_005efcd4:
        if (2.0 <= ABS(fVar13)) {
          if (vehicle->m_baseVehicleType == 5) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar3 = pCVar1;
            if (pCVar6 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar6->tx;
            }
            fVar13 = (pCVar3->m_translate).super_RwV3d.z;
            if (((fVar14 < fVar13) && (lVar11 = 0, fVar13 + -4.0 < fVar14)) ||
               ((CVehicle *)pPed->m_pEntityStandingOn == vehicle)) goto LAB_005efce0;
          }
          goto LAB_005efdbc;
        }
      }
LAB_005efce0:
      if (((byte)(vehicle->m_nVehicleFlags).field_0x6 >> 5 & 1) == 0) goto LAB_005efdbc;
                    /* Begin: lexical_block_1_8_7
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = pCVar1;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar6->tx;
      }
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar9 = (pCVar3->m_translate).super_RwV3d.x;
      uVar10 = (pCVar3->m_translate).super_RwV3d.y;
      lVar11._0_4_ = (pCVar2->m_translate).super_RwV3d.x;
      lVar11._4_4_ = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar13 = SQRT(((float)uVar9 - (float)(undefined4)lVar11) *
                    ((float)uVar9 - (float)(undefined4)lVar11) +
                    ((float)uVar10 - (float)lVar11._4_4_) * ((float)uVar10 - (float)lVar11._4_4_) +
                    0.0);
      if ((((fVar13 <= 10.0) ||
           (bVar5 = CPedGeometryAnalyser::LiesInsideBoundingBox
                              (pPed,&pCVar3->m_translate,(CEntity *)vehicle), fVar14 = 10.0, !bVar5)
           ) && (fVar14 = fVar13, 10.0 < fVar13)) ||
         (bVar5 = CCranes::IsThisCarBeingCarriedByAnyCrane(vehicle), bVar5)) goto LAB_005efdbc;
      EvaluateCarPosition((CPlayerInfo *)0x0,(CEntity *)vehicle,pPed,fVar14,pCloseness,
                          ppClosestVehicle);
    } while (pCVar8 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5efb2c` | **INT_LEFT** | `(register, 0x5020, 8)` | `(unique, 0x100000f1, 8), (const, 0x20, 4)` | Left bit shift |
| 1 | `0x5efb2c` | **INT_ZEXT** | `(unique, 0x100000f1, 8)` | `(register, 0x5024, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5efb2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5efb58` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 4 | `0x5efb58` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5efb68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x5efb68` | **CBRANCH** | `` | `(ram, 0x5efdc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5efb7c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5efb7c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5efb7c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5efb7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000163, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5efb88` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 12 | `0x5efb90` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 13 | `0x5efb90` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 14 | `0x5efb90` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5efb90` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5efb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5efb90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5efb90` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5efb90` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5efb90` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5efb98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x5efb98` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5efb98` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5efb98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000019b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5efb9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 26 | `0x5efba0` | **CBRANCH** | `` | `(ram, 0x5efdbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5efba4` | **LOAD** | `(unique, 0x100006ba, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x5efba4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5efba4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5efba4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5efba8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e6, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x5efba8` | **CBRANCH** | `` | `(ram, 0x5efdbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5efba8` | **INT_AND** | `(unique, 0x100000e6, 1)` | `(unique, 0x10000792, 8), (const, 0x1, 8)` | Bitwise AND |
| 34 | `0x5efba8` | **CAST** | `(unique, 0x10000792, 8)` | `(unique, 0x100006ba, 8)` | Type cast without changing bit representation |
| 35 | `0x5efbac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x5efbac` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5efbac` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5efbac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001eb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5efbb0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000079a, 1), (const, 0x7, 1)` | Bitwise AND |
| 40 | `0x5efbb0` | **CAST** | `(unique, 0x1000079a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 41 | `0x5efbb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 42 | `0x5efbb8` | **CBRANCH** | `` | `(ram, 0x5efdbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5efbbc` | **INT_RIGHT** | `(unique, 0x10000074, 1)` | `(unique, 0x1000079b, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x5efbbc` | **CAST** | `(unique, 0x1000079b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 45 | `0x5efbc0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x5, 4)` | Integer subtraction |
| 46 | `0x5efbc0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000074, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x5efbc4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 48 | `0x5efbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 49 | `0x5efbc8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5efbc8` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5efbc8` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5efbc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000213, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5efbcc` | **CBRANCH** | `` | `(ram, 0x5efdbc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5efbd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x5efbd0` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5efbd0` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5efbd0` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5efbd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5efbd4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x5efbd4` | **CBRANCH** | `` | `(ram, 0x5efbf0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5efbdc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000079c, 8)` | Direct function call |
| 62 | `0x5efbdc` | **INDIRECT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5efbdc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5efbdc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5efbdc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5efbdc` | **CAST** | `(unique, 0x1000079c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 67 | `0x5efbe0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x5efbe0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5efbe0` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5efbe0` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5efbe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000283, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5efbe4` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5efbe4` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5efbe4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5efbe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5efbe8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 77 | `0x5efbe8` | **INDIRECT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5efbe8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5efbe8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5efbe8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5efbec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x5efbec` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5efbec` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5efbec` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5efbec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5efbf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x5efbf0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5efbf0` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5efbf0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100006c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x5efbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5efbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5efbf0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5efbf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5efbf0` | **INT_RIGHT** | `(unique, 0x100006c2, 8)` | `(unique, 0x100007a4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x5efbf0` | **CAST** | `(unique, 0x100007a4, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 96 | `0x5efbf8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 97 | `0x5efbf8` | **CBRANCH** | `` | `(ram, 0x5efc18, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5efbfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x5efbfc` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5efbfc` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5efbfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000323, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5efc00` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100007ac, 1), (const, 0x7, 1)` | Bitwise AND |
| 103 | `0x5efc00` | **CAST** | `(unique, 0x100007ac, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 104 | `0x5efc04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 105 | `0x5efc08` | **CBRANCH** | `` | `(ram, 0x5efdbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5efc0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x5efc0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5efc10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 109 | `0x5efc14` | **CBRANCH** | `` | `(ram, 0x5efdbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5efc1c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x100007ad, 8)` | Direct function call |
| 111 | `0x5efc1c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x5efc1c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x5efc1c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x5efc1c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 115 | `0x5efc1c` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 116 | `0x5efc1c` | **INDIRECT** | `(register, 0x5004, 4)` | `(const, 0x0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5efc1c` | **INDIRECT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5efc1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5efc1c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5efc1c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5efc1c` | **CAST** | `(unique, 0x100007ad, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 122 | `0x5efc20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x5efc20` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5efc20` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5efc20` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5efc20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000363, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5efc24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100006aa, 8)` | Load value from memory address |
| 128 | `0x5efc24` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5efc24` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5efc24` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5efc24` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x10000692, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5efc28` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5efc28` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5efc28` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5efc28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5efc30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5efc34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x5efc38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x5efc38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000077a, 8), (unique, 0x10000782, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5efc38` | **COPY** | `(unique, 0x1000077a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 141 | `0x5efc38` | **COPY** | `(unique, 0x10000782, 8)` | `(unique, 0x100007b5, 8)` | Direct copy/assignment of a value |
| 142 | `0x5efc38` | **CAST** | `(unique, 0x100007b5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x5efc3c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069a, 8)` | Load value from memory address |
| 144 | `0x5efc3c` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 145 | `0x5efc3c` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5efc3c` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5efc3c` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5efc3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5efc3c` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5efc3c` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5efc40` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x5efc40` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5efc40` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5efc40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000403, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5efc44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x5efc44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x5efc48` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), ...` | Indirect (virtual/computed) function call |
| 158 | `0x5efc48` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5efc48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5efc48` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5efc48` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5efc4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x5efc4c` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5efc4c` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5efc4c` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5efc4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5efc50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 168 | `0x5efc54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5efc58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x5efc5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5efc5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000076a, 8), (unique, 0x10000772, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5efc5c` | **COPY** | `(unique, 0x1000076a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 173 | `0x5efc5c` | **COPY** | `(unique, 0x10000772, 8)` | `(unique, 0x100007bd, 8)` | Direct copy/assignment of a value |
| 174 | `0x5efc5c` | **CAST** | `(unique, 0x100007bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 175 | `0x5efc60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a2, 8)` | Load value from memory address |
| 176 | `0x5efc60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 177 | `0x5efc60` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5efc60` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5efc60` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5efc60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000473, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5efc60` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5efc60` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5efc64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x5efc64` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5efc64` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5efc64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5efc68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 188 | `0x5efc68` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5efc68` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5efc68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5efc6c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 192 | `0x5efc70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 193 | `0x5efc74` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 194 | `0x5efc78` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 195 | `0x5efc7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 196 | `0x5efc80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 197 | `0x5efc80` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 198 | `0x5efc80` | **COPY** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 199 | `0x5efc84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x241, 2)` | Integer equality comparison (==) |
| 200 | `0x5efc88` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 201 | `0x5efc8c` | **CBRANCH** | `` | `(ram, 0x5efcd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x5efc94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5efca0` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 204 | `0x5efca4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a150, 8), (register, 0x4010, 8), (unique, 0x48400, 8), (reg...` | Direct function call |
| 205 | `0x5efca4` | **INDIRECT** | `(register, 0x5020, 8)` | `(unique, 0x1000011b, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5efca4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5efca4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5efca4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5efca8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 210 | `0x5efca8` | **CBRANCH** | `` | `(ram, 0x5efcd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x5efcac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x5efcac` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5efcac` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5efcac` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5efcac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000503, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5efcb0` | **COPY** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 217 | `0x5efcb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5efcb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x5efcbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x5efcbc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000075a, 8), (unique, 0x10000762, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5efcbc` | **COPY** | `(unique, 0x1000075a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 222 | `0x5efcbc` | **COPY** | `(unique, 0x10000762, 8)` | `(unique, 0x100007c5, 8)` | Direct copy/assignment of a value |
| 223 | `0x5efcbc` | **CAST** | `(unique, 0x100007c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 224 | `0x5efcc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x5efcc0` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5efcc0` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5efcc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000533, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5efcc4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 229 | `0x5efcc8` | **FLOAT_ABS** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 230 | `0x5efccc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x51e0, 4)` | Floating-point less-than-or-equal |
| 231 | `0x5efcd0` | **CBRANCH** | `` | `(ram, 0x5efce0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 232 | `0x5efcd4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4)` | Floating-point absolute value |
| 233 | `0x5efcd4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(unique, 0x1000011b, 8), (register, 0x5020, 8), (unique, 0x10000123, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5efcd4` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5efcd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5efcd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5efcd4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5efcd8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 239 | `0x5efcdc` | **CBRANCH** | `` | `(ram, 0x5efd78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 240 | `0x5efce0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 241 | `0x5efce0` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(unique, 0x10000123, 8), (register, 0x5020, 8), (unique, 0x1000012b, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5efce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5efce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5efce0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5efce0` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x48400, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5efce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000054b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5efce4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 248 | `0x5efce4` | **CBRANCH** | `` | `(ram, 0x5efdbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 249 | `0x5efce4` | **INT_RIGHT** | `(unique, 0x100000eb, 1)` | `(unique, 0x100007dd, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 250 | `0x5efce4` | **INT_AND** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000eb, 1), (const, 0x1, 1)` | Bitwise AND |
| 251 | `0x5efce4` | **CAST** | `(unique, 0x100007dd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 252 | `0x5efce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x5efce8` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5efce8` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5efce8` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5efce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000583, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5efcec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x5efcec` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5efcec` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5efcec` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5efcec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5efcf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5efcf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 264 | `0x5efcf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5efcfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x5efcfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000074a, 8), (unique, 0x10000752, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5efcfc` | **COPY** | `(unique, 0x1000074a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 268 | `0x5efcfc` | **COPY** | `(unique, 0x10000752, 8)` | `(unique, 0x100007de, 8)` | Direct copy/assignment of a value |
| 269 | `0x5efcfc` | **CAST** | `(unique, 0x100007de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 270 | `0x5efd00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 271 | `0x5efd04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x5efd04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000073a, 8), (unique, 0x10000742, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5efd04` | **COPY** | `(unique, 0x1000073a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 274 | `0x5efd04` | **COPY** | `(unique, 0x10000742, 8)` | `(unique, 0x100007e6, 8)` | Direct copy/assignment of a value |
| 275 | `0x5efd04` | **CAST** | `(unique, 0x100007e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 276 | `0x5efd08` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5efd08` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5efd08` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5efd08` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5efd08` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5efd08` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x100006ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5efd08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006da, 8)` | Load value from memory address |
| 283 | `0x5efd08` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f2, 8)` | Load value from memory address |
| 284 | `0x5efd0c` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5efd0c` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5efd0c` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x10000702, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5efd0c` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5efd0c` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000712, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5efd0c` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x1000071a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5efd0c` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 291 | `0x5efd0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070a, 8)` | Load value from memory address |
| 292 | `0x5efd0c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000722, 8)` | Load value from memory address |
| 293 | `0x5efd10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100007ee, 4), (unique, 0x100007f2, 4)` | Floating-point subtraction |
| 294 | `0x5efd10` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100007f6, 4), (unique, 0x100007fa, 4)` | Floating-point subtraction |
| 295 | `0x5efd10` | **CAST** | `(unique, 0x100007ee, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 296 | `0x5efd10` | **CAST** | `(unique, 0x100007f2, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 297 | `0x5efd10` | **CAST** | `(unique, 0x100007f6, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 298 | `0x5efd10` | **CAST** | `(unique, 0x100007fa, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 299 | `0x5efd14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 300 | `0x5efd14` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 301 | `0x5efd18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 302 | `0x5efd1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 303 | `0x5efd20` | **FLOAT_SQRT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 304 | `0x5efd28` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51e0, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 305 | `0x5efd28` | **CBRANCH** | `` | `(ram, 0x5efd40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 306 | `0x5efd34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ab70, 8), (register, 0x4010, 8), (unique, 0x100007fe, 8), (...` | Direct function call |
| 307 | `0x5efd34` | **INDIRECT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5efd34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5efd34` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5efd34` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5efd34` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 312 | `0x5efd34` | **CAST** | `(unique, 0x10000806, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 313 | `0x5efd3c` | **CBRANCH** | `` | `(ram, 0x5efd4c, 1), (unique, 0x1000010e, 1)` | Conditional branch based on boolean condition |
| 314 | `0x5efd3c` | **BOOL_NEGATE** | `(unique, 0x1000010e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 315 | `0x5efd3c` | **COPY** | `(unique, 0x1000078a, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 316 | `0x5efd40` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5efd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5efd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5efd40` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5efd48` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41200000, 4), (register, 0x51e0, 4)` | Floating-point less-than |
| 321 | `0x5efd48` | **CBRANCH** | `` | `(ram, 0x5efdbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 322 | `0x5efd48` | **COPY** | `(unique, 0x1000078e, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 323 | `0x5efd4c` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5efd4c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000078a, 4), (unique, 0x1000078e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5efd4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5efd4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5efd4c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5efd50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e870, 8), (unique, 0x48400, 8)` | Direct function call |
| 329 | `0x5efd50` | **INDIRECT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5efd50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5efd50` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5efd50` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5efd54` | **CBRANCH** | `` | `(ram, 0x5efdbc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 334 | `0x5efd6c` | **CALL** | `` | `(ram, 0x5f01f4, 8), (const, 0x0, 8), (unique, 0x1000080e, 8), (regist...` | Direct function call |
| 335 | `0x5efd6c` | **INDIRECT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5efd6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5efd6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5efd6c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5efd6c` | **CAST** | `(unique, 0x1000080e, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 340 | `0x5efd70` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 341 | `0x5efd70` | **CBRANCH** | `` | `(ram, 0x5efb90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 342 | `0x5efd78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 343 | `0x5efd78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5efd7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 345 | `0x5efd80` | **CBRANCH** | `` | `(ram, 0x5efdbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 346 | `0x5efd84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x5efd84` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5efd84` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5efd84` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x1000060b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5efd84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5efd88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5efd8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 353 | `0x5efd90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x5efd90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000072a, 8), (unique, 0x10000732, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5efd90` | **COPY** | `(unique, 0x1000072a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 356 | `0x5efd90` | **COPY** | `(unique, 0x10000732, 8)` | `(unique, 0x100007cd, 8)` | Direct copy/assignment of a value |
| 357 | `0x5efd90` | **CAST** | `(unique, 0x100007cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 358 | `0x5efd94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 359 | `0x5efd94` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5efd94` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5efd94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5efd98` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 363 | `0x5efd9c` | **CBRANCH** | `` | `(ram, 0x5efdb0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 364 | `0x5efda0` | **COPY** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 365 | `0x5efda4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 366 | `0x5efdac` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 367 | `0x5efdac` | **CBRANCH** | `` | `(ram, 0x5efce0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 368 | `0x5efdb0` | **LOAD** | `(unique, 0x100007d5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x5efdb0` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x1000012b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5efdb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5efdb0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100007d5, 8)` | Type cast without changing bit representation |
| 372 | `0x5efdb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Integer equality comparison (==) |
| 373 | `0x5efdb8` | **CBRANCH** | `` | `(ram, 0x5efce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 374 | `0x5efdbc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 375 | `0x5efdbc` | **CBRANCH** | `` | `(ram, 0x5efb90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 376 | `0x5efdbc` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5efdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5efdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5efdbc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5efdc0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5efde8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 382 | `0x5efde8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 383 | `0x5efde8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 384 | `0x5efde8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x51e0, 4) | ? | — | 282 | 347 | 65 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 241 | 844 | 603 |
| fVar13 | (register, 0x5000, 4) | ? | — | 764 | 2467 | 1703 |
| fVar13 | (register, 0x5100, 4) | ? | — | 276 | 352 | 76 |
| fVar13 | (register, 0x51e0, 4) | ? | — | 470 | 2408 | 1938 |
| fVar13 | (register, 0x51e0, 4) | ? | — | 384 | 2408 | 2024 |
| fVar13 | (register, 0x51e0, 4) | ? | — | 451 | 2419 | 1968 |
| fVar13 | (register, 0x51e0, 4) | ? | — | 573 | 3094 | 2521 |
| fVar14 | (unique, 0x1000078a, 4) | ? | — | 2356 | 3093 | 737 |
| fVar14 | (unique, 0x1000078e, 4) | ? | — | 2356 | 3094 | 738 |
| fVar14 | (register, 0x5100, 4) | ? | — | 357 | 2467 | 2110 |
| fVar14 | (register, 0x5100, 4) | ? | — | 640 | 2356 | 1716 |
| fVar14 | (register, 0x51c0, 4) | ? | — | 288 | 300 | 12 |
| list | (register, 0x4008, 8) | ? | — | 2877 | 2877 | 0 |
| uVar9 | (register, 0x5000, 4) | ? | — | 3070 | 3110 | 40 |
| extraout_var | (register, 0x5004, 4) | ? | — | 1477 | 2384 | 907 |
| MinX | (register, 0x5000, 4) | ? | — | — | — | — |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 102 | 1426 | 1324 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 1426 | 2886 | 1460 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 55 | 1426 | 1371 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 300 | 2394 | 2094 |
| pPed | (register, 0x4010, 8) | ? | — | 405 | 3042 | 2637 |
| MaxX | (register, 0x5040, 4) | ? | — | — | — | — |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 2814 | 2814 | 0 |
| MinY | (register, 0x5020, 4) | ? | — | — | — | — |
| uVar12 | (register, 0x5024, 4) | ? | — | 1601 | 2386 | 785 |
| uVar12 | (register, 0x5024, 4) | ? | — | 2385 | 2386 | 1 |
| pCloseness | (register, 0x4018, 8) | ? | — | 640 | 640 | 0 |
| uVar10 | (register, 0x5004, 4) | ? | — | 3071 | 3112 | 41 |
| MaxY | (register, 0x5060, 4) | ? | — | — | — | — |
| lVar11 | (unique, 0x1000011b, 8) | ? | — | 1624 | 2855 | 1231 |
| lVar11 | (unique, 0x10000123, 8) | ? | — | 1630 | 2856 | 1226 |
| lVar11 | (unique, 0x1000012b, 8) | ? | — | 1630 | 2857 | 1227 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1621 | 1636 | 15 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1620 | 1621 | 1 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1620 | 1636 | 16 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1592 | 1628 | 36 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1627 | 1628 | 1 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1626 | 1632 | 6 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1626 | 1634 | 8 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1628 | 1632 | 4 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1632 | 3099 | 1467 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1630 | 1632 | 2 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1630 | 1635 | 5 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1630 | 1632 | 2 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1632 | 1634 | 2 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1625 | 1634 | 9 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1625 | 3078 | 1453 |
| lVar11 | (register, 0x5020, 8) | ? | — | 1624 | 1635 | 11 |
| ppClosestVehicle | (register, 0x4020, 8) | ? | — | 640 | 640 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2518 | 2518 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2510 | 2525 | 15 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2510 | 2511 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2511 | 2525 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2512 | 2525 | 13 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2512 | 2513 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2513 | 2523 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 403 | 2514 | 2111 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2514 | 2524 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2520 | 2524 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2515 | 2524 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2515 | 2522 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2520 | 2522 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2516 | 2522 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2516 | 2520 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2517 | 2518 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2518 | 2520 | 2 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1022 | 2964 | 1942 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1021 | 2983 | 1962 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1019 | 3002 | 1983 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1012 | 3037 | 2025 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1018 | 3114 | 2096 |
| pCVar3 | (unique, 0x1000072a, 8) | ? | — | 1012 | 3081 | 2069 |
| pCVar3 | (unique, 0x10000732, 8) | ? | — | 1012 | 3082 | 2070 |
| pCVar3 | (unique, 0x1000074a, 8) | ? | — | 1018 | 3085 | 2067 |
| pCVar3 | (unique, 0x10000752, 8) | ? | — | 1018 | 3086 | 2068 |
| pCVar3 | (unique, 0x1000075a, 8) | ? | — | 1019 | 3087 | 2068 |
| pCVar3 | (unique, 0x10000762, 8) | ? | — | 1019 | 3088 | 2069 |
| pCVar3 | (unique, 0x1000076a, 8) | ? | — | 1021 | 3089 | 2068 |
| pCVar3 | (unique, 0x10000772, 8) | ? | — | 1021 | 3090 | 2069 |
| pCVar3 | (unique, 0x1000077a, 8) | ? | — | 1022 | 3091 | 2069 |
| pCVar3 | (unique, 0x10000782, 8) | ? | — | 1022 | 3092 | 2070 |
| vehicle | (unique, 0x48400, 8) | ? | — | 100 | 3116 | 3016 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 2884 | 3089 | 205 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2956 | 3091 | 135 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1015 | 3075 | 2060 |
| pCVar2 | (unique, 0x1000073a, 8) | ? | — | 1015 | 3083 | 2068 |
| pCVar2 | (unique, 0x10000742, 8) | ? | — | 1015 | 3084 | 2069 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1377 | 2935 | 1558 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 166 | 1377 | 1211 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 184 | 1377 | 1193 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 243 | 2957 | 2714 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 299 | 2976 | 2677 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 412 | 3001 | 2589 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 741 | 3036 | 2295 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 498 | 3024 | 2526 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 500 | 3025 | 2525 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 130 | 3097 | 2967 |
| bVar5 | (register, 0x4000, 1) | ? | — | 405 | 408 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 596 | 2842 | 2246 |
| bVar5 | (register, 0x4000, 1) | ? | — | 626 | 631 | 5 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2502 | 2502 | 0 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2494 | 2509 | 15 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2494 | 2495 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2495 | 2509 | 14 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2496 | 2509 | 13 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2496 | 2497 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2497 | 2507 | 10 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 446 | 2508 | 2062 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2504 | 2508 | 4 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2499 | 2508 | 9 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2499 | 2506 | 7 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2504 | 2506 | 2 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2500 | 2506 | 6 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2500 | 2504 | 4 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2501 | 2502 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2502 | 2504 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| MinX | float | 1 |
| this | CPlayerInfo * | 1 |
| pPed | CPed * | 1 |
| MaxX | float | 1 |
| MinY | float | 1 |
| pCloseness | float * | 1 |
| MaxY | float | 1 |
| ppClosestVehicle | CVehicle * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar13 | (register, 0x51e0, 4) | 0x5efcd4 | FLOAT_ABS@0x5efcd4 |
| fVar14 | (register, 0x5100, 4) | 0x5efd4c | CALL@0x5efd6c |
| pCVar8 | (register, 0x40b8, 8) | 0x5efb90 | PTRSUB@0x5efb90, PTRSUB@0x5efb90 |
| lVar11 | (register, 0x5020, 8) | 0x5efb90 | INDIRECT@0x5efbdc, MULTIEQUAL@0x5efbf0, MULTIEQUAL@0x5efdbc, MULTIEQUAL@0x5efdbc, MULTI... |
| lVar11 | (register, 0x5020, 8) | 0x5efd4c | INDIRECT@0x5efd50 |
| lVar11 | (register, 0x5020, 8) | 0x5efdbc | MULTIEQUAL@0x5efb90 |
| lVar11 | (register, 0x5020, 8) | 0x5efbf0 | CAST@0x5efbf0, MULTIEQUAL@0x5efdbc, MULTIEQUAL@0x5efdbc |
| lVar11 | (register, 0x5020, 8) | 0x5efce0 | MULTIEQUAL@0x5efdbc |
| lVar11 | (register, 0x5020, 8) | 0x5efcd4 | MULTIEQUAL@0x5efdb0, MULTIEQUAL@0x5efce0, MULTIEQUAL@0x5efdbc |
| lVar11 | (register, 0x5020, 8) | 0x5efdb0 | MULTIEQUAL@0x5efce0, MULTIEQUAL@0x5efdbc |
| lVar11 | (register, 0x5020, 8) | 0x5efd40 | MULTIEQUAL@0x5efd4c, MULTIEQUAL@0x5efdbc |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x5efb90 | INDIRECT@0x5efbdc, MULTIEQUAL@0x5efbf0, MULTIEQUAL@0x5efdbc, MULTIEQUAL@0x5efdbc, MULTI... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x5efbf0 | INDIRECT@0x5efc1c, MULTIEQUAL@0x5efdbc, MULTIEQUAL@0x5efdbc |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x5efcd4 | MULTIEQUAL@0x5efce0, MULTIEQUAL@0x5efce0, MULTIEQUAL@0x5efce0, MULTIEQUAL@0x5efdbc, MUL... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x5efce0 | INDIRECT@0x5efd34, MULTIEQUAL@0x5efd40, MULTIEQUAL@0x5efdbc |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x5efd40 | MULTIEQUAL@0x5efd4c, MULTIEQUAL@0x5efdbc |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x5efd4c | INDIRECT@0x5efd50 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x5efdbc | MULTIEQUAL@0x5efb90 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5efc38 | PTRSUB@0x5efc3c, PTRSUB@0x5efc3c, PTRSUB@0x5efc40 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5efc5c | PTRSUB@0x5efc60, PTRSUB@0x5efc60, PTRSUB@0x5efc64 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5efcbc | PTRSUB@0x5efcc0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5efd90 | PTRSUB@0x5efd94 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5efcfc | PTRSUB@0x5efd08, PTRSUB@0x5efd08, PTRSUB@0x5efd34 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5efd04 | PTRSUB@0x5efd0c, PTRSUB@0x5efd0c |
| pCVar6 | (register, 0x4040, 8) | 0x5efbf0 | PTRSUB@0x5efbf0 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | 0x5efb90 | INDIRECT@0x5efbdc, MULTIEQUAL@0x5efbf0, MULTIEQUAL@0x5efdbc, MULTIEQUAL@0x5efdbc, MULTI... |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | 0x5efbf0 | INDIRECT@0x5efc1c, MULTIEQUAL@0x5efdbc, MULTIEQUAL@0x5efdbc |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | 0x5efcd4 | MULTIEQUAL@0x5efce0, MULTIEQUAL@0x5efce0, MULTIEQUAL@0x5efce0, MULTIEQUAL@0x5efdbc, MUL... |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | 0x5efce0 | INDIRECT@0x5efd34, MULTIEQUAL@0x5efd40, MULTIEQUAL@0x5efdbc |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | 0x5efd40 | MULTIEQUAL@0x5efd4c, MULTIEQUAL@0x5efdbc |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | 0x5efd4c | INDIRECT@0x5efd50 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | 0x5efdbc | MULTIEQUAL@0x5efb90 |

### SSA Def-Use Graph

Nodes: 118 | Edges: 339

## Decompiler AST

Nodes: 811 | Edges: 810

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5efb2c | — |
| block_1 | BlockNode | B1 | 0x5efb6c | — |
| block_2 | BlockNode | B2 | 0x5efb90 | — |
| block_3 | BlockNode | B3 | 0x5efba4 | — |
| block_4 | BlockNode | B4 | 0x5efbac | — |
| block_5 | BlockNode | B5 | 0x5efbbc | — |
| block_6 | BlockNode | B6 | 0x5efbd0 | — |
| block_7 | BlockNode | B7 | 0x5efbd8 | — |
| block_8 | BlockNode | B8 | 0x5efbf0 | — |
| block_9 | BlockNode | B9 | 0x5efbfc | — |
| block_10 | BlockNode | B10 | 0x5efc0c | — |
| block_11 | BlockNode | B11 | 0x5efc18 | — |
| block_12 | BlockNode | B12 | 0x5efc38 | — |
| block_13 | BlockNode | B13 | 0x5efc38 | — |
| block_14 | BlockNode | B14 | 0x5efc5c | — |
| block_15 | BlockNode | B15 | 0x5efc5c | — |
| block_16 | BlockNode | B16 | 0x5efc90 | — |
| block_17 | BlockNode | B17 | 0x5efcac | — |
| block_18 | BlockNode | B18 | 0x5efcbc | — |
| block_19 | BlockNode | B19 | 0x5efcbc | — |
| block_20 | BlockNode | B20 | 0x5efcd4 | — |
| block_21 | BlockNode | B21 | 0x5efd78 | — |
| block_22 | BlockNode | B22 | 0x5efd84 | — |
| block_23 | BlockNode | B23 | 0x5efd90 | — |
| block_24 | BlockNode | B24 | 0x5efd90 | — |
| block_25 | BlockNode | B25 | 0x5efda0 | — |
| block_26 | BlockNode | B26 | 0x5efdb0 | — |
| block_27 | BlockNode | B27 | 0x5efce0 | — |
| block_28 | BlockNode | B28 | 0x5efce8 | — |
| block_29 | BlockNode | B29 | 0x5efcfc | — |
| block_30 | BlockNode | B30 | 0x5efcfc | — |
| block_31 | BlockNode | B31 | 0x5efd04 | — |
| block_32 | BlockNode | B32 | 0x5efd04 | — |
| block_33 | BlockNode | B33 | 0x5efd2c | — |
| block_34 | BlockNode | B34 | 0x5efd40 | — |
| block_35 | BlockNode | B35 | 0x5efd4c | — |
| block_36 | BlockNode | B36 | 0x5efd58 | — |
| block_37 | BlockNode | B37 | 0x5efdbc | — |
| block_38 | BlockNode | B38 | 0x5efdc0 | — |
| block_39 | BlockNode | B39 | 0x5efdc0 | — |
| stmt_0 | StmtNode | assignment | 0x5efb2c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 8) (unique, 0x100000f1, 8), (const, 0x20, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5efb2c | 1 |
| expr_3 | ExprNode | (unique, 0x100000f1, 8) (register, 0x5024, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5efb2c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5efb58 | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5efb58 | 4 |
| expr_9 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5efb68 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5efb68 | 6 |
| expr_13 | ExprNode | None (ram, 0x5efdc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5efb7c | 7 |
| expr_15 | ExprNode | (unique, 0x10000143, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5efb7c | 8 |
| expr_17 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5efb7c | 9 |
| expr_19 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5efb7c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000163, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5efb88 | 11 |
| expr_23 | ExprNode | (register, 0x5180, 4) (const, 0x41200000, 4) | — | — |
| stmt_24 | StmtNode | load | 0x5efb90 | 12 |
| expr_25 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5efb90 | 13 |
| expr_27 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5efb90 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x48700, 8), (unique, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x5efb90 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8), (register... | — | — |
| stmt_32 | StmtNode | assignment | 0x5efb90 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x5efb90 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x5efb90 | 18 |
| expr_37 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5efb90 | 19 |
| expr_39 | ExprNode | (unique, 0x1000017b, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5efb90 | 20 |
| expr_41 | ExprNode | (unique, 0x48500, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5efb98 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5efb98 | 22 |
| expr_45 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5efb98 | 23 |
| expr_47 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5efb98 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000019b, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5efb9c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x5efba0 | 26 |
| expr_53 | ExprNode | None (ram, 0x5efdbc, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5efba4 | 27 |
| expr_55 | ExprNode | (unique, 0x100006ba, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5efba4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5efba4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5efba4 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c3, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5efba8 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e6, 1), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5efba8 | 32 |
| expr_65 | ExprNode | None (ram, 0x5efdbc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5efba8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e6, 1) (unique, 0x10000792, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5efba8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000792, 8) (unique, 0x100006ba, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5efbac | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5efbac | 36 |
| expr_73 | ExprNode | (unique, 0x100001db, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5efbac | 37 |
| expr_75 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5efbac | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001eb, 8), (const, 0x5a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5efbb0 | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000079a, 1), (const, 0x7, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5efbb0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000079a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5efbb4 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x5efbb8 | 42 |
| expr_85 | ExprNode | None (ram, 0x5efdbc, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5efbbc | 43 |
| expr_87 | ExprNode | (unique, 0x10000074, 1) (unique, 0x1000079b, 1), (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5efbbc | 44 |
| expr_89 | ExprNode | (unique, 0x1000079b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5efbc0 | 45 |
| expr_91 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5efbc0 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (unique, 0x10000074, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5efbc4 | 47 |
| expr_95 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_96 | StmtNode | store | 0x5efbc8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x5efbc8 | 49 |
| expr_99 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xa2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5efbc8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000203, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5efbc8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5efbc8 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000213, 8), (const, 0x48, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x5efbcc | 53 |
| expr_107 | ExprNode | None (ram, 0x5efdbc, 1), (register, 0x105, 1) | — | — |
| stmt_108 | StmtNode | load | 0x5efbd0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5efbd0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5efbd0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5efbd0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5efbd0 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024b, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5efbd4 | 59 |
| expr_119 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x5efbd4 | 60 |
| expr_121 | ExprNode | None (ram, 0x5efbf0, 1), (unique, 0x31400, 1) | — | — |
| stmt_122 | StmtNode | call | 0x5efbdc | 61 |
| expr_123 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000079c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5efbdc | 62 |
| expr_125 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0xab, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5efbdc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xab, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5efbdc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xab, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5efbdc | 65 |
| expr_131 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xab, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5efbdc | 66 |
| expr_133 | ExprNode | (unique, 0x1000079c, 8) (unique, 0x48400, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5efbe0 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5efbe0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000263, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5efbe0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5efbe0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5efbe0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000283, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5efbe4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5efbe4 | 73 |
| expr_147 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5efbe4 | 74 |
| expr_149 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5efbe4 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002bb, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x5efbe8 | 76 |
| expr_153 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5efbe8 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0xb6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5efbe8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5efbe8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xb6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5efbe8 | 80 |
| expr_161 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xb6, 4) | — | — |
| stmt_162 | StmtNode | load | 0x5efbec | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5efbec | 82 |
| expr_165 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5efbec | 83 |
| expr_167 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5efbec | 84 |
| expr_169 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5efbec | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f3, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5efbf0 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5efbf0 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5efbf0 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5efbf0 | 89 |
| expr_179 | ExprNode | (register, 0x5024, 4) (unique, 0x100006c2, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5efbf0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x5efbf0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x5efbf0 | 92 |
| expr_185 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x5efbf0 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5efbf0 | 94 |
| expr_189 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x100007a4, 8), (const, 0x20, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5efbf0 | 95 |
| expr_191 | ExprNode | (unique, 0x100007a4, 8) (register, 0x5020, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5efbf8 | 96 |
| expr_193 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x5efbf8 | 97 |
| expr_195 | ExprNode | None (ram, 0x5efc18, 1), (unique, 0x2800, 1) | — | — |
| stmt_196 | StmtNode | load | 0x5efbfc | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5efbfc | 99 |
| expr_199 | ExprNode | (unique, 0x10000313, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5efbfc | 100 |
| expr_201 | ExprNode | (unique, 0x10000323, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5efbfc | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000323, 8), (const, 0x5a, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5efc00 | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 1) (unique, 0x100007ac, 1), (const, 0x7, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5efc00 | 103 |
| expr_207 | ExprNode | (unique, 0x100007ac, 1) (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5efc04 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x5efc08 | 105 |
| expr_211 | ExprNode | None (ram, 0x5efdbc, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | load | 0x5efc0c | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5efc0c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x734, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5efc10 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x5efc14 | 109 |
| expr_219 | ExprNode | None (ram, 0x5efdbc, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | call | 0x5efc1c | 110 |
| expr_221 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (unique, 0x100007ad, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5efc1c | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5efc1c | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5efc1c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5efc1c | 114 |
| expr_229 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5efc1c | 115 |
| expr_231 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5efc1c | 116 |
| expr_233 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4), (const, 0xf1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5efc1c | 117 |
| expr_235 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (const, 0xf1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5efc1c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xf1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5efc1c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xf1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5efc1c | 120 |
| expr_241 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5efc1c | 121 |
| expr_243 | ExprNode | (unique, 0x100007ad, 8) (unique, 0x48400, 8) | — | — |
| stmt_244 | StmtNode | load | 0x5efc20 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5efc20 | 123 |
| expr_247 | ExprNode | (unique, 0x10000343, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5efc20 | 124 |
| expr_249 | ExprNode | (unique, 0x10000353, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5efc20 | 125 |
| expr_251 | ExprNode | (unique, 0x10000363, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5efc20 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000363, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | load | 0x5efc24 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100006aa, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5efc24 | 128 |
| expr_257 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5efc24 | 129 |
| expr_259 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5efc24 | 130 |
| expr_261 | ExprNode | (unique, 0x10000692, 8) (unique, 0x10000672, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5efc24 | 131 |
| expr_263 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x10000692, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5efc28 | 132 |
| expr_265 | ExprNode | (unique, 0x10000383, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5efc28 | 133 |
| expr_267 | ExprNode | (unique, 0x10000393, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5efc28 | 134 |
| expr_269 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5efc28 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003a3, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5efc30 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5efc34 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x5efc38 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5efc38 | 139 |
| expr_279 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000077a, 8), (unique, 0x10000782, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5efc38 | 140 |
| expr_281 | ExprNode | (unique, 0x1000077a, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5efc38 | 141 |
| expr_283 | ExprNode | (unique, 0x10000782, 8) (unique, 0x100007b5, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5efc38 | 142 |
| expr_285 | ExprNode | (unique, 0x100007b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | load | 0x5efc3c | 143 |
| expr_287 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1000069a, 8) | — | — |
| stmt_288 | StmtNode | load | 0x5efc3c | 144 |
| expr_289 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5efc3c | 145 |
| expr_291 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5efc3c | 146 |
| expr_293 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5efc3c | 147 |
| expr_295 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5efc3c | 148 |
| expr_297 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003db, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5efc3c | 149 |
| expr_299 | ExprNode | (unique, 0x1000067a, 8) (unique, 0x100003c3, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5efc3c | 150 |
| expr_301 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x1000067a, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x5efc40 | 151 |
| expr_303 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5efc40 | 152 |
| expr_305 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5efc40 | 153 |
| expr_307 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5efc40 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000403, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | load | 0x5efc44 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5efc44 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x36, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | call | 0x5efc48 | 157 |
| expr_315 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re... | — | — |
| stmt_316 | StmtNode | assignment | 0x5efc48 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x129, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5efc48 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x129, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5efc48 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x129, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5efc48 | 161 |
| expr_323 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x129, 4) | — | — |
| stmt_324 | StmtNode | load | 0x5efc4c | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5efc4c | 163 |
| expr_327 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5efc4c | 164 |
| expr_329 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x1000041b, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5efc4c | 165 |
| expr_331 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x1000042b, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5efc4c | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000043b, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5efc50 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5efc54 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5efc58 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x5efc5c | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5efc5c | 171 |
| expr_343 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000076a, 8), (unique, 0x10000772, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5efc5c | 172 |
| expr_345 | ExprNode | (unique, 0x1000076a, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5efc5c | 173 |
| expr_347 | ExprNode | (unique, 0x10000772, 8) (unique, 0x100007bd, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5efc5c | 174 |
| expr_349 | ExprNode | (unique, 0x100007bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | load | 0x5efc60 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006a2, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5efc60 | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5efc60 | 177 |
| expr_355 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5efc60 | 178 |
| expr_357 | ExprNode | (unique, 0x10000463, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5efc60 | 179 |
| expr_359 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5efc60 | 180 |
| expr_361 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000473, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5efc60 | 181 |
| expr_363 | ExprNode | (unique, 0x10000682, 8) (unique, 0x1000045b, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5efc60 | 182 |
| expr_365 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x10000682, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | load | 0x5efc64 | 183 |
| expr_367 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5efc64 | 184 |
| expr_369 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5efc64 | 185 |
| expr_371 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x1000048b, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5efc64 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000049b, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x5efc68 | 187 |
| expr_375 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5efc68 | 188 |
| expr_377 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5efc68 | 189 |
| expr_379 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100004b3, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5efc68 | 190 |
| expr_381 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004c3, 8), (const, 0x32, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5efc6c | 191 |
| expr_383 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x51e0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5efc70 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5efc74 | 193 |
| expr_387 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5efc78 | 194 |
| expr_389 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5efc7c | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5100, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5efc80 | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5efc80 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5efc80 | 198 |
| expr_397 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5efc84 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x241, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x5efc88 | 200 |
| expr_401 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x5efc8c | 201 |
| expr_403 | ExprNode | None (ram, 0x5efcd4, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x5efc94 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5efca0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | call | 0x5efca4 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 1) (ram, 0x32a150, 8), (register, 0x4010, 8), (unique, 0x4... | — | — |
| stmt_410 | StmtNode | assignment | 0x5efca4 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 8) (unique, 0x1000011b, 8), (const, 0x195, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5efca4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x195, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5efca4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x195, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5efca4 | 208 |
| expr_417 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x195, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5efca8 | 209 |
| expr_419 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x5efca8 | 210 |
| expr_421 | ExprNode | None (ram, 0x5efcd4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_422 | StmtNode | load | 0x5efcac | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5efcac | 212 |
| expr_425 | ExprNode | (unique, 0x100004e3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5efcac | 213 |
| expr_427 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100004e3, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5efcac | 214 |
| expr_429 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004f3, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5efcac | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000503, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5efcb0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5efcb4 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5efcb8 | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x5efcbc | 219 |
| expr_439 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x5efcbc | 220 |
| expr_441 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000075a, 8), (unique, 0x10000762, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5efcbc | 221 |
| expr_443 | ExprNode | (unique, 0x1000075a, 8) (unique, 0x23700, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5efcbc | 222 |
| expr_445 | ExprNode | (unique, 0x10000762, 8) (unique, 0x100007c5, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5efcbc | 223 |
| expr_447 | ExprNode | (unique, 0x100007c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_448 | StmtNode | load | 0x5efcc0 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5efcc0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000523, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5efcc0 | 226 |
| expr_453 | ExprNode | (unique, 0x10000533, 8) (unique, 0x10000523, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5efcc0 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000533, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5efcc4 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5efcc8 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5efb2c | (register, 0x5020, 8) = int_left((unique, 0x100000f1, 8), (const, 0x20, 4)) | (register, 0x5020, 8) | (unique, 0x100000f1, 8), (const, 0x20, 4) | inferred |
| 1 | 0x5efb2c | (unique, 0x100000f1, 8) = int_zext((register, 0x5024, 4)) | (unique, 0x100000f1, 8) | (register, 0x5024, 4) | inferred |
| 2 | 0x5efb2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x5efb58 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 4 | 0x5efb58 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5efb68 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5efb68 | if ((unique, 0x31600, 1)) goto (ram, 0x5efdc0, 1) |  | (ram, 0x5efdc0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x5efb7c | (unique, 0x10000143, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5efb7c | (unique, 0x10000153, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5efb7c | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5efb7c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000163, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5efb88 | (register, 0x5180, 4) = copy((const, 0x41200000, 4)) | (register, 0x5180, 4) | (const, 0x41200000, 4) | inferred |
| 12 | 0x5efb90 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 13 | 0x5efb90 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 14 | 0x5efb90 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 15 | 0x5efb90 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 16 | 0x5efb90 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 17 | 0x5efb90 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 18 | 0x5efb90 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 19 | 0x5efb90 | (unique, 0x1000017b, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5efb90 | (unique, 0x48500, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5efb98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x5efb98 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5efb98 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5efb98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000019b, 8), (const, 0x48, 8) | inferred |
| 25 | 0x5efb9c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 26 | 0x5efba0 | if ((register, 0x108, 1)) goto (ram, 0x5efdbc, 1) |  | (ram, 0x5efdbc, 1), (register, 0x108, 1) | inferred |
| 27 | 0x5efba4 | (unique, 0x100006ba, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006ba, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x5efba4 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5efba4 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5efba4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c3, 8), (const, 0x28, 8) | inferred |
| 31 | 0x5efba8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e6, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000e6, 1), (const, 0x0, 8) | inferred |
| 32 | 0x5efba8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5efdbc, 1) |  | (ram, 0x5efdbc, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x5efba8 | (unique, 0x100000e6, 1) = int_and((unique, 0x10000792, 8), (const, 0x1, 8)) | (unique, 0x100000e6, 1) | (unique, 0x10000792, 8), (const, 0x1, 8) | inferred |
| 34 | 0x5efba8 | (unique, 0x10000792, 8) = cast((unique, 0x100006ba, 8)) | (unique, 0x10000792, 8) | (unique, 0x100006ba, 8) | inferred |
| 35 | 0x5efbac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x5efbac | (unique, 0x100001db, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5efbac | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5efbac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001eb, 8), (const, 0x5a, 8) | inferred |
| 39 | 0x5efbb0 | (unique, 0x24300, 1) = int_and((unique, 0x1000079a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000079a, 1), (const, 0x7, 1) | inferred |
| 40 | 0x5efbb0 | (unique, 0x1000079a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000079a, 1) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x5efbb4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 42 | 0x5efbb8 | if ((register, 0x108, 1)) goto (ram, 0x5efdbc, 1) |  | (ram, 0x5efdbc, 1), (register, 0x108, 1) | inferred |
| 43 | 0x5efbbc | (unique, 0x10000074, 1) = int_right((unique, 0x1000079b, 1), (const, 0x3, 4)) | (unique, 0x10000074, 1) | (unique, 0x1000079b, 1), (const, 0x3, 4) | inferred |
| 44 | 0x5efbbc | (unique, 0x1000079b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000079b, 1) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x5efbc0 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x5, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x5, 4) | exact |
| 46 | 0x5efbc0 | (register, 0x4048, 4) = int_zext((unique, 0x10000074, 1)) | (register, 0x4048, 4) | (unique, 0x10000074, 1) | inferred |
| 47 | 0x5efbc4 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 48 | 0x5efbc8 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 49 | 0x5efbc8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xa2, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xa2, 4) | inferred |
| 50 | 0x5efbc8 | (unique, 0x10000203, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5efbc8 | (unique, 0x10000213, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5efbc8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000213, 8), (const, 0x48, 8) | inferred |
| 53 | 0x5efbcc | if ((register, 0x105, 1)) goto (ram, 0x5efdbc, 1) |  | (ram, 0x5efdbc, 1), (register, 0x105, 1) | inferred |
| 54 | 0x5efbd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x5efbd0 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5efbd0 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5efbd0 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5efbd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024b, 8), (const, 0x18, 8) | inferred |
| 59 | 0x5efbd4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5efbd4 | if ((unique, 0x31400, 1)) goto (ram, 0x5efbf0, 1) |  | (ram, 0x5efbf0, 1), (unique, 0x31400, 1) | inferred |
| 61 | 0x5efbdc | (ram, 0x325610, 8)((unique, 0x1000079c, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000079c, 8) | inferred |
| 62 | 0x5efbdc | (register, 0x5020, 8) = indirect((register, 0x5020, 8), (const, 0xab, 4)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0xab, 4) | inferred |
| 63 | 0x5efbdc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xab, 4) | inferred |
| 64 | 0x5efbdc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xab, 4) | inferred |
| 65 | 0x5efbdc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xab, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xab, 4) | inferred |
| 66 | 0x5efbdc | (unique, 0x1000079c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000079c, 8) | (unique, 0x48400, 8) | inferred |
| 67 | 0x5efbe0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x5efbe0 | (unique, 0x10000263, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5efbe0 | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5efbe0 | (unique, 0x10000283, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5efbe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000283, 8), (const, 0x18, 8) | inferred |
| 72 | 0x5efbe4 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5efbe4 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5efbe4 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5efbe4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002bb, 8), (const, 0x8, 8) | inferred |
| 76 | 0x5efbe8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 77 | 0x5efbe8 | (register, 0x5020, 8) = indirect((register, 0x5020, 8), (const, 0xb6, 4)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0xb6, 4) | inferred |
| 78 | 0x5efbe8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb6, 4) | inferred |
| 79 | 0x5efbe8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xb6, 4) | inferred |
| 80 | 0x5efbe8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xb6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xb6, 4) | inferred |
| 81 | 0x5efbec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x5efbec | (unique, 0x100002d3, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5efbec | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5efbec | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5efbec | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8), (const, 0x18, 8) | inferred |
| 86 | 0x5efbf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x5efbf0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 88 | 0x5efbf0 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 89 | 0x5efbf0 | (register, 0x5024, 4) = subpiece((unique, 0x100006c2, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100006c2, 8), (const, 0x0, 4) | inferred |
| 90 | 0x5efbf0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 91 | 0x5efbf0 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 92 | 0x5efbf0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 93 | 0x5efbf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 94 | 0x5efbf0 | (unique, 0x100006c2, 8) = int_right((unique, 0x100007a4, 8), (const, 0x20, 4)) | (unique, 0x100006c2, 8) | (unique, 0x100007a4, 8), (const, 0x20, 4) | inferred |
| 95 | 0x5efbf0 | (unique, 0x100007a4, 8) = cast((register, 0x5020, 8)) | (unique, 0x100007a4, 8) | (register, 0x5020, 8) | inferred |
| 96 | 0x5efbf8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 97 | 0x5efbf8 | if ((unique, 0x2800, 1)) goto (ram, 0x5efc18, 1) |  | (ram, 0x5efc18, 1), (unique, 0x2800, 1) | inferred |
| 98 | 0x5efbfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x5efbfc | (unique, 0x10000313, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5efbfc | (unique, 0x10000323, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5efbfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000323, 8), (const, 0x5a, 8) | inferred |
| 102 | 0x5efc00 | (unique, 0x24300, 1) = int_and((unique, 0x100007ac, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100007ac, 1), (const, 0x7, 1) | inferred |
| 103 | 0x5efc00 | (unique, 0x100007ac, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007ac, 1) | (unique, 0x4a100, 1) | inferred |
| 104 | 0x5efc04 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 105 | 0x5efc08 | if ((register, 0x108, 1)) goto (ram, 0x5efdbc, 1) |  | (ram, 0x5efdbc, 1), (register, 0x108, 1) | inferred |
| 106 | 0x5efc0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x5efc0c | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x734, 8) | inferred |
| 108 | 0x5efc10 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 109 | 0x5efc14 | if ((register, 0x108, 1)) goto (ram, 0x5efdbc, 1) |  | (ram, 0x5efdbc, 1), (register, 0x108, 1) | inferred |
| 110 | 0x5efc1c | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x100007ad, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x100007ad, 8) | inferred |
| 111 | 0x5efc1c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 112 | 0x5efc1c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 113 | 0x5efc1c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 114 | 0x5efc1c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x5efc1c | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x5efc1c | (register, 0x5004, 4) = indirect((const, 0x0, 4), (const, 0xf1, 4)) | (register, 0x5004, 4) | (const, 0x0, 4), (const, 0xf1, 4) | inferred |
| 117 | 0x5efc1c | (register, 0x5024, 4) = indirect((register, 0x5024, 4), (const, 0xf1, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (const, 0xf1, 4) | inferred |
| 118 | 0x5efc1c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf1, 4) | inferred |
| 119 | 0x5efc1c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xf1, 4) | inferred |
| 120 | 0x5efc1c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf1, 4) | inferred |
| 121 | 0x5efc1c | (unique, 0x100007ad, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100007ad, 8) | (unique, 0x48400, 8) | inferred |
| 122 | 0x5efc20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x5efc20 | (unique, 0x10000343, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5efc20 | (unique, 0x10000353, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5efc20 | (unique, 0x10000363, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5efc20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000363, 8), (const, 0x18, 8) | inferred |
| 127 | 0x5efc24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100006aa, 8) | exact |
| 128 | 0x5efc24 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5efc24 | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5efc24 | (unique, 0x10000692, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (unique, 0x10000672, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5efc24 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 8) | (unique, 0x10000692, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5efc28 | (unique, 0x10000383, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5efc28 | (unique, 0x10000393, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5efc28 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5efc28 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a3, 8), (const, 0x8, 8) | inferred |
| 136 | 0x5efc30 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 137 | 0x5efc34 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5efc38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 139 | 0x5efc38 | (unique, 0x3b500, 8) = phi((unique, 0x1000077a, 8), (unique, 0x10000782, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000077a, 8), (unique, 0x10000782, 8) | inferred |
| 140 | 0x5efc38 | (unique, 0x1000077a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000077a, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x5efc38 | (unique, 0x10000782, 8) = copy((unique, 0x100007b5, 8)) | (unique, 0x10000782, 8) | (unique, 0x100007b5, 8) | inferred |
| 142 | 0x5efc38 | (unique, 0x100007b5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007b5, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x5efc3c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1000069a, 8) | exact |
| 144 | 0x5efc3c | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 145 | 0x5efc3c | (unique, 0x100003c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5efc3c | (unique, 0x100003cb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5efc3c | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5efc3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003db, 8), (const, 0x4, 8) | inferred |
| 149 | 0x5efc3c | (unique, 0x1000067a, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5efc3c | (unique, 0x1000069a, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5efc40 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x5efc40 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5efc40 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5efc40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000403, 8), (const, 0x8, 8) | inferred |
| 155 | 0x5efc44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x5efc44 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x36, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x36, 8), (const, 0x8, 8) | inferred |
| 157 | 0x5efc48 | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5040, 4), (unique, 0x48400, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8)... | inferred |
| 158 | 0x5efc48 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x129, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x129, 4) | inferred |
| 159 | 0x5efc48 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x129, 4) | inferred |
| 160 | 0x5efc48 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x129, 4) | inferred |
| 161 | 0x5efc48 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x129, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x129, 4) | inferred |
| 162 | 0x5efc4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x5efc4c | (unique, 0x1000041b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5efc4c | (unique, 0x1000042b, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5efc4c | (unique, 0x1000043b, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5efc4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043b, 8), (const, 0x18, 8) | inferred |
| 167 | 0x5efc50 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x5efc54 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 169 | 0x5efc58 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5efc5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 171 | 0x5efc5c | (unique, 0x3b500, 8) = phi((unique, 0x1000076a, 8), (unique, 0x10000772, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000076a, 8), (unique, 0x10000772, 8) | inferred |
| 172 | 0x5efc5c | (unique, 0x1000076a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000076a, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x5efc5c | (unique, 0x10000772, 8) = copy((unique, 0x100007bd, 8)) | (unique, 0x10000772, 8) | (unique, 0x100007bd, 8) | inferred |
| 174 | 0x5efc5c | (unique, 0x100007bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007bd, 8) | (unique, 0x23700, 8) | inferred |
| 175 | 0x5efc60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006a2, 8) | exact |
| 176 | 0x5efc60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 177 | 0x5efc60 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5efc60 | (unique, 0x10000463, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 179 | 0x5efc60 | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5efc60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000473, 8), (const, 0x4, 8) | inferred |
| 181 | 0x5efc60 | (unique, 0x10000682, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5efc60 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x10000682, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5efc64 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x5efc64 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5efc64 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5efc64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049b, 8), (const, 0x8, 8) | inferred |
| 187 | 0x5efc68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 188 | 0x5efc68 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5efc68 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5efc68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c3, 8), (const, 0x32, 8) | inferred |
| 191 | 0x5efc6c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x51e0, 4) | inferred |
| 192 | 0x5efc70 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 193 | 0x5efc74 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 194 | 0x5efc78 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 195 | 0x5efc7c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 196 | 0x5efc80 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 197 | 0x5efc80 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 198 | 0x5efc80 | (unique, 0x1000011b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8) | inferred |
| 199 | 0x5efc84 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x241, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x241, 2) | inferred |
| 200 | 0x5efc88 | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 201 | 0x5efc8c | if ((register, 0x108, 1)) goto (ram, 0x5efcd4, 1) |  | (ram, 0x5efcd4, 1), (register, 0x108, 1) | inferred |
| 202 | 0x5efc94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 203 | 0x5efca0 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 204 | 0x5efca4 | (register, 0x4000, 1) = (ram, 0x32a150, 8)((register, 0x4010, 8), (unique, 0x48400, 8), (register, 0x8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32a150, 8), (register, 0x4010, 8), (unique, 0x48400, 8), (r... | inferred |
| 205 | 0x5efca4 | (register, 0x5020, 8) = indirect((unique, 0x1000011b, 8), (const, 0x195, 4)) | (register, 0x5020, 8) | (unique, 0x1000011b, 8), (const, 0x195, 4) | inferred |
| 206 | 0x5efca4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x195, 4) | inferred |
| 207 | 0x5efca4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x195, 4) | inferred |
| 208 | 0x5efca4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x195, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x195, 4) | inferred |
| 209 | 0x5efca8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 210 | 0x5efca8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5efcd4, 1) |  | (ram, 0x5efcd4, 1), (unique, 0x30c00, 1) | inferred |
| 211 | 0x5efcac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x5efcac | (unique, 0x100004e3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5efcac | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 214 | 0x5efcac | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004f3, 8), (const, 0x0, 8) | inferred |
| 215 | 0x5efcac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000503, 8), (const, 0x18, 8) | inferred |
| 216 | 0x5efcb0 | (unique, 0x10000123, 8) = copy((const, 0x0, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8) | inferred |
| 217 | 0x5efcb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 218 | 0x5efcb8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5efcbc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 220 | 0x5efcbc | (unique, 0x3b500, 8) = phi((unique, 0x1000075a, 8), (unique, 0x10000762, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000075a, 8), (unique, 0x10000762, 8) | inferred |
| 221 | 0x5efcbc | (unique, 0x1000075a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000075a, 8) | (unique, 0x23700, 8) | inferred |
| 222 | 0x5efcbc | (unique, 0x10000762, 8) = copy((unique, 0x100007c5, 8)) | (unique, 0x10000762, 8) | (unique, 0x100007c5, 8) | inferred |
| 223 | 0x5efcbc | (unique, 0x100007c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007c5, 8) | (unique, 0x23700, 8) | inferred |
| 224 | 0x5efcc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x5efcc0 | (unique, 0x10000523, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5efcc0 | (unique, 0x10000533, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5efcc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000533, 8), (const, 0x8, 8) | inferred |
| 228 | 0x5efcc4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 229 | 0x5efcc8 | (register, 0x51e0, 4) = float_abs((register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4) | inferred |
| 230 | 0x5efccc | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x51e0, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x51e0, 4) | inferred |
| 231 | 0x5efcd0 | if ((register, 0x100, 1)) goto (ram, 0x5efce0, 1) |  | (ram, 0x5efce0, 1), (register, 0x100, 1) | inferred |
| 232 | 0x5efcd4 | (register, 0x5000, 4) = float_abs((register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4) | inferred |
| 233 | 0x5efcd4 | (register, 0x5020, 8) = phi((unique, 0x1000011b, 8), (register, 0x5020, 8), (unique, 0x10000123, 8)) | (register, 0x5020, 8) | (unique, 0x1000011b, 8), (register, 0x5020, 8), (unique, 0x10000123... | inferred |
| 234 | 0x5efcd4 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 235 | 0x5efcd4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 236 | 0x5efcd4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 237 | 0x5efcd4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 238 | 0x5efcd8 | (register, 0x100, 1) = float_lessequal((const, 0x40000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 239 | 0x5efcdc | if ((register, 0x100, 1)) goto (ram, 0x5efd78, 1) |  | (ram, 0x5efd78, 1), (register, 0x100, 1) | inferred |
| 240 | 0x5efce0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 241 | 0x5efce0 | (register, 0x5020, 8) = phi((unique, 0x10000123, 8), (register, 0x5020, 8), (unique, 0x1000012b, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (unique, 0x10000123, 8), (register, 0x5020, 8), (unique, 0x1000012b... | inferred |
| 242 | 0x5efce0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 243 | 0x5efce0 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 244 | 0x5efce0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 245 | 0x5efce0 | (unique, 0x1000054b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x568, 8)) | (unique, 0x1000054b, 8) | (unique, 0x48400, 8), (const, 0x568, 8) | inferred |
| 246 | 0x5efce0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000054b, 8), (const, 0x6, 8) | inferred |
| 247 | 0x5efce4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ec, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ec, 1), (const, 0x0, 1) | inferred |
| 248 | 0x5efce4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5efdbc, 1) |  | (ram, 0x5efdbc, 1), (unique, 0x30c00, 1) | inferred |
| 249 | 0x5efce4 | (unique, 0x100000eb, 1) = int_right((unique, 0x100007dd, 1), (const, 0x5, 4)) | (unique, 0x100000eb, 1) | (unique, 0x100007dd, 1), (const, 0x5, 4) | inferred |
| 250 | 0x5efce4 | (unique, 0x100000ec, 1) = int_and((unique, 0x100000eb, 1), (const, 0x1, 1)) | (unique, 0x100000ec, 1) | (unique, 0x100000eb, 1), (const, 0x1, 1) | inferred |
| 251 | 0x5efce4 | (unique, 0x100007dd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007dd, 1) | (unique, 0x4a100, 1) | inferred |
| 252 | 0x5efce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x5efce8 | (unique, 0x10000563, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 254 | 0x5efce8 | (unique, 0x10000573, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5efce8 | (unique, 0x10000583, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 256 | 0x5efce8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000583, 8), (const, 0x18, 8) | inferred |
| 257 | 0x5efcec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x5efcec | (unique, 0x1000059b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5efcec | (unique, 0x100005ab, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x1000059b, 8), (const, 0x0, 8) | inferred |
| 260 | 0x5efcec | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100005ab, 8), (const, 0x0, 8) | inferred |
| 261 | 0x5efcec | (unique, 0xc200, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005bb, 8), (const, 0x18, 8) | inferred |
| 262 | 0x5efcf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 263 | 0x5efcf4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 264 | 0x5efcf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 265 | 0x5efcfc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 266 | 0x5efcfc | (unique, 0x3b500, 8) = phi((unique, 0x1000074a, 8), (unique, 0x10000752, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000074a, 8), (unique, 0x10000752, 8) | inferred |
| 267 | 0x5efcfc | (unique, 0x1000074a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000074a, 8) | (unique, 0x23700, 8) | inferred |
| 268 | 0x5efcfc | (unique, 0x10000752, 8) = copy((unique, 0x100007de, 8)) | (unique, 0x10000752, 8) | (unique, 0x100007de, 8) | inferred |
| 269 | 0x5efcfc | (unique, 0x100007de, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007de, 8) | (unique, 0x23700, 8) | inferred |
| 270 | 0x5efd00 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 271 | 0x5efd04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 272 | 0x5efd04 | (unique, 0x3b500, 8) = phi((unique, 0x1000073a, 8), (unique, 0x10000742, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000073a, 8), (unique, 0x10000742, 8) | inferred |
| 273 | 0x5efd04 | (unique, 0x1000073a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000073a, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x5efd04 | (unique, 0x10000742, 8) = copy((unique, 0x100007e6, 8)) | (unique, 0x10000742, 8) | (unique, 0x100007e6, 8) | inferred |
| 275 | 0x5efd04 | (unique, 0x100007e6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007e6, 8) | (unique, 0x23700, 8) | inferred |
| 276 | 0x5efd08 | (unique, 0x100006ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 277 | 0x5efd08 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100006ca, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5efd08 | (unique, 0x100006da, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x0, 8)) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5efd08 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5efd08 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 281 | 0x5efd08 | (unique, 0x100006f2, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x4, 8)) | (unique, 0x100006f2, 8) | (unique, 0x100006ea, 8), (const, 0x4, 8) | inferred |
| 282 | 0x5efd08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006da, 8) | exact |
| 283 | 0x5efd08 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100006f2, 8) | exact |
| 284 | 0x5efd0c | (unique, 0x100006fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 285 | 0x5efd0c | (unique, 0x10000702, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x100006fa, 8), (const, 0x0, 8) | inferred |
| 286 | 0x5efd0c | (unique, 0x1000070a, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (unique, 0x10000702, 8), (const, 0x0, 8) | inferred |
| 287 | 0x5efd0c | (unique, 0x10000712, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5efd0c | (unique, 0x1000071a, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000712, 8), (const, 0x0, 8) | inferred |
| 289 | 0x5efd0c | (unique, 0x10000722, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x4, 8)) | (unique, 0x10000722, 8) | (unique, 0x1000071a, 8), (const, 0x4, 8) | inferred |
| 290 | 0x5efd0c | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 291 | 0x5efd0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000070a, 8) | exact |
| 292 | 0x5efd0c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000722, 8) | exact |
| 293 | 0x5efd10 | (register, 0x5000, 4) = float_sub((unique, 0x100007ee, 4), (unique, 0x100007f2, 4)) | (register, 0x5000, 4) | (unique, 0x100007ee, 4), (unique, 0x100007f2, 4) | inferred |
| 294 | 0x5efd10 | (register, 0x5004, 4) = float_sub((unique, 0x100007f6, 4), (unique, 0x100007fa, 4)) | (register, 0x5004, 4) | (unique, 0x100007f6, 4), (unique, 0x100007fa, 4) | inferred |
| 295 | 0x5efd10 | (unique, 0x100007ee, 4) = cast((register, 0x5000, 4)) | (unique, 0x100007ee, 4) | (register, 0x5000, 4) | inferred |
| 296 | 0x5efd10 | (unique, 0x100007f2, 4) = cast((register, 0x5020, 4)) | (unique, 0x100007f2, 4) | (register, 0x5020, 4) | inferred |
| 297 | 0x5efd10 | (unique, 0x100007f6, 4) = cast((register, 0x5004, 4)) | (unique, 0x100007f6, 4) | (register, 0x5004, 4) | inferred |
| 298 | 0x5efd10 | (unique, 0x100007fa, 4) = cast((register, 0x5024, 4)) | (unique, 0x100007fa, 4) | (register, 0x5024, 4) | inferred |
| 299 | 0x5efd14 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x5efd14 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 301 | 0x5efd18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 302 | 0x5efd1c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 303 | 0x5efd20 | (register, 0x51e0, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4) | inferred |
| 304 | 0x5efd28 | (unique, 0x2b00, 1) = float_lessequal((register, 0x51e0, 4), (const, 0x41200000, 4)) | (unique, 0x2b00, 1) | (register, 0x51e0, 4), (const, 0x41200000, 4) | inferred |
| 305 | 0x5efd28 | if ((unique, 0x2b00, 1)) goto (ram, 0x5efd40, 1) |  | (ram, 0x5efd40, 1), (unique, 0x2b00, 1) | inferred |
| 306 | 0x5efd34 | (register, 0x4000, 1) = (ram, 0x32ab70, 8)((register, 0x4010, 8), (unique, 0x100007fe, 8), (unique, 0x10000806, 8)) | (register, 0x4000, 1) | (ram, 0x32ab70, 8), (register, 0x4010, 8), (unique, 0x100007fe, 8),... | inferred |
| 307 | 0x5efd34 | (register, 0x5020, 8) = indirect((register, 0x5020, 8), (const, 0x254, 4)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x254, 4) | inferred |
| 308 | 0x5efd34 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x254, 4) | inferred |
| 309 | 0x5efd34 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x254, 4) | inferred |
| 310 | 0x5efd34 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x254, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x254, 4) | inferred |
| 311 | 0x5efd34 | (unique, 0x100007fe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100007fe, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 312 | 0x5efd34 | (unique, 0x10000806, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000806, 8) | (unique, 0x48400, 8) | inferred |
| 313 | 0x5efd3c | if ((unique, 0x1000010e, 1)) goto (ram, 0x5efd4c, 1) |  | (ram, 0x5efd4c, 1), (unique, 0x1000010e, 1) | inferred |
| 314 | 0x5efd3c | (unique, 0x1000010e, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000010e, 1) | (register, 0x4000, 1) | inferred |
| 315 | 0x5efd3c | (unique, 0x1000078a, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000078a, 4) | (register, 0x5180, 4) | inferred |
| 316 | 0x5efd40 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 317 | 0x5efd40 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 318 | 0x5efd40 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 319 | 0x5efd40 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 320 | 0x5efd48 | (unique, 0x2800, 1) = float_less((const, 0x41200000, 4), (register, 0x51e0, 4)) | (unique, 0x2800, 1) | (const, 0x41200000, 4), (register, 0x51e0, 4) | inferred |
| 321 | 0x5efd48 | if ((unique, 0x2800, 1)) goto (ram, 0x5efdbc, 1) |  | (ram, 0x5efdbc, 1), (unique, 0x2800, 1) | inferred |
| 322 | 0x5efd48 | (unique, 0x1000078e, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000078e, 4) | (register, 0x51e0, 4) | inferred |
| 323 | 0x5efd4c | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 324 | 0x5efd4c | (register, 0x5100, 4) = phi((unique, 0x1000078a, 4), (unique, 0x1000078e, 4)) | (register, 0x5100, 4) | (unique, 0x1000078a, 4), (unique, 0x1000078e, 4) | inferred |
| 325 | 0x5efd4c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 326 | 0x5efd4c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 327 | 0x5efd4c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 328 | 0x5efd50 | (register, 0x4000, 1) = (ram, 0x31e870, 8)((unique, 0x48400, 8)) | (register, 0x4000, 1) | (ram, 0x31e870, 8), (unique, 0x48400, 8) | inferred |
| 329 | 0x5efd50 | (register, 0x5020, 8) = indirect((register, 0x5020, 8), (const, 0x272, 4)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x272, 4) | inferred |
| 330 | 0x5efd50 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x272, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x272, 4) | inferred |
| 331 | 0x5efd50 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x272, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x272, 4) | inferred |
| 332 | 0x5efd50 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x272, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x272, 4) | inferred |
| 333 | 0x5efd54 | if ((register, 0x4000, 1)) goto (ram, 0x5efdbc, 1) |  | (ram, 0x5efdbc, 1), (register, 0x4000, 1) | inferred |
| 334 | 0x5efd6c | (ram, 0x5f01f4, 8)((const, 0x0, 8), (unique, 0x1000080e, 8), (register, 0x4010, 8), (register, 0x5100, 4), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x5f01f4, 8), (const, 0x0, 8), (unique, 0x1000080e, 8), (regi... | inferred |
| 335 | 0x5efd6c | (register, 0x5020, 8) = indirect((register, 0x5020, 8), (const, 0x280, 4)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x280, 4) | inferred |
| 336 | 0x5efd6c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x280, 4) | inferred |
| 337 | 0x5efd6c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x280, 4) | inferred |
| 338 | 0x5efd6c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x280, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x280, 4) | inferred |
| 339 | 0x5efd6c | (unique, 0x1000080e, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000080e, 8) | (unique, 0x48400, 8) | inferred |
| 340 | 0x5efd70 | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 341 | 0x5efd70 | if ((unique, 0x31400, 1)) goto (ram, 0x5efb90, 1) |  | (ram, 0x5efb90, 1), (unique, 0x31400, 1) | inferred |
| 342 | 0x5efd78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 343 | 0x5efd78 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x734, 8) | inferred |
| 344 | 0x5efd7c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 345 | 0x5efd80 | if ((register, 0x108, 1)) goto (ram, 0x5efdbc, 1) |  | (ram, 0x5efdbc, 1), (register, 0x108, 1) | inferred |
| 346 | 0x5efd84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x5efd84 | (unique, 0x100005fb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 348 | 0x5efd84 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0x100005fb, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5efd84 | (unique, 0x1000061b, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x1000060b, 8), (const, 0x0, 8) | inferred |
| 350 | 0x5efd84 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061b, 8), (const, 0x18, 8) | inferred |
| 351 | 0x5efd88 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 352 | 0x5efd8c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 353 | 0x5efd90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 354 | 0x5efd90 | (unique, 0x3b500, 8) = phi((unique, 0x1000072a, 8), (unique, 0x10000732, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000072a, 8), (unique, 0x10000732, 8) | inferred |
| 355 | 0x5efd90 | (unique, 0x1000072a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000072a, 8) | (unique, 0x23700, 8) | inferred |
| 356 | 0x5efd90 | (unique, 0x10000732, 8) = copy((unique, 0x100007cd, 8)) | (unique, 0x10000732, 8) | (unique, 0x100007cd, 8) | inferred |
| 357 | 0x5efd90 | (unique, 0x100007cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007cd, 8) | (unique, 0x23700, 8) | inferred |
| 358 | 0x5efd94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 359 | 0x5efd94 | (unique, 0x1000063b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 360 | 0x5efd94 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x1000063b, 8), (const, 0x0, 8) | inferred |
| 361 | 0x5efd94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064b, 8), (const, 0x8, 8) | inferred |
| 362 | 0x5efd98 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 363 | 0x5efd9c | if ((register, 0x100, 1)) goto (ram, 0x5efdb0, 1) |  | (ram, 0x5efdb0, 1), (register, 0x100, 1) | inferred |
| 364 | 0x5efda0 | (unique, 0x1000012b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8) | inferred |
| 365 | 0x5efda4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0800000, 4) | inferred |
| 366 | 0x5efdac | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 367 | 0x5efdac | if ((unique, 0x2800, 1)) goto (ram, 0x5efce0, 1) |  | (ram, 0x5efce0, 1), (unique, 0x2800, 1) | inferred |
| 368 | 0x5efdb0 | (unique, 0x100007d5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007d5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x5efdb0 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (unique, 0x1000012b, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (unique, 0x1000012b, 8) | inferred |
| 370 | 0x5efdb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x6f8, 8) | inferred |
| 371 | 0x5efdb0 | (register, 0x4040, 8) = cast((unique, 0x100007d5, 8)) | (register, 0x4040, 8) | (unique, 0x100007d5, 8) | inferred |
| 372 | 0x5efdb4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x48400, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 373 | 0x5efdb8 | if ((register, 0x108, 1)) goto (ram, 0x5efce0, 1) |  | (ram, 0x5efce0, 1), (register, 0x108, 1) | inferred |
| 374 | 0x5efdbc | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 375 | 0x5efdbc | if ((unique, 0x31400, 1)) goto (ram, 0x5efb90, 1) |  | (ram, 0x5efb90, 1), (unique, 0x31400, 1) | inferred |
| 376 | 0x5efdbc | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8)... | inferred |
| 377 | 0x5efdbc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 378 | 0x5efdbc | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 379 | 0x5efdbc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 380 | 0x5efdc0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 381 | 0x5efde8 | return  |  | (const, 0x0, 8) | inferred |
| 382 | 0x5efde8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 383 | 0x5efde8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 384 | 0x5efde8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x5efb2c\n0x5efb68"]
    BB1["Block 1\n0x5efb6c\n0x5efb8c"]
    BB2["Block 2\n0x5efb90\n0x5efba0"]
    BB3["Block 3\n0x5efba4\n0x5efba8"]
    BB4["Block 4\n0x5efbac\n0x5efbb8"]
    BB5["Block 5\n0x5efbbc\n0x5efbcc"]
    BB6["Block 6\n0x5efbd0\n0x5efbd4"]
    BB7["Block 7\n0x5efbd8\n0x5efbec"]
    BB8["Block 8\n0x5efbf0\n0x5efbf8"]
    BB9["Block 9\n0x5efbfc\n0x5efc08"]
    BB10["Block 10\n0x5efc0c\n0x5efc14"]
    BB11["Block 11\n0x5efc18\n0x5efc38"]
    BB12["Block 12\n0x5efc38\n0x5efc38"]
    BB13["Block 13\n0x5efc38\n0x5efc5c"]
    BB14["Block 14\n0x5efc5c\n0x5efc5c"]
    BB15["Block 15\n0x5efc5c\n0x5efc8c"]
    BB16["Block 16\n0x5efc90\n0x5efca8"]
    BB17["Block 17\n0x5efcac\n0x5efcbc"]
    BB18["Block 18\n0x5efcbc\n0x5efcbc"]
    BB19["Block 19\n0x5efcbc\n0x5efcd0"]
    BB20["Block 20\n0x5efcd4\n0x5efcdc"]
    BB21["Block 21\n0x5efd78\n0x5efd80"]
    BB22["Block 22\n0x5efd84\n0x5efd90"]
    BB23["Block 23\n0x5efd90\n0x5efd90"]
    BB24["Block 24\n0x5efd90\n0x5efd9c"]
    BB25["Block 25\n0x5efda0\n0x5efdac"]
    BB26["Block 26\n0x5efdb0\n0x5efdb8"]
    BB27["Block 27\n0x5efce0\n0x5efce4"]
    BB28["Block 28\n0x5efce8\n0x5efcfc"]
    BB29["Block 29\n0x5efcfc\n0x5efcfc"]
    BB30["Block 30\n0x5efcfc\n0x5efd04"]
    BB31["Block 31\n0x5efd04\n0x5efd04"]
    BB32["Block 32\n0x5efd04\n0x5efd28"]
    BB33["Block 33\n0x5efd2c\n0x5efd3c"]
    BB34["Block 34\n0x5efd40\n0x5efd48"]
    BB35["Block 35\n0x5efd4c\n0x5efd54"]
    BB36["Block 36\n0x5efd58\n0x5efd70"]
    BB37["Block 37\n0x5efdbc\n0x5efdbc"]
    BB38["Block 38\n0x5efdc0\n0x5efde8"]
    BB39["Block 39\n0x5efdc0\n0x5efde8"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB37
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB37
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB37
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB37
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB37
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB37
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB37
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB37
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB2
    BB37 -->|"branch false"| BB2
    BB37 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5efb2c | 0x5efb68 | 0 | 2 |
| 1 | 0x5efb6c | 0x5efb8c | 1 | 1 |
| 2 | 0x5efb90 | 0x5efba0 | 3 | 2 |
| 3 | 0x5efba4 | 0x5efba8 | 1 | 2 |
| 4 | 0x5efbac | 0x5efbb8 | 1 | 2 |
| 5 | 0x5efbbc | 0x5efbcc | 1 | 2 |
| 6 | 0x5efbd0 | 0x5efbd4 | 1 | 2 |
| 7 | 0x5efbd8 | 0x5efbec | 1 | 1 |
| 8 | 0x5efbf0 | 0x5efbf8 | 2 | 2 |
| 9 | 0x5efbfc | 0x5efc08 | 1 | 2 |
| 10 | 0x5efc0c | 0x5efc14 | 1 | 2 |
| 11 | 0x5efc18 | 0x5efc38 | 2 | 2 |
| 12 | 0x5efc38 | 0x5efc38 | 1 | 1 |
| 13 | 0x5efc38 | 0x5efc5c | 2 | 2 |
| 14 | 0x5efc5c | 0x5efc5c | 1 | 1 |
| 15 | 0x5efc5c | 0x5efc8c | 2 | 2 |
| 16 | 0x5efc90 | 0x5efca8 | 1 | 2 |
| 17 | 0x5efcac | 0x5efcbc | 1 | 2 |
| 18 | 0x5efcbc | 0x5efcbc | 1 | 1 |
| 19 | 0x5efcbc | 0x5efcd0 | 2 | 2 |
| 20 | 0x5efcd4 | 0x5efcdc | 3 | 2 |
| 21 | 0x5efd78 | 0x5efd80 | 1 | 2 |
| 22 | 0x5efd84 | 0x5efd90 | 1 | 2 |
| 23 | 0x5efd90 | 0x5efd90 | 1 | 1 |
| 24 | 0x5efd90 | 0x5efd9c | 2 | 2 |
| 25 | 0x5efda0 | 0x5efdac | 1 | 2 |
| 26 | 0x5efdb0 | 0x5efdb8 | 2 | 2 |
| 27 | 0x5efce0 | 0x5efce4 | 4 | 2 |
| 28 | 0x5efce8 | 0x5efcfc | 1 | 2 |
| 29 | 0x5efcfc | 0x5efcfc | 1 | 1 |
| 30 | 0x5efcfc | 0x5efd04 | 2 | 2 |
| 31 | 0x5efd04 | 0x5efd04 | 1 | 1 |
| 32 | 0x5efd04 | 0x5efd28 | 2 | 2 |
| 33 | 0x5efd2c | 0x5efd3c | 1 | 2 |
| 34 | 0x5efd40 | 0x5efd48 | 2 | 2 |
| 35 | 0x5efd4c | 0x5efd54 | 2 | 2 |
| 36 | 0x5efd58 | 0x5efd70 | 1 | 2 |
| 37 | 0x5efdbc | 0x5efdbc | 11 | 2 |
| 38 | 0x5efdc0 | 0x5efde8 | 1 | 0 |
| 39 | 0x5efdc0 | 0x5efde8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x5efb2c\n0x5efb6b"]
    BB1["Block 1\n0x5efb6c\n0x5efb8f"]
    BB2["Block 2\n0x5efb90\n0x5efba3"]
    BB3["Block 3\n0x5efba4\n0x5efbab"]
    BB4["Block 4\n0x5efbac\n0x5efbbb"]
    BB5["Block 5\n0x5efbbc\n0x5efbcf"]
    BB6["Block 6\n0x5efbd0\n0x5efbd7"]
    BB7["Block 7\n0x5efbd8\n0x5efbef"]
    BB8["Block 8\n0x5efbf0\n0x5efbfb"]
    BB9["Block 9\n0x5efbfc\n0x5efc0b"]
    BB10["Block 10\n0x5efc0c\n0x5efc17"]
    BB11["Block 11\n0x5efc18\n0x5efc8f"]
    BB12["Block 12\n0x5efc90\n0x5efcab"]
    BB13["Block 13\n0x5efcac\n0x5efcd3"]
    BB14["Block 14\n0x5efcd4\n0x5efcdf"]
    BB15["Block 15\n0x5efce0\n0x5efce7"]
    BB16["Block 16\n0x5efce8\n0x5efd2b"]
    BB17["Block 17\n0x5efd2c\n0x5efd3f"]
    BB18["Block 18\n0x5efd40\n0x5efd4b"]
    BB19["Block 19\n0x5efd4c\n0x5efd57"]
    BB20["Block 20\n0x5efd58\n0x5efd73"]
    BB21["Block 21\n0x5efd74\n0x5efd77"]
    BB22["Block 22\n0x5efd78\n0x5efd83"]
    BB23["Block 23\n0x5efd84\n0x5efd9f"]
    BB24["Block 24\n0x5efda0\n0x5efdaf"]
    BB25["Block 25\n0x5efdb0\n0x5efdbb"]
    BB26["Block 26\n0x5efdbc\n0x5efdbf"]
    BB27["Block 27\n0x5efdc0\n0x5efdeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB26
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB26
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB26
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB2
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB27
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB15
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB15
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB2
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5efb2c | 0x5efb6b | 16 |
| 1 | 0x5efb6c | 0x5efb8f | 9 |
| 2 | 0x5efb90 | 0x5efba3 | 5 |
| 3 | 0x5efba4 | 0x5efbab | 2 |
| 4 | 0x5efbac | 0x5efbbb | 4 |
| 5 | 0x5efbbc | 0x5efbcf | 5 |
| 6 | 0x5efbd0 | 0x5efbd7 | 2 |
| 7 | 0x5efbd8 | 0x5efbef | 6 |
| 8 | 0x5efbf0 | 0x5efbfb | 3 |
| 9 | 0x5efbfc | 0x5efc0b | 4 |
| 10 | 0x5efc0c | 0x5efc17 | 3 |
| 11 | 0x5efc18 | 0x5efc8f | 30 |
| 12 | 0x5efc90 | 0x5efcab | 7 |
| 13 | 0x5efcac | 0x5efcd3 | 10 |
| 14 | 0x5efcd4 | 0x5efcdf | 3 |
| 15 | 0x5efce0 | 0x5efce7 | 2 |
| 16 | 0x5efce8 | 0x5efd2b | 17 |
| 17 | 0x5efd2c | 0x5efd3f | 5 |
| 18 | 0x5efd40 | 0x5efd4b | 3 |
| 19 | 0x5efd4c | 0x5efd57 | 3 |
| 20 | 0x5efd58 | 0x5efd73 | 7 |
| 21 | 0x5efd74 | 0x5efd77 | 1 |
| 22 | 0x5efd78 | 0x5efd83 | 3 |
| 23 | 0x5efd84 | 0x5efd9f | 7 |
| 24 | 0x5efda0 | 0x5efdaf | 4 |
| 25 | 0x5efdb0 | 0x5efdbb | 3 |
| 26 | 0x5efdbc | 0x5efdbf | 1 |
| 27 | 0x5efdc0 | 0x5efdeb | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 15 | 16 |
| 16 | 17 |
| 20 | 21 |
| 21 | 22 |
| 24 | 25 |
| 24 | 26 |
| 27 | 28 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 35 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | MinX | float |
| parameter | this | CPlayerInfo * |
| parameter | pPed | CPed * |
| parameter | MaxX | float |
| parameter | MinY | float |
| parameter | pCloseness | float * |
| parameter | MaxY | float |
| parameter | ppClosestVehicle | CVehicle * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32a150, 8) |
| call_arg | callee: (ram, 0x32ab70, 8) |
| call_arg | callee: (ram, 0x31e870, 8) |
| call_arg | callee: (ram, 0x5f01f4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindClosestCarSectorList["FindClosestCarSectorList"]
    Process_caller["Process"]
    Process_caller --> FindClosestCarSectorList
    AllocateMatrix_callee["AllocateMatrix"]
    FindClosestCarSectorList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FindClosestCarSectorList -->|"call"| UpdateMatrix_callee
    GetBoundCentre_callee["GetBoundCentre"]
    FindClosestCarSectorList -->|"call"| GetBoundCentre_callee
    None_callee[""]
    FindClosestCarSectorList --->|"indirect"| None_callee
    GetNearestCarDoor_callee["GetNearestCarDoor"]
    FindClosestCarSectorList -->|"call"| GetNearestCarDoor_callee
    LiesInsideBoundingBox_callee["LiesInsideBoundingBox"]
    FindClosestCarSectorList -->|"call"| LiesInsideBoundingBox_callee
    IsThisCarBeingCarriedByAnyCrane_callee["IsThisCarBeingCarriedByAnyCrane"]
    FindClosestCarSectorList -->|"call"| IsThisCarBeingCarriedByAnyCrane_callee
    EvaluateCarPosition_callee["EvaluateCarPosition"]
    FindClosestCarSectorList -->|"call"| EvaluateCarPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5efbdc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5efbe8` | No | Yes | UpdateMatrix |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x5efc1c` | No | Yes | GetBoundCentre |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5efc48` | Yes | No |  |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x32a150` | `0x5efca4` | No | Yes | GetNearestCarDoor |
| `LiesInsideBoundingBox` | `CPedGeometryAnalyser` | `0x32ab70` | `0x5efd34` | No | Yes | LiesInsideBoundingBox |
| `IsThisCarBeingCarriedByAnyCrane` | `CCranes` | `0x31e870` | `0x5efd50` | No | Yes | IsThisCarBeingCarriedByAnyCrane |
| `EvaluateCarPosition` | `CPlayerInfo` | `0x5f01f4` | `0x5efd6c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8790a8` | — | — | INDIRECTION | No | Yes |
| `0x8d25e0` | — | — | DATA | No | Yes |
| `0x5eef14` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

