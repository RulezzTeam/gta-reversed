# Function: `GenerateOneEmergencyServicesCar`

> **Qualified Name:** `CCarCtrl::GenerateOneEmergencyServicesCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bf388` |
| **Signature** | `CAutomobile * GenerateOneEmergencyServicesCar(CCarCtrl * this, UInt32 ModelIndex, CVector TargetCoors)` |
| **Return Type** | `CAutomobile *` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 288 |
| **Body Range** | `0x4bf388` .. `0x4bf807` |

## Function Metadata

**Comment:**

carctrl.cpp:12258
DWARF DIE: 503818
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bf388
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: CAutomobile * GenerateOneEmergencyServicesCar(CCarCtrl * this, UInt32 ModelIndex, CVector TargetCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: GenerateCarCreationCoors2 @ 0x4aafcc | CCarCtrl
 * CALLEE: FindObjectsKindaColliding @ 0x325800 | CWorld
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CAutomobile @ 0x31cdc0 | CAutomobile
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetDistanceFromCentreOfMassToBaseOfModel @ 0x325e20 | CEntity
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: AddPoliceCarOccupants @ 0x32ac40 | CCarAI
 * CALLEE: AddFiretruckOccupants @ 0x32e330 | CCarAI
 * CALLEE: AddAmbulanceOccupants @ 0x320260 | CCarAI
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: RwV3d * | RwV3d
 * TYPE: short | short
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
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
 * TYPE: short[2] | short[2
 * TYPE: CCarCtrl * | CCarCtrl
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:12258
   DWARF DIE: 503818
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAutomobile * __thiscall
CCarCtrl::GenerateOneEmergencyServicesCar(CCarCtrl *this,UInt32 ModelIndex,CVector TargetCoors)

{
  int nModelIndex;
  RwV3d Center;
  short sVar1;
  bool bVar2;
  bool bVar3;
  RwV3d *pRVar4;
  CAutomobile *this_00;
  CMatrix *pCVar5;
  short sVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  short local_cc [2];
  CNodeAddress local_c8;
  CNodeAddress local_c4;
  CVector local_c0;
  float local_b4;
  CColPoint CStack_b0;
  CEntity *pCStack_38;
  
                    /* Unresolved local var: Int16 Tries@[???]
                       Unresolved local var: float Fraction@[???]
                       Unresolved local var: CVector SetCoors@[???]
                       Unresolved local var: Int16 Num@[???]
                       Unresolved local var: bool bFoundOne@[???]
                       Unresolved local var: CAutomobile * pNewCar@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: float ClosestZ@[???]
                       Unresolved local var: CVector Dir@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: CVector ResultSpeed@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: CVector RelSpeed@[???]
                       Unresolved local var: CVector RelCoors@[???]
                       Unresolved local var: CNodeAddress FromNode@[???]
                       Unresolved local var: CNodeAddress ToNode@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CVector PlayerPos@[???] */
  nModelIndex = (int)this;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  local_c4.Region = 0xffff;
  local_c8.Region = 0xffff;
  pRVar4 = &FindPlayerCentreOfWorld((uint)CWorld::PlayerInFocus)->super_RwV3d;
  Center = *pRVar4;
  bVar3 = false;
  sVar1 = 0;
  do {
    sVar6 = sVar1;
    bVar2 = GenerateCarCreationCoors2
                      ((CVector)Center,0.707,0.707,-1.0,true,160.0,160.0,&local_c0,&local_c4,
                       &local_c8,&local_b4,false,false);
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    if ((bVar2) &&
       ((*(ushort *)&ThePaths.pNodes[local_c4.Region][(uint)local_c4 >> 0x10].field_0x20 >> 7 & 1)
        == 0)) {
      CWorld::FindObjectsKindaColliding
                (&local_c0,10.0,true,local_cc,2,(CEntity **)0x0,false,true,true,false,false);
      bVar3 = (bool)(bVar3 | local_cc[0] == 0);
    }
  } while ((sVar6 < 4) && (sVar1 = sVar6 + 1, !bVar3));
  if (3 < sVar6) {
    return (CAutomobile *)0x0;
  }
  this_00 = CVehicle::operator_new(0xbc8);
  CAutomobile::CAutomobile(this_00,nModelIndex,'\x01','\x01');
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar5 = (this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar5 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate
    .super_RwV3d.x = local_c0.super_RwV3d.x;
    (this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate
    .super_RwV3d.y = local_c0.super_RwV3d.y;
    (this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate
    .super_RwV3d.z = local_c0.super_RwV3d.z;
  }
  else {
    pCVar5->tx = local_c0.super_RwV3d.x;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
         local_c0.super_RwV3d.y;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
         local_c0.super_RwV3d.z;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar7 = TargetCoors.super_RwV3d.y - local_c0.super_RwV3d.y;
  fVar8 = TargetCoors.super_RwV3d.x - local_c0.super_RwV3d.x;
  fVar10 = SQRT(fVar7 * fVar7 + fVar8 * fVar8);
  fVar9 = 1.0;
  if (fVar10 != 0.0) {
    fVar9 = fVar8 / fVar10;
    fVar7 = fVar7 / fVar10;
  }
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xy = fVar9;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
  ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yy = fVar7;
  ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zy = 0.0;
  ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xx = fVar7;
  ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yx = -fVar9;
  ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zx = 0.0;
  ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->xz = 0.0;
  ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->yz = 0.0;
  ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz = 1.0;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
  local_c0.super_RwV3d.z =
       local_b4 *
       (float)(int)ThePaths.pNodes[(ulong)(uint)local_c8 & 0xffff][(uint)local_c8 >> 0x10].CoorsZ *
       0.125 + (1.0 - local_b4) *
               (float)(int)ThePaths.pNodes[(ulong)(uint)local_c4 & 0xffff][(uint)local_c4 >> 0x10].
                           CoorsZ * 0.125;
  bVar3 = CWorld::ProcessVerticalLine
                    (&local_c0,1000.0,&CStack_b0,&pCStack_38,true,false,false,false,true,false,
                     (CStoredCollPoly *)0x0);
  fVar9 = CStack_b0.m_vecPosition.super_RwV3d.z;
  if (!bVar3) {
    fVar9 = (float)0x4e6e6b28;
  }
  bVar3 = CWorld::ProcessVerticalLine
                    (&local_c0,-1000.0,&CStack_b0,&pCStack_38,true,false,false,false,true,false,
                     (CStoredCollPoly *)0x0);
  if ((bVar3) &&
     (ABS(CStack_b0.m_vecPosition.super_RwV3d.z - local_c0.super_RwV3d.z) <
      ABS(fVar9 - local_c0.super_RwV3d.z))) {
    fVar9 = CStack_b0.m_vecPosition.super_RwV3d.z;
  }
  if (fVar9 == (float)0x4e6e6b28) {
    (*(this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[1])
              (this_00);
    return (CAutomobile *)0x0;
  }
  local_c0.super_RwV3d.z = CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)this_00);
  local_c0.super_RwV3d.z = fVar9 + local_c0.super_RwV3d.z;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar5 = (this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar5 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate
    .super_RwV3d.x = local_c0.super_RwV3d.x;
    (this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate
    .super_RwV3d.y = local_c0.super_RwV3d.y;
    (this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate
    .super_RwV3d.z = local_c0.super_RwV3d.z;
  }
  else {
    pCVar5->tx = local_c0.super_RwV3d.x;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
         local_c0.super_RwV3d.y;
    ((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
         local_c0.super_RwV3d.z;
  }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
  (this_00->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
  (this_00->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = 0.0;
  (this_00->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0.0;
  CAutomobile::PlaceOnRoadProperly(this_00);
  CWorld::Add((CEntity *)this_00);
  if (nModelIndex < 0x20b) {
    if (nModelIndex == 0x197) {
      (this_00->super_CVehicle).m_nVehicleFlags =
           (CVehicleFlags)((ulong)(this_00->super_CVehicle).m_nVehicleFlags | 4);
      NumFireTrucksOnDuty = NumFireTrucksOnDuty + 1;
      CCarAI::AddFiretruckOccupants(&this_00->super_CVehicle);
      goto LAB_004bf76c;
    }
    if (nModelIndex == 0x1a0) {
      (this_00->super_CVehicle).m_nVehicleFlags =
           (CVehicleFlags)((ulong)(this_00->super_CVehicle).m_nVehicleFlags | 2);
      NumAmbulancesOnDuty = NumAmbulancesOnDuty + 1;
      CCarAI::AddAmbulanceOccupants(&this_00->super_CVehicle);
      goto LAB_004bf76c;
    }
    if (nModelIndex != 0x1ab) {
      return this_00;
    }
  }
  else if ((3 < nModelIndex - 0x254U) && (nModelIndex != 0x20b)) {
    return this_00;
  }
  CCarAI::AddPoliceCarOccupants(&this_00->super_CVehicle,false);
LAB_004bf76c:
  (this_00->super_CVehicle).m_nVehicleFlags =
       (CVehicleFlags)((ulong)(this_00->super_CVehicle).m_nVehicleFlags | 0x800000000000);
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bf388` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4bf388` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4bf3cc` | **SUBPIECE** | `(stack, 0xffffffffffffff3e, 2)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4bf3cc` | **PIECE** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3e, 2), (stack, 0xffffffffffffff3c, 2)` | Concatenate two values into a larger one |
| 4 | `0x4bf3cc` | **COPY** | `(stack, 0xffffffffffffff3c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 5 | `0x4bf3d0` | **SUBPIECE** | `(stack, 0xffffffffffffff3a, 2)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x4bf3d0` | **PIECE** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff3a, 2), (stack, 0xffffffffffffff38, 2)` | Concatenate two values into a larger one |
| 7 | `0x4bf3d0` | **COPY** | `(stack, 0xffffffffffffff38, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 8 | `0x4bf3d4` | **CALL** | `(unique, 0x10000b96, 8)` | `(ram, 0x32dae0, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x4bf3d4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4bf3d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4bf3d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4bf3d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4bf3d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4bf3d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4bf3d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4bf3d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4bf3d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4bf3d4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4bf3d4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4bf3d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4bf3d4` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000b96, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x4bf3e8` | **LOAD** | `(unique, 0x10000130, 12)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 23 | `0x4bf3f8` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 24 | `0x4bf3fc` | **COPY** | `(unique, 0x10000154, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x4bf408` | **COPY** | `(unique, 0x10000b90, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 26 | `0x4bf40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (stack, 0xffffffffffffff34, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4bf40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4bf40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4bf40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4bf40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4bf40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4bf40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4bf40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4bf40c` | **MULTIEQUAL** | `(unique, 0x10000b94, 2)` | `(unique, 0x10000b90, 2), (unique, 0x10000b92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4bf40c` | **MULTIEQUAL** | `(unique, 0x10000153, 1)` | `(unique, 0x10000154, 1), (unique, 0x1000014f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4bf40c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4bf40c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4bf40c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4bf40c` | **COPY** | `(register, 0x40a0, 2)` | `(unique, 0x10000b94, 2)` | Direct copy/assignment of a value |
| 40 | `0x4bf410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4bf414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4bf418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4bf41c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4bf448` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4aafcc, 8), (unique, 0x10000b9e, 12), (const, 0x3f34fdf4, 4),...` | Direct function call |
| 45 | `0x4bf448` | **INDIRECT** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4bf448` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4bf448` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4bf448` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4bf448` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4bf448` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4bf448` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4bf448` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4bf448` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4bf448` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4bf448` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4bf448` | **CAST** | `(unique, 0x10000b9e, 12)` | `(unique, 0x10000130, 12)` | Type cast without changing bit representation |
| 57 | `0x4bf44c` | **CBRANCH** | `` | `(ram, 0x4bf4b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4bf454` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 59 | `0x4bf454` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x4bf458` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x4bf458` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4bf458` | **PTRSUB** | `(unique, 0x10000a53, 8)` | `(unique, 0x10000163, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4bf458` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a53, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4bf45c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000c7, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x4bf45c` | **INT_RIGHT** | `(unique, 0x100000c7, 4)` | `(unique, 0x10000baa, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 66 | `0x4bf45c` | **CAST** | `(unique, 0x10000baa, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| 67 | `0x4bf468` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000bae, 8)` | Load value from memory address |
| 68 | `0x4bf468` | **PTRADD** | `(unique, 0x10000ab3, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4bf468` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ab3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4bf468` | **CAST** | `(unique, 0x10000bae, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 71 | `0x4bf470` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 72 | `0x4bf470` | **CBRANCH** | `` | `(ram, 0x4bf4b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4bf470` | **INT_RIGHT** | `(unique, 0x1000012c, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x4bf470` | **INT_AND** | `(unique, 0x1000012e, 2)` | `(unique, 0x1000012c, 2), (const, 0x1, 2)` | Bitwise AND |
| 75 | `0x4bf474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4bf47c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4bf4a0` | **CALL** | `` | `(ram, 0x325800, 8), (unique, 0x23700, 8), (const, 0x41200000, 4), (co...` | Direct function call |
| 78 | `0x4bf4a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4bf4a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4bf4a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4bf4a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4bf4a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4bf4a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4bf4a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4bf4a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4bf4a0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4bf4a0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4bf4a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4bf4a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff34, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 90 | `0x4bf4b0` | **INT_OR** | `(unique, 0x10000bb6, 1)` | `(unique, 0x10000153, 1), (register, 0x108, 1)` | Bitwise OR |
| 91 | `0x4bf4b0` | **CAST** | `(unique, 0x10000151, 1)` | `(unique, 0x10000bb6, 1)` | Type cast without changing bit representation |
| 92 | `0x4bf4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (stack, 0xffffffffffffff34, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4bf4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4bf4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4bf4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4bf4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4bf4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4bf4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4bf4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4bf4b4` | **MULTIEQUAL** | `(unique, 0x1000014f, 1)` | `(unique, 0x10000153, 1), (unique, 0x10000153, 1), (unique, 0x10000151...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4bf4b4` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4bf4b4` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4bf4b4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4bf4bc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a0, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 105 | `0x4bf4bc` | **CBRANCH** | `` | `(ram, 0x4bf4c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4bf4c0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 107 | `0x4bf4c4` | **CBRANCH** | `` | `(ram, 0x4bf40c, 1), (unique, 0x10000150, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4bf4c4` | **BOOL_NEGATE** | `(unique, 0x10000150, 1)` | `(unique, 0x1000014f, 1)` | Boolean NOT (logical negation) |
| 109 | `0x4bf4c4` | **COPY** | `(unique, 0x10000b92, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 110 | `0x4bf4cc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3, 2), (register, 0x40a0, 2)` | Signed integer less-than (<) |
| 111 | `0x4bf4cc` | **CBRANCH** | `` | `(ram, 0x4bf51c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4bf4d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xbc8, 8)` | Direct function call |
| 113 | `0x4bf4d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4bf4d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4bf4d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4bf4d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4bf4d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4bf4d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4bf4d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4bf4d4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4bf4d4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4bf4d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4bf4e8` | **CALL** | `` | `(ram, 0x31cdc0, 8), (register, 0x4000, 8), (unique, 0x1000011c, 4), (...` | Direct function call |
| 124 | `0x4bf4e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4bf4e8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4bf4e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4bf4e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4bf4e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4bf4e8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4bf4e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4bf4e8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4bf4e8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4bf4e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4bf4f0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x4bf4f0` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4bf4f0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4bf4f0` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4bf4f0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4bf4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4bf500` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 141 | `0x4bf500` | **CBRANCH** | `` | `(ram, 0x4bf524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x4bf504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff40, 4)` | Store value to memory address |
| 143 | `0x4bf504` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4bf504` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4bf504` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4bf504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4bf508` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x4bf508` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4bf508` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4bf508` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4bf508` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4bf508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4bf50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff44, 4)` | Store value to memory address |
| 154 | `0x4bf50c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4bf50c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4bf50c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4bf50c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4bf510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x4bf510` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4bf510` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4bf510` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4bf510` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4bf510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4bf514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 165 | `0x4bf514` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4bf514` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4bf514` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4bf514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4bf518` | **BRANCH** | `` | `(ram, 0x4bf52c, 1)` | Unconditional jump to target address |
| 170 | `0x4bf524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b0b, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 171 | `0x4bf524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff44, 4)` | Store value to memory address |
| 172 | `0x4bf524` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4bf524` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4bf524` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4bf524` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4bf524` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4bf524` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4bf524` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4bf524` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4bf524` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4bf524` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4bf524` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4bf524` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4bf524` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4bf524` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4bf524` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4bf524` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000323, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4bf524` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000333, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4bf524` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4bf524` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4bf524` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000036b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4bf524` | **PTRSUB** | `(unique, 0x10000ac3, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4bf524` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(unique, 0x10000ac3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4bf528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 195 | `0x4bf528` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4bf528` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4bf528` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4bf528` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4bf528` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4bf528` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4bf528` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4bf528` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4bf528` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4bf528` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4bf528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4bf52c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4bf52c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4bf52c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4bf530` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 210 | `0x4bf534` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 211 | `0x4bf538` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 212 | `0x4bf53c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 213 | `0x4bf53c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 214 | `0x4bf540` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 215 | `0x4bf544` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 216 | `0x4bf548` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 217 | `0x4bf54c` | **CBRANCH** | `` | `(ram, 0x4bf558, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 218 | `0x4bf558` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 219 | `0x4bf55c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point division |
| 220 | `0x4bf560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x4bf560` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4bf560` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4bf560` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4bf560` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4bf560` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4bf560` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4bf560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4bf570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 229 | `0x4bf570` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4bf570` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4bf570` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4bf570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4bf574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 234 | `0x4bf574` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4bf574` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4bf574` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4bf574` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4bf574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4bf57c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4bf580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4bf584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 242 | `0x4bf584` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4bf584` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4bf584` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4bf584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4bf588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x4bf588` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4bf588` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4bf588` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4bf588` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4bf588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4bf58c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4bf598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 254 | `0x4bf598` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4bf598` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4bf598` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4bf598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4bf59c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x4bf59c` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4bf59c` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4bf59c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x10000513, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4bf59c` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4bf59c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000533, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4bf5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 265 | `0x4bf5ac` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4bf5ac` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4bf5ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4bf5ac` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4bf5b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x4bf5b0` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4bf5b0` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4bf5b0` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4bf5b0` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4bf5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000583, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4bf5b4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 276 | `0x4bf5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 277 | `0x4bf5b8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4bf5b8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4bf5b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4bf5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4bf5bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x4bf5bc` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4bf5bc` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4bf5bc` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4bf5bc` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4bf5bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4bf5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 288 | `0x4bf5c0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4bf5c0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4bf5c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4bf5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4bf5c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x4bf5c4` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4bf5c4` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100005f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4bf5c4` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4bf5c4` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x10000613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4bf5c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000623, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4bf5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 299 | `0x4bf5c8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4bf5c8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4bf5c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4bf5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4bf5cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x4bf5cc` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4bf5cc` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x10000643, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4bf5cc` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4bf5cc` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x10000663, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4bf5cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000673, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4bf5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 310 | `0x4bf5d0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4bf5d0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4bf5d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4bf5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x4bf5d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x4bf5d4` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4bf5d4` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4bf5d4` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x100006a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4bf5d4` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100006b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4bf5d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4bf5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 321 | `0x4bf5d8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4bf5d8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4bf5d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4bf5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4bf5dc` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x10000bb7, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x4bf5dc` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x10000bbb, 4)` | Zero-extend integer to a larger bit-width |
| 327 | `0x4bf5dc` | **CAST** | `(unique, 0x10000bb7, 4)` | `(stack, 0xffffffffffffff38, 4)` | Type cast without changing bit representation |
| 328 | `0x4bf5dc` | **CAST** | `(unique, 0x10000bbb, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| 329 | `0x4bf5e4` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x48200, 8), (const, 0xffff, 8)` | Bitwise AND |
| 330 | `0x4bf5e8` | **INT_AND** | `(register, 0x4060, 8)` | `(unique, 0x47e00, 8), (const, 0xffff, 8)` | Bitwise AND |
| 331 | `0x4bf5ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 332 | `0x4bf5ec` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4bf5ec` | **PTRSUB** | `(unique, 0x10000a73, 8)` | `(unique, 0x10000173, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4bf5ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a73, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x4bf5f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 336 | `0x4bf5f0` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4bf5f0` | **PTRSUB** | `(unique, 0x10000a93, 8)` | `(unique, 0x10000183, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4bf5f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a93, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x4bf5f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000ea, 4)` | Zero-extend integer to a larger bit-width |
| 340 | `0x4bf5f8` | **INT_RIGHT** | `(unique, 0x100000ea, 4)` | `(unique, 0x10000bbf, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 341 | `0x4bf5f8` | **CAST** | `(unique, 0x10000bbf, 4)` | `(stack, 0xffffffffffffff38, 4)` | Type cast without changing bit representation |
| 342 | `0x4bf5fc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000ee, 4)` | Zero-extend integer to a larger bit-width |
| 343 | `0x4bf5fc` | **INT_RIGHT** | `(unique, 0x100000ee, 4)` | `(unique, 0x10000bc3, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 344 | `0x4bf5fc` | **CAST** | `(unique, 0x10000bc3, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| 345 | `0x4bf608` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 346 | `0x4bf608` | **PTRADD** | `(unique, 0x10000adb, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x4bf608` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000adb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4bf60c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 349 | `0x4bf60c` | **PTRADD** | `(unique, 0x10000aeb, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x4bf60c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000aeb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4bf610` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point subtraction |
| 352 | `0x4bf618` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 353 | `0x4bf61c` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 354 | `0x4bf620` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 355 | `0x4bf624` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 356 | `0x4bf628` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 357 | `0x4bf62c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 358 | `0x4bf630` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 359 | `0x4bf634` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 360 | `0x4bf634` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 361 | `0x4bf648` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (un...` | Direct function call |
| 362 | `0x4bf648` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4bf648` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4bf648` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4bf648` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4bf648` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4bf648` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4bf648` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4bf648` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4bf648` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4bf654` | **COPY** | `(register, 0x5120, 4)` | `(unique, 0x10000bc7, 4)` | Direct copy/assignment of a value |
| 372 | `0x4bf654` | **CAST** | `(unique, 0x10000bc7, 4)` | `(const, 0x4e6e6b28, 4)` | Type cast without changing bit representation |
| 373 | `0x4bf660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4bf664` | **CBRANCH** | `` | `(ram, 0x4bf668, 1), (unique, 0x10000156, 1)` | Conditional branch based on boolean condition |
| 375 | `0x4bf664` | **BOOL_NEGATE** | `(unique, 0x10000156, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 376 | `0x4bf664` | **COPY** | `(unique, 0x10000b88, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 377 | `0x4bf664` | **COPY** | `(unique, 0x10000b8c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 378 | `0x4bf668` | **MULTIEQUAL** | `(unique, 0x100000f2, 4)` | `(unique, 0x10000b88, 4), (unique, 0x10000b8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x4bf66c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4bf670` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4bf690` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (un...` | Direct function call |
| 382 | `0x4bf690` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4bf690` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4bf690` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4bf690` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4bf690` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4bf690` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4bf690` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4bf690` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4bf690` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4bf694` | **CBRANCH** | `` | `(ram, 0x4bf6bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 392 | `0x4bf694` | **COPY** | `(unique, 0x10000b7c, 4)` | `(unique, 0x100000f2, 4)` | Direct copy/assignment of a value |
| 393 | `0x4bf6a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 394 | `0x4bf6a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100000f2, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 395 | `0x4bf6a8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 396 | `0x4bf6ac` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 397 | `0x4bf6b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 398 | `0x4bf6b4` | **CBRANCH** | `` | `(ram, 0x4bf6bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 399 | `0x4bf6b4` | **COPY** | `(unique, 0x10000b80, 4)` | `(unique, 0x100000f2, 4)` | Direct copy/assignment of a value |
| 400 | `0x4bf6b8` | **COPY** | `(unique, 0x10000b84, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 401 | `0x4bf6bc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000b7c, 4), (unique, 0x10000b80, 4), (unique, 0x10000b84...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4bf6bc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (unique, 0x10000bcb, 4)` | Floating-point equality comparison |
| 403 | `0x4bf6bc` | **CAST** | `(unique, 0x10000bcb, 4)` | `(const, 0x4e6e6b28, 4)` | Type cast without changing bit representation |
| 404 | `0x4bf6c0` | **CBRANCH** | `` | `(ram, 0x4bf6dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 405 | `0x4bf6c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b2b, 8)` | Load value from memory address |
| 406 | `0x4bf6c4` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4bf6c4` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0x1000070b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4bf6c4` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(unique, 0x10000afb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4bf6c4` | **PTRSUB** | `(unique, 0x10000b23, 8)` | `(unique, 0x10000b13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4bf6c4` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(unique, 0x10000b23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4bf6cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x4bf6cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x4bf6d0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 414 | `0x4bf6d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4bf6d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4bf6d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4bf6d0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4bf6d0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4bf6d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4bf6e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325e20, 8), (unique, 0x10000bcf, 8)` | Direct function call |
| 421 | `0x4bf6e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4bf6e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4bf6e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4bf6e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4bf6e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4bf6e0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4bf6e0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4bf6e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4bf6e0` | **CAST** | `(unique, 0x10000bcf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 430 | `0x4bf6e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 431 | `0x4bf6f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 432 | `0x4bf6f0` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4bf6f0` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4bf6f0` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x10000723, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x4bf6f0` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x10000733, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4bf6f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000743, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4bf6f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 438 | `0x4bf6f4` | **CBRANCH** | `` | `(ram, 0x4bf710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 439 | `0x4bf6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff40, 4)` | Store value to memory address |
| 440 | `0x4bf6f8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4bf6f8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4bf6f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4bf6f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4bf6fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 445 | `0x4bf6fc` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x4bf6fc` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x10000763, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4bf6fc` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x10000773, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x4bf6fc` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x10000783, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x4bf6fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000793, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4bf700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff44, 4)` | Store value to memory address |
| 451 | `0x4bf700` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4bf700` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4bf700` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4bf700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4bf704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x4bf704` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x4bf704` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x100007b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4bf704` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0x100007c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4bf704` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x100007d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4bf704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4bf708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 462 | `0x4bf708` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4bf708` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4bf708` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4bf708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4bf70c` | **BRANCH** | `` | `(ram, 0x4bf718, 1)` | Unconditional jump to target address |
| 467 | `0x4bf710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b1b, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 468 | `0x4bf710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff44, 4)` | Store value to memory address |
| 469 | `0x4bf710` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4bf710` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4bf710` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4bf710` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4bf710` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4bf710` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4bf710` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x4bf710` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x4bf710` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x4bf710` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(unique, 0x10000803, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4bf710` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(unique, 0x1000081b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x4bf710` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x1000082b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x4bf710` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(unique, 0x1000083b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x4bf710` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x1000084b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4bf710` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(unique, 0x1000085b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x4bf710` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000086b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4bf710` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x1000087b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4bf710` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x10000893, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4bf710` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(unique, 0x100008a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4bf710` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100008b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4bf710` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(unique, 0x10000813, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4bf710` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(unique, 0x10000b03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x4bf714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 492 | `0x4bf714` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4bf714` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4bf714` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4bf714` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x4bf714` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0x100008cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x4bf714` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x100008db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4bf714` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(unique, 0x100008eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x4bf714` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0x100008fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x4bf714` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(unique, 0x1000090b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4bf714` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(unique, 0x1000091b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x4bf714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000092b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x4bf718` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4bf718` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4bf718` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4bf71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b54, 8), (const, 0x0, 4)` | Store value to memory address |
| 507 | `0x4bf71c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4bf71c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4bf71c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4bf71c` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x4bf71c` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000943, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4bf71c` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(unique, 0x10000b3c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4bf71c` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000b44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4bf71c` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(unique, 0x10000b4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x4bf71c` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(unique, 0x10000943, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4bf71c` | **PTRSUB** | `(unique, 0x10000b64, 8)` | `(unique, 0x10000b5c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4bf71c` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000b64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4bf71c` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(unique, 0x10000b6c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4bf71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b74, 8), (const, 0x0, 4)` | Store value to memory address |
| 520 | `0x4bf720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 521 | `0x4bf720` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4bf720` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4bf720` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4bf720` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x4bf720` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(unique, 0x10000973, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4bf720` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(unique, 0x10000983, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x4bf720` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(unique, 0x10000993, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4bf720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x4bf724` | **CALL** | `` | `(ram, 0x32f7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 530 | `0x4bf724` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4bf724` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4bf724` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4bf724` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4bf724` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4bf724` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4bf72c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000bd7, 8)` | Direct function call |
| 537 | `0x4bf72c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4bf72c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4bf72c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4bf72c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4bf72c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4bf72c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4bf72c` | **CAST** | `(unique, 0x10000bd7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 544 | `0x4bf734` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000011c, 4), (const, 0x20b, 4)` | Signed integer less-than (<) |
| 545 | `0x4bf734` | **CBRANCH** | `` | `(ram, 0x4bf754, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 546 | `0x4bf734` | **SUBPIECE** | `(unique, 0x1000011c, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 547 | `0x4bf738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000011c, 4), (const, 0x197, 4)` | Integer equality comparison (==) |
| 548 | `0x4bf73c` | **CBRANCH** | `` | `(ram, 0x4bf7a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 549 | `0x4bf740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000011c, 4), (const, 0x1a0, 4)` | Integer equality comparison (==) |
| 550 | `0x4bf744` | **CBRANCH** | `` | `(ram, 0x4bf7d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 551 | `0x4bf748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000011c, 4), (const, 0x1ab, 4)` | Integer inequality comparison (!=) |
| 552 | `0x4bf74c` | **CBRANCH** | `` | `(ram, 0x4bf760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 553 | `0x4bf754` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000011c, 4), (const, 0x254, 4)` | Integer subtraction |
| 554 | `0x4bf758` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 555 | `0x4bf75c` | **CBRANCH** | `` | `(ram, 0x4bf7fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 556 | `0x4bf768` | **CALL** | `` | `(ram, 0x32ac40, 8), (unique, 0x10000bf7, 8), (const, 0x0, 1)` | Direct function call |
| 557 | `0x4bf768` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4bf768` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4bf768` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4bf768` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4bf768` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4bf768` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4bf768` | **PTRSUB** | `(unique, 0x10000bf7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 564 | `0x4bf76c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 565 | `0x4bf76c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x4bf76c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4bf76c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4bf76c` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x4bf76c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009bb, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x4bf770` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000c17, 8), (const, 0x800000000000, 8)` | Bitwise OR |
| 571 | `0x4bf770` | **CAST** | `(unique, 0x10000c17, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 572 | `0x4bf774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c1f, 8)` | Store value to memory address |
| 573 | `0x4bf774` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4bf774` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4bf774` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4bf774` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x4bf774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4bf774` | **CAST** | `(unique, 0x10000c1f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 579 | `0x4bf778` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 580 | `0x4bf778` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 581 | `0x4bf778` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 582 | `0x4bf778` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 583 | `0x4bf778` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 584 | `0x4bf778` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 585 | `0x4bf778` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 586 | `0x4bf778` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 587 | `0x4bf7a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 588 | `0x4bf7a0` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 589 | `0x4bf7a0` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 590 | `0x4bf7a0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 591 | `0x4bf7a0` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 592 | `0x4bf7a0` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 593 | `0x4bf7a0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 594 | `0x4bf7a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 595 | `0x4bf7a0` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 596 | `0x4bf7a0` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 597 | `0x4bf7a0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 598 | `0x4bf7a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 599 | `0x4bf7a0` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 600 | `0x4bf7a0` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 601 | `0x4bf7a0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 602 | `0x4bf7a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 603 | `0x4bf7a0` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 604 | `0x4bf7a0` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 605 | `0x4bf7a0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 606 | `0x4bf7a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 607 | `0x4bf7a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 608 | `0x4bf7a4` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4bf7a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009eb, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4bf7ac` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000bdf, 8), (const, 0x4, 8)` | Bitwise OR |
| 611 | `0x4bf7ac` | **CAST** | `(unique, 0x10000bdf, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 612 | `0x4bf7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000be7, 8)` | Store value to memory address |
| 613 | `0x4bf7b0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4bf7b0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4bf7b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4bf7b0` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x4bf7b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a03, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x4bf7b0` | **CAST** | `(unique, 0x10000be7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 619 | `0x4bf7c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa76838, 4), (const, 0x1, 4)` | Integer addition |
| 620 | `0x4bf7c8` | **CALL** | `` | `(ram, 0x32e330, 8), (unique, 0x10000bef, 8)` | Direct function call |
| 621 | `0x4bf7c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4bf7c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4bf7c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4bf7c8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4bf7c8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(unique, 0x22f00, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4bf7c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4bf7c8` | **PTRSUB** | `(unique, 0x10000bef, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 628 | `0x4bf7cc` | **BRANCH** | `` | `(ram, 0x4bf76c, 1)` | Unconditional jump to target address |
| 629 | `0x4bf7d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 630 | `0x4bf7d0` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4bf7d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a1b, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4bf7d8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000bff, 8), (const, 0x2, 8)` | Bitwise OR |
| 633 | `0x4bf7d8` | **CAST** | `(unique, 0x10000bff, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 634 | `0x4bf7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c07, 8)` | Store value to memory address |
| 635 | `0x4bf7dc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4bf7dc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4bf7dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4bf7dc` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x4bf7dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a33, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x4bf7dc` | **CAST** | `(unique, 0x10000c07, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 641 | `0x4bf7ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa76834, 4), (const, 0x1, 4)` | Integer addition |
| 642 | `0x4bf7f4` | **CALL** | `` | `(ram, 0x320260, 8), (unique, 0x10000c0f, 8)` | Direct function call |
| 643 | `0x4bf7f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4bf7f4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4bf7f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4bf7f4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(unique, 0x22f00, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4bf7f4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4bf7f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4bf7f4` | **PTRSUB** | `(unique, 0x10000c0f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 650 | `0x4bf7f8` | **BRANCH** | `` | `(ram, 0x4bf76c, 1)` | Unconditional jump to target address |
| 651 | `0x4bf7fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000011c, 4), (const, 0x20b, 4)` | Integer inequality comparison (!=) |
| 652 | `0x4bf800` | **CBRANCH** | `` | `(ram, 0x4bf760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5040, 4) | ? | — | 377 | 1015 | 638 |
| fVar7 | (register, 0x5020, 4) | ? | — | 455 | 3230 | 2775 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1020 | 3230 | 2210 |
| fVar7 | (register, 0x5020, 4) | ? | — | 372 | 3230 | 2858 |
| fVar10 | (register, 0x5060, 4) | ? | — | 389 | 3240 | 2851 |
| fVar9 | (unique, 0x100000f2, 4) | ? | — | 705 | 4364 | 3659 |
| fVar9 | (unique, 0x10000b7c, 4) | ? | — | 3298 | 4363 | 1065 |
| fVar9 | (unique, 0x10000b80, 4) | ? | — | 3298 | 4364 | 1066 |
| fVar9 | (unique, 0x10000b84, 4) | ? | — | 3298 | 4365 | 1067 |
| fVar9 | (unique, 0x10000b88, 4) | ? | — | 3304 | 4366 | 1062 |
| fVar9 | (unique, 0x10000b8c, 4) | ? | — | 3304 | 4367 | 1063 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1909 | 3243 | 1334 |
| fVar9 | (register, 0x5040, 4) | ? | — | 432 | 3243 | 2811 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1015 | 3243 | 2228 |
| fVar9 | (register, 0x5100, 4) | ? | — | 834 | 3327 | 2493 |
| this_00 | (register, 0x4000, 8) | ? | — | 323 | 4390 | 4067 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 3355 | 4371 | 1016 |
| sVar6 | (register, 0x40a0, 2) | ? | — | 293 | 4370 | 4077 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 850 | 4191 | 3341 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 339 | 4022 | 3683 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3452 | 3452 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3453 | 3454 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3454 | 3471 | 17 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3455 | 3471 | 16 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1128 | 4373 | 3245 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3456 | 3470 | 14 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3457 | 3471 | 14 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3457 | 3458 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3458 | 4379 | 921 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3459 | 3460 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3460 | 3467 | 7 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3467 | 3467 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3461 | 3462 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3462 | 3463 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3463 | 3466 | 3 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3466 | 3466 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3464 | 3464 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3465 | 3465 | 0 |
| local_c0 | (register, 0x5000, 4) | ? | — | 834 | 3516 | 2682 |
| local_c0 | (register, 0x5000, 4) | ? | — | 593 | 3513 | 2920 |
| local_c0 | (register, 0x5000, 4) | ? | — | 833 | 834 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3508 | 3508 | 0 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3508 | 3525 | 17 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3509 | 3525 | 16 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3509 | 3524 | 15 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3510 | 3524 | 14 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3511 | 3525 | 14 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3511 | 3512 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 364 | 3512 | 3148 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3513 | 3514 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 700 | 3521 | 2821 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3521 | 3521 | 0 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3515 | 3515 | 0 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3516 | 3517 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3517 | 3520 | 3 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3520 | 3520 | 0 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3518 | 3518 | 0 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3519 | 3519 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 3414 | 3414 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 3414 | 3431 | 17 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 3415 | 3431 | 16 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 3415 | 3430 | 15 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 270 | 3430 | 3160 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 3430 | 3431 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3432 | 3432 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3433 | 3434 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3434 | 3451 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3435 | 3451 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3435 | 3450 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3436 | 3450 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3437 | 3451 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3437 | 3438 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3438 | 4378 | 940 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3439 | 3440 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3440 | 3447 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3447 | 3447 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3441 | 3442 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3442 | 3443 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3443 | 3446 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3446 | 3446 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3444 | 3444 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3445 | 3445 | 0 |
| this | (register, 0x4000, 8) | ? | — | 3350 | 3350 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3526 | 3526 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3526 | 3543 | 17 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3527 | 3543 | 16 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3527 | 3542 | 15 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3528 | 3542 | 14 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3529 | 3543 | 14 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3529 | 3530 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 547 | 3530 | 2983 |
| sVar1 | (unique, 0x10000b90, 2) | ? | — | 3835 | 4368 | 533 |
| sVar1 | (unique, 0x10000b92, 2) | ? | — | 3835 | 4369 | 534 |
| sVar1 | (unique, 0x10000b94, 2) | ? | — | 3835 | 4370 | 535 |
| Center | (unique, 0x10000130, 12) | ? | — | 3355 | 4372 | 1017 |
| bVar3 | (unique, 0x1000014f, 1) | ? | — | 3839 | 3843 | 4 |
| bVar3 | (unique, 0x10000151, 1) | ? | — | 3839 | 4375 | 536 |
| bVar3 | (unique, 0x10000153, 1) | ? | — | 3839 | 3843 | 4 |
| bVar3 | (unique, 0x10000154, 1) | ? | — | 3843 | 3844 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 610 | 3846 | 3236 |
| bVar3 | (register, 0x4000, 1) | ? | — | 682 | 687 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 175 | 180 | 5 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3544 | 3544 | 0 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3544 | 3561 | 17 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3545 | 3561 | 16 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3545 | 3560 | 15 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3546 | 3560 | 14 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3547 | 3561 | 14 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3547 | 3548 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3548 | 3549 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3549 | 4366 | 817 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 700 | 4365 | 3665 |
| TargetCoors | (VARIABLE, 0x0, 12) | ? | — | 1076 | 1077 | 1 |
| ModelIndex | (register, 0x4008, 4) | ? | — | — | — | — |
| nModelIndex | (unique, 0x1000011c, 4) | ? | — | 329 | 3350 | 3021 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCarCtrl * | 1 |
| TargetCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ModelIndex | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CAutomobile * | (register, 0x4000, 8) |
| pRVar4 | RwV3d * | (register, 0x4000, 8) |
| this | CCarCtrl * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5020, 4) | 0x4bf560 | STORE@0x4bf584, STORE@0x4bf5ac |
| fVar9 | (unique, 0x100000f2, 4) | 0x4bf668 | COPY@0x4bf694, FLOAT_SUB@0x4bf6a4, COPY@0x4bf6b4 |
| fVar9 | (register, 0x5040, 4) | 0x4bf560 | STORE@0x4bf570, FLOAT_NEG@0x4bf5b4 |
| fVar9 | (register, 0x5100, 4) | 0x4bf6bc | FLOAT_EQUAL@0x4bf6bc, FLOAT_ADD@0x4bf6e4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x4bf40c | INDIRECT@0x4bf448 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x4bf4b4 | MULTIEQUAL@0x4bf40c, INDIRECT@0x4bf4d4 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x4bf40c | INDIRECT@0x4bf448 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x4bf4b4 | MULTIEQUAL@0x4bf40c, INDIRECT@0x4bf4d4 |
| local_cc | (stack, 0xffffffffffffff34, 2) | 0x4bf40c | INDIRECT@0x4bf448 |
| local_cc | (stack, 0xffffffffffffff34, 2) | 0x4bf4b4 | MULTIEQUAL@0x4bf40c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4bf40c | INDIRECT@0x4bf448 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4bf4b4 | MULTIEQUAL@0x4bf40c, INDIRECT@0x4bf4d4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4bf40c | INDIRECT@0x4bf448 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4bf4b4 | MULTIEQUAL@0x4bf40c, INDIRECT@0x4bf4d4 |
| sVar1 | (unique, 0x10000b94, 2) | 0x4bf40c | COPY@0x4bf40c |
| bVar3 | (unique, 0x1000014f, 1) | 0x4bf4b4 | MULTIEQUAL@0x4bf40c, BOOL_NEGATE@0x4bf4c4 |
| bVar3 | (unique, 0x10000153, 1) | 0x4bf40c | INT_OR@0x4bf4b0, MULTIEQUAL@0x4bf4b4, MULTIEQUAL@0x4bf4b4 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | 0x4bf40c | INDIRECT@0x4bf448 |
| CStack_b0 | (stack, 0xffffffffffffff58, 4) | 0x4bf4b4 | MULTIEQUAL@0x4bf40c, INDIRECT@0x4bf4d4 |

### SSA Def-Use Graph

Nodes: 115 | Edges: 314

## Decompiler AST

Nodes: 1342 | Edges: 1341

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bf388 | — |
| block_1 | BlockNode | B1 | 0x4bf40c | — |
| block_2 | BlockNode | B2 | 0x4bf450 | — |
| block_3 | BlockNode | B3 | 0x4bf474 | — |
| block_4 | BlockNode | B4 | 0x4bf4b4 | — |
| block_5 | BlockNode | B5 | 0x4bf4c0 | — |
| block_6 | BlockNode | B6 | 0x4bf4c8 | — |
| block_7 | BlockNode | B7 | 0x4bf51c | — |
| block_8 | BlockNode | B8 | 0x4bf4d0 | — |
| block_9 | BlockNode | B9 | 0x4bf524 | — |
| block_10 | BlockNode | B10 | 0x4bf504 | — |
| block_11 | BlockNode | B11 | 0x4bf52c | — |
| block_12 | BlockNode | B12 | 0x4bf558 | — |
| block_13 | BlockNode | B13 | 0x4bf560 | — |
| block_14 | BlockNode | B14 | 0x4bf664 | — |
| block_15 | BlockNode | B15 | 0x4bf668 | — |
| block_16 | BlockNode | B16 | 0x4bf698 | — |
| block_17 | BlockNode | B17 | 0x4bf6b8 | — |
| block_18 | BlockNode | B18 | 0x4bf6bc | — |
| block_19 | BlockNode | B19 | 0x4bf6c4 | — |
| block_20 | BlockNode | B20 | 0x4bf6dc | — |
| block_21 | BlockNode | B21 | 0x4bf710 | — |
| block_22 | BlockNode | B22 | 0x4bf6f8 | — |
| block_23 | BlockNode | B23 | 0x4bf718 | — |
| block_24 | BlockNode | B24 | 0x4bf754 | — |
| block_25 | BlockNode | B25 | 0x4bf7fc | — |
| block_26 | BlockNode | B26 | 0x4bf778 | — |
| block_27 | BlockNode | B27 | 0x4bf738 | — |
| block_28 | BlockNode | B28 | 0x4bf7a4 | — |
| block_29 | BlockNode | B29 | 0x4bf740 | — |
| block_30 | BlockNode | B30 | 0x4bf748 | — |
| block_31 | BlockNode | B31 | 0x4bf778 | — |
| block_32 | BlockNode | B32 | 0x4bf760 | — |
| block_33 | BlockNode | B33 | 0x4bf7d0 | — |
| block_34 | BlockNode | B34 | 0x4bf76c | — |
| stmt_0 | StmtNode | assignment | 0x4bf388 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bf388 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bf3cc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff3e, 2) (stack, 0xffffffffffffff3c, 4), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bf3cc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3e, 2), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x4bf3cc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff3c, 2) (const, 0xffff, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bf3d0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff3a, 2) (stack, 0xffffffffffffff38, 4), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bf3d0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff3a, 2), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x4bf3d0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff38, 2) (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | call | 0x4bf3d4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000b96, 8) (ram, 0x32dae0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bf3d4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bf3d4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff34, 2) (stack, 0xffffffffffffff34, 2), (const, 0x42, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bf3d4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x42, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bf3d4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bf3d4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bf3d4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bf3d4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bf3d4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bf3d4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bf3d4 | 18 |
| expr_37 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bf3d4 | 19 |
| expr_39 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bf3d4 | 20 |
| expr_41 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bf3d4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b96, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | load | 0x4bf3e8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000130, 12) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bf3f8 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bf3fc | 24 |
| expr_49 | ExprNode | (unique, 0x10000154, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bf408 | 25 |
| expr_51 | ExprNode | (unique, 0x10000b90, 2) (register, 0x40a0, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bf40c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff34, 2) (stack, 0xffffffffffffff34, 2), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x4bf40c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x4bf40c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x4bf40c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x4bf40c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x4bf40c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x4bf40c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x4bf40c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x4bf40c | 34 |
| expr_69 | ExprNode | (unique, 0x10000b94, 2) (unique, 0x10000b90, 2), (unique, 0x10000b92, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bf40c | 35 |
| expr_71 | ExprNode | (unique, 0x10000153, 1) (unique, 0x10000154, 1), (unique, 0x1000014f, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bf40c | 36 |
| expr_73 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bf40c | 37 |
| expr_75 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bf40c | 38 |
| expr_77 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bf40c | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 2) (unique, 0x10000b94, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bf410 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bf414 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bf418 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bf41c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4bf448 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x4aafcc, 8), (unique, 0x10000b9e, 12), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x4bf448 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff34, 2) (stack, 0xffffffffffffff34, 2), (const, 0xaf, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bf448 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xaf, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bf448 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xaf, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bf448 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xaf, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bf448 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xaf, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bf448 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xaf, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bf448 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xaf, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bf448 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xaf, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4bf448 | 53 |
| expr_107 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xaf, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bf448 | 54 |
| expr_109 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xaf, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bf448 | 55 |
| expr_111 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xaf, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bf448 | 56 |
| expr_113 | ExprNode | (unique, 0x10000b9e, 12) (unique, 0x10000130, 12) | — | — |
| stmt_114 | StmtNode | branch | 0x4bf44c | 57 |
| expr_115 | ExprNode | None (ram, 0x4bf4b4, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4bf454 | 58 |
| expr_117 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bf454 | 59 |
| expr_119 | ExprNode | (unique, 0xa700, 2) (stack, 0xffffffffffffff3c, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x4bf458 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bf458 | 61 |
| expr_123 | ExprNode | (unique, 0x10000163, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bf458 | 62 |
| expr_125 | ExprNode | (unique, 0x10000a53, 8) (unique, 0x10000163, 8), (const, 0x1008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bf458 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a53, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_128 | StmtNode | assignment | 0x4bf45c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bf45c | 65 |
| expr_131 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x10000baa, 4), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bf45c | 66 |
| expr_133 | ExprNode | (unique, 0x10000baa, 4) (stack, 0xffffffffffffff3c, 4) | — | — |
| stmt_134 | StmtNode | load | 0x4bf468 | 67 |
| expr_135 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000bae, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bf468 | 68 |
| expr_137 | ExprNode | (unique, 0x10000ab3, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_138 | StmtNode | assignment | 0x4bf468 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000ab3, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bf468 | 70 |
| expr_141 | ExprNode | (unique, 0x10000bae, 8) (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bf470 | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012e, 2), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x4bf470 | 72 |
| expr_145 | ExprNode | None (ram, 0x4bf4b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bf470 | 73 |
| expr_147 | ExprNode | (unique, 0x1000012c, 2) (unique, 0x4a500, 2), (const, 0x7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bf470 | 74 |
| expr_149 | ExprNode | (unique, 0x1000012e, 2) (unique, 0x1000012c, 2), (const, 0x1, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bf474 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bf47c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | — | — |
| stmt_154 | StmtNode | call | 0x4bf4a0 | 77 |
| expr_155 | ExprNode | None (ram, 0x325800, 8), (unique, 0x23700, 8), (const, 0x41200000, 4), (const... | — | — |
| stmt_156 | StmtNode | assignment | 0x4bf4a0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff34, 2) (stack, 0xffffffffffffff34, 2), (const, 0x105, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bf4a0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x105, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bf4a0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x105, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bf4a0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x105, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bf4a0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x105, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bf4a0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x105, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bf4a0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x105, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bf4a0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x105, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bf4a0 | 86 |
| expr_173 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x105, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bf4a0 | 87 |
| expr_175 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x105, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bf4a0 | 88 |
| expr_177 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x105, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bf4a8 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff34, 2), (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bf4b0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000bb6, 1) (unique, 0x10000153, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bf4b0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000151, 1) (unique, 0x10000bb6, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bf4b4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff34, 2) (stack, 0xffffffffffffff34, 2), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x4bf4b4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x4bf4b4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x4bf4b4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x4bf4b4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x4bf4b4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x4bf4b4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x4bf4b4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x4bf4b4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000014f, 1) (unique, 0x10000153, 1), (unique, 0x10000153, 1), (un... | — | — |
| stmt_202 | StmtNode | assignment | 0x4bf4b4 | 101 |
| expr_203 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bf4b4 | 102 |
| expr_205 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bf4b4 | 103 |
| expr_207 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bf4bc | 104 |
| expr_209 | ExprNode | (unique, 0x2800, 1) (register, 0x40a0, 2), (const, 0x4, 2) | — | — |
| stmt_210 | StmtNode | branch | 0x4bf4bc | 105 |
| expr_211 | ExprNode | None (ram, 0x4bf4c8, 1), (unique, 0x2800, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bf4c0 | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_214 | StmtNode | branch | 0x4bf4c4 | 107 |
| expr_215 | ExprNode | None (ram, 0x4bf40c, 1), (unique, 0x10000150, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bf4c4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000150, 1) (unique, 0x1000014f, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bf4c4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000b92, 2) (unique, 0x22f00, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bf4cc | 110 |
| expr_221 | ExprNode | (unique, 0x2800, 1) (const, 0x3, 2), (register, 0x40a0, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x4bf4cc | 111 |
| expr_223 | ExprNode | None (ram, 0x4bf51c, 1), (unique, 0x2800, 1) | — | — |
| stmt_224 | StmtNode | call | 0x4bf4d4 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xbc8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bf4d4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x143, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bf4d4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x143, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bf4d4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x143, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bf4d4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x143, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bf4d4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x143, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bf4d4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x143, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bf4d4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x143, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4bf4d4 | 120 |
| expr_241 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x143, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bf4d4 | 121 |
| expr_243 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x143, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bf4d4 | 122 |
| expr_245 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x143, 4) | — | — |
| stmt_246 | StmtNode | call | 0x4bf4e8 | 123 |
| expr_247 | ExprNode | None (ram, 0x31cdc0, 8), (register, 0x4000, 8), (unique, 0x1000011c, 4), (con... | — | — |
| stmt_248 | StmtNode | assignment | 0x4bf4e8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x149, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bf4e8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x149, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bf4e8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x149, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bf4e8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x149, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bf4e8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x149, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bf4e8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x149, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bf4e8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x149, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bf4e8 | 131 |
| expr_263 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x149, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bf4e8 | 132 |
| expr_265 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x149, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4bf4e8 | 133 |
| expr_267 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x149, 4) | — | — |
| stmt_268 | StmtNode | load | 0x4bf4f0 | 134 |
| expr_269 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bf4f0 | 135 |
| expr_271 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bf4f0 | 136 |
| expr_273 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4bf4f0 | 137 |
| expr_275 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bf4f0 | 138 |
| expr_277 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4bf4f0 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fb, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bf500 | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x4bf500 | 141 |
| expr_283 | ExprNode | None (ram, 0x4bf524, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | store | 0x4bf504 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bf504 | 143 |
| expr_287 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x164, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bf504 | 144 |
| expr_289 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x164, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4bf504 | 145 |
| expr_291 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x164, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bf504 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4bf508 | 147 |
| expr_295 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4bf508 | 148 |
| expr_297 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4bf508 | 149 |
| expr_299 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4bf508 | 150 |
| expr_301 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bf508 | 151 |
| expr_303 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bf508 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024b, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | store | 0x4bf50c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bf50c | 154 |
| expr_309 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x168, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bf50c | 155 |
| expr_311 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x168, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4bf50c | 156 |
| expr_313 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x168, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4bf50c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_316 | StmtNode | load | 0x4bf510 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4bf510 | 159 |
| expr_319 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4bf510 | 160 |
| expr_321 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4bf510 | 161 |
| expr_323 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4bf510 | 162 |
| expr_325 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4bf510 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029b, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | store | 0x4bf514 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4bf514 | 165 |
| expr_331 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x16c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4bf514 | 166 |
| expr_333 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x16c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4bf514 | 167 |
| expr_335 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x16c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4bf514 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x4bf518 | 169 |
| expr_339 | ExprNode | None (ram, 0x4bf52c, 1) | — | — |
| stmt_340 | StmtNode | store | 0x4bf524 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b0b, 8), (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_342 | StmtNode | store | 0x4bf524 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4bf524 | 172 |
| expr_345 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x404, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4bf524 | 173 |
| expr_347 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x406, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4bf524 | 174 |
| expr_349 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x404, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4bf524 | 175 |
| expr_351 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x406, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4bf524 | 176 |
| expr_353 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x404, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4bf524 | 177 |
| expr_355 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x406, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4bf524 | 178 |
| expr_357 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4bf524 | 179 |
| expr_359 | ExprNode | (unique, 0x100002cb, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4bf524 | 180 |
| expr_361 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4bf524 | 181 |
| expr_363 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4bf524 | 182 |
| expr_365 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4bf524 | 183 |
| expr_367 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4bf524 | 184 |
| expr_369 | ExprNode | (unique, 0x10000313, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4bf524 | 185 |
| expr_371 | ExprNode | (unique, 0x10000323, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4bf524 | 186 |
| expr_373 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4bf524 | 187 |
| expr_375 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000323, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4bf524 | 188 |
| expr_377 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000333, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4bf524 | 189 |
| expr_379 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4bf524 | 190 |
| expr_381 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4bf524 | 191 |
| expr_383 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000036b, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4bf524 | 192 |
| expr_385 | ExprNode | (unique, 0x10000ac3, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4bf524 | 193 |
| expr_387 | ExprNode | (unique, 0x10000b0b, 8) (unique, 0x10000ac3, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | store | 0x4bf528 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4bf528 | 195 |
| expr_391 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x408, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4bf528 | 196 |
| expr_393 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x408, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4bf528 | 197 |
| expr_395 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x408, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4bf528 | 198 |
| expr_397 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4bf528 | 199 |
| expr_399 | ExprNode | (unique, 0x10000393, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4bf528 | 200 |
| expr_401 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4bf528 | 201 |
| expr_403 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4bf528 | 202 |
| expr_405 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003b3, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4bf528 | 203 |
| expr_407 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003c3, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4bf528 | 204 |
| expr_409 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4bf528 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e3, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4bf52c | 206 |
| expr_413 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4bf52c | 207 |
| expr_415 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4bf52c | 208 |
| expr_417 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x4bf530 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4bf534 | 210 |
| expr_421 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4bf538 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4bf53c | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4bf53c | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4bf540 | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4bf544 | 215 |
| expr_431 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4bf548 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x4bf54c | 217 |
| expr_435 | ExprNode | None (ram, 0x4bf558, 1), (register, 0x101, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x4bf558 | 218 |
| expr_437 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4bf55c | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_440 | StmtNode | load | 0x4bf560 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4bf560 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4bf560 | 222 |
| expr_445 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4bf560 | 223 |
| expr_447 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4bf560 | 224 |
| expr_449 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4bf560 | 225 |
| expr_451 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4bf560 | 226 |
| expr_453 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x1000041b, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4bf560 | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000042b, 8), (const, 0x18, 8) | — | — |
| stmt_456 | StmtNode | store | 0x4bf570 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4bf570 | 229 |
| expr_459 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x1b0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4bf570 | 230 |
| expr_461 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x1b0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4bf570 | 231 |
| expr_463 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bf388 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x4bf388 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x4bf3cc | (stack, 0xffffffffffffff3e, 2) = subpiece((stack, 0xffffffffffffff3c, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff3e, 2) | (stack, 0xffffffffffffff3c, 4), (const, 0x2, 8) | inferred |
| 3 | 0x4bf3cc | (stack, 0xffffffffffffff3c, 4) = piece((stack, 0xffffffffffffff3e, 2), (stack, 0xffffffffffffff3c, 2)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3e, 2), (stack, 0xffffffffffffff3c, 2) | inferred |
| 4 | 0x4bf3cc | (stack, 0xffffffffffffff3c, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff3c, 2) | (const, 0xffff, 2) | inferred |
| 5 | 0x4bf3d0 | (stack, 0xffffffffffffff3a, 2) = subpiece((stack, 0xffffffffffffff38, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff3a, 2) | (stack, 0xffffffffffffff38, 4), (const, 0x2, 8) | inferred |
| 6 | 0x4bf3d0 | (stack, 0xffffffffffffff38, 4) = piece((stack, 0xffffffffffffff3a, 2), (stack, 0xffffffffffffff38, 2)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff3a, 2), (stack, 0xffffffffffffff38, 2) | inferred |
| 7 | 0x4bf3d0 | (stack, 0xffffffffffffff38, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff38, 2) | (const, 0xffff, 2) | inferred |
| 8 | 0x4bf3d4 | (unique, 0x10000b96, 8) = (ram, 0x32dae0, 8)((register, 0x4000, 4)) | (unique, 0x10000b96, 8) | (ram, 0x32dae0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x4bf3d4 | (register, 0x4000, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4000, 4) | (ram, 0xcdcae8, 1) | inferred |
| 10 | 0x4bf3d4 | (stack, 0xffffffffffffff34, 2) = indirect((stack, 0xffffffffffffff34, 2), (const, 0x42, 4)) | (stack, 0xffffffffffffff34, 2) | (stack, 0xffffffffffffff34, 2), (const, 0x42, 4) | inferred |
| 11 | 0x4bf3d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x42, 4) | inferred |
| 12 | 0x4bf3d4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x42, 4) | inferred |
| 13 | 0x4bf3d4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x42, 4) | inferred |
| 14 | 0x4bf3d4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x42, 4) | inferred |
| 15 | 0x4bf3d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x42, 4) | inferred |
| 16 | 0x4bf3d4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x42, 4) | inferred |
| 17 | 0x4bf3d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x42, 4) | inferred |
| 18 | 0x4bf3d4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x42, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x42, 4) | inferred |
| 19 | 0x4bf3d4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x42, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x42, 4) | inferred |
| 20 | 0x4bf3d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x42, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x42, 4) | inferred |
| 21 | 0x4bf3d4 | (register, 0x4000, 8) = ptrsub((unique, 0x10000b96, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x10000b96, 8), (const, 0x0, 4) | inferred |
| 22 | 0x4bf3e8 | (unique, 0x10000130, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000130, 12) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 23 | 0x4bf3f8 | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 24 | 0x4bf3fc | (unique, 0x10000154, 1) = copy((const, 0x0, 1)) | (unique, 0x10000154, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x4bf408 | (unique, 0x10000b90, 2) = copy((register, 0x40a0, 2)) | (unique, 0x10000b90, 2) | (register, 0x40a0, 2) | inferred |
| 26 | 0x4bf40c | (stack, 0xffffffffffffff34, 2) = phi((stack, 0xffffffffffffff34, 2), (stack, 0xffffffffffffff34, 2)) | (stack, 0xffffffffffffff34, 2) | (stack, 0xffffffffffffff34, 2), (stack, 0xffffffffffffff34, 2) | inferred |
| 27 | 0x4bf40c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 28 | 0x4bf40c | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 29 | 0x4bf40c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 30 | 0x4bf40c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 31 | 0x4bf40c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 32 | 0x4bf40c | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 33 | 0x4bf40c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 34 | 0x4bf40c | (unique, 0x10000b94, 2) = phi((unique, 0x10000b90, 2), (unique, 0x10000b92, 2)) | (unique, 0x10000b94, 2) | (unique, 0x10000b90, 2), (unique, 0x10000b92, 2) | inferred |
| 35 | 0x4bf40c | (unique, 0x10000153, 1) = phi((unique, 0x10000154, 1), (unique, 0x1000014f, 1)) | (unique, 0x10000153, 1) | (unique, 0x10000154, 1), (unique, 0x1000014f, 1) | inferred |
| 36 | 0x4bf40c | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 37 | 0x4bf40c | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 38 | 0x4bf40c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 39 | 0x4bf40c | (register, 0x40a0, 2) = copy((unique, 0x10000b94, 2)) | (register, 0x40a0, 2) | (unique, 0x10000b94, 2) | inferred |
| 40 | 0x4bf410 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 41 | 0x4bf414 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 42 | 0x4bf418 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 43 | 0x4bf41c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 44 | 0x4bf448 | (register, 0x4000, 1) = (ram, 0x4aafcc, 8)((unique, 0x10000b9e, 12), (const, 0x3f34fdf4, 4), (const, 0x3f34fdf4, 4), (const, 0xbf800000, 4), (const, 0x1, 1), (const, 0x43200000, 4), (const, 0x43200000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x4aafcc, 8), (unique, 0x10000b9e, 12), (const, 0x3f34fdf4, 4... | inferred |
| 45 | 0x4bf448 | (stack, 0xffffffffffffff34, 2) = indirect((stack, 0xffffffffffffff34, 2), (const, 0xaf, 4)) | (stack, 0xffffffffffffff34, 2) | (stack, 0xffffffffffffff34, 2), (const, 0xaf, 4) | inferred |
| 46 | 0x4bf448 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xaf, 4) | inferred |
| 47 | 0x4bf448 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xaf, 4) | inferred |
| 48 | 0x4bf448 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xaf, 4) | inferred |
| 49 | 0x4bf448 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xaf, 4) | inferred |
| 50 | 0x4bf448 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xaf, 4) | inferred |
| 51 | 0x4bf448 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xaf, 4) | inferred |
| 52 | 0x4bf448 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xaf, 4) | inferred |
| 53 | 0x4bf448 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xaf, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xaf, 4) | inferred |
| 54 | 0x4bf448 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xaf, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xaf, 4) | inferred |
| 55 | 0x4bf448 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xaf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xaf, 4) | inferred |
| 56 | 0x4bf448 | (unique, 0x10000b9e, 12) = cast((unique, 0x10000130, 12)) | (unique, 0x10000b9e, 12) | (unique, 0x10000130, 12) | inferred |
| 57 | 0x4bf44c | if ((register, 0x4000, 1)) goto (ram, 0x4bf4b4, 1) |  | (ram, 0x4bf4b4, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x4bf454 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 59 | 0x4bf454 | (unique, 0xa700, 2) = subpiece((stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (stack, 0xffffffffffffff3c, 4), (const, 0x0, 4) | inferred |
| 60 | 0x4bf458 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x4bf458 | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 62 | 0x4bf458 | (unique, 0x10000a53, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x1008, 8)) | (unique, 0x10000a53, 8) | (unique, 0x10000163, 8), (const, 0x1008, 8) | inferred |
| 63 | 0x4bf458 | (unique, 0xc200, 8) = ptradd((unique, 0x10000a53, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a53, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 64 | 0x4bf45c | (register, 0x4040, 8) = int_zext((unique, 0x100000c7, 4)) | (register, 0x4040, 8) | (unique, 0x100000c7, 4) | inferred |
| 65 | 0x4bf45c | (unique, 0x100000c7, 4) = int_right((unique, 0x10000baa, 4), (const, 0x10, 8)) | (unique, 0x100000c7, 4) | (unique, 0x10000baa, 4), (const, 0x10, 8) | inferred |
| 66 | 0x4bf45c | (unique, 0x10000baa, 4) = cast((stack, 0xffffffffffffff3c, 4)) | (unique, 0x10000baa, 4) | (stack, 0xffffffffffffff3c, 4) | inferred |
| 67 | 0x4bf468 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000bae, 8) | exact |
| 68 | 0x4bf468 | (unique, 0x10000ab3, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000ab3, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 69 | 0x4bf468 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ab3, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ab3, 8), (const, 0x20, 8) | inferred |
| 70 | 0x4bf468 | (unique, 0x10000bae, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000bae, 8) | (unique, 0xbe00, 8) | inferred |
| 71 | 0x4bf470 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000012e, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000012e, 2), (const, 0x0, 2) | inferred |
| 72 | 0x4bf470 | if ((unique, 0x30c00, 1)) goto (ram, 0x4bf4b4, 1) |  | (ram, 0x4bf4b4, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x4bf470 | (unique, 0x1000012c, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 4)) | (unique, 0x1000012c, 2) | (unique, 0x4a500, 2), (const, 0x7, 4) | inferred |
| 74 | 0x4bf470 | (unique, 0x1000012e, 2) = int_and((unique, 0x1000012c, 2), (const, 0x1, 2)) | (unique, 0x1000012e, 2) | (unique, 0x1000012c, 2), (const, 0x1, 2) | inferred |
| 75 | 0x4bf474 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 76 | 0x4bf47c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 77 | 0x4bf4a0 | (ram, 0x325800, 8)((unique, 0x23700, 8), (const, 0x41200000, 4), (const, 0x1, 1), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x0, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325800, 8), (unique, 0x23700, 8), (const, 0x41200000, 4), (... | inferred |
| 78 | 0x4bf4a0 | (stack, 0xffffffffffffff34, 2) = indirect((stack, 0xffffffffffffff34, 2), (const, 0x105, 4)) | (stack, 0xffffffffffffff34, 2) | (stack, 0xffffffffffffff34, 2), (const, 0x105, 4) | inferred |
| 79 | 0x4bf4a0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x105, 4) | inferred |
| 80 | 0x4bf4a0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x105, 4) | inferred |
| 81 | 0x4bf4a0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x105, 4) | inferred |
| 82 | 0x4bf4a0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x105, 4) | inferred |
| 83 | 0x4bf4a0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x105, 4) | inferred |
| 84 | 0x4bf4a0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x105, 4) | inferred |
| 85 | 0x4bf4a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x105, 4) | inferred |
| 86 | 0x4bf4a0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x105, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x105, 4) | inferred |
| 87 | 0x4bf4a0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x105, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x105, 4) | inferred |
| 88 | 0x4bf4a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x105, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x105, 4) | inferred |
| 89 | 0x4bf4a8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff34, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (stack, 0xffffffffffffff34, 2), (const, 0x0, 2) | inferred |
| 90 | 0x4bf4b0 | (unique, 0x10000bb6, 1) = int_or((unique, 0x10000153, 1), (register, 0x108, 1)) | (unique, 0x10000bb6, 1) | (unique, 0x10000153, 1), (register, 0x108, 1) | inferred |
| 91 | 0x4bf4b0 | (unique, 0x10000151, 1) = cast((unique, 0x10000bb6, 1)) | (unique, 0x10000151, 1) | (unique, 0x10000bb6, 1) | inferred |
| 92 | 0x4bf4b4 | (stack, 0xffffffffffffff34, 2) = phi((stack, 0xffffffffffffff34, 2), (stack, 0xffffffffffffff34, 2), (stack, 0xffffffffffffff34, 2)) | (stack, 0xffffffffffffff34, 2) | (stack, 0xffffffffffffff34, 2), (stack, 0xffffffffffffff34, 2), (st... | inferred |
| 93 | 0x4bf4b4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 94 | 0x4bf4b4 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 95 | 0x4bf4b4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 96 | 0x4bf4b4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 97 | 0x4bf4b4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 98 | 0x4bf4b4 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 99 | 0x4bf4b4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 100 | 0x4bf4b4 | (unique, 0x1000014f, 1) = phi((unique, 0x10000153, 1), (unique, 0x10000153, 1), (unique, 0x10000151, 1)) | (unique, 0x1000014f, 1) | (unique, 0x10000153, 1), (unique, 0x10000153, 1), (unique, 0x100001... | inferred |
| 101 | 0x4bf4b4 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 102 | 0x4bf4b4 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 103 | 0x4bf4b4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 104 | 0x4bf4bc | (unique, 0x2800, 1) = int_sless((register, 0x40a0, 2), (const, 0x4, 2)) | (unique, 0x2800, 1) | (register, 0x40a0, 2), (const, 0x4, 2) | inferred |
| 105 | 0x4bf4bc | if ((unique, 0x2800, 1)) goto (ram, 0x4bf4c8, 1) |  | (ram, 0x4bf4c8, 1), (unique, 0x2800, 1) | inferred |
| 106 | 0x4bf4c0 | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 107 | 0x4bf4c4 | if ((unique, 0x10000150, 1)) goto (ram, 0x4bf40c, 1) |  | (ram, 0x4bf40c, 1), (unique, 0x10000150, 1) | inferred |
| 108 | 0x4bf4c4 | (unique, 0x10000150, 1) = bool_negate((unique, 0x1000014f, 1)) | (unique, 0x10000150, 1) | (unique, 0x1000014f, 1) | inferred |
| 109 | 0x4bf4c4 | (unique, 0x10000b92, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x10000b92, 2) | (unique, 0x22f00, 2) | inferred |
| 110 | 0x4bf4cc | (unique, 0x2800, 1) = int_sless((const, 0x3, 2), (register, 0x40a0, 2)) | (unique, 0x2800, 1) | (const, 0x3, 2), (register, 0x40a0, 2) | inferred |
| 111 | 0x4bf4cc | if ((unique, 0x2800, 1)) goto (ram, 0x4bf51c, 1) |  | (ram, 0x4bf51c, 1), (unique, 0x2800, 1) | inferred |
| 112 | 0x4bf4d4 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xbc8, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xbc8, 8) | inferred |
| 113 | 0x4bf4d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x143, 4) | inferred |
| 114 | 0x4bf4d4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x143, 4) | inferred |
| 115 | 0x4bf4d4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x143, 4) | inferred |
| 116 | 0x4bf4d4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x143, 4) | inferred |
| 117 | 0x4bf4d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x143, 4) | inferred |
| 118 | 0x4bf4d4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x143, 4) | inferred |
| 119 | 0x4bf4d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x143, 4) | inferred |
| 120 | 0x4bf4d4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x143, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x143, 4) | inferred |
| 121 | 0x4bf4d4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x143, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x143, 4) | inferred |
| 122 | 0x4bf4d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x143, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x143, 4) | inferred |
| 123 | 0x4bf4e8 | (ram, 0x31cdc0, 8)((register, 0x4000, 8), (unique, 0x1000011c, 4), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x31cdc0, 8), (register, 0x4000, 8), (unique, 0x1000011c, 4),... | inferred |
| 124 | 0x4bf4e8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x149, 4) | inferred |
| 125 | 0x4bf4e8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x149, 4) | inferred |
| 126 | 0x4bf4e8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x149, 4) | inferred |
| 127 | 0x4bf4e8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x149, 4) | inferred |
| 128 | 0x4bf4e8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x149, 4) | inferred |
| 129 | 0x4bf4e8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x149, 4) | inferred |
| 130 | 0x4bf4e8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x149, 4) | inferred |
| 131 | 0x4bf4e8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x149, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x149, 4) | inferred |
| 132 | 0x4bf4e8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x149, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x149, 4) | inferred |
| 133 | 0x4bf4e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x149, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x149, 4) | inferred |
| 134 | 0x4bf4f0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x4bf4f0 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4bf4f0 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4bf4f0 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4bf4f0 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4bf4f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fb, 8), (const, 0x18, 8) | inferred |
| 140 | 0x4bf500 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4bf500 | if ((unique, 0x31600, 1)) goto (ram, 0x4bf524, 1) |  | (ram, 0x4bf524, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x4bf504 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff40, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff40, 4) | exact |
| 143 | 0x4bf504 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x164, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x164, 4) | inferred |
| 144 | 0x4bf504 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x164, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x164, 4) | inferred |
| 145 | 0x4bf504 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x164, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x164, 4) | inferred |
| 146 | 0x4bf504 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 147 | 0x4bf508 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x4bf508 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4bf508 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4bf508 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4bf508 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4bf508 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024b, 8), (const, 0x18, 8) | inferred |
| 153 | 0x4bf50c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff44, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff44, 4) | exact |
| 154 | 0x4bf50c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x168, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x168, 4) | inferred |
| 155 | 0x4bf50c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x168, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x168, 4) | inferred |
| 156 | 0x4bf50c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x168, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x168, 4) | inferred |
| 157 | 0x4bf50c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 158 | 0x4bf510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x4bf510 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4bf510 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 161 | 0x4bf510 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 162 | 0x4bf510 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4bf510 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029b, 8), (const, 0x18, 8) | inferred |
| 164 | 0x4bf514 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff48, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4) | exact |
| 165 | 0x4bf514 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x16c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x16c, 4) | inferred |
| 166 | 0x4bf514 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x16c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x16c, 4) | inferred |
| 167 | 0x4bf514 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16c, 4) | inferred |
| 168 | 0x4bf514 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 169 | 0x4bf518 | branch((ram, 0x4bf52c, 1)) |  | (ram, 0x4bf52c, 1) | inferred |
| 170 | 0x4bf524 | *((unique, 0x10000b0b, 8)) = (stack, 0xffffffffffffff40, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b0b, 8), (stack, 0xfffffffffffff... | exact |
| 171 | 0x4bf524 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff44, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff44... | exact |
| 172 | 0x4bf524 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x404, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x404, 4) | inferred |
| 173 | 0x4bf524 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x406, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x406, 4) | inferred |
| 174 | 0x4bf524 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x404, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x404, 4) | inferred |
| 175 | 0x4bf524 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x406, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x406, 4) | inferred |
| 176 | 0x4bf524 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x404, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x404, 4) | inferred |
| 177 | 0x4bf524 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x406, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x406, 4) | inferred |
| 178 | 0x4bf524 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4bf524 | (unique, 0x100002cb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4bf524 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4bf524 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4bf524 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4bf524 | (unique, 0x10000303, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4bf524 | (unique, 0x10000313, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4bf524 | (unique, 0x10000323, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4bf524 | (unique, 0x10000333, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4bf524 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000323, 8), (const, 0x8, 8) | inferred |
| 188 | 0x4bf524 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x8, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000333, 8), (const, 0x8, 8) | inferred |
| 189 | 0x4bf524 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4bf524 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4bf524 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000036b, 8), (const, 0x4, 8) | inferred |
| 192 | 0x4bf524 | (unique, 0x10000ac3, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x10000ac3, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4bf524 | (unique, 0x10000b0b, 8) = ptrsub((unique, 0x10000ac3, 8), (const, 0x0, 8)) | (unique, 0x10000b0b, 8) | (unique, 0x10000ac3, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4bf528 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff48, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4) | exact |
| 195 | 0x4bf528 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x408, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x408, 4) | inferred |
| 196 | 0x4bf528 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x408, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x408, 4) | inferred |
| 197 | 0x4bf528 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x408, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x408, 4) | inferred |
| 198 | 0x4bf528 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4bf528 | (unique, 0x10000393, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4bf528 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4bf528 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4bf528 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x8, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003b3, 8), (const, 0x8, 8) | inferred |
| 203 | 0x4bf528 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4bf528 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4bf528 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e3, 8), (const, 0x8, 8) | inferred |
| 206 | 0x4bf52c | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 207 | 0x4bf52c | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 208 | 0x4bf52c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 209 | 0x4bf530 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 210 | 0x4bf534 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 211 | 0x4bf538 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x4bf53c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 213 | 0x4bf53c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 214 | 0x4bf540 | (register, 0x5060, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 215 | 0x4bf544 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 216 | 0x4bf548 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 217 | 0x4bf54c | if ((register, 0x101, 1)) goto (ram, 0x4bf558, 1) |  | (ram, 0x4bf558, 1), (register, 0x101, 1) | inferred |
| 218 | 0x4bf558 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 219 | 0x4bf55c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 220 | 0x4bf560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x4bf560 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 222 | 0x4bf560 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x4bf560 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4bf560 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 225 | 0x4bf560 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 226 | 0x4bf560 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4bf560 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042b, 8), (const, 0x18, 8) | inferred |
| 228 | 0x4bf570 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 229 | 0x4bf570 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1b0, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1b0, 4) | inferred |
| 230 | 0x4bf570 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1b0, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1b0, 4) | inferred |
| 231 | 0x4bf570 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b0, 4) | inferred |
| 232 | 0x4bf570 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 233 | 0x4bf574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 234 | 0x4bf574 | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4bf574 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4bf574 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4bf574 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4bf574 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047b, 8), (const, 0x18, 8) | inferred |
| 239 | 0x4bf57c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 240 | 0x4bf580 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 241 | 0x4bf584 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 242 | 0x4bf584 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1c7, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1c7, 4) | inferred |
| 243 | 0x4bf584 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1c7, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1c7, 4) | inferred |
| 244 | 0x4bf584 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c7, 4) | inferred |
| 245 | 0x4bf584 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 246 | 0x4bf588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x4bf588 | (unique, 0x100004ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4bf588 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4bf588 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 250 | 0x4bf588 | (unique, 0x100004db, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 251 | 0x4bf588 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004db, 8), (const, 0x18, 8) | inferred |
| 252 | 0x4bf58c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 253 | 0x4bf598 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 254 | 0x4bf598 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1cf, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1cf, 4) | inferred |
| 255 | 0x4bf598 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1cf, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1cf, 4) | inferred |
| 256 | 0x4bf598 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1cf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1cf, 4) | inferred |
| 257 | 0x4bf598 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 258 | 0x4bf59c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x4bf59c | (unique, 0x10000503, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x4bf59c | (unique, 0x10000513, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x10000503, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4bf59c | (unique, 0x10000523, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x10000513, 8), (const, 0x0, 8) | inferred |
| 262 | 0x4bf59c | (unique, 0x10000533, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 263 | 0x4bf59c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000533, 8), (const, 0x18, 8) | inferred |
| 264 | 0x4bf5ac | *((unique, 0x1000054b, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054b, 8), (register, 0x5020, 4) | exact |
| 265 | 0x4bf5ac | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1d9, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1d9, 4) | inferred |
| 266 | 0x4bf5ac | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1d9, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1d9, 4) | inferred |
| 267 | 0x4bf5ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d9, 4) | inferred |
| 268 | 0x4bf5ac | (unique, 0x1000054b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 269 | 0x4bf5b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x4bf5b0 | (unique, 0x10000553, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x4bf5b0 | (unique, 0x10000563, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0x10000553, 8), (const, 0x0, 8) | inferred |
| 272 | 0x4bf5b0 | (unique, 0x10000573, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4bf5b0 | (unique, 0x10000583, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4bf5b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000583, 8), (const, 0x18, 8) | inferred |
| 275 | 0x4bf5b4 | (register, 0x5020, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 276 | 0x4bf5b8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 277 | 0x4bf5b8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1e2, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1e2, 4) | inferred |
| 278 | 0x4bf5b8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1e2, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1e2, 4) | inferred |
| 279 | 0x4bf5b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e2, 4) | inferred |
| 280 | 0x4bf5b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 281 | 0x4bf5bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x4bf5bc | (unique, 0x100005a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x4bf5bc | (unique, 0x100005b3, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0x100005a3, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4bf5bc | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4bf5bc | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005c3, 8), (const, 0x0, 8) | inferred |
| 286 | 0x4bf5bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d3, 8), (const, 0x18, 8) | inferred |
| 287 | 0x4bf5c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 288 | 0x4bf5c0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1e7, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1e7, 4) | inferred |
| 289 | 0x4bf5c0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1e7, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1e7, 4) | inferred |
| 290 | 0x4bf5c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e7, 4) | inferred |
| 291 | 0x4bf5c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 292 | 0x4bf5c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x4bf5c4 | (unique, 0x100005f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x4bf5c4 | (unique, 0x10000603, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (unique, 0x100005f3, 8), (const, 0x0, 8) | inferred |
| 295 | 0x4bf5c4 | (unique, 0x10000613, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x0, 8)) | (unique, 0x10000613, 8) | (unique, 0x10000603, 8), (const, 0x0, 8) | inferred |
| 296 | 0x4bf5c4 | (unique, 0x10000623, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x0, 8)) | (unique, 0x10000623, 8) | (unique, 0x10000613, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4bf5c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000623, 8), (const, 0x18, 8) | inferred |
| 298 | 0x4bf5c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 299 | 0x4bf5c8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1ec, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1ec, 4) | inferred |
| 300 | 0x4bf5c8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1ec, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1ec, 4) | inferred |
| 301 | 0x4bf5c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ec, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ec, 4) | inferred |
| 302 | 0x4bf5c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 303 | 0x4bf5cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x4bf5cc | (unique, 0x10000643, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4bf5cc | (unique, 0x10000653, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (unique, 0x10000643, 8), (const, 0x0, 8) | inferred |
| 306 | 0x4bf5cc | (unique, 0x10000663, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (unique, 0x10000653, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4bf5cc | (unique, 0x10000673, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (unique, 0x10000663, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4bf5cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000673, 8), (const, 0x18, 8) | inferred |
| 309 | 0x4bf5d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 310 | 0x4bf5d0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1f1, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1f1, 4) | inferred |
| 311 | 0x4bf5d0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1f1, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1f1, 4) | inferred |
| 312 | 0x4bf5d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f1, 4) | inferred |
| 313 | 0x4bf5d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 314 | 0x4bf5d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x4bf5d4 | (unique, 0x10000693, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000693, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x4bf5d4 | (unique, 0x100006a3, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x0, 8)) | (unique, 0x100006a3, 8) | (unique, 0x10000693, 8), (const, 0x0, 8) | inferred |
| 317 | 0x4bf5d4 | (unique, 0x100006b3, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0x0, 8)) | (unique, 0x100006b3, 8) | (unique, 0x100006a3, 8), (const, 0x0, 8) | inferred |
| 318 | 0x4bf5d4 | (unique, 0x100006c3, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100006b3, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4bf5d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c3, 8), (const, 0x18, 8) | inferred |
| 320 | 0x4bf5d8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 321 | 0x4bf5d8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1f5, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1f5, 4) | inferred |
| 322 | 0x4bf5d8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1f5, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1f5, 4) | inferred |
| 323 | 0x4bf5d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f5, 4) | inferred |
| 324 | 0x4bf5d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 325 | 0x4bf5dc | (unique, 0x47e00, 8) = int_zext((unique, 0x10000bb7, 4)) | (unique, 0x47e00, 8) | (unique, 0x10000bb7, 4) | inferred |
| 326 | 0x4bf5dc | (unique, 0x48200, 8) = int_zext((unique, 0x10000bbb, 4)) | (unique, 0x48200, 8) | (unique, 0x10000bbb, 4) | inferred |
| 327 | 0x4bf5dc | (unique, 0x10000bb7, 4) = cast((stack, 0xffffffffffffff38, 4)) | (unique, 0x10000bb7, 4) | (stack, 0xffffffffffffff38, 4) | inferred |
| 328 | 0x4bf5dc | (unique, 0x10000bbb, 4) = cast((stack, 0xffffffffffffff3c, 4)) | (unique, 0x10000bbb, 4) | (stack, 0xffffffffffffff3c, 4) | inferred |
| 329 | 0x4bf5e4 | (register, 0x4058, 8) = int_and((unique, 0x48200, 8), (const, 0xffff, 8)) | (register, 0x4058, 8) | (unique, 0x48200, 8), (const, 0xffff, 8) | inferred |
| 330 | 0x4bf5e8 | (register, 0x4060, 8) = int_and((unique, 0x47e00, 8), (const, 0xffff, 8)) | (register, 0x4060, 8) | (unique, 0x47e00, 8), (const, 0xffff, 8) | inferred |
| 331 | 0x4bf5ec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 332 | 0x4bf5ec | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 333 | 0x4bf5ec | (unique, 0x10000a73, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x1008, 8)) | (unique, 0x10000a73, 8) | (unique, 0x10000173, 8), (const, 0x1008, 8) | inferred |
| 334 | 0x4bf5ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000a73, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a73, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 335 | 0x4bf5f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 336 | 0x4bf5f0 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 337 | 0x4bf5f0 | (unique, 0x10000a93, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x1008, 8)) | (unique, 0x10000a93, 8) | (unique, 0x10000183, 8), (const, 0x1008, 8) | inferred |
| 338 | 0x4bf5f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a93, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a93, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 339 | 0x4bf5f8 | (register, 0x4048, 8) = int_zext((unique, 0x100000ea, 4)) | (register, 0x4048, 8) | (unique, 0x100000ea, 4) | inferred |
| 340 | 0x4bf5f8 | (unique, 0x100000ea, 4) = int_right((unique, 0x10000bbf, 4), (const, 0x10, 8)) | (unique, 0x100000ea, 4) | (unique, 0x10000bbf, 4), (const, 0x10, 8) | inferred |
| 341 | 0x4bf5f8 | (unique, 0x10000bbf, 4) = cast((stack, 0xffffffffffffff38, 4)) | (unique, 0x10000bbf, 4) | (stack, 0xffffffffffffff38, 4) | inferred |
| 342 | 0x4bf5fc | (register, 0x4040, 8) = int_zext((unique, 0x100000ee, 4)) | (register, 0x4040, 8) | (unique, 0x100000ee, 4) | inferred |
| 343 | 0x4bf5fc | (unique, 0x100000ee, 4) = int_right((unique, 0x10000bc3, 4), (const, 0x10, 8)) | (unique, 0x100000ee, 4) | (unique, 0x10000bc3, 4), (const, 0x10, 8) | inferred |
| 344 | 0x4bf5fc | (unique, 0x10000bc3, 4) = cast((stack, 0xffffffffffffff3c, 4)) | (unique, 0x10000bc3, 4) | (stack, 0xffffffffffffff3c, 4) | inferred |
| 345 | 0x4bf608 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 346 | 0x4bf608 | (unique, 0x10000adb, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000adb, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 347 | 0x4bf608 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000adb, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000adb, 8), (const, 0x14, 8) | inferred |
| 348 | 0x4bf60c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 349 | 0x4bf60c | (unique, 0x10000aeb, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000aeb, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 350 | 0x4bf60c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000aeb, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000aeb, 8), (const, 0x14, 8) | inferred |
| 351 | 0x4bf610 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (stack, 0xffffffffffffff4c, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 352 | 0x4bf618 | (register, 0x5060, 4) = int_sext((register, 0x5060, 2)) | (register, 0x5060, 4) | (register, 0x5060, 2) | inferred |
| 353 | 0x4bf61c | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 354 | 0x4bf620 | (register, 0x5060, 4) = int2float((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 355 | 0x4bf624 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 356 | 0x4bf628 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 357 | 0x4bf62c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 358 | 0x4bf630 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff4c, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff4c, 4), (register, 0x5060, 4) | inferred |
| 359 | 0x4bf634 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 360 | 0x4bf634 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 361 | 0x4bf648 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (const, 0x447a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (... | inferred |
| 362 | 0x4bf648 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x262, 4) | inferred |
| 363 | 0x4bf648 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x262, 4) | inferred |
| 364 | 0x4bf648 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x262, 4) | inferred |
| 365 | 0x4bf648 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x262, 4) | inferred |
| 366 | 0x4bf648 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x262, 4) | inferred |
| 367 | 0x4bf648 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x262, 4) | inferred |
| 368 | 0x4bf648 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x262, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x262, 4) | inferred |
| 369 | 0x4bf648 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x262, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x262, 4) | inferred |
| 370 | 0x4bf648 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x262, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x262, 4) | inferred |
| 371 | 0x4bf654 | (register, 0x5120, 4) = copy((unique, 0x10000bc7, 4)) | (register, 0x5120, 4) | (unique, 0x10000bc7, 4) | inferred |
| 372 | 0x4bf654 | (unique, 0x10000bc7, 4) = cast((const, 0x4e6e6b28, 4)) | (unique, 0x10000bc7, 4) | (const, 0x4e6e6b28, 4) | inferred |
| 373 | 0x4bf660 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 374 | 0x4bf664 | if ((unique, 0x10000156, 1)) goto (ram, 0x4bf668, 1) |  | (ram, 0x4bf668, 1), (unique, 0x10000156, 1) | inferred |
| 375 | 0x4bf664 | (unique, 0x10000156, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000156, 1) | (register, 0x4000, 1) | inferred |
| 376 | 0x4bf664 | (unique, 0x10000b88, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000b88, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 377 | 0x4bf664 | (unique, 0x10000b8c, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000b8c, 4) | (register, 0x5120, 4) | inferred |
| 378 | 0x4bf668 | (unique, 0x100000f2, 4) = phi((unique, 0x10000b88, 4), (unique, 0x10000b8c, 4)) | (unique, 0x100000f2, 4) | (unique, 0x10000b88, 4), (unique, 0x10000b8c, 4) | inferred |
| 379 | 0x4bf66c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 380 | 0x4bf670 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 381 | 0x4bf690 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (... | inferred |
| 382 | 0x4bf690 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2aa, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2aa, 4) | inferred |
| 383 | 0x4bf690 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x2aa, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x2aa, 4) | inferred |
| 384 | 0x4bf690 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2aa, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2aa, 4) | inferred |
| 385 | 0x4bf690 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2aa, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2aa, 4) | inferred |
| 386 | 0x4bf690 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2aa, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2aa, 4) | inferred |
| 387 | 0x4bf690 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2aa, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2aa, 4) | inferred |
| 388 | 0x4bf690 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x2aa, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x2aa, 4) | inferred |
| 389 | 0x4bf690 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x2aa, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x2aa, 4) | inferred |
| 390 | 0x4bf690 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2aa, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2aa, 4) | inferred |
| 391 | 0x4bf694 | if ((register, 0x4000, 1)) goto (ram, 0x4bf6bc, 1) |  | (ram, 0x4bf6bc, 1), (register, 0x4000, 1) | inferred |
| 392 | 0x4bf694 | (unique, 0x10000b7c, 4) = copy((unique, 0x100000f2, 4)) | (unique, 0x10000b7c, 4) | (unique, 0x100000f2, 4) | inferred |
| 393 | 0x4bf6a0 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 394 | 0x4bf6a4 | (register, 0x5020, 4) = float_sub((unique, 0x100000f2, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5020, 4) | (unique, 0x100000f2, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 395 | 0x4bf6a8 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 396 | 0x4bf6ac | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 397 | 0x4bf6b0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 398 | 0x4bf6b4 | if ((register, 0x100, 1)) goto (ram, 0x4bf6bc, 1) |  | (ram, 0x4bf6bc, 1), (register, 0x100, 1) | inferred |
| 399 | 0x4bf6b4 | (unique, 0x10000b80, 4) = copy((unique, 0x100000f2, 4)) | (unique, 0x10000b80, 4) | (unique, 0x100000f2, 4) | inferred |
| 400 | 0x4bf6b8 | (unique, 0x10000b84, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000b84, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 401 | 0x4bf6bc | (register, 0x5100, 4) = phi((unique, 0x10000b7c, 4), (unique, 0x10000b80, 4), (unique, 0x10000b84, 4)) | (register, 0x5100, 4) | (unique, 0x10000b7c, 4), (unique, 0x10000b80, 4), (unique, 0x10000b... | inferred |
| 402 | 0x4bf6bc | (register, 0x101, 1) = float_equal((register, 0x5100, 4), (unique, 0x10000bcb, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (unique, 0x10000bcb, 4) | inferred |
| 403 | 0x4bf6bc | (unique, 0x10000bcb, 4) = cast((const, 0x4e6e6b28, 4)) | (unique, 0x10000bcb, 4) | (const, 0x4e6e6b28, 4) | inferred |
| 404 | 0x4bf6c0 | if ((register, 0x101, 1)) goto (ram, 0x4bf6dc, 1) |  | (ram, 0x4bf6dc, 1), (register, 0x101, 1) | inferred |
| 405 | 0x4bf6c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000b2b, 8) | exact |
| 406 | 0x4bf6c4 | (unique, 0x1000070b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x4bf6c4 | (unique, 0x10000afb, 8) = ptrsub((unique, 0x1000070b, 8), (const, 0x0, 8)) | (unique, 0x10000afb, 8) | (unique, 0x1000070b, 8), (const, 0x0, 8) | inferred |
| 408 | 0x4bf6c4 | (unique, 0x10000b13, 8) = ptrsub((unique, 0x10000afb, 8), (const, 0x0, 8)) | (unique, 0x10000b13, 8) | (unique, 0x10000afb, 8), (const, 0x0, 8) | inferred |
| 409 | 0x4bf6c4 | (unique, 0x10000b23, 8) = ptrsub((unique, 0x10000b13, 8), (const, 0x0, 8)) | (unique, 0x10000b23, 8) | (unique, 0x10000b13, 8), (const, 0x0, 8) | inferred |
| 410 | 0x4bf6c4 | (unique, 0x10000b2b, 8) = ptrsub((unique, 0x10000b23, 8), (const, 0x0, 8)) | (unique, 0x10000b2b, 8) | (unique, 0x10000b23, 8), (const, 0x0, 8) | inferred |
| 411 | 0x4bf6cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x4bf6cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 413 | 0x4bf6d0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 414 | 0x4bf6d0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2f6, 4) | inferred |
| 415 | 0x4bf6d0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x2f6, 4) | inferred |
| 416 | 0x4bf6d0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2f6, 4) | inferred |
| 417 | 0x4bf6d0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x2f6, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x2f6, 4) | inferred |
| 418 | 0x4bf6d0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x2f6, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x2f6, 4) | inferred |
| 419 | 0x4bf6d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2f6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2f6, 4) | inferred |
| 420 | 0x4bf6e0 | (register, 0x5000, 4) = (ram, 0x325e20, 8)((unique, 0x10000bcf, 8)) | (register, 0x5000, 4) | (ram, 0x325e20, 8), (unique, 0x10000bcf, 8) | inferred |
| 421 | 0x4bf6e0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x341, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x341, 4) | inferred |
| 422 | 0x4bf6e0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x341, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x341, 4) | inferred |
| 423 | 0x4bf6e0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x341, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x341, 4) | inferred |
| 424 | 0x4bf6e0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x341, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x341, 4) | inferred |
| 425 | 0x4bf6e0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x341, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x341, 4) | inferred |
| 426 | 0x4bf6e0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x341, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x341, 4) | inferred |
| 427 | 0x4bf6e0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x341, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x341, 4) | inferred |
| 428 | 0x4bf6e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x341, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x341, 4) | inferred |
| 429 | 0x4bf6e0 | (unique, 0x10000bcf, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bcf, 8) | (register, 0x4000, 8) | inferred |
| 430 | 0x4bf6e4 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 431 | 0x4bf6f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 432 | 0x4bf6f0 | (unique, 0x10000713, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000713, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x4bf6f0 | (unique, 0x10000723, 8) = ptrsub((unique, 0x10000713, 8), (const, 0x0, 8)) | (unique, 0x10000723, 8) | (unique, 0x10000713, 8), (const, 0x0, 8) | inferred |
| 434 | 0x4bf6f0 | (unique, 0x10000733, 8) = ptrsub((unique, 0x10000723, 8), (const, 0x0, 8)) | (unique, 0x10000733, 8) | (unique, 0x10000723, 8), (const, 0x0, 8) | inferred |
| 435 | 0x4bf6f0 | (unique, 0x10000743, 8) = ptrsub((unique, 0x10000733, 8), (const, 0x0, 8)) | (unique, 0x10000743, 8) | (unique, 0x10000733, 8), (const, 0x0, 8) | inferred |
| 436 | 0x4bf6f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000743, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000743, 8), (const, 0x18, 8) | inferred |
| 437 | 0x4bf6f4 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 438 | 0x4bf6f4 | if ((unique, 0x31600, 1)) goto (ram, 0x4bf710, 1) |  | (ram, 0x4bf710, 1), (unique, 0x31600, 1) | inferred |
| 439 | 0x4bf6f8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff40, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff40, 4) | exact |
| 440 | 0x4bf6f8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x356, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x356, 4) | inferred |
| 441 | 0x4bf6f8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x356, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x356, 4) | inferred |
| 442 | 0x4bf6f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x356, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x356, 4) | inferred |
| 443 | 0x4bf6f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 444 | 0x4bf6fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 445 | 0x4bf6fc | (unique, 0x10000763, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000763, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 446 | 0x4bf6fc | (unique, 0x10000773, 8) = ptrsub((unique, 0x10000763, 8), (const, 0x0, 8)) | (unique, 0x10000773, 8) | (unique, 0x10000763, 8), (const, 0x0, 8) | inferred |
| 447 | 0x4bf6fc | (unique, 0x10000783, 8) = ptrsub((unique, 0x10000773, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (unique, 0x10000773, 8), (const, 0x0, 8) | inferred |
| 448 | 0x4bf6fc | (unique, 0x10000793, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x0, 8)) | (unique, 0x10000793, 8) | (unique, 0x10000783, 8), (const, 0x0, 8) | inferred |
| 449 | 0x4bf6fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000793, 8), (const, 0x18, 8) | inferred |
| 450 | 0x4bf700 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff44, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff44, 4) | exact |
| 451 | 0x4bf700 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x35a, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x35a, 4) | inferred |
| 452 | 0x4bf700 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x35a, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x35a, 4) | inferred |
| 453 | 0x4bf700 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x35a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x35a, 4) | inferred |
| 454 | 0x4bf700 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 455 | 0x4bf704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x4bf704 | (unique, 0x100007b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 457 | 0x4bf704 | (unique, 0x100007c3, 8) = ptrsub((unique, 0x100007b3, 8), (const, 0x0, 8)) | (unique, 0x100007c3, 8) | (unique, 0x100007b3, 8), (const, 0x0, 8) | inferred |
| 458 | 0x4bf704 | (unique, 0x100007d3, 8) = ptrsub((unique, 0x100007c3, 8), (const, 0x0, 8)) | (unique, 0x100007d3, 8) | (unique, 0x100007c3, 8), (const, 0x0, 8) | inferred |
| 459 | 0x4bf704 | (unique, 0x100007e3, 8) = ptrsub((unique, 0x100007d3, 8), (const, 0x0, 8)) | (unique, 0x100007e3, 8) | (unique, 0x100007d3, 8), (const, 0x0, 8) | inferred |
| 460 | 0x4bf704 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007e3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e3, 8), (const, 0x18, 8) | inferred |
| 461 | 0x4bf708 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 462 | 0x4bf708 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x35e, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x35e, 4) | inferred |
| 463 | 0x4bf708 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x35e, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x35e, 4) | inferred |
| 464 | 0x4bf708 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x35e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x35e, 4) | inferred |
| 465 | 0x4bf708 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 466 | 0x4bf70c | branch((ram, 0x4bf718, 1)) |  | (ram, 0x4bf718, 1) | inferred |
| 467 | 0x4bf710 | *((unique, 0x10000b1b, 8)) = (stack, 0xffffffffffffff40, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b1b, 8), (stack, 0xfffffffffffff... | exact |
| 468 | 0x4bf710 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff44, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff44... | exact |
| 469 | 0x4bf710 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x3f2, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x3f2, 4) | inferred |
| 470 | 0x4bf710 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x3f4, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x3f4, 4) | inferred |
| 471 | 0x4bf710 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x3f2, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x3f2, 4) | inferred |
| 472 | 0x4bf710 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x3f4, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x3f4, 4) | inferred |
| 473 | 0x4bf710 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3f2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3f2, 4) | inferred |
| 474 | 0x4bf710 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3f4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3f4, 4) | inferred |
| 475 | 0x4bf710 | (unique, 0x10000803, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000803, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 476 | 0x4bf710 | (unique, 0x10000813, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000813, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 477 | 0x4bf710 | (unique, 0x1000081b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000081b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 478 | 0x4bf710 | (unique, 0x1000082b, 8) = ptrsub((unique, 0x10000803, 8), (const, 0x0, 8)) | (unique, 0x1000082b, 8) | (unique, 0x10000803, 8), (const, 0x0, 8) | inferred |
| 479 | 0x4bf710 | (unique, 0x1000083b, 8) = ptrsub((unique, 0x1000081b, 8), (const, 0x0, 8)) | (unique, 0x1000083b, 8) | (unique, 0x1000081b, 8), (const, 0x0, 8) | inferred |
| 480 | 0x4bf710 | (unique, 0x1000084b, 8) = ptrsub((unique, 0x1000082b, 8), (const, 0x0, 8)) | (unique, 0x1000084b, 8) | (unique, 0x1000082b, 8), (const, 0x0, 8) | inferred |
| 481 | 0x4bf710 | (unique, 0x1000085b, 8) = ptrsub((unique, 0x1000083b, 8), (const, 0x0, 8)) | (unique, 0x1000085b, 8) | (unique, 0x1000083b, 8), (const, 0x0, 8) | inferred |
| 482 | 0x4bf710 | (unique, 0x1000086b, 8) = ptrsub((unique, 0x1000084b, 8), (const, 0x0, 8)) | (unique, 0x1000086b, 8) | (unique, 0x1000084b, 8), (const, 0x0, 8) | inferred |
| 483 | 0x4bf710 | (unique, 0x1000087b, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x0, 8)) | (unique, 0x1000087b, 8) | (unique, 0x1000085b, 8), (const, 0x0, 8) | inferred |
| 484 | 0x4bf710 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000086b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000086b, 8), (const, 0x8, 8) | inferred |
| 485 | 0x4bf710 | (unique, 0x10000893, 8) = ptrsub((unique, 0x1000087b, 8), (const, 0x8, 8)) | (unique, 0x10000893, 8) | (unique, 0x1000087b, 8), (const, 0x8, 8) | inferred |
| 486 | 0x4bf710 | (unique, 0x100008a3, 8) = ptrsub((unique, 0x10000893, 8), (const, 0x0, 8)) | (unique, 0x100008a3, 8) | (unique, 0x10000893, 8), (const, 0x0, 8) | inferred |
| 487 | 0x4bf710 | (unique, 0x100008b3, 8) = ptrsub((unique, 0x100008a3, 8), (const, 0x0, 8)) | (unique, 0x100008b3, 8) | (unique, 0x100008a3, 8), (const, 0x0, 8) | inferred |
| 488 | 0x4bf710 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100008b3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100008b3, 8), (const, 0x4, 8) | inferred |
| 489 | 0x4bf710 | (unique, 0x10000b03, 8) = ptrsub((unique, 0x10000813, 8), (const, 0x0, 8)) | (unique, 0x10000b03, 8) | (unique, 0x10000813, 8), (const, 0x0, 8) | inferred |
| 490 | 0x4bf710 | (unique, 0x10000b1b, 8) = ptrsub((unique, 0x10000b03, 8), (const, 0x0, 8)) | (unique, 0x10000b1b, 8) | (unique, 0x10000b03, 8), (const, 0x0, 8) | inferred |
| 491 | 0x4bf714 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 492 | 0x4bf714 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x3f6, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x3f6, 4) | inferred |
| 493 | 0x4bf714 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x3f6, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x3f6, 4) | inferred |
| 494 | 0x4bf714 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3f6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3f6, 4) | inferred |
| 495 | 0x4bf714 | (unique, 0x100008cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 496 | 0x4bf714 | (unique, 0x100008db, 8) = ptrsub((unique, 0x100008cb, 8), (const, 0x0, 8)) | (unique, 0x100008db, 8) | (unique, 0x100008cb, 8), (const, 0x0, 8) | inferred |
| 497 | 0x4bf714 | (unique, 0x100008eb, 8) = ptrsub((unique, 0x100008db, 8), (const, 0x0, 8)) | (unique, 0x100008eb, 8) | (unique, 0x100008db, 8), (const, 0x0, 8) | inferred |
| 498 | 0x4bf714 | (unique, 0x100008fb, 8) = ptrsub((unique, 0x100008eb, 8), (const, 0x0, 8)) | (unique, 0x100008fb, 8) | (unique, 0x100008eb, 8), (const, 0x0, 8) | inferred |
| 499 | 0x4bf714 | (unique, 0x1000090b, 8) = ptrsub((unique, 0x100008fb, 8), (const, 0x8, 8)) | (unique, 0x1000090b, 8) | (unique, 0x100008fb, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined2 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4bf388\n0x4bf408"]
    BB1["Block 1\n0x4bf40c\n0x4bf44c"]
    BB2["Block 2\n0x4bf450\n0x4bf470"]
    BB3["Block 3\n0x4bf474\n0x4bf4b0"]
    BB4["Block 4\n0x4bf4b4\n0x4bf4bc"]
    BB5["Block 5\n0x4bf4c0\n0x4bf4c4"]
    BB6["Block 6\n0x4bf4c8\n0x4bf4cc"]
    BB7["Block 7\n0x4bf51c\n0x4bf7a0"]
    BB8["Block 8\n0x4bf4d0\n0x4bf500"]
    BB9["Block 9\n0x4bf524\n0x4bf528"]
    BB10["Block 10\n0x4bf504\n0x4bf518"]
    BB11["Block 11\n0x4bf52c\n0x4bf54c"]
    BB12["Block 12\n0x4bf558\n0x4bf55c"]
    BB13["Block 13\n0x4bf560\n0x4bf664"]
    BB14["Block 14\n0x4bf664\n0x4bf664"]
    BB15["Block 15\n0x4bf668\n0x4bf694"]
    BB16["Block 16\n0x4bf698\n0x4bf6b4"]
    BB17["Block 17\n0x4bf6b8\n0x4bf6b8"]
    BB18["Block 18\n0x4bf6bc\n0x4bf6c0"]
    BB19["Block 19\n0x4bf6c4\n0x4bf7a0"]
    BB20["Block 20\n0x4bf6dc\n0x4bf6f4"]
    BB21["Block 21\n0x4bf710\n0x4bf714"]
    BB22["Block 22\n0x4bf6f8\n0x4bf70c"]
    BB23["Block 23\n0x4bf718\n0x4bf734"]
    BB24["Block 24\n0x4bf754\n0x4bf75c"]
    BB25["Block 25\n0x4bf7fc\n0x4bf800"]
    BB26["Block 26\n0x4bf778\n0x4bf7a0"]
    BB27["Block 27\n0x4bf738\n0x4bf73c"]
    BB28["Block 28\n0x4bf7a4\n0x4bf7cc"]
    BB29["Block 29\n0x4bf740\n0x4bf744"]
    BB30["Block 30\n0x4bf748\n0x4bf74c"]
    BB31["Block 31\n0x4bf778\n0x4bf7a0"]
    BB32["Block 32\n0x4bf760\n0x4bf768"]
    BB33["Block 33\n0x4bf7d0\n0x4bf7f8"]
    BB34["Block 34\n0x4bf76c\n0x4bf7a0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB31
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB34
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bf388 | 0x4bf408 | 0 | 1 |
| 1 | 0x4bf40c | 0x4bf44c | 2 | 2 |
| 2 | 0x4bf450 | 0x4bf470 | 1 | 2 |
| 3 | 0x4bf474 | 0x4bf4b0 | 1 | 1 |
| 4 | 0x4bf4b4 | 0x4bf4bc | 3 | 2 |
| 5 | 0x4bf4c0 | 0x4bf4c4 | 1 | 2 |
| 6 | 0x4bf4c8 | 0x4bf4cc | 2 | 2 |
| 7 | 0x4bf51c | 0x4bf7a0 | 1 | 0 |
| 8 | 0x4bf4d0 | 0x4bf500 | 1 | 2 |
| 9 | 0x4bf524 | 0x4bf528 | 1 | 1 |
| 10 | 0x4bf504 | 0x4bf518 | 1 | 1 |
| 11 | 0x4bf52c | 0x4bf54c | 2 | 2 |
| 12 | 0x4bf558 | 0x4bf55c | 1 | 1 |
| 13 | 0x4bf560 | 0x4bf664 | 2 | 2 |
| 14 | 0x4bf664 | 0x4bf664 | 1 | 1 |
| 15 | 0x4bf668 | 0x4bf694 | 2 | 2 |
| 16 | 0x4bf698 | 0x4bf6b4 | 1 | 2 |
| 17 | 0x4bf6b8 | 0x4bf6b8 | 1 | 1 |
| 18 | 0x4bf6bc | 0x4bf6c0 | 3 | 2 |
| 19 | 0x4bf6c4 | 0x4bf7a0 | 1 | 0 |
| 20 | 0x4bf6dc | 0x4bf6f4 | 1 | 2 |
| 21 | 0x4bf710 | 0x4bf714 | 1 | 1 |
| 22 | 0x4bf6f8 | 0x4bf70c | 1 | 1 |
| 23 | 0x4bf718 | 0x4bf734 | 2 | 2 |
| 24 | 0x4bf754 | 0x4bf75c | 1 | 2 |
| 25 | 0x4bf7fc | 0x4bf800 | 1 | 2 |
| 26 | 0x4bf778 | 0x4bf7a0 | 1 | 0 |
| 27 | 0x4bf738 | 0x4bf73c | 1 | 2 |
| 28 | 0x4bf7a4 | 0x4bf7cc | 1 | 1 |
| 29 | 0x4bf740 | 0x4bf744 | 1 | 2 |
| 30 | 0x4bf748 | 0x4bf74c | 1 | 2 |
| 31 | 0x4bf778 | 0x4bf7a0 | 1 | 0 |
| 32 | 0x4bf760 | 0x4bf768 | 3 | 1 |
| 33 | 0x4bf7d0 | 0x4bf7f8 | 1 | 1 |
| 34 | 0x4bf76c | 0x4bf7a0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x4bf388\n0x4bf40b"]
    BB1["Block 1\n0x4bf40c\n0x4bf44f"]
    BB2["Block 2\n0x4bf450\n0x4bf473"]
    BB3["Block 3\n0x4bf474\n0x4bf4b3"]
    BB4["Block 4\n0x4bf4b4\n0x4bf4bf"]
    BB5["Block 5\n0x4bf4c0\n0x4bf4c7"]
    BB6["Block 6\n0x4bf4c8\n0x4bf4cf"]
    BB7["Block 7\n0x4bf4d0\n0x4bf503"]
    BB8["Block 8\n0x4bf504\n0x4bf51b"]
    BB9["Block 9\n0x4bf51c\n0x4bf523"]
    BB10["Block 10\n0x4bf524\n0x4bf52b"]
    BB11["Block 11\n0x4bf52c\n0x4bf54f"]
    BB12["Block 12\n0x4bf550\n0x4bf557"]
    BB13["Block 13\n0x4bf558\n0x4bf55f"]
    BB14["Block 14\n0x4bf560\n0x4bf697"]
    BB15["Block 15\n0x4bf698\n0x4bf6b7"]
    BB16["Block 16\n0x4bf6b8\n0x4bf6bb"]
    BB17["Block 17\n0x4bf6bc\n0x4bf6c3"]
    BB18["Block 18\n0x4bf6c4\n0x4bf6db"]
    BB19["Block 19\n0x4bf6dc\n0x4bf6f7"]
    BB20["Block 20\n0x4bf6f8\n0x4bf70f"]
    BB21["Block 21\n0x4bf710\n0x4bf717"]
    BB22["Block 22\n0x4bf718\n0x4bf737"]
    BB23["Block 23\n0x4bf738\n0x4bf73f"]
    BB24["Block 24\n0x4bf740\n0x4bf747"]
    BB25["Block 25\n0x4bf748\n0x4bf74f"]
    BB26["Block 26\n0x4bf750\n0x4bf753"]
    BB27["Block 27\n0x4bf754\n0x4bf75f"]
    BB28["Block 28\n0x4bf760\n0x4bf76b"]
    BB29["Block 29\n0x4bf76c\n0x4bf777"]
    BB30["Block 30\n0x4bf778\n0x4bf7a3"]
    BB31["Block 31\n0x4bf7a4\n0x4bf7cf"]
    BB32["Block 32\n0x4bf7d0\n0x4bf7fb"]
    BB33["Block 33\n0x4bf7fc\n0x4bf803"]
    BB34["Block 34\n0x4bf804\n0x4bf807"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB30
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB30
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"UNCONDITIONAL JUMP"| BB29
    BB32 -->|"UNCONDITIONAL JUMP"| BB29
    BB33 -->|"CONDITIONAL JUMP"| BB28
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bf388 | 0x4bf40b | 33 |
| 1 | 0x4bf40c | 0x4bf44f | 17 |
| 2 | 0x4bf450 | 0x4bf473 | 9 |
| 3 | 0x4bf474 | 0x4bf4b3 | 16 |
| 4 | 0x4bf4b4 | 0x4bf4bf | 3 |
| 5 | 0x4bf4c0 | 0x4bf4c7 | 2 |
| 6 | 0x4bf4c8 | 0x4bf4cf | 2 |
| 7 | 0x4bf4d0 | 0x4bf503 | 13 |
| 8 | 0x4bf504 | 0x4bf51b | 6 |
| 9 | 0x4bf51c | 0x4bf523 | 2 |
| 10 | 0x4bf524 | 0x4bf52b | 2 |
| 11 | 0x4bf52c | 0x4bf54f | 9 |
| 12 | 0x4bf550 | 0x4bf557 | 2 |
| 13 | 0x4bf558 | 0x4bf55f | 2 |
| 14 | 0x4bf560 | 0x4bf697 | 78 |
| 15 | 0x4bf698 | 0x4bf6b7 | 8 |
| 16 | 0x4bf6b8 | 0x4bf6bb | 1 |
| 17 | 0x4bf6bc | 0x4bf6c3 | 2 |
| 18 | 0x4bf6c4 | 0x4bf6db | 6 |
| 19 | 0x4bf6dc | 0x4bf6f7 | 7 |
| 20 | 0x4bf6f8 | 0x4bf70f | 6 |
| 21 | 0x4bf710 | 0x4bf717 | 2 |
| 22 | 0x4bf718 | 0x4bf737 | 8 |
| 23 | 0x4bf738 | 0x4bf73f | 2 |
| 24 | 0x4bf740 | 0x4bf747 | 2 |
| 25 | 0x4bf748 | 0x4bf74f | 2 |
| 26 | 0x4bf750 | 0x4bf753 | 1 |
| 27 | 0x4bf754 | 0x4bf75f | 3 |
| 28 | 0x4bf760 | 0x4bf76b | 3 |
| 29 | 0x4bf76c | 0x4bf777 | 3 |
| 30 | 0x4bf778 | 0x4bf7a3 | 11 |
| 31 | 0x4bf7a4 | 0x4bf7cf | 11 |
| 32 | 0x4bf7d0 | 0x4bf7fb | 11 |
| 33 | 0x4bf7fc | 0x4bf803 | 2 |
| 34 | 0x4bf804 | 0x4bf807 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 23 | 31 |
| 23 | 32 |
| 29 | 33 |
| 23 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCarCtrl * |
| parameter | TargetCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ModelIndex | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dae0, 8) |
| call_arg | callee: (ram, 0x4aafcc, 8) |
| call_arg | callee: (ram, 0x325800, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31cdc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000b0b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000054b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325e20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000b1b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    GenerateOneEmergencyServicesCar["GenerateOneEmergencyServicesCar"]
    ScriptGenerateOneEmergencyServicesCar_caller["ScriptGenerateOneEmergencyServicesCar"]
    ScriptGenerateOneEmergencyServicesCar_caller --> GenerateOneEmergencyServicesCar
    GenerateOneEmergencyServicesCar_caller["GenerateOneEmergencyServicesCar"]
    GenerateOneEmergencyServicesCar_caller --> GenerateOneEmergencyServicesCar
    GenerateEmergencyServicesCar_caller["GenerateEmergencyServicesCar"]
    GenerateEmergencyServicesCar_caller --> GenerateOneEmergencyServicesCar
    FindPlayerCentreOfWorld_callee["FindPlayerCentreOfWorld"]
    GenerateOneEmergencyServicesCar -->|"call"| FindPlayerCentreOfWorld_callee
    GenerateCarCreationCoors2_callee["GenerateCarCreationCoors2"]
    GenerateOneEmergencyServicesCar -->|"call"| GenerateCarCreationCoors2_callee
    FindObjectsKindaColliding_callee["FindObjectsKindaColliding"]
    GenerateOneEmergencyServicesCar -->|"call"| FindObjectsKindaColliding_callee
    operator_new_callee["operator_new"]
    GenerateOneEmergencyServicesCar -->|"call"| operator_new_callee
    CAutomobile_callee["CAutomobile"]
    GenerateOneEmergencyServicesCar -->|"call"| CAutomobile_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    GenerateOneEmergencyServicesCar -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    GenerateOneEmergencyServicesCar -->|"call"| ProcessVerticalLine_callee
    None_callee[""]
    GenerateOneEmergencyServicesCar --->|"indirect"| None_callee
    GetDistanceFromCentreOfMassToBaseOfModel_callee["GetDistanceFromCentreOfMassToBaseOfModel"]
    GenerateOneEmergencyServicesCar -->|"call"| GetDistanceFromCentreOfMassToBaseOfModel_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    GenerateOneEmergencyServicesCar -->|"call"| PlaceOnRoadProperly_callee
    Add_callee["Add"]
    GenerateOneEmergencyServicesCar -->|"call"| Add_callee
    AddPoliceCarOccupants_callee["AddPoliceCarOccupants"]
    GenerateOneEmergencyServicesCar -->|"call"| AddPoliceCarOccupants_callee
    AddFiretruckOccupants_callee["AddFiretruckOccupants"]
    GenerateOneEmergencyServicesCar -->|"call"| AddFiretruckOccupants_callee
    AddAmbulanceOccupants_callee["AddAmbulanceOccupants"]
    GenerateOneEmergencyServicesCar -->|"call"| AddAmbulanceOccupants_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScriptGenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf808` |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x3214f0` |
| `GenerateEmergencyServicesCar` | `CCarCtrl` | `0x4ada7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCentreOfWorld` | `—` | `0x32dae0` | `0x4bf3d4` | No | Yes | FindPlayerCentreOfWorld |
| `GenerateCarCreationCoors2` | `CCarCtrl` | `0x4aafcc` | `0x4bf448` | No | No |  |
| `FindObjectsKindaColliding` | `CWorld` | `0x325800` | `0x4bf4a0` | No | Yes | FindObjectsKindaColliding |
| `operator_new` | `CVehicle` | `0x329490` | `0x4bf4d4` | No | Yes | operator_new |
| `CAutomobile` | `CAutomobile` | `0x31cdc0` | `0x4bf4e8` | No | Yes | CAutomobile |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x4bf648` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x4bf690` | No | Yes | ProcessVerticalLine |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4bf6d0` | Yes | No |  |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x325e20` | `0x4bf6e0` | No | Yes | GetDistanceFromCentreOfMassToBaseOfModel |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x4bf724` | No | Yes | PlaceOnRoadProperly |
| `Add` | `CWorld` | `0x32b1e0` | `0x4bf72c` | No | Yes | Add |
| `AddPoliceCarOccupants` | `CCarAI` | `0x32ac40` | `0x4bf768` | No | Yes | AddPoliceCarOccupants |
| `AddFiretruckOccupants` | `CCarAI` | `0x32e330` | `0x4bf7c8` | No | Yes | AddFiretruckOccupants |
| `AddAmbulanceOccupants` | `CCarAI` | `0x320260` | `0x4bf7f4` | No | Yes | AddAmbulanceOccupants |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b28` | — | — | DATA | No | Yes |
| `0x3214fc` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x8715c8` | — | — | INDIRECTION | No | Yes |
| `0x8b3680` | — | — | DATA | No | Yes |
| `0x4adc04` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4adcb8` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf840` | CCarCtrl::ScriptGenerateOneEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

