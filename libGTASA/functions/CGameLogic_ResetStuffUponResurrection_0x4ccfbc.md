# Function: `ResetStuffUponResurrection`

> **Qualified Name:** `CGameLogic::ResetStuffUponResurrection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ccfbc` |
| **Signature** | `void ResetStuffUponResurrection(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x4ccfbc` .. `0x4cd123` |

## Function Metadata

**Comment:**

gamelogic.cpp:151
DWARF DIE: 557488
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ccfbc
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void ResetStuffUponResurrection(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearMessages @ 0x319340 | CMessages
 * CALLEE: ClearInterestingVehicleList @ 0x32ec40 | CCarCtrl
 * CALLEE: GetPos @ 0x31b3f0 | CPlayerInfo
 * CALLEE: ClearExcitingStuffFromArea @ 0x31cf20 | CWorld
 * CALLEE: PassTime @ 0x4cd124 | CGameLogic
 * CALLEE: RestorePlayerStuffDuringResurrection @ 0x4cd21c | CGameLogic
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SortOutStreamingAndMemory @ 0x4cd5b0 | CGameLogic
 * CALLEE: SetMotionBlur @ 0x32fc60 | CCamera
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StopShaking @ 0x326b20 | CPad
 * CALLEE: RemoveReferencesToPlayer @ 0x32d750 | CReferences
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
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
 * TYPE: float | float
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:151
   DWARF DIE: 557488
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGameLogic::ResetStuffUponResurrection(void)

{
  RwV3d *pRVar1;
  CSimpleTransform *posn;
  CPlayerPed *pCVar2;
  CPad *pCVar3;
  CMatrix *pCVar4;
  CPlayerInfo *this;
  float heading;
  CVector CVar5;
  CVector local_30;
  
                    /* Unresolved local var: CPlayerInfo * pPlayerInfo@[???] */
  this = CWorld::Players + CWorld::PlayerInFocus;
  CMessages::ClearMessages('\0');
  CCarCtrl::ClearInterestingVehicleList();
  CVar5 = CPlayerInfo::GetPos(this);
  local_30.super_RwV3d.z = CVar5.super_RwV3d.z;
  local_30.super_RwV3d.y = CVar5.super_RwV3d.y;
  local_30.super_RwV3d.x = CVar5.super_RwV3d.x;
  CWorld::ClearExcitingStuffFromArea(&local_30,4000.0,'\x01');
  PassTime(0x2d0);
  pCVar2 = this->pPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pRVar1 = (RwV3d *)&(pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform
  ;
  if (pCVar4 != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&pCVar4->tx;
  }
  RestorePlayerStuffDuringResurrection
            (pCVar2,(CVector)*pRVar1,((pCVar2->super_CPed).m_fCurrentHeading * 180.0) / 3.1415927);
  pCVar2 = this->pPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  posn = &(pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 == (CMatrix *)0x0) {
    heading = (pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
              m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    heading = atan2f(-pCVar4->xy,pCVar4->yy);
    posn = (CSimpleTransform *)&pCVar4->tx;
  }
  SortOutStreamingAndMemory(&posn->m_translate,heading);
                    /* Begin: inline void ResetCamShakeForce(CCamera * this) */
  TheCamera.m_fCamShakeForce = 0.0;
  CCamera::SetMotionBlur(&TheCamera,0,0,0,0,0);
  pCVar3 = CPad::GetPad(0);
  CPad::StopShaking(pCVar3,0);
  CReferences::RemoveReferencesToPlayer();
  CCarCtrl::CountDownToCarsAtStart = '\n';
  CPopulation::m_CountDownToPedsAtStart = '\n';
  pCVar3 = CPad::GetPad((uint)CWorld::PlayerInFocus);
  pCVar3->DisablePlayerControls = 0;
  GameState = '\0';
  TimeOfLastEvent = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ccfbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4ccfe0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4ccfec` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ccfec` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x100000cb, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4ccff0` | **CALL** | `` | `(ram, 0x319340, 8), (const, 0x0, 1)` | Direct function call |
| 5 | `0x4ccff0` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4ccff0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4ccff0` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4ccff0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4ccff0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ccff0` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ccff4` | **CALL** | `` | `(ram, 0x32ec40, 8)` | Direct function call |
| 12 | `0x4ccff4` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ccff4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ccff4` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ccff4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ccff4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4ccff4` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4ccffc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b3f0, 8), (register, 0x4098, 8)` | Direct function call |
| 19 | `0x4ccffc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x4ccffc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x4ccffc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x4ccffc` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4ccffc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4ccffc` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ccffc` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4ccffc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4ccffc` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4cd018` | **CALL** | `` | `(ram, 0x31cf20, 8), (register, 0x8, 8), (const, 0x457a0000, 4), (cons...` | Direct function call |
| 29 | `0x4cd018` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4cd018` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4cd018` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5040, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4cd018` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4cd018` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4cd018` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4cd018` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4cd018` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4cd018` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4cd020` | **CALL** | `` | `(ram, 0x4cd124, 8), (const, 0x2d0, 4)` | Direct function call |
| 39 | `0x4cd020` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4cd020` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4cd020` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cd020` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4cd020` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4cd020` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4cd020` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4cd020` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4cd020` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4cd024` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 49 | `0x4cd024` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4cd034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x4cd034` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4cd034` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4cd034` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4cd034` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4cd034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4cd03c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4cd03c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4cd03c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4cd03c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4cd03c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4cd040` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x4cd040` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4cd040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010b, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4cd044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4cd048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x4cd04c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4cd04c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002ab, 8), (unique, 0x100002b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4cd04c` | **COPY** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002c3, 8)` | Direct copy/assignment of a value |
| 69 | `0x4cd04c` | **COPY** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002cb, 8)` | Direct copy/assignment of a value |
| 70 | `0x4cd04c` | **CAST** | `(unique, 0x100002c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x4cd04c` | **CAST** | `(unique, 0x100002cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 72 | `0x4cd054` | **LOAD** | `(unique, 0x100000ad, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 73 | `0x4cd058` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 74 | `0x4cd05c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 75 | `0x4cd060` | **CALL** | `` | `(ram, 0x4cd21c, 8), (register, 0x4000, 8), (unique, 0x100002d3, 12), ...` | Direct function call |
| 76 | `0x4cd060` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4cd060` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4cd060` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4cd060` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4cd060` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4cd060` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4cd060` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4cd060` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4cd060` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4cd060` | **CAST** | `(unique, 0x100002d3, 12)` | `(unique, 0x100000ad, 12)` | Type cast without changing bit representation |
| 86 | `0x4cd064` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 87 | `0x4cd064` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4cd068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x4cd068` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4cd068` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4cd068` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4cd068` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4cd068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000253, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4cd06c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4cd06c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4cd06c` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4cd06c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4cd06c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4cd070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4cd074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x4cd078` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4cd080` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 103 | `0x4cd080` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 104 | `0x4cd080` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4cd080` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4cd084` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 107 | `0x4cd088` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 108 | `0x4cd088` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4cd088` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4cd088` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4cd088` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4cd088` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4cd088` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4cd088` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4cd088` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4cd088` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4cd08c` | **BRANCH** | `` | `(ram, 0x4cd094, 1)` | Unconditional jump to target address |
| 118 | `0x4cd08c` | **COPY** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002df, 8)` | Direct copy/assignment of a value |
| 119 | `0x4cd08c` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x4cd090` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x4cd090` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4cd090` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4cd090` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4cd090` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4cd090` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4cd090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000293, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4cd094` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4cd094` | **MULTIEQUAL** | `(unique, 0x100000b9, 8)` | `(unique, 0x100002bb, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4cd094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4cd094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4cd094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4cd094` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4cd094` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4cd094` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4cd094` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4cd094` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4cd094` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4cd098` | **CALL** | `` | `(ram, 0x4cd5b0, 8), (unique, 0x100002e7, 8), (register, 0x5000, 4)` | Direct function call |
| 139 | `0x4cd098` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4cd098` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4cd098` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4cd098` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4cd098` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4cd098` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4cd098` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4cd098` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4cd098` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4cd098` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x4cd0b8` | **COPY** | `(ram, 0xcbaa00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x4cd0bc` | **CALL** | `` | `(ram, 0x32fc60, 8), (unique, 0x100000c3, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 151 | `0x4cd0bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4cd0bc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4cd0bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4cd0bc` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4cd0bc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4cd0bc` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4cd0bc` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4cd0bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4cd0bc` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4cd0bc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4cd0c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 162 | `0x4cd0c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4cd0c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4cd0c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4cd0c4` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4cd0c4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4cd0c4` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4cd0c4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4cd0c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4cd0c4` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4cd0cc` | **CALL** | `` | `(ram, 0x326b20, 8), (register, 0x4000, 8), (const, 0x0, 2)` | Direct function call |
| 172 | `0x4cd0cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4cd0cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4cd0cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4cd0cc` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4cd0cc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4cd0cc` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4cd0cc` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4cd0cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4cd0cc` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4cd0d0` | **CALL** | `` | `(ram, 0x32d750, 8)` | Direct function call |
| 182 | `0x4cd0d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4cd0d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4cd0d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4cd0d0` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4cd0d0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4cd0d0` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4cd0d0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4cd0d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4cd0d0` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4cd0e4` | **COPY** | `(ram, 0xa7684c, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 192 | `0x4cd0f0` | **COPY** | `(ram, 0xd90ab0, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 193 | `0x4cd0f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 194 | `0x4cd0f4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x4cd0f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4cd0f4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4cd0f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4cd0f4` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4cd0f4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4cd0f4` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4cd0f4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4cd0f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4cd0f4` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4cd0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 205 | `0x4cd0f8` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4cd0f8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4cd0f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4cd0f8` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4cd0f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4cd114` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 211 | `0x4cd118` | **COPY** | `(ram, 0xa82114, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 212 | `0x4cd120` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 213 | `0x4cd120` | **COPY** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1)` | Direct copy/assignment of a value |
| 214 | `0x4cd120` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 215 | `0x4cd120` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4)` | Direct copy/assignment of a value |
| 216 | `0x4cd120` | **COPY** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4)` | Direct copy/assignment of a value |
| 217 | `0x4cd120` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 218 | `0x4cd120` | **COPY** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 72 | 1258 | 1186 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 146 | 1272 | 1126 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 221 | 225 | 4 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 245 | 1260 | 1015 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 62 | 1256 | 1194 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 144 | 1273 | 1129 |
| posn | (unique, 0x23700, 8) | ? | — | 1050 | 1304 | 254 |
| posn | (unique, 0x100000b9, 8) | ? | — | 1050 | 1315 | 265 |
| posn | (unique, 0x100002bb, 8) | ? | — | 1050 | 1310 | 260 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 329 | 1049 | 720 |
| pRVar1 | (unique, 0x100002ab, 8) | ? | — | 329 | 1308 | 979 |
| pRVar1 | (unique, 0x100002b3, 8) | ? | — | 329 | 1309 | 980 |
| local_30 | (register, 0x5000, 4) | ? | — | 319 | 1054 | 735 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1054 | 1055 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1055 | 1056 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1056 | 1064 | 8 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1057 | 1064 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1058 | 1064 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1058 | 1059 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1059 | 1060 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1060 | 1061 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1061 | 1062 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1062 | 1063 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1063 | 1063 | 0 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 40 | 319 | 279 |
| heading | (register, 0x5000, 4) | ? | — | 199 | 625 | 426 |
| heading | (register, 0x5000, 4) | ? | — | 195 | 625 | 430 |
| heading | (register, 0x5000, 4) | ? | — | 285 | 625 | 340 |
| this | (register, 0x4098, 8) | ? | — | 40 | 1259 | 1219 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| posn | (unique, 0x100000b9, 8) | 0x4cd094 | PTRSUB@0x4cd098 |
| pRVar1 | (unique, 0x3b500, 8) | 0x4cd04c | LOAD@0x4cd054 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x4cd094 | INDIRECT@0x4cd098 |
| heading | (register, 0x5000, 4) | 0x4cd094 | CALL@0x4cd098 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 71

## Decompiler AST

Nodes: 445 | Edges: 444

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ccfbc | — |
| block_1 | BlockNode | B1 | 0x4cd04c | — |
| block_2 | BlockNode | B2 | 0x4cd04c | — |
| block_3 | BlockNode | B3 | 0x4cd078 | — |
| block_4 | BlockNode | B4 | 0x4cd090 | — |
| block_5 | BlockNode | B5 | 0x4cd094 | — |
| stmt_0 | StmtNode | assignment | 0x4ccfbc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ccfe0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ccfec | 2 |
| expr_5 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ccfec | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x100000cb, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_8 | StmtNode | call | 0x4ccff0 | 4 |
| expr_9 | ExprNode | None (ram, 0x319340, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ccff0 | 5 |
| expr_11 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ccff0 | 6 |
| expr_13 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ccff0 | 7 |
| expr_15 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ccff0 | 8 |
| expr_17 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ccff0 | 9 |
| expr_19 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ccff0 | 10 |
| expr_21 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4ccff4 | 11 |
| expr_23 | ExprNode | None (ram, 0x32ec40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ccff4 | 12 |
| expr_25 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ccff4 | 13 |
| expr_27 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x25, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ccff4 | 14 |
| expr_29 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x25, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ccff4 | 15 |
| expr_31 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0x25, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ccff4 | 16 |
| expr_33 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ccff4 | 17 |
| expr_35 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0x25, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4ccffc | 18 |
| expr_37 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b3f0, 8), (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ccffc | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ccffc | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ccffc | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ccffc | 22 |
| expr_45 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x28, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ccffc | 23 |
| expr_47 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x28, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ccffc | 24 |
| expr_49 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x28, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ccffc | 25 |
| expr_51 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0x28, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ccffc | 26 |
| expr_53 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x28, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ccffc | 27 |
| expr_55 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0x28, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4cd018 | 28 |
| expr_57 | ExprNode | None (ram, 0x31cf20, 8), (register, 0x8, 8), (const, 0x457a0000, 4), (const, ... | — | — |
| stmt_58 | StmtNode | assignment | 0x4cd018 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x39, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cd018 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0x39, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cd018 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5040, 4), (const, 0x39, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cd018 | 32 |
| expr_65 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x39, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cd018 | 33 |
| expr_67 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x39, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cd018 | 34 |
| expr_69 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x39, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cd018 | 35 |
| expr_71 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0x39, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cd018 | 36 |
| expr_73 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x39, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cd018 | 37 |
| expr_75 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0x39, 4) | — | — |
| stmt_76 | StmtNode | call | 0x4cd020 | 38 |
| expr_77 | ExprNode | None (ram, 0x4cd124, 8), (const, 0x2d0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cd020 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x3c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cd020 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x3c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cd020 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cd020 | 42 |
| expr_85 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x3c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cd020 | 43 |
| expr_87 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x3c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cd020 | 44 |
| expr_89 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x3c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cd020 | 45 |
| expr_91 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0x3c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cd020 | 46 |
| expr_93 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cd020 | 47 |
| expr_95 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0x3c, 4) | — | — |
| stmt_96 | StmtNode | load | 0x4cd024 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cd024 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4cd034 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cd034 | 51 |
| expr_103 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cd034 | 52 |
| expr_105 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cd034 | 53 |
| expr_107 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cd034 | 54 |
| expr_109 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cd034 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f3, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cd03c | 56 |
| expr_113 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cd03c | 57 |
| expr_115 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cd03c | 58 |
| expr_117 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cd03c | 59 |
| expr_119 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cd03c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4cd040 | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cd040 | 62 |
| expr_125 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cd040 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010b, 8), (const, 0x6c4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cd044 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cd048 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x4cd04c | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cd04c | 67 |
| expr_135 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002ab, 8), (unique, 0x100002b3, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cd04c | 68 |
| expr_137 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100002c3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cd04c | 69 |
| expr_139 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002cb, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cd04c | 70 |
| expr_141 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cd04c | 71 |
| expr_143 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4cd054 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ad, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cd058 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (const, 0x43340000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cd05c | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_150 | StmtNode | call | 0x4cd060 | 75 |
| expr_151 | ExprNode | None (ram, 0x4cd21c, 8), (register, 0x4000, 8), (unique, 0x100002d3, 12), (re... | — | — |
| stmt_152 | StmtNode | assignment | 0x4cd060 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x8e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cd060 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x8e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cd060 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cd060 | 79 |
| expr_159 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0x8e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cd060 | 80 |
| expr_161 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x8e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cd060 | 81 |
| expr_163 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x8e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cd060 | 82 |
| expr_165 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0x8e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cd060 | 83 |
| expr_167 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cd060 | 84 |
| expr_169 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0x8e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cd060 | 85 |
| expr_171 | ExprNode | (unique, 0x100002d3, 12) (unique, 0x100000ad, 12) | — | — |
| stmt_172 | StmtNode | load | 0x4cd064 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cd064 | 87 |
| expr_175 | ExprNode | (unique, 0x10000123, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4cd068 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cd068 | 89 |
| expr_179 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cd068 | 90 |
| expr_181 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cd068 | 91 |
| expr_183 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cd068 | 92 |
| expr_185 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4cd068 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000253, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4cd06c | 94 |
| expr_189 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4cd06c | 95 |
| expr_191 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cd06c | 96 |
| expr_193 | ExprNode | (unique, 0x10000223, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cd06c | 97 |
| expr_195 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cd06c | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000263, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cd070 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cd074 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x4cd078 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x4cd080 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4cd080 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4cd080 | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4cd080 | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cd084 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | call | 0x4cd088 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x4cd088 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xc3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cd088 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xc3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4cd088 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4cd088 | 111 |
| expr_223 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xc3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4cd088 | 112 |
| expr_225 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xc3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cd088 | 113 |
| expr_227 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0xc3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4cd088 | 114 |
| expr_229 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0xc3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4cd088 | 115 |
| expr_231 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cd088 | 116 |
| expr_233 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0xc3, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4cd08c | 117 |
| expr_235 | ExprNode | None (ram, 0x4cd094, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4cd08c | 118 |
| expr_237 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002df, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cd08c | 119 |
| expr_239 | ExprNode | (unique, 0x100002df, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | load | 0x4cd090 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4cd090 | 121 |
| expr_243 | ExprNode | (unique, 0x10000193, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4cd090 | 122 |
| expr_245 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4cd090 | 123 |
| expr_247 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4cd090 | 124 |
| expr_249 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4cd090 | 125 |
| expr_251 | ExprNode | (unique, 0x10000293, 8) (unique, 0x10000273, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4cd090 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000293, 8), (const, 0xc, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4cd094 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4cd094 | 128 |
| expr_257 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100002bb, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4cd094 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x4cd094 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x4cd094 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x4cd094 | 132 |
| expr_265 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (ram, 0xa7684c, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4cd094 | 133 |
| expr_267 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4cd094 | 134 |
| expr_269 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (ram, 0xa82114, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4cd094 | 135 |
| expr_271 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4cd094 | 136 |
| expr_273 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4cd094 | 137 |
| expr_275 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1) | — | — |
| stmt_276 | StmtNode | call | 0x4cd098 | 138 |
| expr_277 | ExprNode | None (ram, 0x4cd5b0, 8), (unique, 0x100002e7, 8), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4cd098 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xc7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4cd098 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xc7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4cd098 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4cd098 | 142 |
| expr_285 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xc7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4cd098 | 143 |
| expr_287 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xc7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4cd098 | 144 |
| expr_289 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0xc7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4cd098 | 145 |
| expr_291 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0xc7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4cd098 | 146 |
| expr_293 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4cd098 | 147 |
| expr_295 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0xc7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4cd098 | 148 |
| expr_297 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100000b9, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4cd0b8 | 149 |
| expr_299 | ExprNode | (ram, 0xcbaa00, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | call | 0x4cd0bc | 150 |
| expr_301 | ExprNode | None (ram, 0x32fc60, 8), (unique, 0x100000c3, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_302 | StmtNode | assignment | 0x4cd0bc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xd9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4cd0bc | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xd9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4cd0bc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4cd0bc | 154 |
| expr_309 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xd9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4cd0bc | 155 |
| expr_311 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xd9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4cd0bc | 156 |
| expr_313 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0xd9, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4cd0bc | 157 |
| expr_315 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0xd9, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4cd0bc | 158 |
| expr_317 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd9, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4cd0bc | 159 |
| expr_319 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0xd9, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4cd0bc | 160 |
| expr_321 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_322 | StmtNode | call | 0x4cd0c4 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4cd0c4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xdd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4cd0c4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xdd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4cd0c4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xdd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4cd0c4 | 165 |
| expr_331 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xdd, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4cd0c4 | 166 |
| expr_333 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xdd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4cd0c4 | 167 |
| expr_335 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0xdd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4cd0c4 | 168 |
| expr_337 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0xdd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4cd0c4 | 169 |
| expr_339 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4cd0c4 | 170 |
| expr_341 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0xdd, 4) | — | — |
| stmt_342 | StmtNode | call | 0x4cd0cc | 171 |
| expr_343 | ExprNode | None (ram, 0x326b20, 8), (register, 0x4000, 8), (const, 0x0, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x4cd0cc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xe1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4cd0cc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xe1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4cd0cc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4cd0cc | 175 |
| expr_351 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xe1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4cd0cc | 176 |
| expr_353 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xe1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4cd0cc | 177 |
| expr_355 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0xe1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4cd0cc | 178 |
| expr_357 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0xe1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4cd0cc | 179 |
| expr_359 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4cd0cc | 180 |
| expr_361 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0xe1, 4) | — | — |
| stmt_362 | StmtNode | call | 0x4cd0d0 | 181 |
| expr_363 | ExprNode | None (ram, 0x32d750, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4cd0d0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xe3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4cd0d0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xe3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4cd0d0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4cd0d0 | 185 |
| expr_371 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xe3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4cd0d0 | 186 |
| expr_373 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xe3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4cd0d0 | 187 |
| expr_375 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0xe3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4cd0d0 | 188 |
| expr_377 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0xe3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4cd0d0 | 189 |
| expr_379 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4cd0d0 | 190 |
| expr_381 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0xe3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4cd0e4 | 191 |
| expr_383 | ExprNode | (ram, 0xa7684c, 1) (const, 0xa, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4cd0f0 | 192 |
| expr_385 | ExprNode | (ram, 0xd90ab0, 1) (const, 0xa, 1) | — | — |
| stmt_386 | StmtNode | call | 0x4cd0f4 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4cd0f4 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x4cd0f4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xf5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4cd0f4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xf5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4cd0f4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xf5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4cd0f4 | 198 |
| expr_397 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xf5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4cd0f4 | 199 |
| expr_399 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xf5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4cd0f4 | 200 |
| expr_401 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0xf5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4cd0f4 | 201 |
| expr_403 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0xf5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4cd0f4 | 202 |
| expr_405 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4cd0f4 | 203 |
| expr_407 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0xf5, 4) | — | — |
| stmt_408 | StmtNode | store | 0x4cd0f8 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x4cd0f8 | 205 |
| expr_411 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1), (const, 0xf9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4cd0f8 | 206 |
| expr_413 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4), (const, 0xf9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4cd0f8 | 207 |
| expr_415 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4cd0f8 | 208 |
| expr_417 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1), (const, 0xf9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4cd0f8 | 209 |
| expr_419 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4cd114 | 210 |
| expr_421 | ExprNode | (ram, 0xa82111, 1) (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x4cd118 | 211 |
| expr_423 | ExprNode | (ram, 0xa82114, 4) (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | return | 0x4cd120 | 212 |
| expr_425 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4cd120 | 213 |
| expr_427 | ExprNode | (ram, 0xa7684c, 1) (ram, 0xa7684c, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4cd120 | 214 |
| expr_429 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x4cd120 | 215 |
| expr_431 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4cd120 | 216 |
| expr_433 | ExprNode | (ram, 0xcbaa00, 4) (ram, 0xcbaa00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4cd120 | 217 |
| expr_435 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x4cd120 | 218 |
| expr_437 | ExprNode | (ram, 0xd90ab0, 1) (ram, 0xd90ab0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ccfbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x4ccfe0 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 2 | 0x4ccfec | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x4ccfec | (register, 0x4098, 8) = ptradd((unique, 0x100000cb, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (register, 0x4098, 8) | (unique, 0x100000cb, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x4ccff0 | (ram, 0x319340, 8)((const, 0x0, 1)) |  | (ram, 0x319340, 8), (const, 0x0, 1) | inferred |
| 5 | 0x4ccff0 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x23, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x23, 4) | inferred |
| 6 | 0x4ccff0 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x23, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x23, 4) | inferred |
| 7 | 0x4ccff0 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x23, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x23, 4) | inferred |
| 8 | 0x4ccff0 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x23, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x23, 4) | inferred |
| 9 | 0x4ccff0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x23, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x23, 4) | inferred |
| 10 | 0x4ccff0 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x23, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x23, 4) | inferred |
| 11 | 0x4ccff4 | (ram, 0x32ec40, 8)() |  | (ram, 0x32ec40, 8) | inferred |
| 12 | 0x4ccff4 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x25, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x25, 4) | inferred |
| 13 | 0x4ccff4 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x25, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x25, 4) | inferred |
| 14 | 0x4ccff4 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x25, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x25, 4) | inferred |
| 15 | 0x4ccff4 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x25, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x25, 4) | inferred |
| 16 | 0x4ccff4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x25, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x25, 4) | inferred |
| 17 | 0x4ccff4 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x25, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x25, 4) | inferred |
| 18 | 0x4ccffc | (VARIABLE, 0x0, 12) = (ram, 0x31b3f0, 8)((register, 0x4098, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b3f0, 8), (register, 0x4098, 8) | inferred |
| 19 | 0x4ccffc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 20 | 0x4ccffc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 21 | 0x4ccffc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 22 | 0x4ccffc | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x28, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x28, 4) | inferred |
| 23 | 0x4ccffc | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x28, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x28, 4) | inferred |
| 24 | 0x4ccffc | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x28, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x28, 4) | inferred |
| 25 | 0x4ccffc | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x28, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x28, 4) | inferred |
| 26 | 0x4ccffc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x28, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x28, 4) | inferred |
| 27 | 0x4ccffc | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x28, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x28, 4) | inferred |
| 28 | 0x4cd018 | (ram, 0x31cf20, 8)((register, 0x8, 8), (const, 0x457a0000, 4), (const, 0x1, 1)) |  | (ram, 0x31cf20, 8), (register, 0x8, 8), (const, 0x457a0000, 4), (co... | inferred |
| 29 | 0x4cd018 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x39, 4) | inferred |
| 30 | 0x4cd018 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0x39, 4) | inferred |
| 31 | 0x4cd018 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5040, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5040, 4), (const, 0x39, 4) | inferred |
| 32 | 0x4cd018 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x39, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x39, 4) | inferred |
| 33 | 0x4cd018 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x39, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x39, 4) | inferred |
| 34 | 0x4cd018 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x39, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x39, 4) | inferred |
| 35 | 0x4cd018 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x39, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x39, 4) | inferred |
| 36 | 0x4cd018 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x39, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x39, 4) | inferred |
| 37 | 0x4cd018 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x39, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x39, 4) | inferred |
| 38 | 0x4cd020 | (ram, 0x4cd124, 8)((const, 0x2d0, 4)) |  | (ram, 0x4cd124, 8), (const, 0x2d0, 4) | inferred |
| 39 | 0x4cd020 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x3c, 4) | inferred |
| 40 | 0x4cd020 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x3c, 4) | inferred |
| 41 | 0x4cd020 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | inferred |
| 42 | 0x4cd020 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x3c, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x3c, 4) | inferred |
| 43 | 0x4cd020 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x3c, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x3c, 4) | inferred |
| 44 | 0x4cd020 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x3c, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x3c, 4) | inferred |
| 45 | 0x4cd020 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x3c, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x3c, 4) | inferred |
| 46 | 0x4cd020 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3c, 4) | inferred |
| 47 | 0x4cd020 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x3c, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x3c, 4) | inferred |
| 48 | 0x4cd024 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 49 | 0x4cd024 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4cd034 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x4cd034 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4cd034 | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4cd034 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4cd034 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4cd034 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8), (const, 0x18, 8) | inferred |
| 56 | 0x4cd03c | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4cd03c | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4cd03c | (unique, 0x100001b3, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4cd03c | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4cd03c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 61 | 0x4cd040 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x4cd040 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4cd040 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010b, 8), (const, 0x6c4, 8) | inferred |
| 64 | 0x4cd044 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 65 | 0x4cd048 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4cd04c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 67 | 0x4cd04c | (unique, 0x3b500, 8) = phi((unique, 0x100002ab, 8), (unique, 0x100002b3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002ab, 8), (unique, 0x100002b3, 8) | inferred |
| 68 | 0x4cd04c | (unique, 0x100002ab, 8) = copy((unique, 0x100002c3, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100002c3, 8) | inferred |
| 69 | 0x4cd04c | (unique, 0x100002b3, 8) = copy((unique, 0x100002cb, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002cb, 8) | inferred |
| 70 | 0x4cd04c | (unique, 0x100002c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c3, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x4cd04c | (unique, 0x100002cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cb, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x4cd054 | (unique, 0x100000ad, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000ad, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 73 | 0x4cd058 | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (const, 0x43340000, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (const, 0x43340000, 4) | inferred |
| 74 | 0x4cd05c | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x40490fdb, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40490fdb, 4) | inferred |
| 75 | 0x4cd060 | (ram, 0x4cd21c, 8)((register, 0x4000, 8), (unique, 0x100002d3, 12), (register, 0x5060, 4)) |  | (ram, 0x4cd21c, 8), (register, 0x4000, 8), (unique, 0x100002d3, 12)... | inferred |
| 76 | 0x4cd060 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x8e, 4) | inferred |
| 77 | 0x4cd060 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x8e, 4) | inferred |
| 78 | 0x4cd060 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4) | inferred |
| 79 | 0x4cd060 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0x8e, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0x8e, 4) | inferred |
| 80 | 0x4cd060 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x8e, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x8e, 4) | inferred |
| 81 | 0x4cd060 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x8e, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x8e, 4) | inferred |
| 82 | 0x4cd060 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0x8e, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0x8e, 4) | inferred |
| 83 | 0x4cd060 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8e, 4) | inferred |
| 84 | 0x4cd060 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0x8e, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0x8e, 4) | inferred |
| 85 | 0x4cd060 | (unique, 0x100002d3, 12) = cast((unique, 0x100000ad, 12)) | (unique, 0x100002d3, 12) | (unique, 0x100000ad, 12) | inferred |
| 86 | 0x4cd064 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 87 | 0x4cd064 | (unique, 0x10000123, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4cd068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x4cd068 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4cd068 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4cd068 | (unique, 0x10000213, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4cd068 | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4cd068 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000253, 8), (const, 0x18, 8) | inferred |
| 94 | 0x4cd06c | (unique, 0x1000016b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4cd06c | (unique, 0x100001d3, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4cd06c | (unique, 0x10000223, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4cd06c | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4cd06c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000263, 8), (const, 0x8, 8) | inferred |
| 99 | 0x4cd070 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 100 | 0x4cd074 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4cd078 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 102 | 0x4cd080 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 103 | 0x4cd080 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 104 | 0x4cd080 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 105 | 0x4cd080 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 106 | 0x4cd084 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 107 | 0x4cd088 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x4cd088 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xc3, 4) | inferred |
| 109 | 0x4cd088 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xc3, 4) | inferred |
| 110 | 0x4cd088 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc3, 4) | inferred |
| 111 | 0x4cd088 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xc3, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xc3, 4) | inferred |
| 112 | 0x4cd088 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xc3, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xc3, 4) | inferred |
| 113 | 0x4cd088 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0xc3, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0xc3, 4) | inferred |
| 114 | 0x4cd088 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0xc3, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0xc3, 4) | inferred |
| 115 | 0x4cd088 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc3, 4) | inferred |
| 116 | 0x4cd088 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0xc3, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0xc3, 4) | inferred |
| 117 | 0x4cd08c | branch((ram, 0x4cd094, 1)) |  | (ram, 0x4cd094, 1) | inferred |
| 118 | 0x4cd08c | (unique, 0x100002bb, 8) = copy((unique, 0x100002df, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002df, 8) | inferred |
| 119 | 0x4cd08c | (unique, 0x100002df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002df, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x4cd090 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x4cd090 | (unique, 0x10000193, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4cd090 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4cd090 | (unique, 0x10000233, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4cd090 | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4cd090 | (unique, 0x10000293, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x8, 8)) | (unique, 0x10000293, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | inferred |
| 126 | 0x4cd090 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000293, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000293, 8), (const, 0xc, 8) | inferred |
| 127 | 0x4cd094 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x4cd094 | (unique, 0x100000b9, 8) = phi((unique, 0x100002bb, 8), (unique, 0x23700, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100002bb, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x4cd094 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 130 | 0x4cd094 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 131 | 0x4cd094 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 132 | 0x4cd094 | (ram, 0xa7684c, 1) = phi((ram, 0xa7684c, 1), (ram, 0xa7684c, 1)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (ram, 0xa7684c, 1) | inferred |
| 133 | 0x4cd094 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 134 | 0x4cd094 | (ram, 0xa82114, 4) = phi((ram, 0xa82114, 4), (ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (ram, 0xa82114, 4) | inferred |
| 135 | 0x4cd094 | (ram, 0xcbaa00, 4) = phi((ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4) | inferred |
| 136 | 0x4cd094 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 137 | 0x4cd094 | (ram, 0xd90ab0, 1) = phi((ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1) | inferred |
| 138 | 0x4cd098 | (ram, 0x4cd5b0, 8)((unique, 0x100002e7, 8), (register, 0x5000, 4)) |  | (ram, 0x4cd5b0, 8), (unique, 0x100002e7, 8), (register, 0x5000, 4) | inferred |
| 139 | 0x4cd098 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xc7, 4) | inferred |
| 140 | 0x4cd098 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xc7, 4) | inferred |
| 141 | 0x4cd098 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc7, 4) | inferred |
| 142 | 0x4cd098 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xc7, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xc7, 4) | inferred |
| 143 | 0x4cd098 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xc7, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xc7, 4) | inferred |
| 144 | 0x4cd098 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0xc7, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0xc7, 4) | inferred |
| 145 | 0x4cd098 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0xc7, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0xc7, 4) | inferred |
| 146 | 0x4cd098 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc7, 4) | inferred |
| 147 | 0x4cd098 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0xc7, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0xc7, 4) | inferred |
| 148 | 0x4cd098 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 4)) | (unique, 0x100002e7, 8) | (unique, 0x100000b9, 8), (const, 0x0, 4) | inferred |
| 149 | 0x4cd0b8 | (ram, 0xcbaa00, 4) = copy((const, 0x0, 4)) | (ram, 0xcbaa00, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x4cd0bc | (ram, 0x32fc60, 8)((unique, 0x100000c3, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x32fc60, 8), (unique, 0x100000c3, 8), (const, 0x0, 4), (cons... | inferred |
| 151 | 0x4cd0bc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xd9, 4) | inferred |
| 152 | 0x4cd0bc | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xd9, 4) | inferred |
| 153 | 0x4cd0bc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd9, 4) | inferred |
| 154 | 0x4cd0bc | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xd9, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xd9, 4) | inferred |
| 155 | 0x4cd0bc | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xd9, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xd9, 4) | inferred |
| 156 | 0x4cd0bc | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0xd9, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0xd9, 4) | inferred |
| 157 | 0x4cd0bc | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0xd9, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0xd9, 4) | inferred |
| 158 | 0x4cd0bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd9, 4) | inferred |
| 159 | 0x4cd0bc | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0xd9, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0xd9, 4) | inferred |
| 160 | 0x4cd0bc | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 161 | 0x4cd0c4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 162 | 0x4cd0c4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xdd, 4) | inferred |
| 163 | 0x4cd0c4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xdd, 4) | inferred |
| 164 | 0x4cd0c4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xdd, 4) | inferred |
| 165 | 0x4cd0c4 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xdd, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xdd, 4) | inferred |
| 166 | 0x4cd0c4 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xdd, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xdd, 4) | inferred |
| 167 | 0x4cd0c4 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0xdd, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0xdd, 4) | inferred |
| 168 | 0x4cd0c4 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0xdd, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0xdd, 4) | inferred |
| 169 | 0x4cd0c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdd, 4) | inferred |
| 170 | 0x4cd0c4 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0xdd, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0xdd, 4) | inferred |
| 171 | 0x4cd0cc | (ram, 0x326b20, 8)((register, 0x4000, 8), (const, 0x0, 2)) |  | (ram, 0x326b20, 8), (register, 0x4000, 8), (const, 0x0, 2) | inferred |
| 172 | 0x4cd0cc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xe1, 4) | inferred |
| 173 | 0x4cd0cc | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xe1, 4) | inferred |
| 174 | 0x4cd0cc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe1, 4) | inferred |
| 175 | 0x4cd0cc | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xe1, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xe1, 4) | inferred |
| 176 | 0x4cd0cc | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xe1, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xe1, 4) | inferred |
| 177 | 0x4cd0cc | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0xe1, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0xe1, 4) | inferred |
| 178 | 0x4cd0cc | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0xe1, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0xe1, 4) | inferred |
| 179 | 0x4cd0cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe1, 4) | inferred |
| 180 | 0x4cd0cc | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0xe1, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0xe1, 4) | inferred |
| 181 | 0x4cd0d0 | (ram, 0x32d750, 8)() |  | (ram, 0x32d750, 8) | inferred |
| 182 | 0x4cd0d0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xe3, 4) | inferred |
| 183 | 0x4cd0d0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xe3, 4) | inferred |
| 184 | 0x4cd0d0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe3, 4) | inferred |
| 185 | 0x4cd0d0 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xe3, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xe3, 4) | inferred |
| 186 | 0x4cd0d0 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xe3, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xe3, 4) | inferred |
| 187 | 0x4cd0d0 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0xe3, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0xe3, 4) | inferred |
| 188 | 0x4cd0d0 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0xe3, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0xe3, 4) | inferred |
| 189 | 0x4cd0d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe3, 4) | inferred |
| 190 | 0x4cd0d0 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0xe3, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0xe3, 4) | inferred |
| 191 | 0x4cd0e4 | (ram, 0xa7684c, 1) = copy((const, 0xa, 1)) | (ram, 0xa7684c, 1) | (const, 0xa, 1) | inferred |
| 192 | 0x4cd0f0 | (ram, 0xd90ab0, 1) = copy((const, 0xa, 1)) | (ram, 0xd90ab0, 1) | (const, 0xa, 1) | inferred |
| 193 | 0x4cd0f4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 194 | 0x4cd0f4 | (register, 0x4000, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4000, 4) | (ram, 0xcdcae8, 1) | inferred |
| 195 | 0x4cd0f4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xf5, 4) | inferred |
| 196 | 0x4cd0f4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xf5, 4) | inferred |
| 197 | 0x4cd0f4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xf5, 4) | inferred |
| 198 | 0x4cd0f4 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xf5, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xf5, 4) | inferred |
| 199 | 0x4cd0f4 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xf5, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xf5, 4) | inferred |
| 200 | 0x4cd0f4 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0xf5, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0xf5, 4) | inferred |
| 201 | 0x4cd0f4 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0xf5, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0xf5, 4) | inferred |
| 202 | 0x4cd0f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf5, 4) | inferred |
| 203 | 0x4cd0f4 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0xf5, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0xf5, 4) | inferred |
| 204 | 0x4cd0f8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 205 | 0x4cd0f8 | (ram, 0xa7684c, 1) = indirect((ram, 0xa7684c, 1), (const, 0xf9, 4)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1), (const, 0xf9, 4) | inferred |
| 206 | 0x4cd0f8 | (ram, 0xcbaa00, 4) = indirect((ram, 0xcbaa00, 4), (const, 0xf9, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4), (const, 0xf9, 4) | inferred |
| 207 | 0x4cd0f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf9, 4) | inferred |
| 208 | 0x4cd0f8 | (ram, 0xd90ab0, 1) = indirect((ram, 0xd90ab0, 1), (const, 0xf9, 4)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1), (const, 0xf9, 4) | inferred |
| 209 | 0x4cd0f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 210 | 0x4cd114 | (ram, 0xa82111, 1) = copy((const, 0x0, 1)) | (ram, 0xa82111, 1) | (const, 0x0, 1) | inferred |
| 211 | 0x4cd118 | (ram, 0xa82114, 4) = copy((const, 0x0, 4)) | (ram, 0xa82114, 4) | (const, 0x0, 4) | inferred |
| 212 | 0x4cd120 | return  |  | (const, 0x0, 8) | inferred |
| 213 | 0x4cd120 | (ram, 0xa7684c, 1) = copy((ram, 0xa7684c, 1)) | (ram, 0xa7684c, 1) | (ram, 0xa7684c, 1) | inferred |
| 214 | 0x4cd120 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 215 | 0x4cd120 | (ram, 0xa82114, 4) = copy((ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4) | inferred |
| 216 | 0x4cd120 | (ram, 0xcbaa00, 4) = copy((ram, 0xcbaa00, 4)) | (ram, 0xcbaa00, 4) | (ram, 0xcbaa00, 4) | inferred |
| 217 | 0x4cd120 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 218 | 0x4cd120 | (ram, 0xd90ab0, 1) = copy((ram, 0xd90ab0, 1)) | (ram, 0xd90ab0, 1) | (ram, 0xd90ab0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccfbc\n0x4cd04c"]
    BB1["Block 1\n0x4cd04c\n0x4cd04c"]
    BB2["Block 2\n0x4cd04c\n0x4cd078"]
    BB3["Block 3\n0x4cd078\n0x4cd08c"]
    BB4["Block 4\n0x4cd090\n0x4cd090"]
    BB5["Block 5\n0x4cd094\n0x4cd120"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ccfbc | 0x4cd04c | 0 | 2 |
| 1 | 0x4cd04c | 0x4cd04c | 1 | 1 |
| 2 | 0x4cd04c | 0x4cd078 | 2 | 2 |
| 3 | 0x4cd078 | 0x4cd08c | 1 | 1 |
| 4 | 0x4cd090 | 0x4cd090 | 1 | 1 |
| 5 | 0x4cd094 | 0x4cd120 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccfbc\n0x4cd07f"]
    BB1["Block 1\n0x4cd080\n0x4cd08f"]
    BB2["Block 2\n0x4cd090\n0x4cd093"]
    BB3["Block 3\n0x4cd094\n0x4cd123"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ccfbc | 0x4cd07f | 49 |
| 1 | 0x4cd080 | 0x4cd08f | 4 |
| 2 | 0x4cd090 | 0x4cd093 | 1 |
| 3 | 0x4cd094 | 0x4cd123 | 36 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319340, 8) |
| call_arg | callee: (ram, 0x32ec40, 8) |
| call_arg | callee: (ram, 0x31b3f0, 8) |
| call_arg | callee: (ram, 0x31cf20, 8) |
| call_arg | callee: (ram, 0x4cd124, 8) |
| call_arg | callee: (ram, 0x4cd21c, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x4cd5b0, 8) |
| call_arg | callee: (ram, 0x32fc60, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x326b20, 8) |
| call_arg | callee: (ram, 0x32d750, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetStuffUponResurrection["ResetStuffUponResurrection"]
    ResetStuffUponResurrection_caller["ResetStuffUponResurrection"]
    ResetStuffUponResurrection_caller --> ResetStuffUponResurrection
    ClearMessages_callee["ClearMessages"]
    ResetStuffUponResurrection -->|"call"| ClearMessages_callee
    ClearInterestingVehicleList_callee["ClearInterestingVehicleList"]
    ResetStuffUponResurrection -->|"call"| ClearInterestingVehicleList_callee
    GetPos_callee["GetPos"]
    ResetStuffUponResurrection -->|"call"| GetPos_callee
    ClearExcitingStuffFromArea_callee["ClearExcitingStuffFromArea"]
    ResetStuffUponResurrection -->|"call"| ClearExcitingStuffFromArea_callee
    PassTime_callee["PassTime"]
    ResetStuffUponResurrection -->|"call"| PassTime_callee
    RestorePlayerStuffDuringResurrection_callee["RestorePlayerStuffDuringResurrection"]
    ResetStuffUponResurrection -->|"call"| RestorePlayerStuffDuringResurrection_callee
    atan2f_callee["atan2f"]
    ResetStuffUponResurrection -->|"call"| atan2f_callee
    SortOutStreamingAndMemory_callee["SortOutStreamingAndMemory"]
    ResetStuffUponResurrection -->|"call"| SortOutStreamingAndMemory_callee
    SetMotionBlur_callee["SetMotionBlur"]
    ResetStuffUponResurrection -->|"call"| SetMotionBlur_callee
    GetPad_callee["GetPad"]
    ResetStuffUponResurrection -->|"call"| GetPad_callee
    StopShaking_callee["StopShaking"]
    ResetStuffUponResurrection -->|"call"| StopShaking_callee
    RemoveReferencesToPlayer_callee["RemoveReferencesToPlayer"]
    ResetStuffUponResurrection -->|"call"| RemoveReferencesToPlayer_callee
    GetPad_callee["GetPad"]
    ResetStuffUponResurrection -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetStuffUponResurrection` | `CGameLogic` | `0x32fdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearMessages` | `CMessages` | `0x319340` | `0x4ccff0` | No | Yes | ClearMessages |
| `ClearInterestingVehicleList` | `CCarCtrl` | `0x32ec40` | `0x4ccff4` | No | Yes | ClearInterestingVehicleList |
| `GetPos` | `CPlayerInfo` | `0x31b3f0` | `0x4ccffc` | No | Yes | GetPos |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x31cf20` | `0x4cd018` | No | Yes | ClearExcitingStuffFromArea |
| `PassTime` | `CGameLogic` | `0x4cd124` | `0x4cd020` | No | No |  |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` | `0x4cd060` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x4cd088` | No | Yes | atan2f |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` | `0x4cd098` | No | No |  |
| `SetMotionBlur` | `CCamera` | `0x32fc60` | `0x4cd0bc` | No | Yes | SetMotionBlur |
| `GetPad` | `CPad` | `0x32fa20` | `0x4cd0c4` | No | Yes | GetPad |
| `StopShaking` | `CPad` | `0x326b20` | `0x4cd0cc` | No | Yes | StopShaking |
| `RemoveReferencesToPlayer` | `CReferences` | `0x32d750` | `0x4cd0d0` | No | Yes | RemoveReferencesToPlayer |
| `GetPad` | `CPad` | `0x32fa20` | `0x4cd0f4` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f90` | — | — | DATA | No | Yes |
| `0x32fdcc` | CGameLogic::ResetStuffUponResurrection | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871d08` | — | — | INDIRECTION | No | Yes |
| `0x8b5308` | — | — | DATA | No | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

