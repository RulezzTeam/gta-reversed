# Function: `ScanAndMarkTargetForHeatSeekingMissile`

> **Qualified Name:** `CVehicle::ScanAndMarkTargetForHeatSeekingMissile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3928` |
| **Signature** | `CEntity * ScanAndMarkTargetForHeatSeekingMissile(CVehicle * this, CEntity * pPreferredExistingTarget)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x7b3928` .. `0x7b3b0f` |

## Function Metadata

**Comment:**

Vehicle.cpp:10005
DWARF DIE: 11cf675
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * ScanAndMarkTargetForHeatSeekingMissile(CVehicle * this, CEntity * pPreferredExistingTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b3928
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: CEntity * ScanAndMarkTargetForHeatSeekingMissile(CVehicle * this, CEntity * pPreferredExistingTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PickTargetForHeatSeekingMissile @ 0x31f7f0 | CWeapon
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: MarkTarget @ 0x31f180 | CWeaponEffects
 * CALLEE: ClearCrossHairImmediately @ 0x3235d0 | CWeaponEffects
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10005
   DWARF DIE: 11cf675
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * ScanAndMarkTargetForHeatSeekingMissile(CVehicle * this,
   CEntity * pPreferredExistingTarget) */

CEntity * __thiscall
CVehicle::ScanAndMarkTargetForHeatSeekingMissile(CVehicle *this,CEntity *pPreferredExistingTarget)

{
  CSimpleTransform *vecStart;
  CSimpleTransform *vecEnd;
  RwV3d *pRVar1;
  CVector AimingVector;
  bool bVar2;
  CEntity *pCVar3;
  uint uVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  CVehicle *pCVar7;
  CEntity *pCVar8;
  CFlags CVar9;
  CFlags CVar10;
  
                    /* Unresolved local var: CEntity * pTarget@[???]
                       Unresolved local var: CPlane * plane@[???]
                       Unresolved local var: uint32 iLastLosTime@[???]
                       Unresolved local var: bool bLOS@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  vecStart = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pRVar1 = (RwV3d *)vecStart;
  if (pCVar5 != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&pCVar5->tx;
  }
  AimingVector.super_RwV3d.x = pCVar5->xy;
  AimingVector.super_RwV3d.y = pCVar5->yy;
  AimingVector.super_RwV3d.z = pCVar5->zy;
  pCVar3 = CWeapon::PickTargetForHeatSeekingMissile
                     ((CVector)*pRVar1,AimingVector,1.2,(CEntity *)this,true,
                      pPreferredExistingTarget);
  if (this->m_vehicleType == 4) {
    uVar4 = (uint)((*(uint *)&this[1].AutoPilot.VeryOldLink & 0x7fffffff) == 0);
    pCVar7 = this;
    if (pCVar3 == (CEntity *)0x0) goto LAB_007b3a68;
LAB_007b39b8:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds - uVar4 < 0x3e9) goto LAB_007b3a68;
                    /* Begin: lexical_block_3
                       Unresolved local var: bool bThisUsesCollision@[???]
                       Unresolved local var: bool bTargetUsesCollision@[???] */
    CVar9 = (this->super_CPhysical).super_CEntity.m_nFlags;
    CVar10 = pCVar3->m_nFlags;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    (this->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar9 & 0xfffffffffffffffe);
    pCVar6 = (pCVar3->super_CPlaceable).m_pMat;
    pCVar3->m_nFlags = (CFlags)((ulong)pCVar3->m_nFlags & 0xfffffffffffffffe);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar5 != (CMatrix *)0x0) {
      vecStart = (CSimpleTransform *)&pCVar5->tx;
    }
    vecEnd = &(pCVar3->super_CPlaceable).m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      vecEnd = (CSimpleTransform *)&pCVar6->tx;
    }
    bVar2 = CWorld::GetIsLineOfSightClear
                      (&vecStart->m_translate,&vecEnd->m_translate,true,true,false,true,false,true,
                       false);
    (this->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe |
                 (ulong)CVar9 & 1);
    pCVar3->m_nFlags = (CFlags)((ulong)pCVar3->m_nFlags & 0xfffffffffffffffe | (ulong)CVar10 & 1);
    uVar4 = (uint)bVar2;
    if (pCVar7 != (CVehicle *)0x0) {
      *(uint *)&pCVar7[1].AutoPilot.VeryOldLink =
           (uint)(1 < CTimer::m_snTimeInMilliseconds) | uVar4 << 0x1f;
      if (uVar4 != 0) goto LAB_007b3a84;
      goto LAB_007b3ae0;
    }
    if (uVar4 == 0) goto LAB_007b3ae0;
  }
  else {
    pCVar7 = (CVehicle *)0x0;
    uVar4 = 0;
    if (pCVar3 != (CEntity *)0x0) goto LAB_007b39b8;
LAB_007b3a68:
    if (pCVar7 == (CVehicle *)0x0) {
      if (pCVar3 == (CEntity *)0x0) {
LAB_007b3ae0:
        pCVar8 = (CEntity *)0x0;
        goto LAB_007b3ae4;
      }
    }
    else {
      pCVar8 = (CEntity *)0x0;
      if ((pCVar3 == (CEntity *)0x0) || (-1 < *(int *)&pCVar7[1].AutoPilot.VeryOldLink))
      goto LAB_007b3ae4;
    }
  }
LAB_007b3a84:
  pCVar8 = pCVar3;
  if ((byte)(this->super_CPhysical).super_CEntity.m_info < 8) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar3->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar3->super_CPlaceable).m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar5->tx;
    }
    CWeaponEffects::MarkTarget(0,(CVector)*pRVar1,0xff,0xff,0xff,'d',1.3,'\x01');
    return pCVar3;
  }
