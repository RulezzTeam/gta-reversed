# Function: `StartLaunchAnim`

> **Qualified Name:** `CTaskSimpleJump::StartLaunchAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74746c` |
| **Signature** | `bool StartLaunchAnim(CTaskSimpleJump * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleJump` |
| **Class** | `CTaskSimpleJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x74746c` .. `0x747657` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1988
DWARF DIE: ffc87f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool StartLaunchAnim(CTaskSimpleJump * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74746c
 * Qualified namespace: CTaskSimpleJump
 * Class / struct (namespace): CTaskSimpleJump
 * Signature: bool StartLaunchAnim(CTaskSimpleJump * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: IsSteepSlope @ 0x328880 | SurfaceInfos_c
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsPlayerAllowedToGoInThisDirection @ 0x3201c0 | CGameLogic
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AnimationId | AnimationId
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleJump * | CTaskSimpleJump
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:1988
   DWARF DIE: ffc87f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool StartLaunchAnim(CTaskSimpleJump * this, CPed * pPed) */

bool __thiscall CTaskSimpleJump::StartLaunchAnim(CTaskSimpleJump *this,CPed *pPed)

{
  CVector Dir;
  bool8 bVar1;
  bool bVar2;
  CAnimBlendAssociation *pCVar3;
  AnimationId animId;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
                    /* Unresolved local var: CAnimBlendAssociation * pMoveAnim@[???]
                       Unresolved local var: float fAnimTime@[???] */
  pCVar3 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x74);
  this->m_pAnim = pCVar3;
  if (pCVar3 != (CAnimBlendAssociation *)0x0) {
    return false;
  }
  pCVar3 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x75);
  this->m_pAnim = pCVar3;
  if (pCVar3 != (CAnimBlendAssociation *)0x0) {
    return false;
  }
  bVar1 = SurfaceInfos_c::IsSteepSlope
                    (&g_surfaceInfos,
                     (uint)(pPed->super_CPhysical).m_LastMaterialToHaveBeenStandingOn);
  if (bVar1 == '\0') {
    bVar2 = CPed::IsPlayer(pPed);
    if ((bVar2) &&
       (pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
       Dir.super_RwV3d.x = pCVar4->xy, Dir.super_RwV3d.y = pCVar4->yy,
       Dir.super_RwV3d.z = pCVar4->zy,
       bVar2 = CGameLogic::IsPlayerAllowedToGoInThisDirection((CPlayerPed *)pPed,Dir,5.0), !bVar2))
    goto LAB_007475d8;
  }
  else {
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar7 = (pPed->m_vecGroundNormal).super_RwV3d.y;
    uVar8 = (pPed->m_vecGroundNormal).super_RwV3d.z;
    uVar9 = pCVar4->yy;
    uVar10 = pCVar4->zy;
    if ((float)uVar9 * (float)uVar7 + (pPed->m_vecGroundNormal).super_RwV3d.x * pCVar4->xy +
        (float)uVar10 * (float)uVar8 < 0.0) {
LAB_007475d8:
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
      (pPed->m_ik).m_flags = (pPed->m_ik).m_flags | 8;
      return false;
    }
  }
  pCVar3 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,2);
  if ((pCVar3 == (CAnimBlendAssociation *)0x0) || (fVar5 = pCVar3->m_fBlendAmount, fVar5 < 0.3)) {
    pCVar3 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,1);
    if (pCVar3 != (CAnimBlendAssociation *)0x0) {
      fVar5 = pCVar3->m_fBlendAmount;
      goto LAB_0074756c;
    }
LAB_0074757c:
    pCVar3 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0);
    if (pCVar3 == (CAnimBlendAssociation *)0x0) {
      fVar6 = 0.0;
      goto LAB_007475f0;
    }
    fVar5 = pCVar3->m_fBlendAmount;
  }
  else {
LAB_0074756c:
    if (fVar5 < 0.3) goto LAB_0074757c;
  }
  fVar6 = 0.0;
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
                    /* Begin: inline float GetCurrentTime(CAnimBlendAssociation * this) */
  if ((0.3 < fVar5) &&
     (fVar6 = pCVar3->m_fCurrentTime / pCVar3->m_pAnimBlendHierarchy->m_fTotalTime + 0.367,
     1.0 < fVar6)) {
    fVar6 = fVar6 + -1.0;
  }
