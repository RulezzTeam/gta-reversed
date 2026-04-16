# Function: `PositionPedOutOfCollision`

> **Qualified Name:** `CTaskSimpleCarSetPedOut::PositionPedOutOfCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7126bc` |
| **Signature** | `void PositionPedOutOfCollision(CPed * pPed, CVehicle * pVehicle, int nDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSetPedOut` |
| **Class** | `CTaskSimpleCarSetPedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 226 |
| **Body Range** | `0x7126bc` .. `0x712a43` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:3981
DWARF DIE: f29654
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7126bc
 * Qualified namespace: CTaskSimpleCarSetPedOut
 * Class / struct (namespace): CTaskSimpleCarSetPedOut
 * Signature: void PositionPedOutOfCollision(CPed * pPed, CVehicle * pVehicle, int nDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: PositionPedOutOfCollision @ 0x32e1a0 | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:3981
   DWARF DIE: f29654
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSimpleCarSetPedOut::PositionPedOutOfCollision(CPed *pPed,CVehicle *pVehicle,int nDoor)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *vecEnd;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  CEntity *pCVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  CVector Coors;
  CVector Coors_00;
  
                    /* Unresolved local var: CVehicle * pTestVehicle@[???] */
  if ((pVehicle != (CVehicle *)0x0) || (pVehicle = pPed->m_pMyVehicle, pVehicle != (CVehicle *)0x0))
  {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar8 == (CMatrix *)0x0) {
      fVar10 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar10 = atan2f(-pCVar8->xy,pCVar8->yy);
    }
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pPed->m_fDesiredHeading = fVar10;
    pPed->m_fCurrentHeading = fVar10;
    if (pCVar8 == (CMatrix *)0x0) {
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar10;
    }
    else {
      CMatrix::SetRotateZOnly(pCVar8,fVar10);
    }
    if (pVehicle->m_baseVehicleType == 5) {
      if ((*(byte *)((long)&pVehicle->pHandling->mFlags + 1) >> 2 & 1) != 0) {
        pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar10 = pCVar8->yz;
        fVar11 = pCVar8->zz;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        pCVar9->tx = pCVar9->tx + pCVar8->xz * 0.5;
        pCVar9->ty = pCVar9->ty + fVar10 * 0.5;
        pCVar9->tz = pCVar9->tz + fVar11 * 0.5;
      }
      uVar6 = (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xe])
                        (pPed,0);
      if ((uVar6 & 1) != 0) {
        pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (((byte)(pVehicle->m_nVehicleFlags).field_0x3 >> 6 & 1) != 0) {
          pCVar8->tz = pCVar8->tz + -0.3;
          uVar6 = (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xe])
                            (pPed,0);
          if ((uVar6 & 1) == 0) {
            return;
          }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
          pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar8->tz = pCVar8->tz + 0.3;
LAB_00712a1c:
          CPed::PositionPedOutOfCollision(pPed,nDoor,pVehicle,true);
          return;
        }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        pCVar8->tx = pCVar8->tx - pCVar8->xy * 0.3;
        pCVar8->ty = pCVar8->ty - pCVar8->yy * 0.3;
        pCVar8->tz = pCVar8->tz - pCVar8->zy * 0.3;
        uVar6 = (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xe])
                          (pPed,0);
        if ((uVar6 & 1) != 0) {
          pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          pCVar8->tx = pCVar8->tx + pCVar8->xy * 0.3;
          pCVar8->ty = pCVar8->ty + pCVar8->yy * 0.3;
          pCVar8->tz = pCVar8->tz + pCVar8->zy * 0.3;
          goto LAB_00712a1c;
        }
      }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar11 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar10 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
           (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * 0.9;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar11 * 0.9;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar10 * 0.9 + -0.1;
      *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 1;
      if (pPed->m_pGroundPhysical == (CPhysical *)0x0) {
        pPed->m_pGroundPhysical = &pVehicle->super_CPhysical;
        CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&pPed->m_pGroundPhysical);
        return;
      }
    }
    else {
                    /* Begin: lexical_block_17 - Disjoint
                       Unresolved local var: bool bPositionPed@[???]
                       Unresolved local var: CEntity * pHitEntity@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      vecEnd = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = vecEnd;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      uVar2 = (pCVar1->m_translate).super_RwV3d.x;
      uVar3 = (pCVar1->m_translate).super_RwV3d.y;
      Coors.super_RwV3d.y = (RwReal)uVar3;
      Coors.super_RwV3d.x = (RwReal)uVar2;
      Coors.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + -0.2;
      CWorld::pIgnoreEntity = (CEntity *)pVehicle;
      pCVar7 = CWorld::TestSphereAgainstWorld
                         (Coors,0.4,(CEntity *)pVehicle,true,true,false,false,false,false);
      if (pCVar7 == (CEntity *)0x0) {
        bVar4 = false;
      }
      else {
        bVar4 = pCVar7 != (pVehicle->super_CPhysical).m_pAttachToEntity;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      pCVar1 = vecEnd;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      Coors_00.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + 0.0;
      Coors_00.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + 0.0;
      Coors_00.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + 0.2;
      pCVar7 = CWorld::TestSphereAgainstWorld
                         (Coors_00,0.4,(CEntity *)pVehicle,true,true,false,false,false,false);
      if (pCVar7 != (CEntity *)0x0) {
        bVar4 = (bool)(bVar4 | pCVar7 != (pVehicle->super_CPhysical).m_pAttachToEntity);
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      if (pCVar9 != (CMatrix *)0x0) {
        vecEnd = (CSimpleTransform *)&pCVar9->tx;
      }
      bVar5 = CWorld::GetIsLineOfSightClear
                        (&pCVar1->m_translate,&vecEnd->m_translate,true,false,false,true,false,false
                         ,false);
      if ((bVar4) || (!bVar5)) {
        CPed::PositionPedOutOfCollision(pPed,nDoor,pVehicle,true);
      }
      CWorld::pIgnoreEntity = (CEntity *)0x0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7126e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7126e4` | **CBRANCH** | `` | `(ram, 0x7126f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7126e8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7126e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7126ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7126ec` | **CBRANCH** | `` | `(ram, 0x7129b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7126f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7126f0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7126f0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7126f0` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7126f0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7126f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7126f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x7126f4` | **CBRANCH** | `` | `(ram, 0x712708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7126f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x7126f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x7126f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7126f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7126fc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 19 | `0x712700` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 20 | `0x712700` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x712704` | **BRANCH** | `` | `(ram, 0x71270c, 1)` | Unconditional jump to target address |
| 22 | `0x712708` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x712708` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x712708` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x712708` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x712708` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000014c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x712708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71270c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x71270c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x71270c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x71270c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71270c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71270c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71270c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x712710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 36 | `0x712710` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x712710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x712714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x712714` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x712714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x712718` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x712718` | **CBRANCH** | `` | `(ram, 0x712724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x71271c` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 44 | `0x71271c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x712720` | **BRANCH** | `` | `(ram, 0x712728, 1)` | Unconditional jump to target address |
| 46 | `0x712724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 47 | `0x712724` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x712724` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x712724` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x712724` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x712724` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x712724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x712728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x712728` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x712728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71272c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 57 | `0x712730` | **CBRANCH** | `` | `(ram, 0x712808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x712734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x712734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x712738` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x712738` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x712738` | **INT_ADD** | `(unique, 0x1000091d, 8)` | `(unique, 0x10000915, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x712738` | **CAST** | `(unique, 0x10000915, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 64 | `0x712738` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000091d, 8)` | Type cast without changing bit representation |
| 65 | `0x71273c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x71273c` | **CBRANCH** | `` | `(ram, 0x712770, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x71273c` | **INT_RIGHT** | `(unique, 0x100000c7, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x71273c` | **INT_AND** | `(unique, 0x100000c8, 1)` | `(unique, 0x100000c7, 1), (const, 0x1, 1)` | Bitwise AND |
| 69 | `0x712740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x712740` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x712740` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x712740` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x712740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000244, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x712744` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x712744` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x712744` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x712744` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x712744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x71274c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 80 | `0x71274c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x71274c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x71274c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x712750` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x712750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x712754` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 86 | `0x712754` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x712754` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x712754` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x712758` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x712758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71275c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 92 | `0x71275c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x712760` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 94 | `0x712760` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x712764` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 96 | `0x712764` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x712768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 98 | `0x712768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 99 | `0x712768` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x712768` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x712768` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x712768` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x71276c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 104 | `0x71276c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x71276c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x712770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000081c, 8)` | Load value from memory address |
| 107 | `0x712770` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x712770` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x712770` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x712770` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0x100007c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x712770` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0x100007fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x71277c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x71277c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x712780` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 115 | `0x712780` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x712784` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 117 | `0x712784` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x712784` | **CBRANCH** | `` | `(ram, 0x71287c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x712788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x712788` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4098, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x712788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x71278c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x71278c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x71278c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x71278c` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x71278c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x712790` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ca, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x712790` | **CBRANCH** | `` | `(ram, 0x7129d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x712790` | **INT_RIGHT** | `(unique, 0x100000c9, 1)` | `(unique, 0x10000925, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x712790` | **INT_AND** | `(unique, 0x100000ca, 1)` | `(unique, 0x100000c9, 1), (const, 0x1, 1)` | Bitwise AND |
| 131 | `0x712790` | **CAST** | `(unique, 0x10000925, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 132 | `0x712798` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 133 | `0x712798` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x712798` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x712798` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x71279c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x71279c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7127a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 139 | `0x7127a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 140 | `0x7127a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7127a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7127a8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x7127a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7127b4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 145 | `0x7127b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 146 | `0x7127b8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 147 | `0x7127b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 148 | `0x7127bc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 149 | `0x7127bc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 150 | `0x7127c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 151 | `0x7127c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 152 | `0x7127c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7127c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7127c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7127c0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7127c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 157 | `0x7127c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7127c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7127c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000824, 8)` | Load value from memory address |
| 160 | `0x7127c8` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7127c8` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7127c8` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0x100007cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7127c8` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x10000804, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7127cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x7127cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7127d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 167 | `0x7127d0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7127d4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 169 | `0x7127d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 170 | `0x7127d4` | **CBRANCH** | `` | `(ram, 0x71287c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7127d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x7127d8` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7127d8` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7127d8` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7127d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7127e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 177 | `0x7127e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 178 | `0x7127e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7127e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7127e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 181 | `0x7127e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 182 | `0x7127e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7127e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7127e8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x7127e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7127ec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x7127ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7127f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 189 | `0x7127f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x7127f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 191 | `0x7127f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x7127f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 193 | `0x7127f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 194 | `0x7127fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 195 | `0x7127fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 196 | `0x7127fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7127fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7127fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7127fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x712800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 201 | `0x712800` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x712800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x712804` | **BRANCH** | `` | `(ram, 0x712a1c, 1)` | Unconditional jump to target address |
| 204 | `0x712814` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x712814` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x712814` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x10000414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x712814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000424, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x712820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x712820` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x712820` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x712820` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x712820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x712830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x712834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x712838` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x712838` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008ac, 8), (unique, 0x100008b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x712838` | **COPY** | `(unique, 0x100008ac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 218 | `0x712838` | **COPY** | `(unique, 0x100008b4, 8)` | `(unique, 0x100008c4, 8)` | Direct copy/assignment of a value |
| 219 | `0x712838` | **CAST** | `(unique, 0x100008c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 220 | `0x71283c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 221 | `0x71283c` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x71283c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x71283c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000048c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x712840` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x712840` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x1000084c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x712840` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x10000854, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x712840` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x712840` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0x10000864, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x712840` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(unique, 0x1000086c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x712840` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 231 | `0x712840` | **LOAD** | `(unique, 0x10000097, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085c, 8)` | Load value from memory address |
| 232 | `0x712840` | **LOAD** | `(unique, 0x1000009b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000874, 8)` | Load value from memory address |
| 233 | `0x712840` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100008cc, 4)` | Direct copy/assignment of a value |
| 234 | `0x712840` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100008d0, 4)` | Direct copy/assignment of a value |
| 235 | `0x712840` | **CAST** | `(unique, 0x100008cc, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| 236 | `0x712840` | **CAST** | `(unique, 0x100008d0, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| 237 | `0x71284c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 238 | `0x712864` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3ecccccd, 4), (uni...` | Direct function call |
| 239 | `0x712864` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 240 | `0x712864` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x100008bc, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x712864` | **COPY** | `(unique, 0x100008bc, 8)` | `(unique, 0x100008d4, 8)` | Direct copy/assignment of a value |
| 242 | `0x712864` | **CAST** | `(unique, 0x100008d4, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 243 | `0x712864` | **CAST** | `(unique, 0x100008dc, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 244 | `0x712868` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 245 | `0x712868` | **CBRANCH** | `` | `(ram, 0x7128e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 246 | `0x71286c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x71286c` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x71286c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ac, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x712870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 250 | `0x712878` | **BRANCH** | `` | `(ram, 0x7128ec, 1)` | Unconditional jump to target address |
| 251 | `0x71287c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x712884` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 253 | `0x712884` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 254 | `0x712884` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x712884` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x712884` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x100004c4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x712884` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x100004d4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x712884` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x712884` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x712884` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000504, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x712884` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000514, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x712890` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007dc, 8)` | Load value from memory address |
| 263 | `0x712890` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x712890` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x712890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000534, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x712890` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x712894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x712898` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 269 | `0x712898` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 270 | `0x71289c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 271 | `0x7128a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 272 | `0x7128a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e4, 8), (register, 0x5040, 4)` | Store value to memory address |
| 273 | `0x7128a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 274 | `0x7128a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7128a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7128a4` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7128a4` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7128a4` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7128a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000055c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7128a4` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000574, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7128a4` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7128a4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000059c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7128a4` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7128a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 285 | `0x7128a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7128a8` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7128a8` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100005b4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7128a8` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7128a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7128ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000926, 8)` | Load value from memory address |
| 291 | `0x7128ac` | **CAST** | `(unique, 0x10000926, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 292 | `0x7128b0` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 293 | `0x7128b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092e, 8), (register, 0x4048, 8)` | Store value to memory address |
| 294 | `0x7128b4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7128b4` | **CAST** | `(unique, 0x1000092e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 296 | `0x7128b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x7128b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7128bc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 299 | `0x7128bc` | **CBRANCH** | `` | `(ram, 0x7129b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 300 | `0x7128c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7128c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000936, 8)` | Store value to memory address |
| 302 | `0x7128c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7128c4` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x7128e4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000093e, 8), (unique, 0x10000946, 8)` | Direct function call |
| 305 | `0x7128e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 306 | `0x7128e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7128e4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 308 | `0x7128e4` | **CAST** | `(unique, 0x1000093e, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 309 | `0x7128e4` | **CAST** | `(unique, 0x10000946, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 310 | `0x7128e8` | **COPY** | `(unique, 0x100000d9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 311 | `0x7128ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x7128ec` | **MULTIEQUAL** | `(unique, 0x100000d8, 1)` | `(register, 0x108, 1), (unique, 0x100000d9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7128ec` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7128ec` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x100005fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7128ec` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x1000060c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7128ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7128fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x712900` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 319 | `0x712904` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 320 | `0x712904` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000089c, 8), (unique, 0x100008a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x712904` | **COPY** | `(unique, 0x1000089c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 322 | `0x712904` | **COPY** | `(unique, 0x100008a4, 8)` | `(unique, 0x100008e4, 8)` | Direct copy/assignment of a value |
| 323 | `0x712904` | **CAST** | `(unique, 0x100008e4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 324 | `0x712908` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080c, 8)` | Load value from memory address |
| 325 | `0x712908` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 326 | `0x712908` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x712908` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x712908` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x10000644, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x712908` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000654, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x712908` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(unique, 0x1000063c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x712908` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0x100007ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x71290c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 333 | `0x71290c` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x71290c` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x1000066c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x71290c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x712918` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 337 | `0x71291c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 338 | `0x712920` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 339 | `0x71293c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3ecccccd, 4), (uni...` | Direct function call |
| 340 | `0x71293c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 341 | `0x71293c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 342 | `0x71293c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x71293c` | **CAST** | `(unique, 0x100008ec, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 344 | `0x712940` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 345 | `0x712940` | **CBRANCH** | `` | `(ram, 0x712954, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 346 | `0x712944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x712944` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x712944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000694, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x712948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 350 | `0x712950` | **INT_OR** | `(unique, 0x100008f4, 1)` | `(unique, 0x100000d8, 1), (register, 0x108, 1)` | Bitwise OR |
| 351 | `0x712950` | **CAST** | `(unique, 0x100000d6, 1)` | `(unique, 0x100008f4, 1)` | Type cast without changing bit representation |
| 352 | `0x712954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x712954` | **MULTIEQUAL** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000d8, 1), (unique, 0x100000d6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x712954` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x712954` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x100006ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x712954` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(unique, 0x100006bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x712954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x712958` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x712958` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x712958` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x100006e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x712958` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x100006f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x712958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000704, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x71295c` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x71295c` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x1000071c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x71295c` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x1000072c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x71295c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000073c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x712964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x712968` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 369 | `0x71296c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x712970` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x712970` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000088c, 8), (unique, 0x10000894, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x712970` | **COPY** | `(unique, 0x1000088c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 373 | `0x712970` | **COPY** | `(unique, 0x10000894, 8)` | `(unique, 0x100008f5, 8)` | Direct copy/assignment of a value |
| 374 | `0x712970` | **CAST** | `(unique, 0x100008f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 375 | `0x712974` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 376 | `0x712978` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 377 | `0x712978` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000087c, 8), (unique, 0x10000884, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x712978` | **COPY** | `(unique, 0x1000087c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 379 | `0x712978` | **COPY** | `(unique, 0x10000884, 8)` | `(unique, 0x100008fd, 8)` | Direct copy/assignment of a value |
| 380 | `0x712978` | **CAST** | `(unique, 0x100008fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 381 | `0x712994` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000905, 8), (unique, 0x1000090d, 8),...` | Direct function call |
| 382 | `0x712994` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x712994` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 384 | `0x712994` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 385 | `0x712998` | **CBRANCH** | `` | `(ram, 0x7129a0, 1), (unique, 0x100000d5, 1)` | Conditional branch based on boolean condition |
| 386 | `0x71299c` | **CBRANCH** | `` | `(ram, 0x7129b4, 1), (unique, 0x100000db, 1)` | Conditional branch based on boolean condition |
| 387 | `0x71299c` | **BOOL_NEGATE** | `(unique, 0x100000db, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 388 | `0x7129b0` | **CALL** | `` | `(ram, 0x32e1a0, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 389 | `0x7129b0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7129b4` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 391 | `0x7129b8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7129d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 393 | `0x7129d0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 394 | `0x7129d0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 395 | `0x7129d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 396 | `0x7129d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 397 | `0x7129d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7129e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 399 | `0x7129ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 400 | `0x7129ec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7129ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7129f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000082c, 8)` | Load value from memory address |
| 403 | `0x7129f0` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7129f0` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(unique, 0x10000774, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7129f0` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x100007f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7129f0` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0x10000814, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7129f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x7129f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x7129f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 410 | `0x7129f8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7129fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 412 | `0x7129fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 413 | `0x7129fc` | **CBRANCH** | `` | `(ram, 0x7129b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 414 | `0x712a00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x712a00` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x712a00` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x1000077c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x712a00` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x1000078c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x712a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000079c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x712a10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 420 | `0x712a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x712a14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 422 | `0x712a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 423 | `0x712a18` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x712a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x712a1c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x712a40` | **CALL** | `` | `(ram, 0x32e1a0, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 427 | `0x712a40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 428 | `0x712a40` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x712a40` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 975 | 2684 | 1709 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 974 | 2621 | 1647 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 973 | 2711 | 1738 |
| pCVar1 | (unique, 0x1000088c, 8) | ? | — | 973 | 2694 | 1721 |
| pCVar1 | (unique, 0x10000894, 8) | ? | — | 973 | 2695 | 1722 |
| pCVar1 | (unique, 0x1000089c, 8) | ? | — | 974 | 2696 | 1722 |
| pCVar1 | (unique, 0x100008a4, 8) | ? | — | 974 | 2697 | 1723 |
| pCVar1 | (unique, 0x100008ac, 8) | ? | — | 975 | 2698 | 1723 |
| pCVar1 | (unique, 0x100008b4, 8) | ? | — | 975 | 2699 | 1724 |
| vecEnd | (unique, 0x23700, 8) | ? | — | 2550 | 2698 | 148 |
| vecEnd | (unique, 0x3b500, 8) | ? | — | 971 | 2712 | 1741 |
| vecEnd | (unique, 0x1000087c, 8) | ? | — | 971 | 2692 | 1721 |
| vecEnd | (unique, 0x10000884, 8) | ? | — | 971 | 2693 | 1722 |
| uVar2 | (unique, 0x10000097, 4) | ? | — | 2688 | 2703 | 15 |
| uVar3 | (unique, 0x1000009b, 4) | ? | — | 2689 | 2702 | 13 |
| bVar4 | (unique, 0x100000d5, 1) | ? | — | 837 | 2393 | 1556 |
| bVar4 | (unique, 0x100000d6, 1) | ? | — | 2393 | 2708 | 315 |
| bVar4 | (unique, 0x100000d8, 1) | ? | — | 2393 | 2396 | 3 |
| bVar4 | (unique, 0x100000d9, 1) | ? | — | 2396 | 2397 | 1 |
| bVar4 | (register, 0x108, 1) | ? | — | 654 | 2396 | 1742 |
| bVar5 | (register, 0x4000, 1) | ? | — | 832 | 2399 | 1567 |
| pVehicle | (register, 0x4008, 8) | ? | — | 37 | 1430 | 1393 |
| pVehicle | (register, 0x4098, 8) | ? | — | 346 | 2719 | 2373 |
| pVehicle | (register, 0x4098, 8) | ? | — | 40 | 1430 | 1390 |
| uVar6 | (register, 0x4000, 4) | ? | — | 169 | 171 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 529 | 531 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 249 | 251 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 645 | 654 | 9 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 746 | 755 | 9 |
| pPed | (register, 0x4000, 8) | ? | — | 169 | 2655 | 2486 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 68 | 76 | 8 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 44 | 2452 | 2408 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 578 | 2558 | 1980 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 663 | 2614 | 1951 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 765 | 2650 | 1885 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 104 | 2500 | 2396 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 179 | 2653 | 2474 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 536 | 2663 | 2127 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 256 | 2543 | 2287 |
| nDoor | (register, 0x4010, 4) | ? | — | 346 | 848 | 502 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 767 | 2651 | 1884 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 106 | 2506 | 2400 |
| fVar10 | (register, 0x5000, 4) | ? | — | 70 | 1463 | 1393 |
| fVar10 | (register, 0x5000, 4) | ? | — | 65 | 1463 | 1398 |
| fVar10 | (register, 0x5000, 4) | ? | — | 857 | 1463 | 606 |
| fVar10 | (register, 0x5000, 4) | ? | — | 357 | 387 | 30 |
| fVar10 | (register, 0x5020, 4) | ? | — | 119 | 150 | 31 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 645 | 891 | 246 |
| Coors_00 | (VARIABLE, 0x0, 12) | ? | — | 746 | 897 | 151 |
| fVar11 | (register, 0x5040, 4) | ? | — | 125 | 152 | 27 |
| fVar11 | (register, 0x5080, 4) | ? | — | 351 | 394 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 3 |
| pPed | CPed * | 1 |
| nDoor | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x712838 | PTRSUB@0x71283c, PTRSUB@0x712840, PTRSUB@0x712840 |
| pCVar1 | (unique, 0x3b500, 8) | 0x712904 | PTRSUB@0x712908, PTRSUB@0x712908, PTRSUB@0x71290c |
| pCVar1 | (unique, 0x3b500, 8) | 0x712970 | PTRSUB@0x712994 |
| vecEnd | (unique, 0x3b500, 8) | 0x712978 | PTRSUB@0x712994 |
| bVar4 | (unique, 0x100000d5, 1) | 0x712954 | CBRANCH@0x712998 |
| bVar4 | (unique, 0x100000d8, 1) | 0x7128ec | INT_OR@0x712950, MULTIEQUAL@0x712954 |
| pVehicle | (register, 0x4098, 8) | 0x7126f0 | PTRSUB@0x7126f0, PTRSUB@0x712708, PTRSUB@0x712728, CAST@0x712864, CAST@0x712864, PTRSUB... |
| fVar10 | (register, 0x5000, 4) | 0x71270c | STORE@0x712710, STORE@0x712714, STORE@0x712724, CALL@0x71271c |

### SSA Def-Use Graph

Nodes: 51 | Edges: 192

## Decompiler AST

Nodes: 900 | Edges: 899

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7126bc | — |
| block_1 | BlockNode | B1 | 0x7126e8 | — |
| block_2 | BlockNode | B2 | 0x7126f0 | — |
| block_3 | BlockNode | B3 | 0x712708 | — |
| block_4 | BlockNode | B4 | 0x7126f8 | — |
| block_5 | BlockNode | B5 | 0x71270c | — |
| block_6 | BlockNode | B6 | 0x712724 | — |
| block_7 | BlockNode | B7 | 0x71271c | — |
| block_8 | BlockNode | B8 | 0x712728 | — |
| block_9 | BlockNode | B9 | 0x712808 | — |
| block_10 | BlockNode | B10 | 0x712838 | — |
| block_11 | BlockNode | B11 | 0x712838 | — |
| block_12 | BlockNode | B12 | 0x7128e8 | — |
| block_13 | BlockNode | B13 | 0x71286c | — |
| block_14 | BlockNode | B14 | 0x7128ec | — |
| block_15 | BlockNode | B15 | 0x712904 | — |
| block_16 | BlockNode | B16 | 0x712904 | — |
| block_17 | BlockNode | B17 | 0x712944 | — |
| block_18 | BlockNode | B18 | 0x712954 | — |
| block_19 | BlockNode | B19 | 0x712970 | — |
| block_20 | BlockNode | B20 | 0x712970 | — |
| block_21 | BlockNode | B21 | 0x712978 | — |
| block_22 | BlockNode | B22 | 0x712978 | — |
| block_23 | BlockNode | B23 | 0x71299c | — |
| block_24 | BlockNode | B24 | 0x7129a0 | — |
| block_25 | BlockNode | B25 | 0x7129b4 | — |
| block_26 | BlockNode | B26 | 0x712734 | — |
| block_27 | BlockNode | B27 | 0x712740 | — |
| block_28 | BlockNode | B28 | 0x712770 | — |
| block_29 | BlockNode | B29 | 0x712788 | — |
| block_30 | BlockNode | B30 | 0x7129d4 | — |
| block_31 | BlockNode | B31 | 0x7129b8 | — |
| block_32 | BlockNode | B32 | 0x712a00 | — |
| block_33 | BlockNode | B33 | 0x712794 | — |
| block_34 | BlockNode | B34 | 0x7127d8 | — |
| block_35 | BlockNode | B35 | 0x712a1c | — |
| block_36 | BlockNode | B36 | 0x71287c | — |
| block_37 | BlockNode | B37 | 0x7128c0 | — |
| block_38 | BlockNode | B38 | 0x7129b8 | — |
| stmt_0 | StmtNode | assignment | 0x7126e4 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7126e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x7126f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7126e8 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7126e8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7126ec | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7126ec | 5 |
| expr_11 | ExprNode | None (ram, 0x7129b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7126f0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7126f0 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7126f0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7126f0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7126f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7126f0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7126f4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7126f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x712708, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7126f8 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7126f8 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7126f8 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7126f8 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7126fc | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | call | 0x712700 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x712700 | 20 |
| expr_41 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x712704 | 21 |
| expr_43 | ExprNode | None (ram, 0x71270c, 1) | — | — |
| stmt_44 | StmtNode | load | 0x712708 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x712708 | 23 |
| expr_47 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x712708 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x712708 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x712708 | 26 |
| expr_53 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000014c, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x712708 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | load | 0x71270c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71270c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x71270c | 30 |
| expr_61 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71270c | 31 |
| expr_63 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71270c | 32 |
| expr_65 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71270c | 33 |
| expr_67 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71270c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | store | 0x712710 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x712710 | 36 |
| expr_73 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x712710 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x712714 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x712714 | 39 |
| expr_79 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x48, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x712714 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x712718 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x712718 | 42 |
| expr_85 | ExprNode | None (ram, 0x712724, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | call | 0x71271c | 43 |
| expr_87 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x71271c | 44 |
| expr_89 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x4c, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x712720 | 45 |
| expr_91 | ExprNode | None (ram, 0x712728, 1) | — | — |
| stmt_92 | StmtNode | store | 0x712724 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x712724 | 47 |
| expr_95 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x357, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x712724 | 48 |
| expr_97 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x712724 | 49 |
| expr_99 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x712724 | 50 |
| expr_101 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x712724 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001dc, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x712724 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | load | 0x712728 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x712728 | 54 |
| expr_109 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x712728 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x734, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71272c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x712730 | 57 |
| expr_115 | ExprNode | None (ram, 0x712808, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x712734 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x712734 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x4a8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x712738 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x712738 | 61 |
| expr_123 | ExprNode | (unique, 0x10000214, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x712738 | 62 |
| expr_125 | ExprNode | (unique, 0x1000091d, 8) (unique, 0x10000915, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x712738 | 63 |
| expr_127 | ExprNode | (unique, 0x10000915, 8) (unique, 0x10000214, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x712738 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000091d, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71273c | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c8, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x71273c | 66 |
| expr_133 | ExprNode | None (ram, 0x712770, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x71273c | 67 |
| expr_135 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x71273c | 68 |
| expr_137 | ExprNode | (unique, 0x100000c8, 1) (unique, 0x100000c7, 1), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | load | 0x712740 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x712740 | 70 |
| expr_141 | ExprNode | (unique, 0x10000224, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x712740 | 71 |
| expr_143 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x712740 | 72 |
| expr_145 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x712740 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000244, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | load | 0x712744 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x712744 | 75 |
| expr_151 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x712744 | 76 |
| expr_153 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x712744 | 77 |
| expr_155 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x712744 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027c, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | load | 0x71274c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_160 | StmtNode | load | 0x71274c | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71274c | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71274c | 82 |
| expr_165 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_166 | StmtNode | load | 0x712750 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x712750 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | load | 0x712754 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_172 | StmtNode | load | 0x712754 | 86 |
| expr_173 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x712754 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x712754 | 88 |
| expr_177 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x34, 8) | — | — |
| stmt_178 | StmtNode | load | 0x712758 | 89 |
| expr_179 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x712758 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71275c | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x71275c | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x712760 | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x712760 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x712764 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x712764 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | store | 0x712768 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | store | 0x712768 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x712768 | 99 |
| expr_199 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x9b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x712768 | 100 |
| expr_201 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x9d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x712768 | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x712768 | 102 |
| expr_205 | ExprNode | (unique, 0x282500, 8) (register, 0x4048, 8), (const, 0x34, 8) | — | — |
| stmt_206 | StmtNode | store | 0x71276c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x71276c | 104 |
| expr_209 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x9f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x71276c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_212 | StmtNode | load | 0x712770 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000081c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x712770 | 107 |
| expr_215 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x712770 | 108 |
| expr_217 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x712770 | 109 |
| expr_219 | ExprNode | (unique, 0x100007c4, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x712770 | 110 |
| expr_221 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x100007c4, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x712770 | 111 |
| expr_223 | ExprNode | (unique, 0x1000081c, 8) (unique, 0x100007fc, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x71277c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x71277c | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | call | 0x712780 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x712780 | 115 |
| expr_231 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xa9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x712784 | 116 |
| expr_233 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x712784 | 117 |
| expr_235 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x712784 | 118 |
| expr_237 | ExprNode | None (ram, 0x71287c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_238 | StmtNode | load | 0x712788 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x712788 | 120 |
| expr_241 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4098, 8), (const, 0x568, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x712788 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e4, 8), (const, 0x3, 8) | — | — |
| stmt_244 | StmtNode | load | 0x71278c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71278c | 123 |
| expr_247 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x71278c | 124 |
| expr_249 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x71278c | 125 |
| expr_251 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x71278c | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031c, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x712790 | 127 |
| expr_255 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ca, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x712790 | 128 |
| expr_257 | ExprNode | None (ram, 0x7129d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x712790 | 129 |
| expr_259 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x10000925, 1), (const, 0x6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x712790 | 130 |
| expr_261 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x100000c9, 1), (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x712790 | 131 |
| expr_263 | ExprNode | (unique, 0x10000925, 1) (unique, 0x4a100, 1) | — | — |
| stmt_264 | StmtNode | load | 0x712798 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_266 | StmtNode | load | 0x712798 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x712798 | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x712798 | 135 |
| expr_271 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_272 | StmtNode | load | 0x71279c | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x71279c | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | load | 0x7127a4 | 138 |
| expr_277 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_278 | StmtNode | load | 0x7127a4 | 139 |
| expr_279 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7127a4 | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7127a4 | 141 |
| expr_283 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_284 | StmtNode | load | 0x7127a8 | 142 |
| expr_285 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7127a8 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7127b4 | 144 |
| expr_289 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7127b4 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7127b8 | 146 |
| expr_293 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7127b8 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7127bc | 148 |
| expr_297 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7127bc | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_300 | StmtNode | store | 0x7127c0 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | store | 0x7127c0 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7127c0 | 152 |
| expr_305 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xee, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7127c0 | 153 |
| expr_307 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xf0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7127c0 | 154 |
| expr_309 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7127c0 | 155 |
| expr_311 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_312 | StmtNode | store | 0x7127c4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7127c4 | 157 |
| expr_315 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xf2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7127c4 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7127c8 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000824, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7127c8 | 160 |
| expr_321 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7127c8 | 161 |
| expr_323 | ExprNode | (unique, 0x100007cc, 8) (unique, 0x1000037c, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7127c8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000804, 8) (unique, 0x100007cc, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7127c8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000824, 8) (unique, 0x10000804, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | load | 0x7127cc | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7127cc | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | call | 0x7127d0 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_334 | StmtNode | assignment | 0x7127d0 | 167 |
| expr_335 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xf9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7127d4 | 168 |
| expr_337 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7127d4 | 169 |
| expr_339 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x7127d4 | 170 |
| expr_341 | ExprNode | None (ram, 0x71287c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_342 | StmtNode | load | 0x7127d8 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7127d8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000384, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7127d8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000394, 8) (unique, 0x10000384, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7127d8 | 174 |
| expr_349 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x10000394, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7127d8 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a4, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | load | 0x7127e0 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_354 | StmtNode | load | 0x7127e0 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7127e0 | 178 |
| expr_357 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7127e0 | 179 |
| expr_359 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_360 | StmtNode | load | 0x7127e4 | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_362 | StmtNode | load | 0x7127e4 | 181 |
| expr_363 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7127e4 | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7127e4 | 183 |
| expr_367 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_368 | StmtNode | load | 0x7127e8 | 184 |
| expr_369 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7127e8 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7127ec | 186 |
| expr_373 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7127ec | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7127f0 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7127f0 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7127f4 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7127f4 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7127f8 | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7127f8 | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_388 | StmtNode | store | 0x7127fc | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | store | 0x7127fc | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7127fc | 196 |
| expr_393 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x12d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7127fc | 197 |
| expr_395 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x12f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7127fc | 198 |
| expr_397 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7127fc | 199 |
| expr_399 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_400 | StmtNode | store | 0x712800 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x712800 | 201 |
| expr_403 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x131, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x712800 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x712804 | 203 |
| expr_407 | ExprNode | None (ram, 0x712a1c, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x712814 | 204 |
| expr_409 | ExprNode | (unique, 0x10000404, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x712814 | 205 |
| expr_411 | ExprNode | (unique, 0x10000414, 8) (unique, 0x10000404, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x712814 | 206 |
| expr_413 | ExprNode | (unique, 0x10000424, 8) (unique, 0x10000414, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x712814 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000424, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | load | 0x712820 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x712820 | 209 |
| expr_419 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x712820 | 210 |
| expr_421 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x1000043c, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x712820 | 211 |
| expr_423 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x1000044c, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x712820 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000045c, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x712830 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x712834 | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x712838 | 215 |
| expr_431 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x712838 | 216 |
| expr_433 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100008ac, 8), (unique, 0x100008b4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x712838 | 217 |
| expr_435 | ExprNode | (unique, 0x100008ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x712838 | 218 |
| expr_437 | ExprNode | (unique, 0x100008b4, 8) (unique, 0x100008c4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x712838 | 219 |
| expr_439 | ExprNode | (unique, 0x100008c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_440 | StmtNode | load | 0x71283c | 220 |
| expr_441 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x71283c | 221 |
| expr_443 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x71283c | 222 |
| expr_445 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x71283c | 223 |
| expr_447 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000048c, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x712840 | 224 |
| expr_449 | ExprNode | (unique, 0x1000084c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x712840 | 225 |
| expr_451 | ExprNode | (unique, 0x10000854, 8) (unique, 0x1000084c, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x712840 | 226 |
| expr_453 | ExprNode | (unique, 0x1000085c, 8) (unique, 0x10000854, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x712840 | 227 |
| expr_455 | ExprNode | (unique, 0x10000864, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x712840 | 228 |
| expr_457 | ExprNode | (unique, 0x1000086c, 8) (unique, 0x10000864, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x712840 | 229 |
| expr_459 | ExprNode | (unique, 0x10000874, 8) (unique, 0x1000086c, 8), (const, 0x4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7126e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7126e4 | if ((unique, 0x31400, 1)) goto (ram, 0x7126f0, 1) |  | (ram, 0x7126f0, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x7126e8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7126e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 4 | 0x7126ec | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7126ec | if ((unique, 0x31600, 1)) goto (ram, 0x7129b8, 1) |  | (ram, 0x7129b8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x7126f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7126f0 | (register, 0x4098, 8) = phi((register, 0x4008, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 8 | 0x7126f0 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7126f0 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7126f0 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7126f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7126f4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7126f4 | if ((unique, 0x31600, 1)) goto (ram, 0x712708, 1) |  | (ram, 0x712708, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7126f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x7126f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x7126f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 17 | 0x7126f8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 18 | 0x7126fc | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x712700 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x712700 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x41, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x41, 4) | inferred |
| 21 | 0x712704 | branch((ram, 0x71270c, 1)) |  | (ram, 0x71270c, 1) | inferred |
| 22 | 0x712708 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x712708 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 24 | 0x712708 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x712708 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x712708 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x8, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000014c, 8), (const, 0x8, 8) | inferred |
| 27 | 0x712708 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0xc, 8) | inferred |
| 28 | 0x71270c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x71270c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x71270c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 31 | 0x71270c | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x71270c | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 33 | 0x71270c | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 34 | 0x71270c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8), (const, 0x18, 8) | inferred |
| 35 | 0x712710 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 36 | 0x712710 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x46, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x46, 4) | inferred |
| 37 | 0x712710 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c8, 8) | inferred |
| 38 | 0x712714 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 39 | 0x712714 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x48, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x48, 4) | inferred |
| 40 | 0x712714 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 41 | 0x712718 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x712718 | if ((unique, 0x31600, 1)) goto (ram, 0x712724, 1) |  | (ram, 0x712724, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x71271c | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 44 | 0x71271c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x4c, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x4c, 4) | inferred |
| 45 | 0x712720 | branch((ram, 0x712728, 1)) |  | (ram, 0x712728, 1) | inferred |
| 46 | 0x712724 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 47 | 0x712724 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x357, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x357, 4) | inferred |
| 48 | 0x712724 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x712724 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 50 | 0x712724 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 51 | 0x712724 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x8, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100001dc, 8), (const, 0x8, 8) | inferred |
| 52 | 0x712724 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0xc, 8) | inferred |
| 53 | 0x712728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x712728 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 55 | 0x712728 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x734, 8) | inferred |
| 56 | 0x71272c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 57 | 0x712730 | if ((register, 0x108, 1)) goto (ram, 0x712808, 1) |  | (ram, 0x712808, 1), (register, 0x108, 1) | inferred |
| 58 | 0x712734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x712734 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x4a8, 8) | inferred |
| 60 | 0x712738 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x712738 | (unique, 0x10000214, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000214, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 62 | 0x712738 | (unique, 0x1000091d, 8) = (unique, 0x10000915, 8) + (const, 0x1, 8) | (unique, 0x1000091d, 8) | (unique, 0x10000915, 8), (const, 0x1, 8) | exact |
| 63 | 0x712738 | (unique, 0x10000915, 8) = cast((unique, 0x10000214, 8)) | (unique, 0x10000915, 8) | (unique, 0x10000214, 8) | inferred |
| 64 | 0x712738 | (unique, 0xbc00, 8) = cast((unique, 0x1000091d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000091d, 8) | inferred |
| 65 | 0x71273c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000c8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c8, 1), (const, 0x0, 1) | inferred |
| 66 | 0x71273c | if ((unique, 0x30c00, 1)) goto (ram, 0x712770, 1) |  | (ram, 0x712770, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x71273c | (unique, 0x100000c7, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000c7, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 68 | 0x71273c | (unique, 0x100000c8, 1) = int_and((unique, 0x100000c7, 1), (const, 0x1, 1)) | (unique, 0x100000c8, 1) | (unique, 0x100000c7, 1), (const, 0x1, 1) | inferred |
| 69 | 0x712740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x712740 | (unique, 0x10000224, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 71 | 0x712740 | (unique, 0x10000234, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 72 | 0x712740 | (unique, 0x10000244, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 73 | 0x712740 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000244, 8), (const, 0x18, 8) | inferred |
| 74 | 0x712744 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x712744 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x712744 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 77 | 0x712744 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 78 | 0x712744 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027c, 8), (const, 0x18, 8) | inferred |
| 79 | 0x71274c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 80 | 0x71274c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x71274c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 82 | 0x71274c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 83 | 0x712750 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x712750 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 85 | 0x712754 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 86 | 0x712754 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x712754 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 88 | 0x712754 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 89 | 0x712758 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x712758 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 91 | 0x71275c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 92 | 0x71275c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x712760 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 94 | 0x712760 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x712764 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 96 | 0x712764 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x712768 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 98 | 0x712768 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 99 | 0x712768 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x9b, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x9b, 4) | inferred |
| 100 | 0x712768 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x9d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x9d, 4) | inferred |
| 101 | 0x712768 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 102 | 0x712768 | (unique, 0x282500, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 103 | 0x71276c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 104 | 0x71276c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x9f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x9f, 4) | inferred |
| 105 | 0x71276c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 106 | 0x712770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000081c, 8) | exact |
| 107 | 0x712770 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 108 | 0x712770 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x712770 | (unique, 0x100007c4, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 110 | 0x712770 | (unique, 0x100007fc, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x0, 8)) | (unique, 0x100007fc, 8) | (unique, 0x100007c4, 8), (const, 0x0, 8) | inferred |
| 111 | 0x712770 | (unique, 0x1000081c, 8) = ptrsub((unique, 0x100007fc, 8), (const, 0x0, 8)) | (unique, 0x1000081c, 8) | (unique, 0x100007fc, 8), (const, 0x0, 8) | inferred |
| 112 | 0x71277c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x71277c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 114 | 0x712780 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x712780 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xa9, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xa9, 4) | inferred |
| 116 | 0x712784 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 117 | 0x712784 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 118 | 0x712784 | if ((unique, 0x30c00, 1)) goto (ram, 0x71287c, 1) |  | (ram, 0x71287c, 1), (unique, 0x30c00, 1) | inferred |
| 119 | 0x712788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x712788 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4098, 8), (const, 0x568, 8)) | (unique, 0x100002e4, 8) | (register, 0x4098, 8), (const, 0x568, 8) | inferred |
| 121 | 0x712788 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e4, 8), (const, 0x3, 8) | inferred |
| 122 | 0x71278c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x71278c | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x71278c | (unique, 0x1000030c, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 125 | 0x71278c | (unique, 0x1000031c, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 126 | 0x71278c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031c, 8), (const, 0x18, 8) | inferred |
| 127 | 0x712790 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ca, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ca, 1), (const, 0x0, 1) | inferred |
| 128 | 0x712790 | if ((unique, 0x30c00, 1)) goto (ram, 0x7129d4, 1) |  | (ram, 0x7129d4, 1), (unique, 0x30c00, 1) | inferred |
| 129 | 0x712790 | (unique, 0x100000c9, 1) = int_right((unique, 0x10000925, 1), (const, 0x6, 4)) | (unique, 0x100000c9, 1) | (unique, 0x10000925, 1), (const, 0x6, 4) | inferred |
| 130 | 0x712790 | (unique, 0x100000ca, 1) = int_and((unique, 0x100000c9, 1), (const, 0x1, 1)) | (unique, 0x100000ca, 1) | (unique, 0x100000c9, 1), (const, 0x1, 1) | inferred |
| 131 | 0x712790 | (unique, 0x10000925, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000925, 1) | (unique, 0x4a100, 1) | inferred |
| 132 | 0x712798 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 133 | 0x712798 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x712798 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 135 | 0x712798 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 136 | 0x71279c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x71279c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 138 | 0x7127a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 139 | 0x7127a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 140 | 0x7127a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 141 | 0x7127a4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 142 | 0x7127a8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x7127a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 144 | 0x7127b4 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 145 | 0x7127b4 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 146 | 0x7127b8 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 147 | 0x7127b8 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 148 | 0x7127bc | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 149 | 0x7127bc | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 150 | 0x7127c0 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 151 | 0x7127c0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 152 | 0x7127c0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xee, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xee, 4) | inferred |
| 153 | 0x7127c0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf0, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf0, 4) | inferred |
| 154 | 0x7127c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 155 | 0x7127c0 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 156 | 0x7127c4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 157 | 0x7127c4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf2, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf2, 4) | inferred |
| 158 | 0x7127c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 159 | 0x7127c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000824, 8) | exact |
| 160 | 0x7127c8 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7127c8 | (unique, 0x100007cc, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x100007cc, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7127c8 | (unique, 0x10000804, 8) = ptrsub((unique, 0x100007cc, 8), (const, 0x0, 8)) | (unique, 0x10000804, 8) | (unique, 0x100007cc, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7127c8 | (unique, 0x10000824, 8) = ptrsub((unique, 0x10000804, 8), (const, 0x0, 8)) | (unique, 0x10000824, 8) | (unique, 0x10000804, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7127cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x7127cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 166 | 0x7127d0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7127d0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf9, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf9, 4) | inferred |
| 168 | 0x7127d4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 169 | 0x7127d4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 170 | 0x7127d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x71287c, 1) |  | (ram, 0x71287c, 1), (unique, 0x30c00, 1) | inferred |
| 171 | 0x7127d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x7127d8 | (unique, 0x10000384, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7127d8 | (unique, 0x10000394, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7127d8 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7127d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a4, 8), (const, 0x18, 8) | inferred |
| 176 | 0x7127e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 177 | 0x7127e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 178 | 0x7127e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 179 | 0x7127e0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 180 | 0x7127e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 181 | 0x7127e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 182 | 0x7127e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 183 | 0x7127e4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 184 | 0x7127e8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x7127e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 186 | 0x7127ec | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x7127ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 188 | 0x7127f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 189 | 0x7127f0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x7127f4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 191 | 0x7127f4 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x7127f8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3e99999a, 4) | inferred |
| 193 | 0x7127f8 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 194 | 0x7127fc | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 195 | 0x7127fc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 196 | 0x7127fc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x12d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x12d, 4) | inferred |
| 197 | 0x7127fc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x12f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x12f, 4) | inferred |
| 198 | 0x7127fc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 199 | 0x7127fc | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 200 | 0x712800 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 201 | 0x712800 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x131, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x131, 4) | inferred |
| 202 | 0x712800 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 203 | 0x712804 | branch((ram, 0x712a1c, 1)) |  | (ram, 0x712a1c, 1) | inferred |
| 204 | 0x712814 | (unique, 0x10000404, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x712814 | (unique, 0x10000414, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x10000404, 8), (const, 0x0, 8) | inferred |
| 206 | 0x712814 | (unique, 0x10000424, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000414, 8), (const, 0x0, 8) | inferred |
| 207 | 0x712814 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000424, 8), (const, 0x8, 8) | inferred |
| 208 | 0x712820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x712820 | (unique, 0x1000043c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x712820 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 211 | 0x712820 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 212 | 0x712820 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045c, 8), (const, 0x18, 8) | inferred |
| 213 | 0x712830 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 214 | 0x712834 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 215 | 0x712838 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 216 | 0x712838 | (unique, 0x3b500, 8) = phi((unique, 0x100008ac, 8), (unique, 0x100008b4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008ac, 8), (unique, 0x100008b4, 8) | inferred |
| 217 | 0x712838 | (unique, 0x100008ac, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008ac, 8) | (unique, 0x23700, 8) | inferred |
| 218 | 0x712838 | (unique, 0x100008b4, 8) = copy((unique, 0x100008c4, 8)) | (unique, 0x100008b4, 8) | (unique, 0x100008c4, 8) | inferred |
| 219 | 0x712838 | (unique, 0x100008c4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008c4, 8) | (unique, 0x23700, 8) | inferred |
| 220 | 0x71283c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 221 | 0x71283c | (unique, 0x1000047c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 222 | 0x71283c | (unique, 0x1000048c, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 223 | 0x71283c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000048c, 8), (const, 0x8, 8) | inferred |
| 224 | 0x712840 | (unique, 0x1000084c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000084c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 225 | 0x712840 | (unique, 0x10000854, 8) = ptrsub((unique, 0x1000084c, 8), (const, 0x0, 8)) | (unique, 0x10000854, 8) | (unique, 0x1000084c, 8), (const, 0x0, 8) | inferred |
| 226 | 0x712840 | (unique, 0x1000085c, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x0, 8)) | (unique, 0x1000085c, 8) | (unique, 0x10000854, 8), (const, 0x0, 8) | inferred |
| 227 | 0x712840 | (unique, 0x10000864, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000864, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 228 | 0x712840 | (unique, 0x1000086c, 8) = ptrsub((unique, 0x10000864, 8), (const, 0x0, 8)) | (unique, 0x1000086c, 8) | (unique, 0x10000864, 8), (const, 0x0, 8) | inferred |
| 229 | 0x712840 | (unique, 0x10000874, 8) = ptrsub((unique, 0x1000086c, 8), (const, 0x4, 8)) | (unique, 0x10000874, 8) | (unique, 0x1000086c, 8), (const, 0x4, 8) | inferred |
| 230 | 0x712840 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 231 | 0x712840 | (unique, 0x10000097, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000097, 4) | (const, 0x1b1, 4), (unique, 0x1000085c, 8) | exact |
| 232 | 0x712840 | (unique, 0x1000009b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009b, 4) | (const, 0x1b1, 4), (unique, 0x10000874, 8) | exact |
| 233 | 0x712840 | (register, 0x5020, 4) = copy((unique, 0x100008cc, 4)) | (register, 0x5020, 4) | (unique, 0x100008cc, 4) | inferred |
| 234 | 0x712840 | (register, 0x5000, 4) = copy((unique, 0x100008d0, 4)) | (register, 0x5000, 4) | (unique, 0x100008d0, 4) | inferred |
| 235 | 0x712840 | (unique, 0x100008cc, 4) = cast((unique, 0x1000009b, 4)) | (unique, 0x100008cc, 4) | (unique, 0x1000009b, 4) | inferred |
| 236 | 0x712840 | (unique, 0x100008d0, 4) = cast((unique, 0x10000097, 4)) | (unique, 0x100008d0, 4) | (unique, 0x10000097, 4) | inferred |
| 237 | 0x71284c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0xbe4ccccd, 4) | inferred |
| 238 | 0x712864 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((VARIABLE, 0x0, 12), (const, 0x3ecccccd, 4), (unique, 0x100008dc, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3ecccccd, 4), (u... | inferred |
| 239 | 0x712864 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 240 | 0x712864 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x100008bc, 8), (const, 0x285, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x100008bc, 8), (const, 0x285, 4) | inferred |
| 241 | 0x712864 | (unique, 0x100008bc, 8) = copy((unique, 0x100008d4, 8)) | (unique, 0x100008bc, 8) | (unique, 0x100008d4, 8) | inferred |
| 242 | 0x712864 | (unique, 0x100008d4, 8) = cast((register, 0x4098, 8)) | (unique, 0x100008d4, 8) | (register, 0x4098, 8) | inferred |
| 243 | 0x712864 | (unique, 0x100008dc, 8) = cast((register, 0x4098, 8)) | (unique, 0x100008dc, 8) | (register, 0x4098, 8) | inferred |
| 244 | 0x712868 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x712868 | if ((unique, 0x31600, 1)) goto (ram, 0x7128e8, 1) |  | (ram, 0x7128e8, 1), (unique, 0x31600, 1) | inferred |
| 246 | 0x71286c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x71286c | (unique, 0x100004ac, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 248 | 0x71286c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ac, 8), (const, 0x150, 8) | inferred |
| 249 | 0x712870 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 250 | 0x712878 | branch((ram, 0x7128ec, 1)) |  | (ram, 0x7128ec, 1) | inferred |
| 251 | 0x71287c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 252 | 0x712884 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 253 | 0x712884 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 254 | 0x712884 | (unique, 0x100004c4, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 255 | 0x712884 | (unique, 0x100004d4, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 256 | 0x712884 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x68, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100004c4, 8), (const, 0x68, 8) | inferred |
| 257 | 0x712884 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x68, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100004d4, 8), (const, 0x68, 8) | inferred |
| 258 | 0x712884 | (unique, 0x10000504, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 259 | 0x712884 | (unique, 0x10000514, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x100004f4, 8), (const, 0x0, 8) | inferred |
| 260 | 0x712884 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000504, 8), (const, 0x4, 8) | inferred |
| 261 | 0x712884 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000514, 8), (const, 0x8, 8) | inferred |
| 262 | 0x712890 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100007dc, 8) | exact |
| 263 | 0x712890 | (unique, 0x10000534, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 264 | 0x712890 | (unique, 0x10000544, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x712890 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000534, 8), (const, 0x68, 8) | inferred |
| 266 | 0x712890 | (unique, 0x100007dc, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 8)) | (unique, 0x100007dc, 8) | (unique, 0x10000544, 8), (const, 0x0, 8) | inferred |
| 267 | 0x712894 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 268 | 0x712898 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 269 | 0x712898 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbdcccccd, 4) | inferred |
| 270 | 0x71289c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3f666666, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f666666, 4) | inferred |
| 271 | 0x7128a0 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0x3f666666, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x3f666666, 4) | inferred |
| 272 | 0x7128a4 | *((unique, 0x100007e4, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100007e4, 8), (register, 0x5040, 4) | exact |
| 273 | 0x7128a4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 274 | 0x7128a4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x190, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x190, 4) | inferred |
| 275 | 0x7128a4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x192, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x192, 4) | inferred |
| 276 | 0x7128a4 | (unique, 0x1000055c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7128a4 | (unique, 0x1000056c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7128a4 | (unique, 0x10000574, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x7128a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000055c, 8), (const, 0x68, 8) | inferred |
| 280 | 0x7128a4 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x68, 8)) | (unique, 0x1000058c, 8) | (unique, 0x10000574, 8), (const, 0x68, 8) | inferred |
| 281 | 0x7128a4 | (unique, 0x1000059c, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (unique, 0x1000058c, 8), (const, 0x0, 8) | inferred |
| 282 | 0x7128a4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000059c, 8), (const, 0x4, 8) | inferred |
| 283 | 0x7128a4 | (unique, 0x100007e4, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x100007e4, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 284 | 0x7128a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 285 | 0x7128a8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x194, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x194, 4) | inferred |
| 286 | 0x7128a8 | (unique, 0x100005b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x7128a8 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x68, 8)) | (unique, 0x100005c4, 8) | (unique, 0x100005b4, 8), (const, 0x68, 8) | inferred |
| 288 | 0x7128a8 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100005c4, 8), (const, 0x0, 8) | inferred |
| 289 | 0x7128a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d4, 8), (const, 0x8, 8) | inferred |
| 290 | 0x7128ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000926, 8) | exact |
| 291 | 0x7128ac | (unique, 0x10000926, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000926, 8) | (unique, 0x23700, 8) | inferred |
| 292 | 0x7128b0 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 293 | 0x7128b4 | *((unique, 0x1000092e, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000092e, 8), (register, 0x4048, 8) | exact |
| 294 | 0x7128b4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x199, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x199, 4) | inferred |
| 295 | 0x7128b4 | (unique, 0x1000092e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000092e, 8) | (unique, 0x23700, 8) | inferred |
| 296 | 0x7128b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x7128b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 298 | 0x7128bc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 299 | 0x7128bc | if ((unique, 0x31400, 1)) goto (ram, 0x7129b8, 1) |  | (ram, 0x7129b8, 1), (unique, 0x31400, 1) | inferred |
| 300 | 0x7128c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 301 | 0x7128c4 | *((unique, 0x23700, 8)) = (unique, 0x10000936, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000936, 8) | exact |
| 302 | 0x7128c4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1a6, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1a6, 4) | inferred |
| 303 | 0x7128c4 | (unique, 0x10000936, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000936, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 304 | 0x7128e4 | (ram, 0x325aa0, 8)((unique, 0x1000093e, 8), (unique, 0x10000946, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000093e, 8), (unique, 0x10000946, 8) | inferred |
| 305 | 0x7128e4 | return  |  | (const, 0x0, 8) | inferred |
| 306 | 0x7128e4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1cc, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1cc, 4) | inferred |
| 307 | 0x7128e4 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 308 | 0x7128e4 | (unique, 0x1000093e, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000093e, 8) | (register, 0x4098, 8) | inferred |
| 309 | 0x7128e4 | (unique, 0x10000946, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000946, 8) | (unique, 0x23700, 8) | inferred |
| 310 | 0x7128e8 | (unique, 0x100000d9, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d9, 1) | (const, 0x0, 1) | inferred |
| 311 | 0x7128ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x7128ec | (unique, 0x100000d8, 1) = phi((register, 0x108, 1), (unique, 0x100000d9, 1)) | (unique, 0x100000d8, 1) | (register, 0x108, 1), (unique, 0x100000d9, 1) | inferred |
| 313 | 0x7128ec | (unique, 0x100005fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x7128ec | (unique, 0x1000060c, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x100005fc, 8), (const, 0x0, 8) | inferred |
| 315 | 0x7128ec | (unique, 0x1000061c, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x1000060c, 8), (const, 0x0, 8) | inferred |
| 316 | 0x7128ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000061c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061c, 8), (const, 0x18, 8) | inferred |
| 317 | 0x7128fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 318 | 0x712900 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 319 | 0x712904 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 320 | 0x712904 | (unique, 0x3b500, 8) = phi((unique, 0x1000089c, 8), (unique, 0x100008a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000089c, 8), (unique, 0x100008a4, 8) | inferred |
| 321 | 0x712904 | (unique, 0x1000089c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000089c, 8) | (unique, 0x23700, 8) | inferred |
| 322 | 0x712904 | (unique, 0x100008a4, 8) = copy((unique, 0x100008e4, 8)) | (unique, 0x100008a4, 8) | (unique, 0x100008e4, 8) | inferred |
| 323 | 0x712904 | (unique, 0x100008e4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008e4, 8) | (unique, 0x23700, 8) | inferred |
| 324 | 0x712908 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000080c, 8) | exact |
| 325 | 0x712908 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 326 | 0x712908 | (unique, 0x1000063c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 327 | 0x712908 | (unique, 0x10000644, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000644, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 328 | 0x712908 | (unique, 0x10000654, 8) = ptrsub((unique, 0x10000644, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (unique, 0x10000644, 8), (const, 0x0, 8) | inferred |
| 329 | 0x712908 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000654, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000654, 8), (const, 0x4, 8) | inferred |
| 330 | 0x712908 | (unique, 0x100007ec, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x0, 8)) | (unique, 0x100007ec, 8) | (unique, 0x1000063c, 8), (const, 0x0, 8) | inferred |
| 331 | 0x712908 | (unique, 0x1000080c, 8) = ptrsub((unique, 0x100007ec, 8), (const, 0x0, 8)) | (unique, 0x1000080c, 8) | (unique, 0x100007ec, 8), (const, 0x0, 8) | inferred |
| 332 | 0x71290c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 333 | 0x71290c | (unique, 0x1000066c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000066c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 334 | 0x71290c | (unique, 0x1000067c, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x0, 8)) | (unique, 0x1000067c, 8) | (unique, 0x1000066c, 8), (const, 0x0, 8) | inferred |
| 335 | 0x71290c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067c, 8), (const, 0x8, 8) | inferred |
| 336 | 0x712918 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 337 | 0x71291c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 338 | 0x712920 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | inferred |
| 339 | 0x71293c | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((VARIABLE, 0x0, 12), (const, 0x3ecccccd, 4), (unique, 0x100008ec, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3ecccccd, 4), (u... | inferred |
| 340 | 0x71293c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 341 | 0x71293c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 342 | 0x71293c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2ea, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2ea, 4) | inferred |
| 343 | 0x71293c | (unique, 0x100008ec, 8) = cast((register, 0x4098, 8)) | (unique, 0x100008ec, 8) | (register, 0x4098, 8) | inferred |
| 344 | 0x712940 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x712940 | if ((unique, 0x31600, 1)) goto (ram, 0x712954, 1) |  | (ram, 0x712954, 1), (unique, 0x31600, 1) | inferred |
| 346 | 0x712944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x712944 | (unique, 0x10000694, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 348 | 0x712944 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000694, 8), (const, 0x150, 8) | inferred |
| 349 | 0x712948 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 350 | 0x712950 | (unique, 0x100008f4, 1) = int_or((unique, 0x100000d8, 1), (register, 0x108, 1)) | (unique, 0x100008f4, 1) | (unique, 0x100000d8, 1), (register, 0x108, 1) | inferred |
| 351 | 0x712950 | (unique, 0x100000d6, 1) = cast((unique, 0x100008f4, 1)) | (unique, 0x100000d6, 1) | (unique, 0x100008f4, 1) | inferred |
| 352 | 0x712954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x712954 | (unique, 0x100000d5, 1) = phi((unique, 0x100000d8, 1), (unique, 0x100000d6, 1)) | (unique, 0x100000d5, 1) | (unique, 0x100000d8, 1), (unique, 0x100000d6, 1) | inferred |
| 354 | 0x712954 | (unique, 0x100006ac, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 355 | 0x712954 | (unique, 0x100006bc, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x0, 8)) | (unique, 0x100006bc, 8) | (unique, 0x100006ac, 8), (const, 0x0, 8) | inferred |
| 356 | 0x712954 | (unique, 0x100006cc, 8) = ptrsub((unique, 0x100006bc, 8), (const, 0x0, 8)) | (unique, 0x100006cc, 8) | (unique, 0x100006bc, 8), (const, 0x0, 8) | inferred |
| 357 | 0x712954 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006cc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006cc, 8), (const, 0x18, 8) | inferred |
| 358 | 0x712958 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 359 | 0x712958 | (unique, 0x100006e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 360 | 0x712958 | (unique, 0x100006f4, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (unique, 0x100006e4, 8), (const, 0x0, 8) | inferred |
| 361 | 0x712958 | (unique, 0x10000704, 8) = ptrsub((unique, 0x100006f4, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (unique, 0x100006f4, 8), (const, 0x0, 8) | inferred |
| 362 | 0x712958 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000704, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000704, 8), (const, 0x18, 8) | inferred |
| 363 | 0x71295c | (unique, 0x1000071c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000071c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 364 | 0x71295c | (unique, 0x1000072c, 8) = ptrsub((unique, 0x1000071c, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (unique, 0x1000071c, 8), (const, 0x0, 8) | inferred |
| 365 | 0x71295c | (unique, 0x1000073c, 8) = ptrsub((unique, 0x1000072c, 8), (const, 0x0, 8)) | (unique, 0x1000073c, 8) | (unique, 0x1000072c, 8), (const, 0x0, 8) | inferred |
| 366 | 0x71295c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000073c, 8), (const, 0x8, 8) | inferred |
| 367 | 0x712964 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 368 | 0x712968 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 369 | 0x71296c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 370 | 0x712970 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 371 | 0x712970 | (unique, 0x3b500, 8) = phi((unique, 0x1000088c, 8), (unique, 0x10000894, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000088c, 8), (unique, 0x10000894, 8) | inferred |
| 372 | 0x712970 | (unique, 0x1000088c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000088c, 8) | (unique, 0x23700, 8) | inferred |
| 373 | 0x712970 | (unique, 0x10000894, 8) = copy((unique, 0x100008f5, 8)) | (unique, 0x10000894, 8) | (unique, 0x100008f5, 8) | inferred |
| 374 | 0x712970 | (unique, 0x100008f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008f5, 8) | (unique, 0x23700, 8) | inferred |
| 375 | 0x712974 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 376 | 0x712978 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 377 | 0x712978 | (unique, 0x3b500, 8) = phi((unique, 0x1000087c, 8), (unique, 0x10000884, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000087c, 8), (unique, 0x10000884, 8) | inferred |
| 378 | 0x712978 | (unique, 0x1000087c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000087c, 8) | (unique, 0x23700, 8) | inferred |
| 379 | 0x712978 | (unique, 0x10000884, 8) = copy((unique, 0x100008fd, 8)) | (unique, 0x10000884, 8) | (unique, 0x100008fd, 8) | inferred |
| 380 | 0x712978 | (unique, 0x100008fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008fd, 8) | (unique, 0x23700, 8) | inferred |
| 381 | 0x712994 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000905, 8), (unique, 0x1000090d, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000905, 8), (unique, 0x1000090d, 8... | inferred |
| 382 | 0x712994 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x340, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x340, 4) | inferred |
| 383 | 0x712994 | (unique, 0x10000905, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000905, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 384 | 0x712994 | (unique, 0x1000090d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000090d, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 385 | 0x712998 | if ((unique, 0x100000d5, 1)) goto (ram, 0x7129a0, 1) |  | (ram, 0x7129a0, 1), (unique, 0x100000d5, 1) | inferred |
| 386 | 0x71299c | if ((unique, 0x100000db, 1)) goto (ram, 0x7129b4, 1) |  | (ram, 0x7129b4, 1), (unique, 0x100000db, 1) | inferred |
| 387 | 0x71299c | (unique, 0x100000db, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000db, 1) | (register, 0x4000, 1) | inferred |
| 388 | 0x7129b0 | (ram, 0x32e1a0, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4098, 8), (const, 0x1, 1)) |  | (ram, 0x32e1a0, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 389 | 0x7129b0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x350, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x350, 4) | inferred |
| 390 | 0x7129b4 | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 391 | 0x7129b8 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 392 | 0x7129d0 | return  |  | (const, 0x0, 8) | inferred |
| 393 | 0x7129d0 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 394 | 0x7129d0 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 395 | 0x7129d0 | return  |  | (const, 0x0, 8) | inferred |
| 396 | 0x7129d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 397 | 0x7129d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 398 | 0x7129e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe99999a, 4) | inferred |
| 399 | 0x7129ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 400 | 0x7129ec | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x20a, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x20a, 4) | inferred |
| 401 | 0x7129ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 402 | 0x7129f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000082c, 8) | exact |
| 403 | 0x7129f0 | (unique, 0x10000774, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000774, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x7129f0 | (unique, 0x100007f4, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x0, 8)) | (unique, 0x100007f4, 8) | (unique, 0x10000774, 8), (const, 0x0, 8) | inferred |
| 405 | 0x7129f0 | (unique, 0x10000814, 8) = ptrsub((unique, 0x100007f4, 8), (const, 0x0, 8)) | (unique, 0x10000814, 8) | (unique, 0x100007f4, 8), (const, 0x0, 8) | inferred |
| 406 | 0x7129f0 | (unique, 0x1000082c, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x0, 8)) | (unique, 0x1000082c, 8) | (unique, 0x10000814, 8), (const, 0x0, 8) | inferred |
| 407 | 0x7129f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x7129f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 409 | 0x7129f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x7129f8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x211, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x211, 4) | inferred |
| 411 | 0x7129fc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 412 | 0x7129fc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 413 | 0x7129fc | if ((unique, 0x30c00, 1)) goto (ram, 0x7129b8, 1) |  | (ram, 0x7129b8, 1), (unique, 0x30c00, 1) | inferred |
| 414 | 0x712a00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x712a00 | (unique, 0x1000077c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x712a00 | (unique, 0x1000078c, 8) = ptrsub((unique, 0x1000077c, 8), (const, 0x0, 8)) | (unique, 0x1000078c, 8) | (unique, 0x1000077c, 8), (const, 0x0, 8) | inferred |
| 417 | 0x712a00 | (unique, 0x1000079c, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x0, 8)) | (unique, 0x1000079c, 8) | (unique, 0x1000078c, 8), (const, 0x0, 8) | inferred |
| 418 | 0x712a00 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000079c, 8), (const, 0x18, 8) | inferred |
| 419 | 0x712a10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 420 | 0x712a10 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 421 | 0x712a14 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 422 | 0x712a18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 423 | 0x712a18 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x22d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x22d, 4) | inferred |
| 424 | 0x712a18 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 425 | 0x712a1c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 426 | 0x712a40 | (ram, 0x32e1a0, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4098, 8), (const, 0x1, 1)) |  | (ram, 0x32e1a0, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 427 | 0x712a40 | return  |  | (const, 0x0, 8) | inferred |
| 428 | 0x712a40 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x15a, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x15a, 4) | inferred |
| 429 | 0x712a40 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x7126bc\n0x7126e4"]
    BB1["Block 1\n0x7126e8\n0x7126ec"]
    BB2["Block 2\n0x7126f0\n0x7126f4"]
    BB3["Block 3\n0x712708\n0x712708"]
    BB4["Block 4\n0x7126f8\n0x712704"]
    BB5["Block 5\n0x71270c\n0x712718"]
    BB6["Block 6\n0x712724\n0x712724"]
    BB7["Block 7\n0x71271c\n0x712720"]
    BB8["Block 8\n0x712728\n0x712730"]
    BB9["Block 9\n0x712808\n0x712838"]
    BB10["Block 10\n0x712838\n0x712838"]
    BB11["Block 11\n0x712838\n0x712868"]
    BB12["Block 12\n0x7128e8\n0x7128e8"]
    BB13["Block 13\n0x71286c\n0x712878"]
    BB14["Block 14\n0x7128ec\n0x712904"]
    BB15["Block 15\n0x712904\n0x712904"]
    BB16["Block 16\n0x712904\n0x712940"]
    BB17["Block 17\n0x712944\n0x712950"]
    BB18["Block 18\n0x712954\n0x712970"]
    BB19["Block 19\n0x712970\n0x712970"]
    BB20["Block 20\n0x712970\n0x712978"]
    BB21["Block 21\n0x712978\n0x712978"]
    BB22["Block 22\n0x712978\n0x712998"]
    BB23["Block 23\n0x71299c\n0x71299c"]
    BB24["Block 24\n0x7129a0\n0x7129b0"]
    BB25["Block 25\n0x7129b4\n0x7129b4"]
    BB26["Block 26\n0x712734\n0x71273c"]
    BB27["Block 27\n0x712740\n0x71276c"]
    BB28["Block 28\n0x712770\n0x712784"]
    BB29["Block 29\n0x712788\n0x712790"]
    BB30["Block 30\n0x7129d4\n0x7129fc"]
    BB31["Block 31\n0x7129b8\n0x7129d0"]
    BB32["Block 32\n0x712a00\n0x712a18"]
    BB33["Block 33\n0x712794\n0x7127d4"]
    BB34["Block 34\n0x7127d8\n0x712804"]
    BB35["Block 35\n0x712a1c\n0x712a40"]
    BB36["Block 36\n0x71287c\n0x7128bc"]
    BB37["Block 37\n0x7128c0\n0x7128e4"]
    BB38["Block 38\n0x7129b8\n0x7129d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB38
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB26
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB38
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB38
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7126bc | 0x7126e4 | 0 | 2 |
| 1 | 0x7126e8 | 0x7126ec | 1 | 2 |
| 2 | 0x7126f0 | 0x7126f4 | 2 | 2 |
| 3 | 0x712708 | 0x712708 | 1 | 1 |
| 4 | 0x7126f8 | 0x712704 | 1 | 1 |
| 5 | 0x71270c | 0x712718 | 2 | 2 |
| 6 | 0x712724 | 0x712724 | 1 | 1 |
| 7 | 0x71271c | 0x712720 | 1 | 1 |
| 8 | 0x712728 | 0x712730 | 2 | 2 |
| 9 | 0x712808 | 0x712838 | 1 | 2 |
| 10 | 0x712838 | 0x712838 | 1 | 1 |
| 11 | 0x712838 | 0x712868 | 2 | 2 |
| 12 | 0x7128e8 | 0x7128e8 | 1 | 1 |
| 13 | 0x71286c | 0x712878 | 1 | 1 |
| 14 | 0x7128ec | 0x712904 | 2 | 2 |
| 15 | 0x712904 | 0x712904 | 1 | 1 |
| 16 | 0x712904 | 0x712940 | 2 | 2 |
| 17 | 0x712944 | 0x712950 | 1 | 1 |
| 18 | 0x712954 | 0x712970 | 2 | 2 |
| 19 | 0x712970 | 0x712970 | 1 | 1 |
| 20 | 0x712970 | 0x712978 | 2 | 2 |
| 21 | 0x712978 | 0x712978 | 1 | 1 |
| 22 | 0x712978 | 0x712998 | 2 | 2 |
| 23 | 0x71299c | 0x71299c | 1 | 2 |
| 24 | 0x7129a0 | 0x7129b0 | 2 | 1 |
| 25 | 0x7129b4 | 0x7129b4 | 2 | 1 |
| 26 | 0x712734 | 0x71273c | 1 | 2 |
| 27 | 0x712740 | 0x71276c | 1 | 1 |
| 28 | 0x712770 | 0x712784 | 2 | 2 |
| 29 | 0x712788 | 0x712790 | 1 | 2 |
| 30 | 0x7129d4 | 0x7129fc | 1 | 2 |
| 31 | 0x7129b8 | 0x7129d0 | 1 | 0 |
| 32 | 0x712a00 | 0x712a18 | 1 | 1 |
| 33 | 0x712794 | 0x7127d4 | 1 | 2 |
| 34 | 0x7127d8 | 0x712804 | 1 | 1 |
| 35 | 0x712a1c | 0x712a40 | 2 | 0 |
| 36 | 0x71287c | 0x7128bc | 2 | 2 |
| 37 | 0x7128c0 | 0x7128e4 | 1 | 0 |
| 38 | 0x7129b8 | 0x7129d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x7126bc\n0x7126e7"]
    BB1["Block 1\n0x7126e8\n0x7126ef"]
    BB2["Block 2\n0x7126f0\n0x7126f7"]
    BB3["Block 3\n0x7126f8\n0x712707"]
    BB4["Block 4\n0x712708\n0x71270b"]
    BB5["Block 5\n0x71270c\n0x71271b"]
    BB6["Block 6\n0x71271c\n0x712723"]
    BB7["Block 7\n0x712724\n0x712727"]
    BB8["Block 8\n0x712728\n0x712733"]
    BB9["Block 9\n0x712734\n0x71273f"]
    BB10["Block 10\n0x712740\n0x71276f"]
    BB11["Block 11\n0x712770\n0x712787"]
    BB12["Block 12\n0x712788\n0x712793"]
    BB13["Block 13\n0x712794\n0x7127d7"]
    BB14["Block 14\n0x7127d8\n0x712807"]
    BB15["Block 15\n0x712808\n0x71286b"]
    BB16["Block 16\n0x71286c\n0x71287b"]
    BB17["Block 17\n0x71287c\n0x7128bf"]
    BB18["Block 18\n0x7128c0\n0x7128e7"]
    BB19["Block 19\n0x7128e8\n0x7128eb"]
    BB20["Block 20\n0x7128ec\n0x712943"]
    BB21["Block 21\n0x712944\n0x712953"]
    BB22["Block 22\n0x712954\n0x71299b"]
    BB23["Block 23\n0x71299c\n0x71299f"]
    BB24["Block 24\n0x7129a0\n0x7129b3"]
    BB25["Block 25\n0x7129b4\n0x7129b7"]
    BB26["Block 26\n0x7129b8\n0x7129d3"]
    BB27["Block 27\n0x7129d4\n0x7129ff"]
    BB28["Block 28\n0x712a00\n0x712a1b"]
    BB29["Block 29\n0x712a1c\n0x712a43"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB26
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB29
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB27 -->|"CONDITIONAL JUMP"| BB26
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7126bc | 0x7126e7 | 11 |
| 1 | 0x7126e8 | 0x7126ef | 2 |
| 2 | 0x7126f0 | 0x7126f7 | 2 |
| 3 | 0x7126f8 | 0x712707 | 4 |
| 4 | 0x712708 | 0x71270b | 1 |
| 5 | 0x71270c | 0x71271b | 4 |
| 6 | 0x71271c | 0x712723 | 2 |
| 7 | 0x712724 | 0x712727 | 1 |
| 8 | 0x712728 | 0x712733 | 3 |
| 9 | 0x712734 | 0x71273f | 3 |
| 10 | 0x712740 | 0x71276f | 12 |
| 11 | 0x712770 | 0x712787 | 6 |
| 12 | 0x712788 | 0x712793 | 3 |
| 13 | 0x712794 | 0x7127d7 | 17 |
| 14 | 0x7127d8 | 0x712807 | 12 |
| 15 | 0x712808 | 0x71286b | 25 |
| 16 | 0x71286c | 0x71287b | 4 |
| 17 | 0x71287c | 0x7128bf | 17 |
| 18 | 0x7128c0 | 0x7128e7 | 10 |
| 19 | 0x7128e8 | 0x7128eb | 1 |
| 20 | 0x7128ec | 0x712943 | 22 |
| 21 | 0x712944 | 0x712953 | 4 |
| 22 | 0x712954 | 0x71299b | 18 |
| 23 | 0x71299c | 0x71299f | 1 |
| 24 | 0x7129a0 | 0x7129b3 | 5 |
| 25 | 0x7129b4 | 0x7129b7 | 1 |
| 26 | 0x7129b8 | 0x7129d3 | 7 |
| 27 | 0x7129d4 | 0x7129ff | 11 |
| 28 | 0x712a00 | 0x712a1b | 7 |
| 29 | 0x712a1c | 0x712a43 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 16 | 17 |
| 16 | 18 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 8 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 32 |
| 29 | 33 |
| 33 | 34 |
| 29 | 35 |
| 28 | 36 |
| 36 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pPed | CPed * |
| parameter | nDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| global_write | addr: (unique, 0x100007e4, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000092e, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x32e1a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    PositionPedOutOfCollision["PositionPedOutOfCollision"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> PositionPedOutOfCollision
    PositionPedOutOfCollision_caller["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller --> PositionPedOutOfCollision
    atan2f_callee["atan2f"]
    PositionPedOutOfCollision -->|"call"| atan2f_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    PositionPedOutOfCollision -->|"call"| SetRotateZOnly_callee
    None_callee[""]
    PositionPedOutOfCollision --->|"indirect"| None_callee
    None_callee[""]
    PositionPedOutOfCollision --->|"indirect"| None_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    PositionPedOutOfCollision -->|"call"| TestSphereAgainstWorld_callee
    RegisterReference_callee["RegisterReference"]
    PositionPedOutOfCollision -->|"call"| RegisterReference_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    PositionPedOutOfCollision -->|"call"| TestSphereAgainstWorld_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    PositionPedOutOfCollision -->|"call"| GetIsLineOfSightClear_callee
    PositionPedOutOfCollision_callee["PositionPedOutOfCollision"]
    PositionPedOutOfCollision -->|"call"| PositionPedOutOfCollision_callee
    None_callee[""]
    PositionPedOutOfCollision --->|"indirect"| None_callee
    PositionPedOutOfCollision_callee["PositionPedOutOfCollision"]
    PositionPedOutOfCollision -->|"call"| PositionPedOutOfCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `PositionPedOutOfCollision` | `CTaskSimpleCarSetPedOut` | `0x3283e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x712700` | No | Yes | atan2f |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x71271c` | No | Yes | SetRotateZOnly |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x712780` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7127d0` | Yes | No |  |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x712864` | No | Yes | TestSphereAgainstWorld |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7128e4` | No | Yes | RegisterReference |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x71293c` | No | Yes | TestSphereAgainstWorld |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x712994` | No | Yes | GetIsLineOfSightClear |
| `PositionPedOutOfCollision` | `CPed` | `0x32e1a0` | `0x7129b0` | No | Yes | PositionPedOutOfCollision |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7129f8` | Yes | No |  |
| `PositionPedOutOfCollision` | `CPed` | `0x32e1a0` | `0x712a40` | No | Yes | PositionPedOutOfCollision |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9452a0` | — | — | DATA | No | Yes |
| `0x3283ec` | CTaskSimpleCarSetPedOut::PositionPedOutOfCollision | CTaskSimpleCarSetPedOut | COMPUTED_CALL | Yes | Yes |
| `0x881268` | — | — | INDIRECTION | No | Yes |
| `0x8f44d0` | — | — | DATA | No | Yes |
| `0x710e1c` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedOut {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bSwitchOffEngine
        bool m_bWarpingOutOfCar
        CTaskSimpleCarSetPedOut()
        ProcessPed()
        ~CTaskSimpleCarSetPedOut()
        PositionPedOutOfCollision()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937308`