LAB_007b3ae4:
  CWeaponEffects::ClearCrossHairImmediately(0);
  return pCVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7b3948` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b3948` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b3948` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b3948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b394c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b394c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b394c` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b394c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000031e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b3950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b3954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7b3958` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7b3958` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003cc, 8), (unique, 0x100003d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7b3958` | **COPY** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000041c, 8)` | Direct copy/assignment of a value |
| 14 | `0x7b3958` | **COPY** | `(unique, 0x100003d4, 8)` | `(unique, 0x10000424, 8)` | Direct copy/assignment of a value |
| 15 | `0x7b3958` | **CAST** | `(unique, 0x1000041c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x7b3958` | **CAST** | `(unique, 0x10000424, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x7b3960` | **LOAD** | `(unique, 0x100000b8, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 18 | `0x7b396c` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b396c` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7b396c` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b396c` | **PIECE** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000cc, 4), (unique, 0x100000c8, 4)` | Concatenate two values into a larger one |
| 22 | `0x7b396c` | **PIECE** | `(unique, 0x100000c4, 12)` | `(unique, 0x100000c8, 8), (unique, 0x100000c4, 4)` | Concatenate two values into a larger one |
| 23 | `0x7b396c` | **LOAD** | `(unique, 0x100000c4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000384, 8)` | Load value from memory address |
| 24 | `0x7b396c` | **LOAD** | `(unique, 0x100000c8, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038c, 8)` | Load value from memory address |
| 25 | `0x7b396c` | **LOAD** | `(unique, 0x100000cc, 4)` | `(const, 0x1b1, 4), (unique, 0x10000394, 8)` | Load value from memory address |
| 26 | `0x7b3980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7f0, 8), (unique, 0x1000042c, 12), (unique, 0x100000c4, 12...` | Direct function call |
| 27 | `0x7b3980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7b3980` | **CAST** | `(unique, 0x1000042c, 12)` | `(unique, 0x100000b8, 12)` | Type cast without changing bit representation |
| 29 | `0x7b3980` | **CAST** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x7b3984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7b3984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b398c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 33 | `0x7b3990` | **CBRANCH** | `` | `(ram, 0x7b39ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7b3994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000440, 8)` | Load value from memory address |
| 35 | `0x7b3994` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7b3994` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b3994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7b3994` | **CAST** | `(unique, 0x10000440, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 39 | `0x7b399c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 40 | `0x7b399c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x7b39a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x7b39a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x7b39a4` | **CBRANCH** | `` | `(ram, 0x7b39b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7b39a4` | **COPY** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x7b39ac` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x7b39b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x7b39b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x7b39b4` | **CBRANCH** | `` | `(ram, 0x7b3a68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7b39b4` | **COPY** | `(unique, 0x100003ec, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 50 | `0x7b39b8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100003dc, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7b39b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7b39c4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4040, 4)` | Integer subtraction |
| 53 | `0x7b39c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x3e9, 4)` | Unsigned integer less-than (<) |
| 54 | `0x7b39cc` | **CBRANCH** | `` | `(ram, 0x7b3a68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7b39cc` | **COPY** | `(unique, 0x100003e4, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 56 | `0x7b39d0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x7b39d0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7b39d0` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7b39d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7b39d4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x7b39d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7b39d8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7b39d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7b39e0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000450, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 65 | `0x7b39e0` | **CAST** | `(unique, 0x10000450, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 66 | `0x7b39e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000458, 8)` | Store value to memory address |
| 67 | `0x7b39e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7b39e4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7b39e4` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7b39e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7b39e4` | **CAST** | `(unique, 0x10000458, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 72 | `0x7b39e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x7b39e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7b39ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x7b39ec` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7b39ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7b39f8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000460, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 78 | `0x7b39f8` | **CAST** | `(unique, 0x10000460, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 79 | `0x7b39fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000468, 8)` | Store value to memory address |
| 80 | `0x7b39fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7b39fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7b39fc` | **CAST** | `(unique, 0x10000468, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 83 | `0x7b3a00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x7b3a00` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7b3a00` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7b3a00` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7b3a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b3a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x7b3a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7b3a18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7b3a18` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003bc, 8), (unique, 0x100003c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7b3a18` | **COPY** | `(unique, 0x100003bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 93 | `0x7b3a18` | **COPY** | `(unique, 0x100003c4, 8)` | `(unique, 0x10000470, 8)` | Direct copy/assignment of a value |
| 94 | `0x7b3a18` | **CAST** | `(unique, 0x10000470, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 95 | `0x7b3a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7b3a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x7b3a24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7b3a24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000039c, 8), (unique, 0x100003a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7b3a24` | **COPY** | `(unique, 0x1000039c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 100 | `0x7b3a24` | **COPY** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000478, 8)` | Direct copy/assignment of a value |
| 101 | `0x7b3a24` | **CAST** | `(unique, 0x10000478, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 102 | `0x7b3a2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000480, 8), (unique, 0x10000488, 8),...` | Direct function call |
| 103 | `0x7b3a2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7b3a2c` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x7b3a2c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x7b3a30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x7b3a30` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7b3a30` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7b3a30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002be, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7b3a34` | **INT_AND** | `(unique, 0x2b000, 8)` | `(unique, 0x10000490, 8), (const, 0x1, 8)` | Bitwise AND |
| 111 | `0x7b3a34` | **INT_AND** | `(unique, 0x2b200, 8)` | `(unique, 0x10000498, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 112 | `0x7b3a34` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x2b200, 8), (unique, 0x2b000, 8)` | Bitwise OR |
| 113 | `0x7b3a34` | **CAST** | `(unique, 0x10000490, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 114 | `0x7b3a34` | **CAST** | `(unique, 0x10000498, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 115 | `0x7b3a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004a0, 8)` | Store value to memory address |
| 116 | `0x7b3a38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7b3a38` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7b3a38` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7b3a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ce, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7b3a38` | **CAST** | `(unique, 0x100004a0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 121 | `0x7b3a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x7b3a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7b3a40` | **INT_AND** | `(unique, 0x2b000, 8)` | `(unique, 0x100004a8, 8), (const, 0x1, 8)` | Bitwise AND |
| 124 | `0x7b3a40` | **INT_AND** | `(unique, 0x2b200, 8)` | `(unique, 0x100004b0, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 125 | `0x7b3a40` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x2b200, 8), (unique, 0x2b000, 8)` | Bitwise OR |
| 126 | `0x7b3a40` | **CAST** | `(unique, 0x100004a8, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 127 | `0x7b3a40` | **CAST** | `(unique, 0x100004b0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 128 | `0x7b3a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004b8, 8)` | Store value to memory address |
| 129 | `0x7b3a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7b3a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7b3a44` | **CAST** | `(unique, 0x100004b8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 132 | `0x7b3a48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x7b3a48` | **CBRANCH** | `` | `(ram, 0x7b3adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x7b3a48` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 135 | `0x7b3a54` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x1, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 136 | `0x7b3a58` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Left bit shift |
| 137 | `0x7b3a58` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4040, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 138 | `0x7b3a58` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4f00, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x7b3a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 140 | `0x7b3a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7b3a5c` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x7b3a5c` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7b3a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7b3a5c` | **CAST** | `(unique, 0x100004c0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 145 | `0x7b3a60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 146 | `0x7b3a60` | **CBRANCH** | `` | `(ram, 0x7b3a84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7b3a68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 148 | `0x7b3a68` | **CBRANCH** | `` | `(ram, 0x7b3a80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7b3a68` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100003e4, 8), (unique, 0x100003ec, 8), (unique, 0x100003dc...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7b3a6c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 151 | `0x7b3a70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 152 | `0x7b3a70` | **CBRANCH** | `` | `(ram, 0x7b3ae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7b3a70` | **COPY** | `(unique, 0x100003fc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 154 | `0x7b3a74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000448, 8)` | Load value from memory address |
| 155 | `0x7b3a74` | **PTRADD** | `(unique, 0x10000203, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x7b3a74` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7b3a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7b3a74` | **CAST** | `(unique, 0x10000448, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 159 | `0x7b3a78` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 160 | `0x7b3a78` | **CBRANCH** | `` | `(ram, 0x7b3a84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7b3a80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 162 | `0x7b3a80` | **CBRANCH** | `` | `(ram, 0x7b3ae0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7b3a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x7b3a84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7b3a84` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7b3a84` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7b3a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ee, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7b3a8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100004c8, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 169 | `0x7b3a8c` | **CBRANCH** | `` | `(ram, 0x7b3ad4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7b3a8c` | **COPY** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 171 | `0x7b3a8c` | **CAST** | `(unique, 0x100004c8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 172 | `0x7b3a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x7b3a90` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7b3a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7b3a94` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7b3a94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7b3aa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7b3aa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x7b3aa8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7b3aa8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ac, 8), (unique, 0x100003b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7b3aa8` | **COPY** | `(unique, 0x100003ac, 8)` | `(unique, 0x100004c9, 8)` | Direct copy/assignment of a value |
| 182 | `0x7b3aa8` | **COPY** | `(unique, 0x100003b4, 8)` | `(unique, 0x100004d1, 8)` | Direct copy/assignment of a value |
| 183 | `0x7b3aa8` | **CAST** | `(unique, 0x100004c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 184 | `0x7b3aa8` | **CAST** | `(unique, 0x100004d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 185 | `0x7b3ab0` | **LOAD** | `(unique, 0x100000d4, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 186 | `0x7b3acc` | **CALL** | `` | `(ram, 0x31f180, 8), (const, 0x0, 4), (unique, 0x100004d9, 12), (const...` | Direct function call |
| 187 | `0x7b3acc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7b3acc` | **CAST** | `(unique, 0x100004d9, 12)` | `(unique, 0x100000d4, 12)` | Type cast without changing bit representation |
| 189 | `0x7b3adc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 190 | `0x7b3adc` | **CBRANCH** | `` | `(ram, 0x7b3a84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7b3ae0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 192 | `0x7b3ae0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7b3ae0` | **COPY** | `(unique, 0x10000404, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 194 | `0x7b3ae4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100003fc, 8), (unique, 0x10000404, 8), (unique, 0x100003fc...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7b3ae4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7b3ae8` | **CALL** | `` | `(ram, 0x3235d0, 8), (const, 0x0, 4)` | Direct function call |
| 197 | `0x7b3ae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7b3af0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 199 | `0x7b3af0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 200 | `0x7b3af0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 201 | `0x7b3b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 202 | `0x7b3b0c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 203 | `0x7b3b0c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 204 | `0x7b3b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPreferredExistingTarget | (register, 0x4008, 8) | ? | — | 112 | 112 | 0 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 112 | 1502 | 1390 |
| uVar4 | (register, 0x4000, 4) | ? | — | 440 | 1263 | 823 |
| uVar4 | (register, 0x4040, 4) | ? | — | 297 | 1249 | 952 |
| uVar4 | (register, 0x4040, 4) | ? | — | 140 | 1249 | 1109 |
| uVar4 | (register, 0x4040, 4) | ? | — | 1248 | 1249 | 1 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 36 | 1481 | 1445 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 336 | 1407 | 1071 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 216 | 1427 | 1211 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 329 | 1408 | 1079 |
| pCVar7 | (unique, 0x100003dc, 8) | ? | — | 934 | 1495 | 561 |
| pCVar7 | (unique, 0x100003e4, 8) | ? | — | 935 | 1496 | 561 |
| pCVar7 | (unique, 0x100003ec, 8) | ? | — | 935 | 1497 | 562 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 144 | 1418 | 1274 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 412 | 1496 | 1084 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 460 | 1497 | 1037 |
| pCVar8 | (unique, 0x100003fc, 8) | ? | — | 940 | 1499 | 559 |
| pCVar8 | (unique, 0x10000404, 8) | ? | — | 940 | 1500 | 560 |
| pCVar8 | (unique, 0x10000414, 8) | ? | — | 940 | 1502 | 562 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 163 | 940 | 777 |
| CVar9 | (register, 0x40c0, 8) | ? | — | 312 | 1517 | 1205 |
| CVar10 | (register, 0x40c8, 8) | ? | — | 314 | 1520 | 1206 |
| vecStart | (unique, 0x23700, 8) | ? | — | 1466 | 1503 | 37 |
| vecStart | (unique, 0x3b500, 8) | ? | — | 686 | 1515 | 829 |
| vecStart | (unique, 0x100003bc, 8) | ? | — | 686 | 1491 | 805 |
| vecStart | (unique, 0x100003c4, 8) | ? | — | 686 | 1492 | 806 |
| vecEnd | (unique, 0x3b500, 8) | ? | — | 681 | 1516 | 835 |
| vecEnd | (unique, 0x1000039c, 8) | ? | — | 681 | 1487 | 806 |
| vecEnd | (unique, 0x100003a4, 8) | ? | — | 681 | 1488 | 807 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 688 | 1273 | 585 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 684 | 1276 | 592 |
| pRVar1 | (unique, 0x100003ac, 8) | ? | — | 684 | 1489 | 805 |
| pRVar1 | (unique, 0x100003b4, 8) | ? | — | 684 | 1490 | 806 |
| pRVar1 | (unique, 0x100003cc, 8) | ? | — | 688 | 1493 | 805 |
| pRVar1 | (unique, 0x100003d4, 8) | ? | — | 688 | 1494 | 806 |
| AimingVector | (unique, 0x100000c4, 12) | ? | — | 112 | 1483 | 1371 |
| bVar2 | (register, 0x4000, 1) | ? | — | 389 | 1263 | 874 |
| this | (register, 0x4000, 8) | ? | — | 1384 | 1506 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPreferredExistingTarget | CEntity * | 1 |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CEntity * | (register, 0x4000, 8) |
| this | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4040, 4) | 0x7b39b8 | INT_SUB@0x7b39c4 |
| pCVar7 | (register, 0x40a8, 8) | 0x7b3a68 | INT_EQUAL@0x7b3a68, PTRADD@0x7b3a74 |
| pCVar7 | (register, 0x40a8, 8) | 0x7b39b8 | COPY@0x7b39cc, INT_NOTEQUAL@0x7b3a48, PTRADD@0x7b3a5c |
| pCVar8 | (register, 0x40b0, 8) | 0x7b3ae4 | COPY@0x7b3af0 |
| vecStart | (unique, 0x3b500, 8) | 0x7b3a18 | PTRSUB@0x7b3a2c |
| vecEnd | (unique, 0x3b500, 8) | 0x7b3a24 | PTRSUB@0x7b3a2c |
| pRVar1 | (unique, 0x3b500, 8) | 0x7b3958 | LOAD@0x7b3960 |
| pRVar1 | (unique, 0x3b500, 8) | 0x7b3aa8 | LOAD@0x7b3ab0 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 116

## Decompiler AST

Nodes: 434 | Edges: 433

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b3928 | — |
| block_1 | BlockNode | B1 | 0x7b3958 | — |
| block_2 | BlockNode | B2 | 0x7b3958 | — |
| block_3 | BlockNode | B3 | 0x7b39ac | — |
| block_4 | BlockNode | B4 | 0x7b3994 | — |
| block_5 | BlockNode | B5 | 0x7b39b8 | — |
| block_6 | BlockNode | B6 | 0x7b3a68 | — |
| block_7 | BlockNode | B7 | 0x7b3a80 | — |
| block_8 | BlockNode | B8 | 0x7b3a6c | — |
| block_9 | BlockNode | B9 | 0x7b3a74 | — |
| block_10 | BlockNode | B10 | 0x7b39d0 | — |
| block_11 | BlockNode | B11 | 0x7b3a18 | — |
| block_12 | BlockNode | B12 | 0x7b3a18 | — |
| block_13 | BlockNode | B13 | 0x7b3a24 | — |
| block_14 | BlockNode | B14 | 0x7b3a24 | — |
| block_15 | BlockNode | B15 | 0x7b3adc | — |
| block_16 | BlockNode | B16 | 0x7b3a4c | — |
| block_17 | BlockNode | B17 | 0x7b3ae0 | — |
| block_18 | BlockNode | B18 | 0x7b3a84 | — |
| block_19 | BlockNode | B19 | 0x7b3a90 | — |
| block_20 | BlockNode | B20 | 0x7b3aa8 | — |
| block_21 | BlockNode | B21 | 0x7b3aa8 | — |
| block_22 | BlockNode | B22 | 0x7b3ae4 | — |
| stmt_0 | StmtNode | load | 0x7b3948 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b3948 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b3948 | 2 |
| expr_5 | ExprNode | (unique, 0x10000256, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b3948 | 3 |
| expr_7 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b3948 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030e, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b394c | 5 |
| expr_11 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b394c | 6 |
| expr_13 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b394c | 7 |
| expr_15 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b394c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000031e, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b3950 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b3954 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7b3958 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b3958 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003cc, 8), (unique, 0x100003d4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b3958 | 13 |
| expr_27 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x1000041c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b3958 | 14 |
| expr_29 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x10000424, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b3958 | 15 |
| expr_31 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b3958 | 16 |
| expr_33 | ExprNode | (unique, 0x10000424, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7b3960 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b8, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b396c | 18 |
| expr_37 | ExprNode | (unique, 0x10000384, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b396c | 19 |
| expr_39 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b396c | 20 |
| expr_41 | ExprNode | (unique, 0x10000394, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b396c | 21 |
| expr_43 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000cc, 4), (unique, 0x100000c8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b396c | 22 |
| expr_45 | ExprNode | (unique, 0x100000c4, 12) (unique, 0x100000c8, 8), (unique, 0x100000c4, 4) | — | — |
| stmt_46 | StmtNode | load | 0x7b396c | 23 |
| expr_47 | ExprNode | (unique, 0x100000c4, 4) (const, 0x1b1, 4), (unique, 0x10000384, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7b396c | 24 |
| expr_49 | ExprNode | (unique, 0x100000c8, 4) (const, 0x1b1, 4), (unique, 0x1000038c, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7b396c | 25 |
| expr_51 | ExprNode | (unique, 0x100000cc, 4) (const, 0x1b1, 4), (unique, 0x10000394, 8) | — | — |
| stmt_52 | StmtNode | call | 0x7b3980 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7f0, 8), (unique, 0x1000042c, 12), (unique, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x7b3980 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b3980 | 28 |
| expr_57 | ExprNode | (unique, 0x1000042c, 12) (unique, 0x100000b8, 12) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b3980 | 29 |
| expr_59 | ExprNode | (unique, 0x10000438, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7b3984 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b3984 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b398c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7b3990 | 33 |
| expr_67 | ExprNode | None (ram, 0x7b39ac, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x7b3994 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000440, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b3994 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_72 | StmtNode | assignment | 0x7b3994 | 36 |
| expr_73 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x4c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b3994 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b3994 | 38 |
| expr_77 | ExprNode | (unique, 0x10000440, 8) (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b399c | 39 |
| expr_79 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b399c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b39a0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b39a4 | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x7b39a4 | 43 |
| expr_87 | ExprNode | None (ram, 0x7b39b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b39a4 | 44 |
| expr_89 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b39ac | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b39b0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b39b4 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x7b39b4 | 48 |
| expr_97 | ExprNode | None (ram, 0x7b3a68, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b39b4 | 49 |
| expr_99 | ExprNode | (unique, 0x100003ec, 8) (register, 0x40a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b39b8 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003dc, 8), (register, 0x40a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b39b8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b39c4 | 52 |
| expr_105 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b39c8 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (const, 0x3e9, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7b39cc | 54 |
| expr_109 | ExprNode | None (ram, 0x7b3a68, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b39cc | 55 |
| expr_111 | ExprNode | (unique, 0x100003e4, 8) (register, 0x40a8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7b39d0 | 56 |
| expr_113 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b39d0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b39d0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b39d0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7b39d4 | 60 |
| expr_121 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b39d4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b39d8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b39d8 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015b, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b39e0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x10000450, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b39e0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000450, 8) (register, 0x40c0, 8) | — | — |
| stmt_132 | StmtNode | store | 0x7b39e4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000458, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b39e4 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x145, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b39e4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b39e4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b39e4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000296, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b39e4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000458, 8) (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7b39e8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b39e8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7b39ec | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b39ec | 75 |
| expr_151 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b39ec | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b39f8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x10000460, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b39f8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000460, 8) (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | store | 0x7b39fc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000468, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b39fc | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b39fc | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b39fc | 82 |
| expr_165 | ExprNode | (unique, 0x10000468, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7b3a00 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b3a00 | 84 |
| expr_169 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b3a00 | 85 |
| expr_171 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b3a00 | 86 |
| expr_173 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b3a00 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033e, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b3a10 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b3a14 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x7b3a18 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b3a18 | 91 |
| expr_183 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003bc, 8), (unique, 0x100003c4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b3a18 | 92 |
| expr_185 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b3a18 | 93 |
| expr_187 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x10000470, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b3a18 | 94 |
| expr_189 | ExprNode | (unique, 0x10000470, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b3a1c | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b3a20 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x7b3a24 | 97 |
| expr_195 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b3a24 | 98 |
| expr_197 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000039c, 8), (unique, 0x100003a4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b3a24 | 99 |
| expr_199 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b3a24 | 100 |
| expr_201 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x10000478, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b3a24 | 101 |
| expr_203 | ExprNode | (unique, 0x10000478, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | call | 0x7b3a2c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x10000480, 8), (unique, 0... | — | — |
| stmt_206 | StmtNode | assignment | 0x7b3a2c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x185, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b3a2c | 104 |
| expr_209 | ExprNode | (unique, 0x10000480, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b3a2c | 105 |
| expr_211 | ExprNode | (unique, 0x10000488, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | load | 0x7b3a30 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b3a30 | 107 |
| expr_215 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b3a30 | 108 |
| expr_217 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b3a30 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002be, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b3a34 | 110 |
| expr_221 | ExprNode | (unique, 0x2b000, 8) (unique, 0x10000490, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b3a34 | 111 |
| expr_223 | ExprNode | (unique, 0x2b200, 8) (unique, 0x10000498, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b3a34 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (unique, 0x2b200, 8), (unique, 0x2b000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b3a34 | 113 |
| expr_227 | ExprNode | (unique, 0x10000490, 8) (register, 0x40c0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b3a34 | 114 |
| expr_229 | ExprNode | (unique, 0x10000498, 8) (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | store | 0x7b3a38 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004a0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b3a38 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x190, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b3a38 | 117 |
| expr_235 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b3a38 | 118 |
| expr_237 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b3a38 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ce, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b3a38 | 120 |
| expr_241 | ExprNode | (unique, 0x100004a0, 8) (register, 0x4040, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7b3a3c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b3a3c | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b3a40 | 123 |
| expr_247 | ExprNode | (unique, 0x2b000, 8) (unique, 0x100004a8, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b3a40 | 124 |
| expr_249 | ExprNode | (unique, 0x2b200, 8) (unique, 0x100004b0, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b3a40 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (unique, 0x2b200, 8), (unique, 0x2b000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b3a40 | 126 |
| expr_253 | ExprNode | (unique, 0x100004a8, 8) (register, 0x40c8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b3a40 | 127 |
| expr_255 | ExprNode | (unique, 0x100004b0, 8) (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | store | 0x7b3a44 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004b8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b3a44 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19b, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b3a44 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b3a44 | 131 |
| expr_263 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b3a48 | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x7b3a48 | 133 |
| expr_267 | ExprNode | None (ram, 0x7b3adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b3a48 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b3a54 | 135 |
| expr_271 | ExprNode | (unique, 0x4f00, 1) (const, 0x1, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b3a58 | 136 |
| expr_273 | ExprNode | (unique, 0x28200, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b3a58 | 137 |
| expr_275 | ExprNode | (unique, 0x28400, 4) (register, 0x4040, 4), (unique, 0x28200, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b3a58 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 4) (unique, 0x4f00, 1) | — | — |
| stmt_278 | StmtNode | store | 0x7b3a5c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c0, 8), (unique, 0x28400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b3a5c | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b3a5c | 141 |
| expr_283 | ExprNode | (unique, 0x100001eb, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_284 | StmtNode | assignment | 0x7b3a5c | 142 |
| expr_285 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x4c0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b3a5c | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f3, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b3a5c | 144 |
| expr_289 | ExprNode | (unique, 0x100004c0, 8) (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b3a60 | 145 |
| expr_291 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x7b3a60 | 146 |
| expr_293 | ExprNode | None (ram, 0x7b3a84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b3a68 | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x7b3a68 | 148 |
| expr_297 | ExprNode | None (ram, 0x7b3a80, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b3a68 | 149 |
| expr_299 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003e4, 8), (unique, 0x100003ec, 8), (uniq... | — | — |
| stmt_300 | StmtNode | assignment | 0x7b3a6c | 150 |
| expr_301 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b3a70 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x7b3a70 | 152 |
| expr_305 | ExprNode | None (ram, 0x7b3ae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b3a70 | 153 |
| expr_307 | ExprNode | (unique, 0x100003fc, 8) (register, 0x40b0, 8) | — | — |
| stmt_308 | StmtNode | load | 0x7b3a74 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000448, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b3a74 | 155 |
| expr_311 | ExprNode | (unique, 0x10000203, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_312 | StmtNode | assignment | 0x7b3a74 | 156 |
| expr_313 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x4c0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b3a74 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020b, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b3a74 | 158 |
| expr_317 | ExprNode | (unique, 0x10000448, 8) (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b3a78 | 159 |
| expr_319 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x7b3a78 | 160 |
| expr_321 | ExprNode | None (ram, 0x7b3a84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b3a80 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x7b3a80 | 162 |
| expr_325 | ExprNode | None (ram, 0x7b3ae0, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | load | 0x7b3a84 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b3a84 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_330 | StmtNode | assignment | 0x7b3a84 | 165 |
| expr_331 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b3a84 | 166 |
| expr_333 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b3a84 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ee, 8), (const, 0x5a, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b3a8c | 168 |
| expr_337 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100004c8, 1), (const, 0x8, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x7b3a8c | 169 |
| expr_339 | ExprNode | None (ram, 0x7b3ad4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b3a8c | 170 |
| expr_341 | ExprNode | (unique, 0x10000414, 8) (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b3a8c | 171 |
| expr_343 | ExprNode | (unique, 0x100004c8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_344 | StmtNode | load | 0x7b3a90 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b3a90 | 173 |
| expr_347 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b3a90 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b3a94 | 175 |
| expr_351 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b3a94 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023b, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b3aa0 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b3aa4 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x7b3aa8 | 179 |
| expr_359 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b3aa8 | 180 |
| expr_361 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003ac, 8), (unique, 0x100003b4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b3aa8 | 181 |
| expr_363 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100004c9, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b3aa8 | 182 |
| expr_365 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100004d1, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b3aa8 | 183 |
| expr_367 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b3aa8 | 184 |
| expr_369 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | load | 0x7b3ab0 | 185 |
| expr_371 | ExprNode | (unique, 0x100000d4, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_372 | StmtNode | call | 0x7b3acc | 186 |
| expr_373 | ExprNode | None (ram, 0x31f180, 8), (const, 0x0, 4), (unique, 0x100004d9, 12), (const, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x7b3acc | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b3acc | 188 |
| expr_377 | ExprNode | (unique, 0x100004d9, 12) (unique, 0x100000d4, 12) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b3adc | 189 |
| expr_379 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x7b3adc | 190 |
| expr_381 | ExprNode | None (ram, 0x7b3a84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b3ae0 | 191 |
| expr_383 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b3ae0 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b3ae0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000404, 8) (register, 0x40b0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b3ae4 | 194 |
| expr_389 | ExprNode | (register, 0x40b0, 8) (unique, 0x100003fc, 8), (unique, 0x10000404, 8), (uniq... | — | — |
| stmt_390 | StmtNode | assignment | 0x7b3ae4 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_392 | StmtNode | call | 0x7b3ae8 | 196 |
| expr_393 | ExprNode | None (ram, 0x3235d0, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b3ae8 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b3af0 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (register, 0x40b0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b3af0 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b3af0 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | return | 0x7b3b0c | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b3b0c | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b3b0c | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_408 | StmtNode | return | 0x7b3b0c | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b3948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7b3948 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b3948 | (unique, 0x10000256, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b3948 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b3948 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030e, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7b394c | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7b394c | (unique, 0x10000266, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7b394c | (unique, 0x1000031e, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7b394c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031e, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7b3950 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x7b3954 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7b3958 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7b3958 | (unique, 0x3b500, 8) = phi((unique, 0x100003cc, 8), (unique, 0x100003d4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003cc, 8), (unique, 0x100003d4, 8) | inferred |
| 13 | 0x7b3958 | (unique, 0x100003cc, 8) = copy((unique, 0x1000041c, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000041c, 8) | inferred |
| 14 | 0x7b3958 | (unique, 0x100003d4, 8) = copy((unique, 0x10000424, 8)) | (unique, 0x100003d4, 8) | (unique, 0x10000424, 8) | inferred |
| 15 | 0x7b3958 | (unique, 0x1000041c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000041c, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7b3958 | (unique, 0x10000424, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000424, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x7b3960 | (unique, 0x100000b8, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000b8, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 18 | 0x7b396c | (unique, 0x10000384, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000384, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 19 | 0x7b396c | (unique, 0x1000038c, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000038c, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 20 | 0x7b396c | (unique, 0x10000394, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000394, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 21 | 0x7b396c | (unique, 0x100000c8, 8) = piece((unique, 0x100000cc, 4), (unique, 0x100000c8, 4)) | (unique, 0x100000c8, 8) | (unique, 0x100000cc, 4), (unique, 0x100000c8, 4) | inferred |
| 22 | 0x7b396c | (unique, 0x100000c4, 12) = piece((unique, 0x100000c8, 8), (unique, 0x100000c4, 4)) | (unique, 0x100000c4, 12) | (unique, 0x100000c8, 8), (unique, 0x100000c4, 4) | inferred |
| 23 | 0x7b396c | (unique, 0x100000c4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c4, 4) | (const, 0x1b1, 4), (unique, 0x10000384, 8) | exact |
| 24 | 0x7b396c | (unique, 0x100000c8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c8, 4) | (const, 0x1b1, 4), (unique, 0x1000038c, 8) | exact |
| 25 | 0x7b396c | (unique, 0x100000cc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000cc, 4) | (const, 0x1b1, 4), (unique, 0x10000394, 8) | exact |
| 26 | 0x7b3980 | (register, 0x4000, 8) = (ram, 0x31f7f0, 8)((unique, 0x1000042c, 12), (unique, 0x100000c4, 12), (const, 0x3f99999a, 4), (unique, 0x10000438, 8), (const, 0x1, 1), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31f7f0, 8), (unique, 0x1000042c, 12), (unique, 0x100000c4, ... | inferred |
| 27 | 0x7b3980 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 28 | 0x7b3980 | (unique, 0x1000042c, 12) = cast((unique, 0x100000b8, 12)) | (unique, 0x1000042c, 12) | (unique, 0x100000b8, 12) | inferred |
| 29 | 0x7b3980 | (unique, 0x10000438, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000438, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x7b3984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7b3984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 32 | 0x7b398c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 33 | 0x7b3990 | if ((register, 0x108, 1)) goto (ram, 0x7b39ac, 1) |  | (ram, 0x7b39ac, 1), (register, 0x108, 1) | inferred |
| 34 | 0x7b3994 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000440, 8) | exact |
| 35 | 0x7b3994 | (unique, 0x1000012b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 36 | 0x7b3994 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x4c0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x4c0, 8) | inferred |
| 37 | 0x7b3994 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8), (const, 0x18, 8) | inferred |
| 38 | 0x7b3994 | (unique, 0x10000440, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000440, 8) | (unique, 0xc000, 8) | inferred |
| 39 | 0x7b399c | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x7fffffff, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x7fffffff, 4) | inferred |
| 40 | 0x7b399c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 41 | 0x7b39a0 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 42 | 0x7b39a4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7b39a4 | if ((unique, 0x31400, 1)) goto (ram, 0x7b39b8, 1) |  | (ram, 0x7b39b8, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x7b39a4 | (unique, 0x100003dc, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x7b39ac | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x7b39b0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x7b39b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7b39b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b3a68, 1) |  | (ram, 0x7b3a68, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x7b39b4 | (unique, 0x100003ec, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003ec, 8) | (register, 0x40a8, 8) | inferred |
| 50 | 0x7b39b8 | (register, 0x40a8, 8) = phi((unique, 0x100003dc, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x100003dc, 8), (register, 0x40a8, 8) | inferred |
| 51 | 0x7b39b8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 52 | 0x7b39c4 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (register, 0x4040, 4) | exact |
| 53 | 0x7b39c8 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0x3e9, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0x3e9, 4) | inferred |
| 54 | 0x7b39cc | if ((register, 0x105, 1)) goto (ram, 0x7b3a68, 1) |  | (ram, 0x7b3a68, 1), (register, 0x105, 1) | inferred |
| 55 | 0x7b39cc | (unique, 0x100003e4, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003e4, 8) | (register, 0x40a8, 8) | inferred |
| 56 | 0x7b39d0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x7b39d0 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7b39d0 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7b39d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x28, 8) | inferred |
| 60 | 0x7b39d4 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x7b39d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 62 | 0x7b39d8 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7b39d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015b, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7b39e0 | (register, 0x4040, 8) = int_and((unique, 0x10000450, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x10000450, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 65 | 0x7b39e0 | (unique, 0x10000450, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000450, 8) | (register, 0x40c0, 8) | inferred |
| 66 | 0x7b39e4 | *((unique, 0xc200, 8)) = (unique, 0x10000458, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000458, 8) | exact |
| 67 | 0x7b39e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 68 | 0x7b39e4 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7b39e4 | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7b39e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x28, 8) | inferred |
| 71 | 0x7b39e4 | (unique, 0x10000458, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000458, 8) | (register, 0x4040, 8) | inferred |
| 72 | 0x7b39e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x7b39e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 74 | 0x7b39ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x7b39ec | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7b39ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (const, 0x18, 8) | inferred |
| 77 | 0x7b39f8 | (register, 0x4040, 8) = int_and((unique, 0x10000460, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x10000460, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 78 | 0x7b39f8 | (unique, 0x10000460, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000460, 8) | (register, 0x4040, 8) | inferred |
| 79 | 0x7b39fc | *((unique, 0xc200, 8)) = (unique, 0x10000468, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000468, 8) | exact |
| 80 | 0x7b39fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14e, 4) | inferred |
| 81 | 0x7b39fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 82 | 0x7b39fc | (unique, 0x10000468, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000468, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x7b3a00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x7b3a00 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7b3a00 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7b3a00 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7b3a00 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033e, 8), (const, 0x18, 8) | inferred |
| 88 | 0x7b3a10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7b3a14 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 90 | 0x7b3a18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 91 | 0x7b3a18 | (unique, 0x3b500, 8) = phi((unique, 0x100003bc, 8), (unique, 0x100003c4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003bc, 8), (unique, 0x100003c4, 8) | inferred |
| 92 | 0x7b3a18 | (unique, 0x100003bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003bc, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x7b3a18 | (unique, 0x100003c4, 8) = copy((unique, 0x10000470, 8)) | (unique, 0x100003c4, 8) | (unique, 0x10000470, 8) | inferred |
| 94 | 0x7b3a18 | (unique, 0x10000470, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000470, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x7b3a1c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 96 | 0x7b3a20 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7b3a24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 98 | 0x7b3a24 | (unique, 0x3b500, 8) = phi((unique, 0x1000039c, 8), (unique, 0x100003a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000039c, 8), (unique, 0x100003a4, 8) | inferred |
| 99 | 0x7b3a24 | (unique, 0x1000039c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000039c, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x7b3a24 | (unique, 0x100003a4, 8) = copy((unique, 0x10000478, 8)) | (unique, 0x100003a4, 8) | (unique, 0x10000478, 8) | inferred |
| 101 | 0x7b3a24 | (unique, 0x10000478, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000478, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x7b3a2c | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000480, 8), (unique, 0x10000488, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000480, 8), (unique, 0x10000488, 8... | inferred |
| 103 | 0x7b3a2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 104 | 0x7b3a2c | (unique, 0x10000480, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000480, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 105 | 0x7b3a2c | (unique, 0x10000488, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000488, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 106 | 0x7b3a30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x7b3a30 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7b3a30 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7b3a30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002be, 8), (const, 0x28, 8) | inferred |
| 110 | 0x7b3a34 | (unique, 0x2b000, 8) = int_and((unique, 0x10000490, 8), (const, 0x1, 8)) | (unique, 0x2b000, 8) | (unique, 0x10000490, 8), (const, 0x1, 8) | inferred |
| 111 | 0x7b3a34 | (unique, 0x2b200, 8) = int_and((unique, 0x10000498, 8), (const, 0xfffffffffffffffe, 8)) | (unique, 0x2b200, 8) | (unique, 0x10000498, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 112 | 0x7b3a34 | (register, 0x4040, 8) = int_or((unique, 0x2b200, 8), (unique, 0x2b000, 8)) | (register, 0x4040, 8) | (unique, 0x2b200, 8), (unique, 0x2b000, 8) | inferred |
| 113 | 0x7b3a34 | (unique, 0x10000490, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000490, 8) | (register, 0x40c0, 8) | inferred |
| 114 | 0x7b3a34 | (unique, 0x10000498, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000498, 8) | (register, 0x4040, 8) | inferred |
| 115 | 0x7b3a38 | *((unique, 0xc200, 8)) = (unique, 0x100004a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004a0, 8) | exact |
| 116 | 0x7b3a38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x190, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x190, 4) | inferred |
| 117 | 0x7b3a38 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7b3a38 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7b3a38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ce, 8), (const, 0x28, 8) | inferred |
| 120 | 0x7b3a38 | (unique, 0x100004a0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004a0, 8) | (register, 0x4040, 8) | inferred |
| 121 | 0x7b3a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x7b3a3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 123 | 0x7b3a40 | (unique, 0x2b000, 8) = int_and((unique, 0x100004a8, 8), (const, 0x1, 8)) | (unique, 0x2b000, 8) | (unique, 0x100004a8, 8), (const, 0x1, 8) | inferred |
| 124 | 0x7b3a40 | (unique, 0x2b200, 8) = int_and((unique, 0x100004b0, 8), (const, 0xfffffffffffffffe, 8)) | (unique, 0x2b200, 8) | (unique, 0x100004b0, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 125 | 0x7b3a40 | (register, 0x4040, 8) = int_or((unique, 0x2b200, 8), (unique, 0x2b000, 8)) | (register, 0x4040, 8) | (unique, 0x2b200, 8), (unique, 0x2b000, 8) | inferred |
| 126 | 0x7b3a40 | (unique, 0x100004a8, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100004a8, 8) | (register, 0x40c8, 8) | inferred |
| 127 | 0x7b3a40 | (unique, 0x100004b0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004b0, 8) | (register, 0x4040, 8) | inferred |
| 128 | 0x7b3a44 | *((unique, 0xc200, 8)) = (unique, 0x100004b8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004b8, 8) | exact |
| 129 | 0x7b3a44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19b, 4) | inferred |
| 130 | 0x7b3a44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 131 | 0x7b3a44 | (unique, 0x100004b8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004b8, 8) | (register, 0x4040, 8) | inferred |
| 132 | 0x7b3a48 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7b3a48 | if ((unique, 0x31600, 1)) goto (ram, 0x7b3adc, 1) |  | (ram, 0x7b3adc, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x7b3a48 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 135 | 0x7b3a54 | (unique, 0x4f00, 1) = int_less((const, 0x1, 4), (ram, 0xcdc558, 4)) | (unique, 0x4f00, 1) | (const, 0x1, 4), (ram, 0xcdc558, 4) | inferred |
| 136 | 0x7b3a58 | (unique, 0x28200, 4) = int_left((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x28200, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 137 | 0x7b3a58 | (unique, 0x28400, 4) = int_or((register, 0x4040, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (register, 0x4040, 4), (unique, 0x28200, 4) | inferred |
| 138 | 0x7b3a58 | (register, 0x4040, 4) = int_zext((unique, 0x4f00, 1)) | (register, 0x4040, 4) | (unique, 0x4f00, 1) | inferred |
| 139 | 0x7b3a5c | *((unique, 0x100004c0, 8)) = (unique, 0x28400, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c0, 8), (unique, 0x28400, 4) | exact |
| 140 | 0x7b3a5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c0, 4) | inferred |
| 141 | 0x7b3a5c | (unique, 0x100001eb, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001eb, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 142 | 0x7b3a5c | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x4c0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x4c0, 8) | inferred |
| 143 | 0x7b3a5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f3, 8), (const, 0x18, 8) | inferred |
| 144 | 0x7b3a5c | (unique, 0x100004c0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004c0, 8) | (unique, 0xc000, 8) | inferred |
| 145 | 0x7b3a60 | (unique, 0x30c00, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 146 | 0x7b3a60 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b3a84, 1) |  | (ram, 0x7b3a84, 1), (unique, 0x30c00, 1) | inferred |
| 147 | 0x7b3a68 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7b3a68 | if ((unique, 0x31600, 1)) goto (ram, 0x7b3a80, 1) |  | (ram, 0x7b3a80, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x7b3a68 | (register, 0x40a8, 8) = phi((unique, 0x100003e4, 8), (unique, 0x100003ec, 8), (unique, 0x100003dc, 8)) | (register, 0x40a8, 8) | (unique, 0x100003e4, 8), (unique, 0x100003ec, 8), (unique, 0x100003... | inferred |
| 150 | 0x7b3a6c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 151 | 0x7b3a70 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7b3a70 | if ((unique, 0x31600, 1)) goto (ram, 0x7b3ae4, 1) |  | (ram, 0x7b3ae4, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x7b3a70 | (unique, 0x100003fc, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100003fc, 8) | (register, 0x40b0, 8) | inferred |
| 154 | 0x7b3a74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000448, 8) | exact |
| 155 | 0x7b3a74 | (unique, 0x10000203, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000203, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 156 | 0x7b3a74 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x4c0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x4c0, 8) | inferred |
| 157 | 0x7b3a74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020b, 8), (const, 0x18, 8) | inferred |
| 158 | 0x7b3a74 | (unique, 0x10000448, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000448, 8) | (unique, 0xc000, 8) | inferred |
| 159 | 0x7b3a78 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 160 | 0x7b3a78 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b3a84, 1) |  | (ram, 0x7b3a84, 1), (unique, 0x30c00, 1) | inferred |
| 161 | 0x7b3a80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7b3a80 | if ((unique, 0x31600, 1)) goto (ram, 0x7b3ae0, 1) |  | (ram, 0x7b3ae0, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x7b3a84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x7b3a84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 165 | 0x7b3a84 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7b3a84 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7b3a84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ee, 8), (const, 0x5a, 8) | inferred |
| 168 | 0x7b3a8c | (unique, 0x1d00, 1) = int_less((unique, 0x100004c8, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x100004c8, 1), (const, 0x8, 1) | inferred |
| 169 | 0x7b3a8c | if ((unique, 0x1d00, 1)) goto (ram, 0x7b3ad4, 1) |  | (ram, 0x7b3ad4, 1), (unique, 0x1d00, 1) | inferred |
| 170 | 0x7b3a8c | (unique, 0x10000414, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x7b3a8c | (unique, 0x100004c8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004c8, 1) | (unique, 0x4a100, 1) | inferred |
| 172 | 0x7b3a90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x7b3a90 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7b3a90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8), (const, 0x18, 8) | inferred |
| 175 | 0x7b3a94 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7b3a94 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023b, 8), (const, 0x8, 8) | inferred |
| 177 | 0x7b3aa0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 178 | 0x7b3aa4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7b3aa8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 180 | 0x7b3aa8 | (unique, 0x3b500, 8) = phi((unique, 0x100003ac, 8), (unique, 0x100003b4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ac, 8), (unique, 0x100003b4, 8) | inferred |
| 181 | 0x7b3aa8 | (unique, 0x100003ac, 8) = copy((unique, 0x100004c9, 8)) | (unique, 0x100003ac, 8) | (unique, 0x100004c9, 8) | inferred |
| 182 | 0x7b3aa8 | (unique, 0x100003b4, 8) = copy((unique, 0x100004d1, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100004d1, 8) | inferred |
| 183 | 0x7b3aa8 | (unique, 0x100004c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c9, 8) | (unique, 0x23700, 8) | inferred |
| 184 | 0x7b3aa8 | (unique, 0x100004d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d1, 8) | (unique, 0x23700, 8) | inferred |
| 185 | 0x7b3ab0 | (unique, 0x100000d4, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000d4, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 186 | 0x7b3acc | (ram, 0x31f180, 8)((const, 0x0, 4), (unique, 0x100004d9, 12), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x64, 1), (const, 0x3fa66666, 4), (const, 0x1, 1)) |  | (ram, 0x31f180, 8), (const, 0x0, 4), (unique, 0x100004d9, 12), (con... | inferred |
| 187 | 0x7b3acc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11c, 4) | inferred |
| 188 | 0x7b3acc | (unique, 0x100004d9, 12) = cast((unique, 0x100000d4, 12)) | (unique, 0x100004d9, 12) | (unique, 0x100000d4, 12) | inferred |
| 189 | 0x7b3adc | (unique, 0x30c00, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 190 | 0x7b3adc | if ((unique, 0x30c00, 1)) goto (ram, 0x7b3a84, 1) |  | (ram, 0x7b3a84, 1), (unique, 0x30c00, 1) | inferred |
| 191 | 0x7b3ae0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 192 | 0x7b3ae0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 193 | 0x7b3ae0 | (unique, 0x10000404, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000404, 8) | (register, 0x40b0, 8) | inferred |
| 194 | 0x7b3ae4 | (register, 0x40b0, 8) = phi((unique, 0x100003fc, 8), (unique, 0x10000404, 8), (unique, 0x100003fc, 8), (unique, 0x10000414, 8)) | (register, 0x40b0, 8) | (unique, 0x100003fc, 8), (unique, 0x10000404, 8), (unique, 0x100003... | inferred |
| 195 | 0x7b3ae4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 196 | 0x7b3ae8 | (ram, 0x3235d0, 8)((const, 0x0, 4)) |  | (ram, 0x3235d0, 8), (const, 0x0, 4) | inferred |
| 197 | 0x7b3ae8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 198 | 0x7b3af0 | (register, 0x4000, 8) = copy((register, 0x40b0, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8) | inferred |
| 199 | 0x7b3af0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 200 | 0x7b3af0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 201 | 0x7b3b0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 202 | 0x7b3b0c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 203 | 0x7b3b0c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 204 | 0x7b3b0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3928\n0x7b3958"]
    BB1["Block 1\n0x7b3958\n0x7b3958"]
    BB2["Block 2\n0x7b3958\n0x7b3990"]
    BB3["Block 3\n0x7b39ac\n0x7b39b4"]
    BB4["Block 4\n0x7b3994\n0x7b39a4"]
    BB5["Block 5\n0x7b39b8\n0x7b39cc"]
    BB6["Block 6\n0x7b3a68\n0x7b3a68"]
    BB7["Block 7\n0x7b3a80\n0x7b3a80"]
    BB8["Block 8\n0x7b3a6c\n0x7b3a70"]
    BB9["Block 9\n0x7b3a74\n0x7b3a78"]
    BB10["Block 10\n0x7b39d0\n0x7b3a18"]
    BB11["Block 11\n0x7b3a18\n0x7b3a18"]
    BB12["Block 12\n0x7b3a18\n0x7b3a24"]
    BB13["Block 13\n0x7b3a24\n0x7b3a24"]
    BB14["Block 14\n0x7b3a24\n0x7b3a48"]
    BB15["Block 15\n0x7b3adc\n0x7b3adc"]
    BB16["Block 16\n0x7b3a4c\n0x7b3a60"]
    BB17["Block 17\n0x7b3ae0\n0x7b3ae0"]
    BB18["Block 18\n0x7b3a84\n0x7b3a8c"]
    BB19["Block 19\n0x7b3a90\n0x7b3aa8"]
    BB20["Block 20\n0x7b3aa8\n0x7b3aa8"]
    BB21["Block 21\n0x7b3aa8\n0x7b3b0c"]
    BB22["Block 22\n0x7b3ae4\n0x7b3b0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB22
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB22
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3928 | 0x7b3958 | 0 | 2 |
| 1 | 0x7b3958 | 0x7b3958 | 1 | 1 |
| 2 | 0x7b3958 | 0x7b3990 | 2 | 2 |
| 3 | 0x7b39ac | 0x7b39b4 | 1 | 2 |
| 4 | 0x7b3994 | 0x7b39a4 | 1 | 2 |
| 5 | 0x7b39b8 | 0x7b39cc | 2 | 2 |
| 6 | 0x7b3a68 | 0x7b3a68 | 3 | 2 |
| 7 | 0x7b3a80 | 0x7b3a80 | 1 | 2 |
| 8 | 0x7b3a6c | 0x7b3a70 | 1 | 2 |
| 9 | 0x7b3a74 | 0x7b3a78 | 1 | 2 |
| 10 | 0x7b39d0 | 0x7b3a18 | 1 | 2 |
| 11 | 0x7b3a18 | 0x7b3a18 | 1 | 1 |
| 12 | 0x7b3a18 | 0x7b3a24 | 2 | 2 |
| 13 | 0x7b3a24 | 0x7b3a24 | 1 | 1 |
| 14 | 0x7b3a24 | 0x7b3a48 | 2 | 2 |
| 15 | 0x7b3adc | 0x7b3adc | 1 | 2 |
| 16 | 0x7b3a4c | 0x7b3a60 | 1 | 2 |
| 17 | 0x7b3ae0 | 0x7b3ae0 | 3 | 1 |
| 18 | 0x7b3a84 | 0x7b3a8c | 4 | 2 |
| 19 | 0x7b3a90 | 0x7b3aa8 | 1 | 2 |
| 20 | 0x7b3aa8 | 0x7b3aa8 | 1 | 1 |
| 21 | 0x7b3aa8 | 0x7b3b0c | 2 | 0 |
| 22 | 0x7b3ae4 | 0x7b3b0c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3928\n0x7b3993"]
    BB1["Block 1\n0x7b3994\n0x7b39a7"]
    BB2["Block 2\n0x7b39a8\n0x7b39ab"]
    BB3["Block 3\n0x7b39ac\n0x7b39b7"]
    BB4["Block 4\n0x7b39b8\n0x7b39cf"]
    BB5["Block 5\n0x7b39d0\n0x7b3a4b"]
    BB6["Block 6\n0x7b3a4c\n0x7b3a63"]
    BB7["Block 7\n0x7b3a64\n0x7b3a67"]
    BB8["Block 8\n0x7b3a68\n0x7b3a6b"]
    BB9["Block 9\n0x7b3a6c\n0x7b3a73"]
    BB10["Block 10\n0x7b3a74\n0x7b3a7b"]
    BB11["Block 11\n0x7b3a7c\n0x7b3a7f"]
    BB12["Block 12\n0x7b3a80\n0x7b3a83"]
    BB13["Block 13\n0x7b3a84\n0x7b3a8f"]
    BB14["Block 14\n0x7b3a90\n0x7b3ad3"]
    BB15["Block 15\n0x7b3ad4\n0x7b3adb"]
    BB16["Block 16\n0x7b3adc\n0x7b3adf"]
    BB17["Block 17\n0x7b3ae0\n0x7b3ae3"]
    BB18["Block 18\n0x7b3ae4\n0x7b3aef"]
    BB19["Block 19\n0x7b3af0\n0x7b3b0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB17
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b3928 | 0x7b3993 | 27 |
| 1 | 0x7b3994 | 0x7b39a7 | 5 |
| 2 | 0x7b39a8 | 0x7b39ab | 1 |
| 3 | 0x7b39ac | 0x7b39b7 | 3 |
| 4 | 0x7b39b8 | 0x7b39cf | 6 |
| 5 | 0x7b39d0 | 0x7b3a4b | 31 |
| 6 | 0x7b3a4c | 0x7b3a63 | 6 |
| 7 | 0x7b3a64 | 0x7b3a67 | 1 |
| 8 | 0x7b3a68 | 0x7b3a6b | 1 |
| 9 | 0x7b3a6c | 0x7b3a73 | 2 |
| 10 | 0x7b3a74 | 0x7b3a7b | 2 |
| 11 | 0x7b3a7c | 0x7b3a7f | 1 |
| 12 | 0x7b3a80 | 0x7b3a83 | 1 |
| 13 | 0x7b3a84 | 0x7b3a8f | 3 |
| 14 | 0x7b3a90 | 0x7b3ad3 | 17 |
| 15 | 0x7b3ad4 | 0x7b3adb | 2 |
| 16 | 0x7b3adc | 0x7b3adf | 1 |
| 17 | 0x7b3ae0 | 0x7b3ae3 | 1 |
| 18 | 0x7b3ae4 | 0x7b3aef | 3 |
| 19 | 0x7b3af0 | 0x7b3b0f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 5 | 10 |
| 14 | 15 |
| 14 | 16 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPreferredExistingTarget | CEntity * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004c0, 8) |
| call_arg | callee: (ram, 0x31f180, 8) |
| call_arg | callee: (ram, 0x3235d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ScanAndMarkTargetForHeatSeekingMissile["ScanAndMarkTargetForHeatSeekingMissile"]
    GetPlaneWeaponFiringStatus_caller["GetPlaneWeaponFiringStatus"]
    GetPlaneWeaponFiringStatus_caller --> ScanAndMarkTargetForHeatSeekingMissile
    PickTargetForHeatSeekingMissile_callee["PickTargetForHeatSeekingMissile"]
    ScanAndMarkTargetForHeatSeekingMissile -->|"call"| PickTargetForHeatSeekingMissile_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    ScanAndMarkTargetForHeatSeekingMissile -->|"call"| GetIsLineOfSightClear_callee
    MarkTarget_callee["MarkTarget"]
    ScanAndMarkTargetForHeatSeekingMissile -->|"call"| MarkTarget_callee
    ClearCrossHairImmediately_callee["ClearCrossHairImmediately"]
    ScanAndMarkTargetForHeatSeekingMissile -->|"call"| ClearCrossHairImmediately_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPlaneWeaponFiringStatus` | `CVehicle` | `0x7b2148` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PickTargetForHeatSeekingMissile` | `CWeapon` | `0x31f7f0` | `0x7b3980` | No | Yes | PickTargetForHeatSeekingMissile |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x7b3a2c` | No | Yes | GetIsLineOfSightClear |
| `MarkTarget` | `CWeaponEffects` | `0x31f180` | `0x7b3acc` | No | Yes | MarkTarget |
| `ClearCrossHairImmediately` | `CWeaponEffects` | `0x3235d0` | `0x7b3ae8` | No | Yes | ClearCrossHairImmediately |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c30` | — | — | INDIRECTION | No | Yes |
| `0x907a90` | — | — | DATA | No | Yes |
| `0x7b2348` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2408` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