LAB_007475f0:
  animId = ANIM_STD_JUMP_LAUNCH;
  if (0.5 <= fVar6) {
    animId = ANIM_STD_JUMP_LAUNCH_R;
  }
  pCVar3 = CAnimManager::BlendAnimation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                      animId,8.0);
  this->m_pAnim = pCVar3;
  if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
    fVar5 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_JUMP_SPEED);
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
    pCVar3->m_fSpeed = fVar5;
    pCVar3 = this->m_pAnim;
  }
  CAnimBlendAssociation::SetFinishCallback(pCVar3,FinishAnimLaunchCB,this);
  pPed->m_fDesiredHeading = pPed->m_fCurrentHeading;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x747480` | **LOAD** | `(unique, 0x10000393, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x747480` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x747480` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x747480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x747480` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000393, 8)` | Type cast without changing bit representation |
| 5 | `0x747490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x74, 4)` | Direct function call |
| 6 | `0x747494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x747494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x747498` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x747498` | **CBRANCH** | `` | `(ram, 0x7474b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74749c` | **LOAD** | `(unique, 0x1000039b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x74749c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74749c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74749c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74749c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000039b, 8)` | Type cast without changing bit representation |
| 15 | `0x7474a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x75, 4)` | Direct function call |
| 16 | `0x7474a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x7474a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7474ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x7474ac` | **CBRANCH** | `` | `(ram, 0x7474c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7474c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x7474c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x7474c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x7474c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x7474c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x7474c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x7474c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x7474c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x7474c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x7474c8` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7474c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f5, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7474d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328880, 8), (unique, 0x100000bd, 8), (register, 0x4008, 4)` | Direct function call |
| 32 | `0x7474d0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x7474d0` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7474d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x7474d8` | **CBRANCH** | `` | `(ram, 0x74750c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7474dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x7474dc` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7474dc` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7474dc` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7474dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7474e0` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4008, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7474e0` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7474e0` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7474e0` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4008, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7474e0` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7474e0` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7474e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8)` | Load value from memory address |
| 48 | `0x7474e0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 49 | `0x7474e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 50 | `0x7474e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7474e4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7474e4` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7474e8` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7474e8` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7474e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8)` | Load value from memory address |
| 56 | `0x7474e8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000373, 8)` | Load value from memory address |
| 57 | `0x7474ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x7474ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7474f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100003ab, 4), (unique, 0x100003af, 4)` | Floating-point multiplication |
| 60 | `0x7474f0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100003b3, 4), (unique, 0x100003b7, 4)` | Floating-point multiplication |
| 61 | `0x7474f0` | **CAST** | `(unique, 0x100003ab, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 62 | `0x7474f0` | **CAST** | `(unique, 0x100003af, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 63 | `0x7474f0` | **CAST** | `(unique, 0x100003b3, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 64 | `0x7474f0` | **CAST** | `(unique, 0x100003b7, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 65 | `0x7474f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 66 | `0x7474f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x7474fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 68 | `0x747500` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 69 | `0x747504` | **CBRANCH** | `` | `(ram, 0x747534, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x747510` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 71 | `0x747514` | **CBRANCH** | `` | `(ram, 0x747534, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 72 | `0x747518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x747518` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x747518` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x747518` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x747518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x747528` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x747528` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x747528` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x747528` | **PIECE** | `(unique, 0x10000097, 8)` | `(unique, 0x1000009b, 4), (unique, 0x10000097, 4)` | Concatenate two values into a larger one |
| 81 | `0x747528` | **PIECE** | `(unique, 0x10000093, 12)` | `(unique, 0x10000097, 8), (unique, 0x10000093, 4)` | Concatenate two values into a larger one |
| 82 | `0x747528` | **LOAD** | `(unique, 0x10000093, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8)` | Load value from memory address |
| 83 | `0x747528` | **LOAD** | `(unique, 0x10000097, 4)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 84 | `0x747528` | **LOAD** | `(unique, 0x1000009b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038b, 8)` | Load value from memory address |
| 85 | `0x74752c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3201c0, 8), (unique, 0x100003a3, 8), (unique, 0x10000093, 12)...` | Direct function call |
| 86 | `0x74752c` | **CAST** | `(unique, 0x100003a3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 87 | `0x747530` | **CBRANCH** | `` | `(ram, 0x7475d8, 1), (unique, 0x10000339, 1)` | Conditional branch based on boolean condition |
| 88 | `0x747530` | **BOOL_NEGATE** | `(unique, 0x10000339, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 89 | `0x747534` | **LOAD** | `(unique, 0x100003bb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x747534` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x747534` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x747534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x747534` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| 94 | `0x74753c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 95 | `0x747540` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 96 | `0x747540` | **CBRANCH** | `` | `(ram, 0x747558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x747548` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x747548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x747550` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| 100 | `0x747554` | **CBRANCH** | `` | `(ram, 0x74756c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x747558` | **LOAD** | `(unique, 0x100003c3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x747558` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x747558` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x747558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x747558` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003c3, 8)` | Type cast without changing bit representation |
| 106 | `0x747560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 107 | `0x747564` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x747564` | **CBRANCH** | `` | `(ram, 0x74757c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x747568` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x747568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x74756c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x74756c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x747574` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| 114 | `0x747578` | **CBRANCH** | `` | `(ram, 0x747590, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 115 | `0x74757c` | **LOAD** | `(unique, 0x100003cb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x74757c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x74757c` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x74757c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x74757c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003cb, 8)` | Type cast without changing bit representation |
| 120 | `0x747584` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 121 | `0x747588` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 122 | `0x747588` | **CBRANCH** | `` | `(ram, 0x7475ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x74758c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x74758c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x747590` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x747590` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x74759c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x7475a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 129 | `0x7475a0` | **CBRANCH** | `` | `(ram, 0x7475f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7475a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x7475a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7475a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x7475a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7475b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x7475b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7475b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 137 | `0x7475bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ebbe76d, 4)` | Floating-point addition |
| 138 | `0x7475c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 139 | `0x7475c8` | **CBRANCH** | `` | `(ram, 0x7475f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7475d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 141 | `0x7475d4` | **BRANCH** | `` | `(ram, 0x7475f0, 1)` | Unconditional jump to target address |
| 142 | `0x7475d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x7475d8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7475d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7475e0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 146 | `0x7475e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 147 | `0x7475e4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7475e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7475ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x7475f0` | **LOAD** | `(unique, 0x100003d3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x7475f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7475f0` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7475f0` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7475f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7475f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003d3, 8)` | Type cast without changing bit representation |
| 156 | `0x7475f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 157 | `0x747604` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 158 | `0x747604` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x747604` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x75, 4)` | Direct copy/assignment of a value |
| 160 | `0x747604` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x74, 4)` | Direct copy/assignment of a value |
| 161 | `0x747610` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 162 | `0x747618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 163 | `0x747618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x74761c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x74761c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x747620` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 167 | `0x747620` | **CBRANCH** | `` | `(ram, 0x747634, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 168 | `0x747628` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x2, 4)` | Direct function call |
| 169 | `0x74762c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 170 | `0x74762c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x747630` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x747630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x747634` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x747644` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x40a8, 8), (unique, 0x100000b5, 8), (...` | Direct function call |
| 175 | `0x747644` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0x747658, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x747648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x747648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x747650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 179 | `0x747650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 384 | 1656 | 1272 |
| uVar9 | (register, 0x5040, 4) | ? | — | 1644 | 1657 | 13 |
| uVar10 | (register, 0x5044, 4) | ? | — | 1645 | 1659 | 14 |
| fVar5 | (register, 0x5000, 4) | ? | — | 249 | 910 | 661 |
| fVar5 | (register, 0x5000, 4) | ? | — | 910 | 1372 | 462 |
| fVar5 | (register, 0x5000, 4) | ? | — | 218 | 910 | 692 |
| fVar5 | (register, 0x5000, 4) | ? | — | 150 | 1366 | 1216 |
| fVar5 | (register, 0x5000, 4) | ? | — | 183 | 911 | 728 |
| fVar5 | (register, 0x5000, 4) | ? | — | 357 | 359 | 2 |
| fVar6 | (register, 0x5000, 4) | ? | — | 907 | 1404 | 497 |
| fVar6 | (register, 0x5000, 4) | ? | — | 243 | 907 | 664 |
| fVar6 | (register, 0x5000, 4) | ? | — | 277 | 907 | 630 |
| fVar6 | (register, 0x5000, 4) | ? | — | 307 | 907 | 600 |
| fVar6 | (register, 0x5000, 4) | ? | — | 377 | 907 | 530 |
| uVar7 | (register, 0x5020, 4) | ? | — | 1639 | 1658 | 19 |
| uVar8 | (register, 0x5024, 4) | ? | — | 1640 | 1660 | 20 |
| bVar2 | (register, 0x4000, 1) | ? | — | 384 | 389 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 417 | 1628 | 1211 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 29 | 32 | 3 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 38 | 41 | 3 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 785 | 1569 | 784 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 785 | 787 | 2 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 214 | 1567 | 1353 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 145 | 1561 | 1416 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 179 | 1564 | 1385 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 347 | 1579 | 1232 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 368 | 886 | 518 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 361 | 886 | 525 |
| animId | (unique, 0x3b200, 4) | ? | — | 347 | 541 | 194 |
| animId | (register, 0x4040, 4) | ? | — | 541 | 842 | 301 |
| animId | (register, 0x4048, 4) | ? | — | 541 | 865 | 324 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 391 | 1648 | 1257 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 75 | 1642 | 1567 |
| Dir | (unique, 0x10000093, 12) | ? | — | 417 | 1650 | 1233 |
| bVar1 | (register, 0x4000, 1) | ? | — | 69 | 72 | 3 |
| this | (register, 0x4000, 8) | ? | — | 368 | 1580 | 1212 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleJump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x747590 | FLOAT_LESS@0x7475a0 |
| fVar5 | (register, 0x5000, 4) | 0x74756c | FLOAT_LESS@0x747574, MULTIEQUAL@0x747590 |
| fVar6 | (register, 0x5000, 4) | 0x7475f0 | FLOAT_LESSEQUAL@0x7475f8 |
| pCVar3 | (register, 0x4000, 8) | 0x747590 | PTRSUB@0x7475a4, PTRSUB@0x7475a8 |
| pCVar3 | (register, 0x4000, 8) | 0x74756c | MULTIEQUAL@0x747590 |
| pCVar3 | (register, 0x40a8, 8) | 0x747634 | CALL@0x747644 |
| animId | (unique, 0x3b200, 4) | 0x747604 | CALL@0x747610 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 111

## Decompiler AST

Nodes: 386 | Edges: 385

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74746c | — |
| block_1 | BlockNode | B1 | 0x7474b0 | — |
| block_2 | BlockNode | B2 | 0x74749c | — |
| block_3 | BlockNode | B3 | 0x7474b0 | — |
| block_4 | BlockNode | B4 | 0x7474c4 | — |
| block_5 | BlockNode | B5 | 0x74750c | — |
| block_6 | BlockNode | B6 | 0x747518 | — |
| block_7 | BlockNode | B7 | 0x7474dc | — |
| block_8 | BlockNode | B8 | 0x7474b4 | — |
| block_9 | BlockNode | B9 | 0x747534 | — |
| block_10 | BlockNode | B10 | 0x747544 | — |
| block_11 | BlockNode | B11 | 0x747558 | — |
| block_12 | BlockNode | B12 | 0x747568 | — |
| block_13 | BlockNode | B13 | 0x74756c | — |
| block_14 | BlockNode | B14 | 0x74757c | — |
| block_15 | BlockNode | B15 | 0x7475ec | — |
| block_16 | BlockNode | B16 | 0x74758c | — |
| block_17 | BlockNode | B17 | 0x747590 | — |
| block_18 | BlockNode | B18 | 0x7475a4 | — |
| block_19 | BlockNode | B19 | 0x7475cc | — |
| block_20 | BlockNode | B20 | 0x7475f0 | — |
| block_21 | BlockNode | B21 | 0x747604 | — |
| block_22 | BlockNode | B22 | 0x747604 | — |
| block_23 | BlockNode | B23 | 0x747624 | — |
| block_24 | BlockNode | B24 | 0x7474b4 | — |
| stmt_0 | StmtNode | load | 0x747480 | 0 |
| expr_1 | ExprNode | (unique, 0x10000393, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x747480 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x747480 | 2 |
| expr_5 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x747480 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021d, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x747480 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000393, 8) | — | — |
| stmt_10 | StmtNode | call | 0x747490 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x74... | — | — |
| stmt_12 | StmtNode | store | 0x747494 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x747494 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x747498 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x747498 | 9 |
| expr_19 | ExprNode | None (ram, 0x7474b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | load | 0x74749c | 10 |
| expr_21 | ExprNode | (unique, 0x1000039b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74749c | 11 |
| expr_23 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74749c | 12 |
| expr_25 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74749c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74749c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000039b, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7474a4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x75... | — | — |
| stmt_32 | StmtNode | store | 0x7474a8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7474a8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7474ac | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7474ac | 19 |
| expr_39 | ExprNode | None (ram, 0x7474c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | return | 0x7474c0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7474c0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7474c0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | return | 0x7474c0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7474c0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | return | 0x7474c0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7474c0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | return | 0x7474c0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7474c8 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7474c8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7474c8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f5, 8), (const, 0xea, 8) | — | — |
| stmt_62 | StmtNode | call | 0x7474d0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (ram, 0x328880, 8), (unique, 0x100000bd, 8), (register,... | — | — |
| stmt_64 | StmtNode | assignment | 0x7474d0 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7474d0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7474d8 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x7474d8 | 35 |
| expr_71 | ExprNode | None (ram, 0x74750c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | load | 0x7474dc | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7474dc | 37 |
| expr_75 | ExprNode | (unique, 0x10000105, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7474dc | 38 |
| expr_77 | ExprNode | (unique, 0x10000245, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7474dc | 39 |
| expr_79 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7474dc | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dd, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7474e0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4008, 8), (const, 0x6ec, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7474e0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000033b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7474e0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000343, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7474e0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000353, 8) (register, 0x4008, 8), (const, 0x6ec, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7474e0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7474e0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7474e0 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000034b, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7474e0 | 48 |
| expr_97 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7474e4 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000265, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7474e4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ec, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7474e4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000012d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7474e4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7474e8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7474e8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000373, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7474e8 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000036b, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7474e8 | 56 |
| expr_113 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000373, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7474ec | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7474ec | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7474f0 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (unique, 0x100003ab, 4), (unique, 0x100003af, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7474f0 | 60 |
| expr_121 | ExprNode | (register, 0x5024, 4) (unique, 0x100003b3, 4), (unique, 0x100003b7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7474f0 | 61 |
| expr_123 | ExprNode | (unique, 0x100003ab, 4) (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7474f0 | 62 |
| expr_125 | ExprNode | (unique, 0x100003af, 4) (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7474f0 | 63 |
| expr_127 | ExprNode | (unique, 0x100003b3, 4) (register, 0x5044, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7474f0 | 64 |
| expr_129 | ExprNode | (unique, 0x100003b7, 4) (register, 0x5024, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7474f4 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7474f4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7474fc | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x747500 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x747504 | 69 |
| expr_139 | ExprNode | None (ram, 0x747534, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | call | 0x747510 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x747514 | 71 |
| expr_143 | ExprNode | None (ram, 0x747534, 1), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | load | 0x747518 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x747518 | 73 |
| expr_147 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x747518 | 74 |
| expr_149 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x747518 | 75 |
| expr_151 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x747518 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f5, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x747528 | 77 |
| expr_155 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x747528 | 78 |
| expr_157 | ExprNode | (unique, 0x10000383, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x747528 | 79 |
| expr_159 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x747528 | 80 |
| expr_161 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000009b, 4), (unique, 0x10000097, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x747528 | 81 |
| expr_163 | ExprNode | (unique, 0x10000093, 12) (unique, 0x10000097, 8), (unique, 0x10000093, 4) | — | — |
| stmt_164 | StmtNode | load | 0x747528 | 82 |
| expr_165 | ExprNode | (unique, 0x10000093, 4) (const, 0x1b1, 4), (unique, 0x1000037b, 8) | — | — |
| stmt_166 | StmtNode | load | 0x747528 | 83 |
| expr_167 | ExprNode | (unique, 0x10000097, 4) (const, 0x1b1, 4), (unique, 0x10000383, 8) | — | — |
| stmt_168 | StmtNode | load | 0x747528 | 84 |
| expr_169 | ExprNode | (unique, 0x1000009b, 4) (const, 0x1b1, 4), (unique, 0x1000038b, 8) | — | — |
| stmt_170 | StmtNode | call | 0x74752c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (ram, 0x3201c0, 8), (unique, 0x100003a3, 8), (unique, 0... | — | — |
| stmt_172 | StmtNode | assignment | 0x74752c | 86 |
| expr_173 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x747530 | 87 |
| expr_175 | ExprNode | None (ram, 0x7475d8, 1), (unique, 0x10000339, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x747530 | 88 |
| expr_177 | ExprNode | (unique, 0x10000339, 1) (register, 0x4000, 1) | — | — |
| stmt_178 | StmtNode | load | 0x747534 | 89 |
| expr_179 | ExprNode | (unique, 0x100003bb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x747534 | 90 |
| expr_181 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x747534 | 91 |
| expr_183 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x747534 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x747534 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (unique, 0x100003bb, 8) | — | — |
| stmt_188 | StmtNode | call | 0x74753c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x747540 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x747540 | 96 |
| expr_193 | ExprNode | None (ram, 0x747558, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | load | 0x747548 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x747548 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x747550 | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x747554 | 100 |
| expr_201 | ExprNode | None (ram, 0x74756c, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | load | 0x747558 | 101 |
| expr_203 | ExprNode | (unique, 0x100003c3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x747558 | 102 |
| expr_205 | ExprNode | (unique, 0x10000175, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x747558 | 103 |
| expr_207 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x747558 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028d, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x747558 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (unique, 0x100003c3, 8) | — | — |
| stmt_212 | StmtNode | call | 0x747560 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x747564 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x747564 | 108 |
| expr_217 | ExprNode | None (ram, 0x74757c, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | load | 0x747568 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x747568 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x74756c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x74756c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x747574 | 113 |
| expr_227 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x747578 | 114 |
| expr_229 | ExprNode | None (ram, 0x747590, 1), (register, 0x100, 1) | — | — |
| stmt_230 | StmtNode | load | 0x74757c | 115 |
| expr_231 | ExprNode | (unique, 0x100003cb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x74757c | 116 |
| expr_233 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x74757c | 117 |
| expr_235 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x74757c | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029d, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x74757c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (unique, 0x100003cb, 8) | — | — |
| stmt_240 | StmtNode | call | 0x747584 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x747588 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x747588 | 122 |
| expr_245 | ExprNode | None (ram, 0x7475ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | load | 0x74758c | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x74758c | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x747590 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x747590 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x74759c | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7475a0 | 128 |
| expr_257 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x7475a0 | 129 |
| expr_259 | ExprNode | None (ram, 0x7475f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_260 | StmtNode | load | 0x7475a4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7475a4 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7475a8 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7475a8 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_268 | StmtNode | load | 0x7475b4 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7475b4 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7475b8 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7475bc | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ebbe76d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7475c8 | 138 |
| expr_277 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x7475c8 | 139 |
| expr_279 | ExprNode | None (ram, 0x7475f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7475d0 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x7475d4 | 141 |
| expr_283 | ExprNode | None (ram, 0x7475f0, 1) | — | — |
| stmt_284 | StmtNode | load | 0x7475d8 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7475d8 | 143 |
| expr_287 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7475d8 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bd, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7475e0 | 145 |
| expr_291 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_292 | StmtNode | store | 0x7475e4 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7475e4 | 147 |
| expr_295 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7475e4 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cd, 8), (const, 0x20, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7475ec | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | load | 0x7475f0 | 150 |
| expr_301 | ExprNode | (unique, 0x100003d3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7475f0 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_304 | StmtNode | assignment | 0x7475f0 | 152 |
| expr_305 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7475f0 | 153 |
| expr_307 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7475f0 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bd, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7475f0 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (unique, 0x100003d3, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7475f8 | 156 |
| expr_313 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x747604 | 157 |
| expr_315 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x747604 | 158 |
| expr_317 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x747604 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 4) (const, 0x75, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x747604 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 4) (const, 0x74, 4) | — | — |
| stmt_322 | StmtNode | call | 0x747610 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_324 | StmtNode | store | 0x747618 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x747618 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_328 | StmtNode | load | 0x74761c | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x74761c | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x747620 | 166 |
| expr_333 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x747620 | 167 |
| expr_335 | ExprNode | None (ram, 0x747634, 1), (unique, 0x31600, 1) | — | — |
| stmt_336 | StmtNode | call | 0x747628 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x2, 4) | — | — |
| stmt_338 | StmtNode | store | 0x74762c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x74762c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_342 | StmtNode | load | 0x747630 | 171 |
| expr_343 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x747630 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x747634 | 173 |
| expr_347 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_348 | StmtNode | call | 0x747644 | 174 |
| expr_349 | ExprNode | None (ram, 0x31b550, 8), (register, 0x40a8, 8), (unique, 0x100000b5, 8), (reg... | — | — |
| stmt_350 | StmtNode | assignment | 0x747644 | 175 |
| expr_351 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0x747658, 8) | — | — |
| stmt_352 | StmtNode | load | 0x747648 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x747648 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_356 | StmtNode | store | 0x747650 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x747650 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x747480 | (unique, 0x10000393, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000393, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x747480 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x747480 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 3 | 0x747480 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021d, 8), (const, 0x20, 8) | inferred |
| 4 | 0x747480 | (register, 0x4040, 8) = cast((unique, 0x10000393, 8)) | (register, 0x4040, 8) | (unique, 0x10000393, 8) | inferred |
| 5 | 0x747490 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x74, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x74, 4) | inferred |
| 6 | 0x747494 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x747494 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 8 | 0x747498 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x747498 | if ((unique, 0x31400, 1)) goto (ram, 0x7474b0, 1) |  | (ram, 0x7474b0, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x74749c | (unique, 0x1000039b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000039b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x74749c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x74749c | (unique, 0x1000022d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74749c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8), (const, 0x20, 8) | inferred |
| 14 | 0x74749c | (register, 0x4000, 8) = cast((unique, 0x1000039b, 8)) | (register, 0x4000, 8) | (unique, 0x1000039b, 8) | inferred |
| 15 | 0x7474a4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x75, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x75, 4) | inferred |
| 16 | 0x7474a8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 17 | 0x7474a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x7474ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7474ac | if ((unique, 0x31600, 1)) goto (ram, 0x7474c4, 1) |  | (ram, 0x7474c4, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x7474c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x7474c0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x7474c0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x7474c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x7474c0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x7474c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x7474c0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x7474c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x7474c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x7474c8 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7474c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f5, 8), (const, 0xea, 8) | inferred |
| 31 | 0x7474d0 | (register, 0x4000, 1) = (ram, 0x328880, 8)((unique, 0x100000bd, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x328880, 8), (unique, 0x100000bd, 8), (register, 0x4008, 4) | inferred |
| 32 | 0x7474d0 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x7474d0 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 34 | 0x7474d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x7474d8 | if ((unique, 0x31500, 1)) goto (ram, 0x74750c, 1) |  | (ram, 0x74750c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x7474dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x7474dc | (unique, 0x10000105, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7474dc | (unique, 0x10000245, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7474dc | (unique, 0x100002dd, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7474dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dd, 8), (const, 0x18, 8) | inferred |
| 41 | 0x7474e0 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ec, 8)) | (unique, 0x1000033b, 8) | (register, 0x4008, 8), (const, 0x6ec, 8) | inferred |
| 42 | 0x7474e0 | (unique, 0x10000343, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7474e0 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x4, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (const, 0x4, 8) | inferred |
| 44 | 0x7474e0 | (unique, 0x10000353, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ec, 8)) | (unique, 0x10000353, 8) | (register, 0x4008, 8), (const, 0x6ec, 8) | inferred |
| 45 | 0x7474e0 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7474e0 | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x8, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7474e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000034b, 8) | exact |
| 48 | 0x7474e0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 49 | 0x7474e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 50 | 0x7474e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ec, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ec, 8) | inferred |
| 51 | 0x7474e4 | (unique, 0x1000012d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7474e4 | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7474e8 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000036b, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 54 | 0x7474e8 | (unique, 0x10000373, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000373, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 55 | 0x7474e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000036b, 8) | exact |
| 56 | 0x7474e8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000373, 8) | exact |
| 57 | 0x7474ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x7474ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 59 | 0x7474f0 | (register, 0x5020, 4) = float_mult((unique, 0x100003ab, 4), (unique, 0x100003af, 4)) | (register, 0x5020, 4) | (unique, 0x100003ab, 4), (unique, 0x100003af, 4) | inferred |
| 60 | 0x7474f0 | (register, 0x5024, 4) = float_mult((unique, 0x100003b3, 4), (unique, 0x100003b7, 4)) | (register, 0x5024, 4) | (unique, 0x100003b3, 4), (unique, 0x100003b7, 4) | inferred |
| 61 | 0x7474f0 | (unique, 0x100003ab, 4) = cast((register, 0x5040, 4)) | (unique, 0x100003ab, 4) | (register, 0x5040, 4) | inferred |
| 62 | 0x7474f0 | (unique, 0x100003af, 4) = cast((register, 0x5020, 4)) | (unique, 0x100003af, 4) | (register, 0x5020, 4) | inferred |
| 63 | 0x7474f0 | (unique, 0x100003b3, 4) = cast((register, 0x5044, 4)) | (unique, 0x100003b3, 4) | (register, 0x5044, 4) | inferred |
| 64 | 0x7474f0 | (unique, 0x100003b7, 4) = cast((register, 0x5024, 4)) | (unique, 0x100003b7, 4) | (register, 0x5024, 4) | inferred |
| 65 | 0x7474f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x7474f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x7474fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 68 | 0x747500 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 69 | 0x747504 | if ((register, 0x100, 1)) goto (ram, 0x747534, 1) |  | (ram, 0x747534, 1), (register, 0x100, 1) | inferred |
| 70 | 0x747510 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 71 | 0x747514 | if ((register, 0x4000, 1)) goto (ram, 0x747534, 1) |  | (ram, 0x747534, 1), (register, 0x4000, 1) | inferred |
| 72 | 0x747518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x747518 | (unique, 0x10000145, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x747518 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 75 | 0x747518 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 76 | 0x747518 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f5, 8), (const, 0x18, 8) | inferred |
| 77 | 0x747528 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000037b, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 78 | 0x747528 | (unique, 0x10000383, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000383, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 79 | 0x747528 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000038b, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 80 | 0x747528 | (unique, 0x10000097, 8) = piece((unique, 0x1000009b, 4), (unique, 0x10000097, 4)) | (unique, 0x10000097, 8) | (unique, 0x1000009b, 4), (unique, 0x10000097, 4) | inferred |
| 81 | 0x747528 | (unique, 0x10000093, 12) = piece((unique, 0x10000097, 8), (unique, 0x10000093, 4)) | (unique, 0x10000093, 12) | (unique, 0x10000097, 8), (unique, 0x10000093, 4) | inferred |
| 82 | 0x747528 | (unique, 0x10000093, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000093, 4) | (const, 0x1b1, 4), (unique, 0x1000037b, 8) | exact |
| 83 | 0x747528 | (unique, 0x10000097, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000097, 4) | (const, 0x1b1, 4), (unique, 0x10000383, 8) | exact |
| 84 | 0x747528 | (unique, 0x1000009b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009b, 4) | (const, 0x1b1, 4), (unique, 0x1000038b, 8) | exact |
| 85 | 0x74752c | (register, 0x4000, 1) = (ram, 0x3201c0, 8)((unique, 0x100003a3, 8), (unique, 0x10000093, 12), (const, 0x40a00000, 4)) | (register, 0x4000, 1) | (ram, 0x3201c0, 8), (unique, 0x100003a3, 8), (unique, 0x10000093, 1... | inferred |
| 86 | 0x74752c | (unique, 0x100003a3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003a3, 8) | (register, 0x4008, 8) | inferred |
| 87 | 0x747530 | if ((unique, 0x10000339, 1)) goto (ram, 0x7475d8, 1) |  | (ram, 0x7475d8, 1), (unique, 0x10000339, 1) | inferred |
| 88 | 0x747530 | (unique, 0x10000339, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000339, 1) | (register, 0x4000, 1) | inferred |
| 89 | 0x747534 | (unique, 0x100003bb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003bb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x747534 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 91 | 0x747534 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 92 | 0x747534 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x20, 8) | inferred |
| 93 | 0x747534 | (register, 0x4000, 8) = cast((unique, 0x100003bb, 8)) | (register, 0x4000, 8) | (unique, 0x100003bb, 8) | inferred |
| 94 | 0x74753c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 95 | 0x747540 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x747540 | if ((unique, 0x31600, 1)) goto (ram, 0x747558, 1) |  | (ram, 0x747558, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x747548 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x747548 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 99 | 0x747550 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 100 | 0x747554 | if ((register, 0x100, 1)) goto (ram, 0x74756c, 1) |  | (ram, 0x74756c, 1), (register, 0x100, 1) | inferred |
| 101 | 0x747558 | (unique, 0x100003c3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003c3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x747558 | (unique, 0x10000175, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 103 | 0x747558 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 104 | 0x747558 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028d, 8), (const, 0x20, 8) | inferred |
| 105 | 0x747558 | (register, 0x4000, 8) = cast((unique, 0x100003c3, 8)) | (register, 0x4000, 8) | (unique, 0x100003c3, 8) | inferred |
| 106 | 0x747560 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 107 | 0x747564 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x747564 | if ((unique, 0x31600, 1)) goto (ram, 0x74757c, 1) |  | (ram, 0x74757c, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x747568 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x747568 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 111 | 0x74756c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x74756c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x747574 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 114 | 0x747578 | if ((register, 0x100, 1)) goto (ram, 0x747590, 1) |  | (ram, 0x747590, 1), (register, 0x100, 1) | inferred |
| 115 | 0x74757c | (unique, 0x100003cb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003cb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x74757c | (unique, 0x1000018d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 117 | 0x74757c | (unique, 0x1000029d, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 118 | 0x74757c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029d, 8), (const, 0x20, 8) | inferred |
| 119 | 0x74757c | (register, 0x4000, 8) = cast((unique, 0x100003cb, 8)) | (register, 0x4000, 8) | (unique, 0x100003cb, 8) | inferred |
| 120 | 0x747584 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 121 | 0x747588 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x747588 | if ((unique, 0x31600, 1)) goto (ram, 0x7475ec, 1) |  | (ram, 0x7475ec, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x74758c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x74758c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 125 | 0x747590 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x747590 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x74759c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x7475a0 | (unique, 0x2b00, 1) = float_less((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x7475a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7475f0, 1) |  | (ram, 0x7475f0, 1), (unique, 0x2b00, 1) | inferred |
| 130 | 0x7475a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x7475a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 132 | 0x7475a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x7475a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 134 | 0x7475b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x7475b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 136 | 0x7475b8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x7475bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3ebbe76d, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ebbe76d, 4) | inferred |
| 138 | 0x7475c8 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x7475c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7475f0, 1) |  | (ram, 0x7475f0, 1), (unique, 0x2b00, 1) | inferred |
| 140 | 0x7475d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 141 | 0x7475d4 | branch((ram, 0x7475f0, 1)) |  | (ram, 0x7475f0, 1) | inferred |
| 142 | 0x7475d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x7475d8 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x100001bd, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 144 | 0x7475d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bd, 8), (const, 0x20, 8) | inferred |
| 145 | 0x7475e0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 146 | 0x7475e4 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 147 | 0x7475e4 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x100001cd, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 148 | 0x7475e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cd, 8), (const, 0x20, 8) | inferred |
| 149 | 0x7475ec | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x7475f0 | (unique, 0x100003d3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003d3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x7475f0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 152 | 0x7475f0 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7475f0 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7475f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bd, 8), (const, 0x20, 8) | inferred |
| 155 | 0x7475f0 | (register, 0x4000, 8) = cast((unique, 0x100003d3, 8)) | (register, 0x4000, 8) | (unique, 0x100003d3, 8) | inferred |
| 156 | 0x7475f8 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x747604 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 158 | 0x747604 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 159 | 0x747604 | (register, 0x4040, 4) = copy((const, 0x75, 4)) | (register, 0x4040, 4) | (const, 0x75, 4) | inferred |
| 160 | 0x747604 | (register, 0x4048, 4) = copy((const, 0x74, 4)) | (register, 0x4048, 4) | (const, 0x74, 4) | inferred |
| 161 | 0x747610 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x3b200, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 162 | 0x747618 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 163 | 0x747618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 164 | 0x74761c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x74761c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 166 | 0x747620 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 167 | 0x747620 | if ((unique, 0x31600, 1)) goto (ram, 0x747634, 1) |  | (ram, 0x747634, 1), (unique, 0x31600, 1) | inferred |
| 168 | 0x747628 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x2, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x2, 4) | inferred |
| 169 | 0x74762c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 170 | 0x74762c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 171 | 0x747630 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x747630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 173 | 0x747634 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 174 | 0x747644 | (ram, 0x31b550, 8)((register, 0x40a8, 8), (unique, 0x100000b5, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x40a8, 8), (unique, 0x100000b5, 8),... | inferred |
| 175 | 0x747644 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0x747658, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0x747658, 8) | inferred |
| 176 | 0x747648 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x747648 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 178 | 0x747650 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 179 | 0x747650 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x74746c\n0x747498"]
    BB1["Block 1\n0x7474b0\n0x7474c0"]
    BB2["Block 2\n0x74749c\n0x7474ac"]
    BB3["Block 3\n0x7474b0\n0x7474c0"]
    BB4["Block 4\n0x7474c4\n0x7474d8"]
    BB5["Block 5\n0x74750c\n0x747514"]
    BB6["Block 6\n0x747518\n0x747530"]
    BB7["Block 7\n0x7474dc\n0x747504"]
    BB8["Block 8\n0x7474b4\n0x7475e8"]
    BB9["Block 9\n0x747534\n0x747540"]
    BB10["Block 10\n0x747544\n0x747554"]
    BB11["Block 11\n0x747558\n0x747564"]
    BB12["Block 12\n0x747568\n0x747568"]
    BB13["Block 13\n0x74756c\n0x747578"]
    BB14["Block 14\n0x74757c\n0x747588"]
    BB15["Block 15\n0x7475ec\n0x7475ec"]
    BB16["Block 16\n0x74758c\n0x74758c"]
    BB17["Block 17\n0x747590\n0x7475a0"]
    BB18["Block 18\n0x7475a4\n0x7475c8"]
    BB19["Block 19\n0x7475cc\n0x7475d4"]
    BB20["Block 20\n0x7475f0\n0x747604"]
    BB21["Block 21\n0x747604\n0x747604"]
    BB22["Block 22\n0x747604\n0x747620"]
    BB23["Block 23\n0x747624\n0x747630"]
    BB24["Block 24\n0x7474b4\n0x747654"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB24
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB24
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74746c | 0x747498 | 0 | 2 |
| 1 | 0x7474b0 | 0x7474c0 | 1 | 0 |
| 2 | 0x74749c | 0x7474ac | 1 | 2 |
| 3 | 0x7474b0 | 0x7474c0 | 1 | 0 |
| 4 | 0x7474c4 | 0x7474d8 | 1 | 2 |
| 5 | 0x74750c | 0x747514 | 1 | 2 |
| 6 | 0x747518 | 0x747530 | 1 | 2 |
| 7 | 0x7474dc | 0x747504 | 1 | 2 |
| 8 | 0x7474b4 | 0x7475e8 | 2 | 0 |
| 9 | 0x747534 | 0x747540 | 3 | 2 |
| 10 | 0x747544 | 0x747554 | 1 | 2 |
| 11 | 0x747558 | 0x747564 | 2 | 2 |
| 12 | 0x747568 | 0x747568 | 1 | 1 |
| 13 | 0x74756c | 0x747578 | 2 | 2 |
| 14 | 0x74757c | 0x747588 | 2 | 2 |
| 15 | 0x7475ec | 0x7475ec | 1 | 1 |
| 16 | 0x74758c | 0x74758c | 1 | 1 |
| 17 | 0x747590 | 0x7475a0 | 2 | 2 |
| 18 | 0x7475a4 | 0x7475c8 | 1 | 2 |
| 19 | 0x7475cc | 0x7475d4 | 1 | 1 |
| 20 | 0x7475f0 | 0x747604 | 4 | 2 |
| 21 | 0x747604 | 0x747604 | 1 | 1 |
| 22 | 0x747604 | 0x747620 | 2 | 2 |
| 23 | 0x747624 | 0x747630 | 1 | 1 |
| 24 | 0x7474b4 | 0x747654 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x74746c\n0x74749b"]
    BB1["Block 1\n0x74749c\n0x7474af"]
    BB2["Block 2\n0x7474b0\n0x7474b3"]
    BB3["Block 3\n0x7474b4\n0x7474c3"]
    BB4["Block 4\n0x7474c4\n0x7474db"]
    BB5["Block 5\n0x7474dc\n0x747507"]
    BB6["Block 6\n0x747508\n0x74750b"]
    BB7["Block 7\n0x74750c\n0x747517"]
    BB8["Block 8\n0x747518\n0x747533"]
    BB9["Block 9\n0x747534\n0x747543"]
    BB10["Block 10\n0x747544\n0x747557"]
    BB11["Block 11\n0x747558\n0x747567"]
    BB12["Block 12\n0x747568\n0x74756b"]
    BB13["Block 13\n0x74756c\n0x74757b"]
    BB14["Block 14\n0x74757c\n0x74758b"]
    BB15["Block 15\n0x74758c\n0x74758f"]
    BB16["Block 16\n0x747590\n0x7475a3"]
    BB17["Block 17\n0x7475a4\n0x7475cb"]
    BB18["Block 18\n0x7475cc\n0x7475d7"]
    BB19["Block 19\n0x7475d8\n0x7475eb"]
    BB20["Block 20\n0x7475ec\n0x7475ef"]
    BB21["Block 21\n0x7475f0\n0x747623"]
    BB22["Block 22\n0x747624\n0x747633"]
    BB23["Block 23\n0x747634\n0x747657"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB19
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74746c | 0x74749b | 12 |
| 1 | 0x74749c | 0x7474af | 5 |
| 2 | 0x7474b0 | 0x7474b3 | 1 |
| 3 | 0x7474b4 | 0x7474c3 | 4 |
| 4 | 0x7474c4 | 0x7474db | 6 |
| 5 | 0x7474dc | 0x747507 | 11 |
| 6 | 0x747508 | 0x74750b | 1 |
| 7 | 0x74750c | 0x747517 | 3 |
| 8 | 0x747518 | 0x747533 | 7 |
| 9 | 0x747534 | 0x747543 | 4 |
| 10 | 0x747544 | 0x747557 | 5 |
| 11 | 0x747558 | 0x747567 | 4 |
| 12 | 0x747568 | 0x74756b | 1 |
| 13 | 0x74756c | 0x74757b | 4 |
| 14 | 0x74757c | 0x74758b | 4 |
| 15 | 0x74758c | 0x74758f | 1 |
| 16 | 0x747590 | 0x7475a3 | 5 |
| 17 | 0x7475a4 | 0x7475cb | 10 |
| 18 | 0x7475cc | 0x7475d7 | 3 |
| 19 | 0x7475d8 | 0x7475eb | 5 |
| 20 | 0x7475ec | 0x7475ef | 1 |
| 21 | 0x7475f0 | 0x747623 | 13 |
| 22 | 0x747624 | 0x747633 | 4 |
| 23 | 0x747634 | 0x747657 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |
| 9 | 14 |
| 14 | 15 |
| 14 | 16 |
| 9 | 17 |
| 17 | 18 |
| 18 | 19 |
| 9 | 20 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328880, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3201c0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    StartLaunchAnim["StartLaunchAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartLaunchAnim
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    StartLaunchAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    StartLaunchAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    IsSteepSlope_callee["IsSteepSlope"]
    StartLaunchAnim -->|"call"| IsSteepSlope_callee
    IsPlayer_callee["IsPlayer"]
    StartLaunchAnim -->|"call"| IsPlayer_callee
    IsPlayerAllowedToGoInThisDirection_callee["IsPlayerAllowedToGoInThisDirection"]
    StartLaunchAnim -->|"call"| IsPlayerAllowedToGoInThisDirection_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    StartLaunchAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    StartLaunchAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    StartLaunchAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    StartLaunchAnim -->|"call"| BlendAnimation_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    StartLaunchAnim -->|"call"| GetFatAndMuscleModifier_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartLaunchAnim -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleJump` | `0x746cbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x747490` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7474a4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `IsSteepSlope` | `SurfaceInfos_c` | `0x328880` | `0x7474d0` | No | Yes | IsSteepSlope |
| `IsPlayer` | `CPed` | `0x328750` | `0x747510` | No | Yes | IsPlayer |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x3201c0` | `0x74752c` | No | Yes | IsPlayerAllowedToGoInThisDirection |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x74753c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x747560` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x747584` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x747610` | No | Yes | BlendAnimation |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x747628` | No | Yes | GetFatAndMuscleModifier |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x747644` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8835f0` | — | — | INDIRECTION | No | Yes |
| `0x8fd698` | — | — | DATA | No | Yes |
| `0x746e38` | CTaskSimpleJump::ProcessPed | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleJump::StartLaunchAnim | CTaskSimpleJump | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJump`

```mermaid
classDiagram
    class CTaskSimpleJump {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CEntity * m_pClimbEnt
        CTaskSimpleJump()
        CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a568`
