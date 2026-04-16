# Function: `DoJetPackEffect`

> **Qualified Name:** `CTaskSimpleJetPack::DoJetPackEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74c190` |
| **Signature** | `void DoJetPackEffect(CTaskSimpleJetPack * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 145 |
| **Body Range** | `0x74c190` .. `0x74c3d3` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:4188
DWARF DIE: fec3ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoJetPackEffect(CTaskSimpleJetPack * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74c190
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: void DoJetPackEffect(CTaskSimpleJetPack * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: SetLocalParticles @ 0x32c550 | FxSystem_c
 * CALLEE: CopyParentMatrix @ 0x32ade0 | FxSystem_c
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: GetFrameFromName @ 0x31db00 | CClumpModelInfo
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: SetMatrix @ 0x31b450 | FxSystem_c
 * CALLEE: SetOffsetPos @ 0x32f130 | FxSystem_c
 * CALLEE: SetConstTime @ 0x32b990 | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: RwFrame * | RwFrame
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwObject * | RwObject
 * TYPE: CPed * | CPed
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:4188
   DWARF DIE: fec3ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoJetPackEffect(CTaskSimpleJetPack * this, CPed * pPed) */

void __thiscall CTaskSimpleJetPack::DoJetPackEffect(CTaskSimpleJetPack *this,CPed *pPed)

{
  int iVar1;
  FxSystem_c *pFVar2;
  RwFrame *pRVar3;
  RwMatrix *pRVar4;
  RwObject *pRVar5;
  float fVar6;
  float fVar7;
  RwV3d local_30;
  
                    /* Unresolved local var: RwMatrix * pParentMat@[???]
                       Unresolved local var: int32 targetTime@[???] */
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
  pRVar5 = (pPed->super_CPhysical).super_CEntity.m_pRwObject;
  if (pRVar5 != (RwObject *)0x0) {
    pRVar4 = (RwMatrix *)((long)pRVar5->parent + 0x20);
    if (this->m_pFxSysL == (FxSystem_c *)0x0) {
      local_30.x = 0.0;
      local_30.y = 0.0;
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector offset@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_30.z = 0.0;
      pFVar2 = FxManager_c::CreateFxSystem(&g_fxMan,"jetpack",&local_30,pRVar4,'\0');
      this->m_pFxSysL = pFVar2;
      if (pFVar2 != (FxSystem_c *)0x0) {
        FxSystem_c::Play(pFVar2);
        FxSystem_c::SetLocalParticles(this->m_pFxSysL,'\x01');
        FxSystem_c::CopyParentMatrix(this->m_pFxSysL);
        this->m_fxKeyTime = 0.0;
      }
    }
    if (this->m_pFxSysR == (FxSystem_c *)0x0) {
      local_30.x = 0.0;
      local_30.y = 0.0;
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector offset@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_30.z = 0.0;
      pFVar2 = FxManager_c::CreateFxSystem(&g_fxMan,"jetpack",&local_30,pRVar4,'\0');
      this->m_pFxSysR = pFVar2;
      if (pFVar2 != (FxSystem_c *)0x0) {
        FxSystem_c::Play(pFVar2);
        FxSystem_c::SetLocalParticles(this->m_pFxSysR,'\x01');
        FxSystem_c::CopyParentMatrix(this->m_pFxSysR);
        this->m_fxKeyTime = 0.0;
      }
    }
  }
  if (((DoJetPackEffect(CPed*)::offset & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&DoJetPackEffect(CPed*)::offset), iVar1 != 0)) {
    DoJetPackEffect::offset.super_RwV3d.x = 0.0;
    DoJetPackEffect::offset.super_RwV3d.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    DoJetPackEffect::offset.super_RwV3d.z = -0.15;
    __cxa_guard_release(&DoJetPackEffect(CPed*)::offset);
  }
  if (this->m_pFxSysL != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: RwFrame * pNozzleFrame@[???]
                       Unresolved local var: RwMatrix * pNozzleMatrix@[???] */
    pRVar3 = CClumpModelInfo::GetFrameFromName(this->m_pJetPackClump,"jetball1");
    pRVar4 = RwFrameGetLTM(pRVar3);
    FxSystem_c::SetMatrix(this->m_pFxSysL,pRVar4);
    FxSystem_c::SetOffsetPos(this->m_pFxSysL,&DoJetPackEffect::offset.super_RwV3d);
  }
  if (this->m_pFxSysR != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: RwFrame * pNozzleFrame@[???]
                       Unresolved local var: RwMatrix * pNozzleMatrix@[???] */
    pRVar3 = CClumpModelInfo::GetFrameFromName(this->m_pJetPackClump,"jetball2");
    pRVar4 = RwFrameGetLTM(pRVar3);
    FxSystem_c::SetMatrix(this->m_pFxSysR,pRVar4);
    FxSystem_c::SetOffsetPos(this->m_pFxSysR,&DoJetPackEffect::offset.super_RwV3d);
  }
                    /* Begin: inline int8 GetThrust(CTaskSimpleJetPack * this) */
  if (this->m_nThrustFwd == '\0') {
    fVar7 = 1.0;
    if (this->m_fThrustStrafe == 0.0) {
      fVar7 = 0.0;
    }
  }
  else {
    fVar7 = 1.0;
  }
  fVar6 = this->m_fxKeyTime;
  if (fVar7 <= fVar6) {
    if (fVar7 < fVar6) {
      fVar6 = fVar6 + -0.1;
      this->m_fxKeyTime = fVar6;
      if (fVar6 < 0.0) {
        fVar6 = 0.0;
        this->m_fxKeyTime = 0.0;
      }
    }
  }
  else {
    fVar6 = fVar6 + 0.1;
    fVar7 = 1.0;
    this->m_fxKeyTime = fVar6;
    if (1.0 < fVar6) {
      this->m_fxKeyTime = 1.0;
      pFVar2 = this->m_pFxSysL;
      goto joined_r0x0074c3a4;
    }
  }
  pFVar2 = this->m_pFxSysL;
  fVar7 = fVar6;
joined_r0x0074c3a4:
  if (pFVar2 != (FxSystem_c *)0x0) {
    FxSystem_c::SetConstTime(pFVar2,'\x01',fVar7);
  }
  if (this->m_pFxSysR != (FxSystem_c *)0x0) {
    FxSystem_c::SetConstTime(this->m_pFxSysR,'\x01',this->m_fxKeyTime);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74c190` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x74c190` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74c1a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x74c1a0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74c1a0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74c1a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000292, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74c1a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x74c1a8` | **CBRANCH** | `` | `(ram, 0x74c25c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x74c1ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x74c1ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74c1b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x74c1b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74c1b4` | **INT_ADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x20, 8)` | Integer addition |
| 13 | `0x74c1b4` | **CAST** | `(unique, 0x100002b0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x74c1b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002b8, 8)` | Type cast without changing bit representation |
| 15 | `0x74c1b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x74c1b8` | **CBRANCH** | `` | `(ram, 0x74c208, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x74c1bc` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 18 | `0x74c1bc` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x74c1bc` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x74c1c0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x74c1e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000138, 8), (unique, 0x10000110, 8),...` | Direct function call |
| 22 | `0x74c1e0` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x74c1e0` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x74c1e0` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x74c1e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x74c1e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x74c1e0` | **COPY** | `(unique, 0x10000110, 8)` | `(const, 0x83ce06, 8)` | Direct copy/assignment of a value |
| 28 | `0x74c1e0` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x74c1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 30 | `0x74c1e4` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x74c1e4` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x74c1e4` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x74c1e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74c1e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x74c1e8` | **CBRANCH** | `` | `(ram, 0x74c208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x74c1ec` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x74c1ec` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x74c1ec` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x74c1ec` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x74c1ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x74c1ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x74c1f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x74c1f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74c1f8` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 45 | `0x74c1f8` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x74c1f8` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x74c1f8` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x74c1f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x74c1f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x74c1fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x74c1fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x74c200` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x74c200` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x74c200` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x74c200` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x74c200` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x74c200` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x74c204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x74c204` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x74c204` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x74c204` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x74c204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x74c208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x74c208` | **MULTIEQUAL** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x74c208` | **MULTIEQUAL** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x74c208` | **MULTIEQUAL** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x74c208` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x74c208` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x74c208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x74c20c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x74c20c` | **CBRANCH** | `` | `(ram, 0x74c25c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x74c210` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 73 | `0x74c210` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x74c210` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x74c214` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x74c234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000140, 8), (unique, 0x10000120, 8),...` | Direct function call |
| 77 | `0x74c234` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x74c234` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x74c234` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x74c234` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x74c234` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x74c234` | **COPY** | `(unique, 0x10000120, 8)` | `(const, 0x83ce06, 8)` | Direct copy/assignment of a value |
| 83 | `0x74c234` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x74c238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 85 | `0x74c238` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x74c238` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x74c238` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x74c238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x74c23c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x74c23c` | **CBRANCH** | `` | `(ram, 0x74c25c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x74c240` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x74c240` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x74c240` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x74c240` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x74c240` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x74c240` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x74c244` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x74c244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x74c24c` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 100 | `0x74c24c` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x74c24c` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x74c24c` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x74c24c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x74c24c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x74c250` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x74c250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x74c254` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x74c254` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x74c254` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x74c254` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x74c254` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x74c254` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x74c258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x74c258` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x74c258` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x74c258` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x74c258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x74c25c` | **MULTIEQUAL** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x74c25c` | **MULTIEQUAL** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x74c25c` | **MULTIEQUAL** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x74c25c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x74c25c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x74c268` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ee, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 124 | `0x74c268` | **CBRANCH** | `` | `(ram, 0x74c2a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x74c268` | **INT_AND** | `(unique, 0x100000ee, 1)` | `(ram, 0xd9f560, 1), (const, 0x1, 1)` | Bitwise AND |
| 126 | `0x74c274` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000158, 8)` | Direct function call |
| 127 | `0x74c274` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x74c274` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x74c274` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x74c274` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x74c274` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x74c274` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xd9f560, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x74c278` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 134 | `0x74c278` | **CBRANCH** | `` | `(ram, 0x74c2a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x74c294` | **PIECE** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f554, 4), (ram, 0xd9f550, 4)` | Concatenate two values into a larger one |
| 136 | `0x74c294` | **COPY** | `(ram, 0xd9f550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x74c294` | **COPY** | `(ram, 0xd9f554, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x74c298` | **COPY** | `(ram, 0xd9f558, 4)` | `(const, 0xbe19999a, 4)` | Direct copy/assignment of a value |
| 139 | `0x74c29c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000160, 8)` | Direct function call |
| 140 | `0x74c29c` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x74c29c` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x74c29c` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x74c29c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x74c29c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x74c29c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xd9f560, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x74c2a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x74c2a0` | **MULTIEQUAL** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x74c2a0` | **MULTIEQUAL** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x74c2a0` | **MULTIEQUAL** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x74c2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x74c2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x74c2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x74c2a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x74c2a4` | **CBRANCH** | `` | `(ram, 0x74c2dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x74c2a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x74c2a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x74c2b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x10000128, 8)` | Direct function call |
| 158 | `0x74c2b4` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x74c2b4` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x74c2b4` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x74c2b4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x74c2b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x74c2b4` | **COPY** | `(unique, 0x10000128, 8)` | `(const, 0x860c34, 8)` | Direct copy/assignment of a value |
| 164 | `0x74c2b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 165 | `0x74c2b8` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x74c2b8` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x74c2b8` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x74c2b8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x74c2b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x74c2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x74c2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x74c2c8` | **CALL** | `` | `(ram, 0x31b450, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 173 | `0x74c2c8` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x74c2c8` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x74c2c8` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x74c2c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x74c2c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x74c2cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x74c2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x74c2d8` | **CALL** | `` | `(ram, 0x32f130, 8), (register, 0x4000, 8), (unique, 0x100002c0, 8)` | Direct function call |
| 181 | `0x74c2d8` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x74c2d8` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x74c2d8` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x74c2d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x74c2d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x74c2d8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xd9f550, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x74c2d8` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x74c2dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x74c2dc` | **MULTIEQUAL** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (ram, 0xd9f550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x74c2dc` | **MULTIEQUAL** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (ram, 0xd9f558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x74c2dc` | **MULTIEQUAL** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (ram, 0xd9f560, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x74c2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x74c2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x74c2dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x74c2e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x74c2e0` | **CBRANCH** | `` | `(ram, 0x74c318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 197 | `0x74c2e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x74c2e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x74c2f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x10000130, 8)` | Direct function call |
| 200 | `0x74c2f0` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x74c2f0` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x74c2f0` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x74c2f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x74c2f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x74c2f0` | **COPY** | `(unique, 0x10000130, 8)` | `(const, 0x860c3d, 8)` | Direct copy/assignment of a value |
| 206 | `0x74c2f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 207 | `0x74c2f4` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x74c2f4` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x74c2f4` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x74c2f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x74c2f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x74c2f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x74c2f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x74c304` | **CALL** | `` | `(ram, 0x31b450, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 215 | `0x74c304` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x74c304` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x74c304` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x74c304` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x74c304` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x74c308` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x74c308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x74c314` | **CALL** | `` | `(ram, 0x32f130, 8), (register, 0x4000, 8), (unique, 0x100002c8, 8)` | Direct function call |
| 223 | `0x74c314` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x74c314` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x74c314` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x74c314` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x74c314` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x74c314` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xd9f550, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x74c314` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x74c318` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 231 | `0x74c318` | **MULTIEQUAL** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (ram, 0xd9f550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x74c318` | **MULTIEQUAL** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (ram, 0xd9f558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x74c318` | **MULTIEQUAL** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (ram, 0xd9f560, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x74c318` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x74c318` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x74c318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x74c31c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 238 | `0x74c31c` | **CBRANCH** | `` | `(ram, 0x74c328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 239 | `0x74c320` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 240 | `0x74c324` | **BRANCH** | `` | `(ram, 0x74c33c, 1)` | Unconditional jump to target address |
| 241 | `0x74c328` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x74c328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x74c330` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 244 | `0x74c334` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 245 | `0x74c338` | **CBRANCH** | `` | `(ram, 0x74c33c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 246 | `0x74c338` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 247 | `0x74c33c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x74c33c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x74c33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x74c340` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 251 | `0x74c344` | **CBRANCH** | `` | `(ram, 0x74c37c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 252 | `0x74c350` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 253 | `0x74c354` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 254 | `0x74c35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 255 | `0x74c35c` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x74c35c` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x74c35c` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x74c35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x74c360` | **CBRANCH** | `` | `(ram, 0x74c3a0, 1), (unique, 0x100000f3, 1)` | Conditional branch based on boolean condition |
| 260 | `0x74c360` | **FLOAT_LESS** | `(unique, 0x100000f3, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 261 | `0x74c368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 262 | `0x74c368` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x74c368` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x74c368` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x74c368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x74c370` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x74c370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x74c37c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 269 | `0x74c37c` | **CBRANCH** | `` | `(ram, 0x74c3a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 270 | `0x74c388` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 271 | `0x74c38c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 272 | `0x74c390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 273 | `0x74c390` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x74c390` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x74c390` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x74c390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x74c394` | **CBRANCH** | `` | `(ram, 0x74c3a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 278 | `0x74c398` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 279 | `0x74c39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 280 | `0x74c39c` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x74c39c` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x74c39c` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x74c39c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x74c3a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x74c3a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x74c3a0` | **MULTIEQUAL** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x74c3a0` | **MULTIEQUAL** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x74c3a0` | **MULTIEQUAL** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x74c3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x74c3a4` | **INT_NOTEQUAL** | `(unique, 0x10000280, 1)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x74c3a4` | **CBRANCH** | `` | `(ram, 0x74c3b0, 1), (unique, 0x10000280, 1)` | Conditional branch based on boolean condition |
| 292 | `0x74c3a4` | **MULTIEQUAL** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x74c3a4` | **MULTIEQUAL** | `(unique, 0x10000281, 4)` | `(unique, 0x100002ac, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x74c3a4` | **MULTIEQUAL** | `(unique, 0x10000285, 8)` | `(ram, 0xd9f550, 8), (ram, 0xd9f550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x74c3a4` | **MULTIEQUAL** | `(unique, 0x1000028d, 4)` | `(ram, 0xd9f558, 4), (ram, 0xd9f558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x74c3a4` | **MULTIEQUAL** | `(unique, 0x10000291, 1)` | `(ram, 0xd9f560, 1), (ram, 0xd9f560, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x74c3a4` | **COPY** | `(unique, 0x100002ac, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 298 | `0x74c3ac` | **CALL** | `` | `(ram, 0x32b990, 8), (unique, 0x10000278, 8), (const, 0x1, 1), (unique...` | Direct function call |
| 299 | `0x74c3ac` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(unique, 0x10000285, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x74c3ac` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(unique, 0x1000028d, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x74c3ac` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(unique, 0x10000291, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x74c3ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x74c3ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x74c3b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x74c3b0` | **MULTIEQUAL** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (unique, 0x10000285, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x74c3b0` | **MULTIEQUAL** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (unique, 0x1000028d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x74c3b0` | **MULTIEQUAL** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (unique, 0x10000291, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x74c3b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x74c3b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x74c3b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x74c3b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 312 | `0x74c3b4` | **CBRANCH** | `` | `(ram, 0x74c3c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 313 | `0x74c3b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x74c3b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x74c3c0` | **CALL** | `` | `(ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 316 | `0x74c3c0` | **INDIRECT** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x74c3c0` | **INDIRECT** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x74c3c0` | **INDIRECT** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x74c3c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x74c3c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x74c3c4` | **MULTIEQUAL** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8), (ram, 0xd9f550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x74c3c4` | **MULTIEQUAL** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4), (ram, 0xd9f558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x74c3c4` | **MULTIEQUAL** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1), (ram, 0xd9f560, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x74c3d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 325 | `0x74c3d0` | **COPY** | `(ram, 0xd9f550, 8)` | `(ram, 0xd9f550, 8)` | Direct copy/assignment of a value |
| 326 | `0x74c3d0` | **COPY** | `(ram, 0xd9f558, 4)` | `(ram, 0xd9f558, 4)` | Direct copy/assignment of a value |
| 327 | `0x74c3d0` | **COPY** | `(ram, 0xd9f560, 1)` | `(ram, 0xd9f560, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar2 | (unique, 0x10000278, 8) | ? | — | 364 | 1776 | 1412 |
| pFVar2 | (register, 0x4000, 8) | ? | — | 60 | 66 | 6 |
| pFVar2 | (register, 0x4000, 8) | ? | — | 105 | 111 | 6 |
| pFVar2 | (register, 0x4000, 8) | ? | — | 366 | 1776 | 1410 |
| pFVar2 | (register, 0x4000, 8) | ? | — | 324 | 1776 | 1452 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 193 | 195 | 2 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 229 | 231 | 2 |
| this | (register, 0x4000, 8) | ? | — | 1747 | 1775 | 28 |
| iVar1 | (register, 0x4000, 4) | ? | — | 148 | 149 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1392 | 1796 | 404 |
| fVar6 | (register, 0x5000, 4) | ? | — | 288 | 1431 | 1143 |
| fVar6 | (register, 0x5000, 4) | ? | — | 262 | 1400 | 1138 |
| fVar6 | (register, 0x5000, 4) | ? | — | 379 | 1419 | 1040 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1392 | 1396 | 4 |
| fVar7 | (unique, 0x10000281, 4) | ? | — | 364 | 1778 | 1414 |
| fVar7 | (unique, 0x100002ac, 4) | ? | — | 1778 | 1796 | 18 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1247 | 1383 | 136 |
| fVar7 | (register, 0x5020, 4) | ? | — | 370 | 1400 | 1030 |
| fVar7 | (register, 0x5020, 4) | ? | — | 255 | 1247 | 992 |
| fVar7 | (register, 0x5020, 4) | ? | — | 448 | 1247 | 799 |
| fVar7 | (register, 0x5020, 4) | ? | — | 293 | 1778 | 1485 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 60 | 1798 | 1738 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 195 | 201 | 6 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 231 | 237 | 6 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 21 | 1746 | 1725 |
| pPed | (register, 0x4008, 8) | ? | — | 1744 | 1744 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1569 | 1572 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1546 | 1787 | 241 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1546 | 1572 | 26 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1547 | 1548 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1548 | 1549 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1549 | 1572 | 23 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1569 | 1572 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1550 | 1790 | 240 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1550 | 1569 | 19 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1551 | 1552 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1552 | 1553 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1553 | 1569 | 16 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1554 | 1571 | 17 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1554 | 1571 | 17 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1555 | 1571 | 16 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1556 | 1571 | 15 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1556 | 1557 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1557 | 1558 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1558 | 1559 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1559 | 1570 | 11 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1560 | 1570 | 10 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1560 | 1561 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1561 | 1562 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1562 | 1563 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1563 | 1568 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1564 | 1568 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1564 | 1567 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1565 | 1567 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1565 | 1565 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleJetPack * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFVar2 | (unique, 0x10000278, 8) | 0x74c3a4 | INT_NOTEQUAL@0x74c3a4, CALL@0x74c3ac |
| fVar6 | (register, 0x5000, 4) | 0x74c3a0 | COPY@0x74c3a4 |
| fVar7 | (unique, 0x10000281, 4) | 0x74c3a4 | CALL@0x74c3ac |
| fVar7 | (register, 0x5020, 4) | 0x74c33c | FLOAT_LESSEQUAL@0x74c340, FLOAT_LESS@0x74c37c |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x74c208 | MULTIEQUAL@0x74c25c |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x74c25c | INDIRECT@0x74c274, MULTIEQUAL@0x74c2a0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x74c2a0 | INDIRECT@0x74c2b4, MULTIEQUAL@0x74c2dc |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x74c2dc | INDIRECT@0x74c2f0, MULTIEQUAL@0x74c318 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x74c318 | INDIRECT@0x74c3ac, MULTIEQUAL@0x74c3b0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x74c3b0 | INDIRECT@0x74c3c0 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 158

## Decompiler AST

Nodes: 687 | Edges: 686

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74c190 | — |
| block_1 | BlockNode | B1 | 0x74c1ac | — |
| block_2 | BlockNode | B2 | 0x74c1bc | — |
| block_3 | BlockNode | B3 | 0x74c1ec | — |
| block_4 | BlockNode | B4 | 0x74c208 | — |
| block_5 | BlockNode | B5 | 0x74c210 | — |
| block_6 | BlockNode | B6 | 0x74c240 | — |
| block_7 | BlockNode | B7 | 0x74c25c | — |
| block_8 | BlockNode | B8 | 0x74c26c | — |
| block_9 | BlockNode | B9 | 0x74c27c | — |
| block_10 | BlockNode | B10 | 0x74c2a0 | — |
| block_11 | BlockNode | B11 | 0x74c2a8 | — |
| block_12 | BlockNode | B12 | 0x74c2dc | — |
| block_13 | BlockNode | B13 | 0x74c2e4 | — |
| block_14 | BlockNode | B14 | 0x74c318 | — |
| block_15 | BlockNode | B15 | 0x74c328 | — |
| block_16 | BlockNode | B16 | 0x74c338 | — |
| block_17 | BlockNode | B17 | 0x74c320 | — |
| block_18 | BlockNode | B18 | 0x74c33c | — |
| block_19 | BlockNode | B19 | 0x74c37c | — |
| block_20 | BlockNode | B20 | 0x74c380 | — |
| block_21 | BlockNode | B21 | 0x74c398 | — |
| block_22 | BlockNode | B22 | 0x74c348 | — |
| block_23 | BlockNode | B23 | 0x74c3a0 | — |
| block_24 | BlockNode | B24 | 0x74c364 | — |
| block_25 | BlockNode | B25 | 0x74c3a4 | — |
| block_26 | BlockNode | B26 | 0x74c3a8 | — |
| block_27 | BlockNode | B27 | 0x74c3b0 | — |
| block_28 | BlockNode | B28 | 0x74c3b8 | — |
| block_29 | BlockNode | B29 | 0x74c3c4 | — |
| stmt_0 | StmtNode | assignment | 0x74c190 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74c190 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x74c1a0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74c1a0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000178, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74c1a0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74c1a0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000292, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74c1a8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x74c1a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x74c25c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x74c1ac | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74c1ac | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x74c1b0 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74c1b0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74c1b4 | 12 |
| expr_25 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74c1b4 | 13 |
| expr_27 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74c1b4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74c1b8 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x74c1b8 | 16 |
| expr_33 | ExprNode | None (ram, 0x74c208, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x74c1bc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x74c1bc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x74c1bc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x74c1c0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x74c1e0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000138, 8), (unique, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x74c1e0 | 22 |
| expr_45 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x74c1e0 | 23 |
| expr_47 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x74c1e0 | 24 |
| expr_49 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x74c1e0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x74c1e0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x74c1e0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000110, 8) (const, 0x83ce06, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74c1e0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000138, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_58 | StmtNode | store | 0x74c1e4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74c1e4 | 30 |
| expr_61 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0x3e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x74c1e4 | 31 |
| expr_63 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0x3e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x74c1e4 | 32 |
| expr_65 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0x3e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x74c1e4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74c1e8 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x74c1e8 | 35 |
| expr_71 | ExprNode | None (ram, 0x74c208, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x74c1ec | 36 |
| expr_73 | ExprNode | None (ram, 0x31b460, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74c1ec | 37 |
| expr_75 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0x42, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x74c1ec | 38 |
| expr_77 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0x42, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x74c1ec | 39 |
| expr_79 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0x42, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x74c1ec | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x42, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x74c1ec | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x42, 4) | — | — |
| stmt_84 | StmtNode | load | 0x74c1f0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74c1f0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_88 | StmtNode | call | 0x74c1f8 | 44 |
| expr_89 | ExprNode | None (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x74c1f8 | 45 |
| expr_91 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0x47, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x74c1f8 | 46 |
| expr_93 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0x47, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x74c1f8 | 47 |
| expr_95 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0x47, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x74c1f8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x47, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x74c1f8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x47, 4) | — | — |
| stmt_100 | StmtNode | load | 0x74c1fc | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74c1fc | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_104 | StmtNode | call | 0x74c200 | 52 |
| expr_105 | ExprNode | None (ram, 0x32ade0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74c200 | 53 |
| expr_107 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0x4b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x74c200 | 54 |
| expr_109 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0x4b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x74c200 | 55 |
| expr_111 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0x4b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x74c200 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x74c200 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4) | — | — |
| stmt_116 | StmtNode | store | 0x74c204 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x74c204 | 59 |
| expr_119 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0x4e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x74c204 | 60 |
| expr_121 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0x4e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x74c204 | 61 |
| expr_123 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0x4e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x74c204 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_126 | StmtNode | load | 0x74c208 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74c208 | 64 |
| expr_129 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x74c208 | 65 |
| expr_131 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x74c208 | 66 |
| expr_133 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x74c208 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x74c208 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x74c208 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74c20c | 70 |
| expr_141 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x74c20c | 71 |
| expr_143 | ExprNode | None (ram, 0x74c25c, 1), (unique, 0x31400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x74c210 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x74c210 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x74c210 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x74c214 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x74c234 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000140, 8), (unique, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x74c234 | 77 |
| expr_155 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0x69, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x74c234 | 78 |
| expr_157 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0x69, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x74c234 | 79 |
| expr_159 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0x69, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x74c234 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x69, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x74c234 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x69, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x74c234 | 82 |
| expr_165 | ExprNode | (unique, 0x10000120, 8) (const, 0x83ce06, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x74c234 | 83 |
| expr_167 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_168 | StmtNode | store | 0x74c238 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x74c238 | 85 |
| expr_171 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0x6b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x74c238 | 86 |
| expr_173 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0x6b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x74c238 | 87 |
| expr_175 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0x6b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x74c238 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74c23c | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x74c23c | 90 |
| expr_181 | ExprNode | None (ram, 0x74c25c, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | call | 0x74c240 | 91 |
| expr_183 | ExprNode | None (ram, 0x31b460, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x74c240 | 92 |
| expr_185 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0x6f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x74c240 | 93 |
| expr_187 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0x6f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x74c240 | 94 |
| expr_189 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0x6f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x74c240 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x74c240 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4) | — | — |
| stmt_194 | StmtNode | load | 0x74c244 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74c244 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_198 | StmtNode | call | 0x74c24c | 99 |
| expr_199 | ExprNode | None (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x74c24c | 100 |
| expr_201 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0x74, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x74c24c | 101 |
| expr_203 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0x74, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x74c24c | 102 |
| expr_205 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0x74, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x74c24c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x74, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x74c24c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x74, 4) | — | — |
| stmt_210 | StmtNode | load | 0x74c250 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x74c250 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_214 | StmtNode | call | 0x74c254 | 107 |
| expr_215 | ExprNode | None (ram, 0x32ade0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x74c254 | 108 |
| expr_217 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0x78, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x74c254 | 109 |
| expr_219 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0x78, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x74c254 | 110 |
| expr_221 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0x78, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x74c254 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x78, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x74c254 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x78, 4) | — | — |
| stmt_226 | StmtNode | store | 0x74c258 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x74c258 | 114 |
| expr_229 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0x7b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x74c258 | 115 |
| expr_231 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0x7b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x74c258 | 116 |
| expr_233 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0x7b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x74c258 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x74c25c | 118 |
| expr_237 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8)... | — | — |
| stmt_238 | StmtNode | assignment | 0x74c25c | 119 |
| expr_239 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4)... | — | — |
| stmt_240 | StmtNode | assignment | 0x74c25c | 120 |
| expr_241 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1)... | — | — |
| stmt_242 | StmtNode | assignment | 0x74c25c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x74c25c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x74c268 | 123 |
| expr_247 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ee, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x74c268 | 124 |
| expr_249 | ExprNode | None (ram, 0x74c2a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x74c268 | 125 |
| expr_251 | ExprNode | (unique, 0x100000ee, 1) (ram, 0xd9f560, 1), (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | call | 0x74c274 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000158, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x74c274 | 127 |
| expr_255 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0x94, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x74c274 | 128 |
| expr_257 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0x94, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x74c274 | 129 |
| expr_259 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0x94, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x74c274 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x94, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x74c274 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x94, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x74c274 | 132 |
| expr_265 | ExprNode | (unique, 0x10000158, 8) (const, 0x0, 8), (const, 0xd9f560, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x74c278 | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x74c278 | 134 |
| expr_269 | ExprNode | None (ram, 0x74c2a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x74c294 | 135 |
| expr_271 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f554, 4), (ram, 0xd9f550, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x74c294 | 136 |
| expr_273 | ExprNode | (ram, 0xd9f550, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x74c294 | 137 |
| expr_275 | ExprNode | (ram, 0xd9f554, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x74c298 | 138 |
| expr_277 | ExprNode | (ram, 0xd9f558, 4) (const, 0xbe19999a, 4) | — | — |
| stmt_278 | StmtNode | call | 0x74c29c | 139 |
| expr_279 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000160, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x74c29c | 140 |
| expr_281 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0xb1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x74c29c | 141 |
| expr_283 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0xb1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x74c29c | 142 |
| expr_285 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0xb1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x74c29c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xb1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x74c29c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x74c29c | 145 |
| expr_291 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xd9f560, 8) | — | — |
| stmt_292 | StmtNode | load | 0x74c2a0 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x74c2a0 | 147 |
| expr_295 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x74c2a0 | 148 |
| expr_297 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x74c2a0 | 149 |
| expr_299 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x74c2a0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x74c2a0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x74c2a0 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x74c2a4 | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x74c2a4 | 154 |
| expr_309 | ExprNode | None (ram, 0x74c2dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | load | 0x74c2a8 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x74c2a8 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_314 | StmtNode | call | 0x74c2b4 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_316 | StmtNode | assignment | 0x74c2b4 | 158 |
| expr_317 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0xc1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x74c2b4 | 159 |
| expr_319 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0xc1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x74c2b4 | 160 |
| expr_321 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0xc1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x74c2b4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xc1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x74c2b4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x74c2b4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000128, 8) (const, 0x860c34, 8) | — | — |
| stmt_328 | StmtNode | call | 0x74c2b8 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x74c2b8 | 165 |
| expr_331 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0xc3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x74c2b8 | 166 |
| expr_333 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0xc3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x74c2b8 | 167 |
| expr_335 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0xc3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x74c2b8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xc3, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x74c2b8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc3, 4) | — | — |
| stmt_340 | StmtNode | load | 0x74c2bc | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x74c2bc | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_344 | StmtNode | call | 0x74c2c8 | 172 |
| expr_345 | ExprNode | None (ram, 0x31b450, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x74c2c8 | 173 |
| expr_347 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0xc9, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x74c2c8 | 174 |
| expr_349 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0xc9, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x74c2c8 | 175 |
| expr_351 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0xc9, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x74c2c8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xc9, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x74c2c8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc9, 4) | — | — |
| stmt_356 | StmtNode | load | 0x74c2cc | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x74c2cc | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_360 | StmtNode | call | 0x74c2d8 | 180 |
| expr_361 | ExprNode | None (ram, 0x32f130, 8), (register, 0x4000, 8), (unique, 0x100002c0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x74c2d8 | 181 |
| expr_363 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0xd5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x74c2d8 | 182 |
| expr_365 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0xd5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x74c2d8 | 183 |
| expr_367 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0xd5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x74c2d8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xd5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x74c2d8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x74c2d8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xd9f550, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x74c2d8 | 187 |
| expr_375 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000148, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | load | 0x74c2dc | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x74c2dc | 189 |
| expr_379 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (ram, 0xd9f550, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x74c2dc | 190 |
| expr_381 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (ram, 0xd9f558, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x74c2dc | 191 |
| expr_383 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (ram, 0xd9f560, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x74c2dc | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x74c2dc | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x74c2dc | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x74c2e0 | 195 |
| expr_391 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x74c2e0 | 196 |
| expr_393 | ExprNode | None (ram, 0x74c318, 1), (unique, 0x31600, 1) | — | — |
| stmt_394 | StmtNode | load | 0x74c2e4 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x74c2e4 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_398 | StmtNode | call | 0x74c2f0 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_400 | StmtNode | assignment | 0x74c2f0 | 200 |
| expr_401 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0xe5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x74c2f0 | 201 |
| expr_403 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0xe5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x74c2f0 | 202 |
| expr_405 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0xe5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x74c2f0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xe5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x74c2f0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x74c2f0 | 205 |
| expr_411 | ExprNode | (unique, 0x10000130, 8) (const, 0x860c3d, 8) | — | — |
| stmt_412 | StmtNode | call | 0x74c2f4 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x74c2f4 | 207 |
| expr_415 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0xe7, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x74c2f4 | 208 |
| expr_417 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0xe7, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x74c2f4 | 209 |
| expr_419 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0xe7, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x74c2f4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xe7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x74c2f4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4) | — | — |
| stmt_424 | StmtNode | load | 0x74c2f8 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x74c2f8 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_428 | StmtNode | call | 0x74c304 | 214 |
| expr_429 | ExprNode | None (ram, 0x31b450, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x74c304 | 215 |
| expr_431 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0xed, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x74c304 | 216 |
| expr_433 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0xed, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x74c304 | 217 |
| expr_435 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0xed, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x74c304 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xed, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x74c304 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xed, 4) | — | — |
| stmt_440 | StmtNode | load | 0x74c308 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x74c308 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_444 | StmtNode | call | 0x74c314 | 222 |
| expr_445 | ExprNode | None (ram, 0x32f130, 8), (register, 0x4000, 8), (unique, 0x100002c8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x74c314 | 223 |
| expr_447 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (const, 0xf9, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x74c314 | 224 |
| expr_449 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (const, 0xf9, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x74c314 | 225 |
| expr_451 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (const, 0xf9, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x74c314 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xf9, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x74c314 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xf9, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x74c314 | 228 |
| expr_457 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xd9f550, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x74c314 | 229 |
| expr_459 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | load | 0x74c318 | 230 |
| expr_461 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x74c318 | 231 |
| expr_463 | ExprNode | (ram, 0xd9f550, 8) (ram, 0xd9f550, 8), (ram, 0xd9f550, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x74c318 | 232 |
| expr_465 | ExprNode | (ram, 0xd9f558, 4) (ram, 0xd9f558, 4), (ram, 0xd9f558, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x74c318 | 233 |
| expr_467 | ExprNode | (ram, 0xd9f560, 1) (ram, 0xd9f560, 1), (ram, 0xd9f560, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x74c318 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74c190 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x74c190 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x74c1a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x74c1a0 | (unique, 0x10000178, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x74c1a0 | (unique, 0x10000292, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74c1a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000292, 8), (const, 0x20, 8) | inferred |
| 6 | 0x74c1a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74c1a8 | if ((unique, 0x31600, 1)) goto (ram, 0x74c25c, 1) |  | (ram, 0x74c25c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x74c1ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x74c1ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x74c1b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x74c1b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 12 | 0x74c1b4 | (unique, 0x100002b8, 8) = (unique, 0x100002b0, 8) + (const, 0x20, 8) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x20, 8) | exact |
| 13 | 0x74c1b4 | (unique, 0x100002b0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002b0, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x74c1b4 | (unique, 0x23700, 8) = cast((unique, 0x100002b8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b8, 8) | inferred |
| 15 | 0x74c1b8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74c1b8 | if ((unique, 0x31400, 1)) goto (ram, 0x74c208, 1) |  | (ram, 0x74c208, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x74c1bc | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 18 | 0x74c1bc | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x74c1bc | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x74c1c0 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x74c1e0 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000138, 8), (unique, 0x10000110, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000138, 8), (unique, 0x10000110, 8... | inferred |
| 22 | 0x74c1e0 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x3c, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x3c, 4) | inferred |
| 23 | 0x74c1e0 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x3c, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x3c, 4) | inferred |
| 24 | 0x74c1e0 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x3c, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x3c, 4) | inferred |
| 25 | 0x74c1e0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4) | inferred |
| 26 | 0x74c1e0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | inferred |
| 27 | 0x74c1e0 | (unique, 0x10000110, 8) = copy((const, 0x83ce06, 8)) | (unique, 0x10000110, 8) | (const, 0x83ce06, 8) | inferred |
| 28 | 0x74c1e0 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 29 | 0x74c1e4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 30 | 0x74c1e4 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x3e, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x3e, 4) | inferred |
| 31 | 0x74c1e4 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x3e, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x3e, 4) | inferred |
| 32 | 0x74c1e4 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x3e, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x3e, 4) | inferred |
| 33 | 0x74c1e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 34 | 0x74c1e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x74c1e8 | if ((unique, 0x31600, 1)) goto (ram, 0x74c208, 1) |  | (ram, 0x74c208, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x74c1ec | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x74c1ec | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x42, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x42, 4) | inferred |
| 38 | 0x74c1ec | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x42, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x42, 4) | inferred |
| 39 | 0x74c1ec | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x42, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x42, 4) | inferred |
| 40 | 0x74c1ec | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x42, 4) | inferred |
| 41 | 0x74c1ec | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x42, 4) | inferred |
| 42 | 0x74c1f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x74c1f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 44 | 0x74c1f8 | (ram, 0x32c550, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 45 | 0x74c1f8 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x47, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x47, 4) | inferred |
| 46 | 0x74c1f8 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x47, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x47, 4) | inferred |
| 47 | 0x74c1f8 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x47, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x47, 4) | inferred |
| 48 | 0x74c1f8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x47, 4) | inferred |
| 49 | 0x74c1f8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x47, 4) | inferred |
| 50 | 0x74c1fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x74c1fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 52 | 0x74c200 | (ram, 0x32ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x32ade0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x74c200 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x4b, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x4b, 4) | inferred |
| 54 | 0x74c200 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x4b, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x4b, 4) | inferred |
| 55 | 0x74c200 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x4b, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x4b, 4) | inferred |
| 56 | 0x74c200 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4) | inferred |
| 57 | 0x74c200 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4) | inferred |
| 58 | 0x74c204 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 59 | 0x74c204 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x4e, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x4e, 4) | inferred |
| 60 | 0x74c204 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x4e, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x4e, 4) | inferred |
| 61 | 0x74c204 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x4e, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x4e, 4) | inferred |
| 62 | 0x74c204 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 63 | 0x74c208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x74c208 | (ram, 0xd9f550, 8) = phi((ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8) | inferred |
| 65 | 0x74c208 | (ram, 0xd9f558, 4) = phi((ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4) | inferred |
| 66 | 0x74c208 | (ram, 0xd9f560, 1) = phi((ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1) | inferred |
| 67 | 0x74c208 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 68 | 0x74c208 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 69 | 0x74c208 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 70 | 0x74c20c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x74c20c | if ((unique, 0x31400, 1)) goto (ram, 0x74c25c, 1) |  | (ram, 0x74c25c, 1), (unique, 0x31400, 1) | inferred |
| 72 | 0x74c210 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 73 | 0x74c210 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x74c210 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x74c214 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x74c234 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000140, 8), (unique, 0x10000120, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000140, 8), (unique, 0x10000120, 8... | inferred |
| 77 | 0x74c234 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x69, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x69, 4) | inferred |
| 78 | 0x74c234 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x69, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x69, 4) | inferred |
| 79 | 0x74c234 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x69, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x69, 4) | inferred |
| 80 | 0x74c234 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x69, 4) | inferred |
| 81 | 0x74c234 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x69, 4) | inferred |
| 82 | 0x74c234 | (unique, 0x10000120, 8) = copy((const, 0x83ce06, 8)) | (unique, 0x10000120, 8) | (const, 0x83ce06, 8) | inferred |
| 83 | 0x74c234 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 84 | 0x74c238 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 85 | 0x74c238 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x6b, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x6b, 4) | inferred |
| 86 | 0x74c238 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x6b, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x6b, 4) | inferred |
| 87 | 0x74c238 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x6b, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x6b, 4) | inferred |
| 88 | 0x74c238 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 89 | 0x74c23c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x74c23c | if ((unique, 0x31600, 1)) goto (ram, 0x74c25c, 1) |  | (ram, 0x74c25c, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x74c240 | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x74c240 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x6f, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x6f, 4) | inferred |
| 93 | 0x74c240 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x6f, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x6f, 4) | inferred |
| 94 | 0x74c240 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x6f, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x6f, 4) | inferred |
| 95 | 0x74c240 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6f, 4) | inferred |
| 96 | 0x74c240 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4) | inferred |
| 97 | 0x74c244 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x74c244 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 99 | 0x74c24c | (ram, 0x32c550, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 100 | 0x74c24c | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x74, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x74, 4) | inferred |
| 101 | 0x74c24c | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x74, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x74, 4) | inferred |
| 102 | 0x74c24c | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x74, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x74, 4) | inferred |
| 103 | 0x74c24c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x74, 4) | inferred |
| 104 | 0x74c24c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x74, 4) | inferred |
| 105 | 0x74c250 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x74c250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 107 | 0x74c254 | (ram, 0x32ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x32ade0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x74c254 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x78, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x78, 4) | inferred |
| 109 | 0x74c254 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x78, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x78, 4) | inferred |
| 110 | 0x74c254 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x78, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x78, 4) | inferred |
| 111 | 0x74c254 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x78, 4) | inferred |
| 112 | 0x74c254 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x78, 4) | inferred |
| 113 | 0x74c258 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 114 | 0x74c258 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x7b, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x7b, 4) | inferred |
| 115 | 0x74c258 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x7b, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x7b, 4) | inferred |
| 116 | 0x74c258 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x7b, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x7b, 4) | inferred |
| 117 | 0x74c258 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 118 | 0x74c25c | (ram, 0xd9f550, 8) = phi((ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0... | inferred |
| 119 | 0x74c25c | (ram, 0xd9f558, 4) = phi((ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0... | inferred |
| 120 | 0x74c25c | (ram, 0xd9f560, 1) = phi((ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0... | inferred |
| 121 | 0x74c25c | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 122 | 0x74c25c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 123 | 0x74c268 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ee, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ee, 1), (const, 0x0, 1) | inferred |
| 124 | 0x74c268 | if ((unique, 0x30c00, 1)) goto (ram, 0x74c2a0, 1) |  | (ram, 0x74c2a0, 1), (unique, 0x30c00, 1) | inferred |
| 125 | 0x74c268 | (unique, 0x100000ee, 1) = int_and((ram, 0xd9f560, 1), (const, 0x1, 1)) | (unique, 0x100000ee, 1) | (ram, 0xd9f560, 1), (const, 0x1, 1) | inferred |
| 126 | 0x74c274 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000158, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000158, 8) | inferred |
| 127 | 0x74c274 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x94, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x94, 4) | inferred |
| 128 | 0x74c274 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x94, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x94, 4) | inferred |
| 129 | 0x74c274 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x94, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x94, 4) | inferred |
| 130 | 0x74c274 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x94, 4) | inferred |
| 131 | 0x74c274 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x94, 4) | inferred |
| 132 | 0x74c274 | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f560, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xd9f560, 8) | inferred |
| 133 | 0x74c278 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 134 | 0x74c278 | if ((unique, 0x31500, 1)) goto (ram, 0x74c2a0, 1) |  | (ram, 0x74c2a0, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x74c294 | (ram, 0xd9f550, 8) = piece((ram, 0xd9f554, 4), (ram, 0xd9f550, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f554, 4), (ram, 0xd9f550, 4) | inferred |
| 136 | 0x74c294 | (ram, 0xd9f550, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f550, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x74c294 | (ram, 0xd9f554, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f554, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x74c298 | (ram, 0xd9f558, 4) = copy((const, 0xbe19999a, 4)) | (ram, 0xd9f558, 4) | (const, 0xbe19999a, 4) | inferred |
| 139 | 0x74c29c | (ram, 0x32b5b0, 8)((unique, 0x10000160, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000160, 8) | inferred |
| 140 | 0x74c29c | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0xb1, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0xb1, 4) | inferred |
| 141 | 0x74c29c | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0xb1, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0xb1, 4) | inferred |
| 142 | 0x74c29c | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0xb1, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0xb1, 4) | inferred |
| 143 | 0x74c29c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xb1, 4) | inferred |
| 144 | 0x74c29c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb1, 4) | inferred |
| 145 | 0x74c29c | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f560, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xd9f560, 8) | inferred |
| 146 | 0x74c2a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x74c2a0 | (ram, 0xd9f550, 8) = phi((ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8) | inferred |
| 148 | 0x74c2a0 | (ram, 0xd9f558, 4) = phi((ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4) | inferred |
| 149 | 0x74c2a0 | (ram, 0xd9f560, 1) = phi((ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1) | inferred |
| 150 | 0x74c2a0 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 151 | 0x74c2a0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 152 | 0x74c2a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 153 | 0x74c2a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 154 | 0x74c2a4 | if ((unique, 0x31600, 1)) goto (ram, 0x74c2dc, 1) |  | (ram, 0x74c2dc, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x74c2a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x74c2a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 157 | 0x74c2b4 | (register, 0x4000, 8) = (ram, 0x31db00, 8)((register, 0x4000, 8), (unique, 0x10000128, 8)) | (register, 0x4000, 8) | (ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x10000128, 8) | inferred |
| 158 | 0x74c2b4 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0xc1, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0xc1, 4) | inferred |
| 159 | 0x74c2b4 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0xc1, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0xc1, 4) | inferred |
| 160 | 0x74c2b4 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0xc1, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0xc1, 4) | inferred |
| 161 | 0x74c2b4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xc1, 4) | inferred |
| 162 | 0x74c2b4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc1, 4) | inferred |
| 163 | 0x74c2b4 | (unique, 0x10000128, 8) = copy((const, 0x860c34, 8)) | (unique, 0x10000128, 8) | (const, 0x860c34, 8) | inferred |
| 164 | 0x74c2b8 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x74c2b8 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0xc3, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0xc3, 4) | inferred |
| 166 | 0x74c2b8 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0xc3, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0xc3, 4) | inferred |
| 167 | 0x74c2b8 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0xc3, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0xc3, 4) | inferred |
| 168 | 0x74c2b8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xc3, 4) | inferred |
| 169 | 0x74c2b8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc3, 4) | inferred |
| 170 | 0x74c2bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x74c2bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 172 | 0x74c2c8 | (ram, 0x31b450, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x31b450, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x74c2c8 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0xc9, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0xc9, 4) | inferred |
| 174 | 0x74c2c8 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0xc9, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0xc9, 4) | inferred |
| 175 | 0x74c2c8 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0xc9, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0xc9, 4) | inferred |
| 176 | 0x74c2c8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xc9, 4) | inferred |
| 177 | 0x74c2c8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc9, 4) | inferred |
| 178 | 0x74c2cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x74c2cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 180 | 0x74c2d8 | (ram, 0x32f130, 8)((register, 0x4000, 8), (unique, 0x100002c0, 8)) |  | (ram, 0x32f130, 8), (register, 0x4000, 8), (unique, 0x100002c0, 8) | inferred |
| 181 | 0x74c2d8 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0xd5, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0xd5, 4) | inferred |
| 182 | 0x74c2d8 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0xd5, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0xd5, 4) | inferred |
| 183 | 0x74c2d8 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0xd5, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0xd5, 4) | inferred |
| 184 | 0x74c2d8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xd5, 4) | inferred |
| 185 | 0x74c2d8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd5, 4) | inferred |
| 186 | 0x74c2d8 | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f550, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xd9f550, 8) | inferred |
| 187 | 0x74c2d8 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 4)) | (unique, 0x100002c0, 8) | (unique, 0x10000148, 8), (const, 0x0, 4) | inferred |
| 188 | 0x74c2dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x74c2dc | (ram, 0xd9f550, 8) = phi((ram, 0xd9f550, 8), (ram, 0xd9f550, 8)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (ram, 0xd9f550, 8) | inferred |
| 190 | 0x74c2dc | (ram, 0xd9f558, 4) = phi((ram, 0xd9f558, 4), (ram, 0xd9f558, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (ram, 0xd9f558, 4) | inferred |
| 191 | 0x74c2dc | (ram, 0xd9f560, 1) = phi((ram, 0xd9f560, 1), (ram, 0xd9f560, 1)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (ram, 0xd9f560, 1) | inferred |
| 192 | 0x74c2dc | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 193 | 0x74c2dc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 194 | 0x74c2dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 195 | 0x74c2e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x74c2e0 | if ((unique, 0x31600, 1)) goto (ram, 0x74c318, 1) |  | (ram, 0x74c318, 1), (unique, 0x31600, 1) | inferred |
| 197 | 0x74c2e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x74c2e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 199 | 0x74c2f0 | (register, 0x4000, 8) = (ram, 0x31db00, 8)((register, 0x4000, 8), (unique, 0x10000130, 8)) | (register, 0x4000, 8) | (ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x10000130, 8) | inferred |
| 200 | 0x74c2f0 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0xe5, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0xe5, 4) | inferred |
| 201 | 0x74c2f0 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0xe5, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0xe5, 4) | inferred |
| 202 | 0x74c2f0 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0xe5, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0xe5, 4) | inferred |
| 203 | 0x74c2f0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xe5, 4) | inferred |
| 204 | 0x74c2f0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe5, 4) | inferred |
| 205 | 0x74c2f0 | (unique, 0x10000130, 8) = copy((const, 0x860c3d, 8)) | (unique, 0x10000130, 8) | (const, 0x860c3d, 8) | inferred |
| 206 | 0x74c2f4 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x74c2f4 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0xe7, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0xe7, 4) | inferred |
| 208 | 0x74c2f4 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0xe7, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0xe7, 4) | inferred |
| 209 | 0x74c2f4 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0xe7, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0xe7, 4) | inferred |
| 210 | 0x74c2f4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xe7, 4) | inferred |
| 211 | 0x74c2f4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4) | inferred |
| 212 | 0x74c2f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x74c2f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 214 | 0x74c304 | (ram, 0x31b450, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x31b450, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 215 | 0x74c304 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0xed, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0xed, 4) | inferred |
| 216 | 0x74c304 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0xed, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0xed, 4) | inferred |
| 217 | 0x74c304 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0xed, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0xed, 4) | inferred |
| 218 | 0x74c304 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xed, 4) | inferred |
| 219 | 0x74c304 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xed, 4) | inferred |
| 220 | 0x74c308 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x74c308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 222 | 0x74c314 | (ram, 0x32f130, 8)((register, 0x4000, 8), (unique, 0x100002c8, 8)) |  | (ram, 0x32f130, 8), (register, 0x4000, 8), (unique, 0x100002c8, 8) | inferred |
| 223 | 0x74c314 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0xf9, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0xf9, 4) | inferred |
| 224 | 0x74c314 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0xf9, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0xf9, 4) | inferred |
| 225 | 0x74c314 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0xf9, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0xf9, 4) | inferred |
| 226 | 0x74c314 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xf9, 4) | inferred |
| 227 | 0x74c314 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xf9, 4) | inferred |
| 228 | 0x74c314 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f550, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xd9f550, 8) | inferred |
| 229 | 0x74c314 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 4)) | (unique, 0x100002c8, 8) | (unique, 0x10000150, 8), (const, 0x0, 4) | inferred |
| 230 | 0x74c318 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 231 | 0x74c318 | (ram, 0xd9f550, 8) = phi((ram, 0xd9f550, 8), (ram, 0xd9f550, 8)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (ram, 0xd9f550, 8) | inferred |
| 232 | 0x74c318 | (ram, 0xd9f558, 4) = phi((ram, 0xd9f558, 4), (ram, 0xd9f558, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (ram, 0xd9f558, 4) | inferred |
| 233 | 0x74c318 | (ram, 0xd9f560, 1) = phi((ram, 0xd9f560, 1), (ram, 0xd9f560, 1)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (ram, 0xd9f560, 1) | inferred |
| 234 | 0x74c318 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 235 | 0x74c318 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 236 | 0x74c318 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 237 | 0x74c31c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 238 | 0x74c31c | if ((unique, 0x31500, 1)) goto (ram, 0x74c328, 1) |  | (ram, 0x74c328, 1), (unique, 0x31500, 1) | inferred |
| 239 | 0x74c320 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 240 | 0x74c324 | branch((ram, 0x74c33c, 1)) |  | (ram, 0x74c33c, 1) | inferred |
| 241 | 0x74c328 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x74c328 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 243 | 0x74c330 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 244 | 0x74c334 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 245 | 0x74c338 | if ((register, 0x101, 1)) goto (ram, 0x74c33c, 1) |  | (ram, 0x74c33c, 1), (register, 0x101, 1) | inferred |
| 246 | 0x74c338 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 247 | 0x74c33c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x74c33c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 249 | 0x74c33c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 250 | 0x74c340 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x74c344 | if ((register, 0x100, 1)) goto (ram, 0x74c37c, 1) |  | (ram, 0x74c37c, 1), (register, 0x100, 1) | inferred |
| 252 | 0x74c350 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 253 | 0x74c354 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 254 | 0x74c35c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 255 | 0x74c35c | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x137, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x137, 4) | inferred |
| 256 | 0x74c35c | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x137, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x137, 4) | inferred |
| 257 | 0x74c35c | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x137, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x137, 4) | inferred |
| 258 | 0x74c35c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 259 | 0x74c360 | if ((unique, 0x100000f3, 1)) goto (ram, 0x74c3a0, 1) |  | (ram, 0x74c3a0, 1), (unique, 0x100000f3, 1) | inferred |
| 260 | 0x74c360 | (unique, 0x100000f3, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x100000f3, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 261 | 0x74c368 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 262 | 0x74c368 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x13f, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x13f, 4) | inferred |
| 263 | 0x74c368 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x13f, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x13f, 4) | inferred |
| 264 | 0x74c368 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x13f, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x13f, 4) | inferred |
| 265 | 0x74c368 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 266 | 0x74c370 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x74c370 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 268 | 0x74c37c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x74c37c | if ((unique, 0x2b00, 1)) goto (ram, 0x74c3a0, 1) |  | (ram, 0x74c3a0, 1), (unique, 0x2b00, 1) | inferred |
| 270 | 0x74c388 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbdcccccd, 4) | inferred |
| 271 | 0x74c38c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 272 | 0x74c390 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 273 | 0x74c390 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x18e, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x18e, 4) | inferred |
| 274 | 0x74c390 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x18e, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x18e, 4) | inferred |
| 275 | 0x74c390 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x18e, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x18e, 4) | inferred |
| 276 | 0x74c390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 277 | 0x74c394 | if ((register, 0x100, 1)) goto (ram, 0x74c3a0, 1) |  | (ram, 0x74c3a0, 1), (register, 0x100, 1) | inferred |
| 278 | 0x74c398 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 279 | 0x74c39c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 280 | 0x74c39c | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x199, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x199, 4) | inferred |
| 281 | 0x74c39c | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x199, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x199, 4) | inferred |
| 282 | 0x74c39c | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x199, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x199, 4) | inferred |
| 283 | 0x74c39c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 284 | 0x74c3a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x74c3a0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 286 | 0x74c3a0 | (ram, 0xd9f550, 8) = phi((ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0xd9f550, 8), (ram, 0... | inferred |
| 287 | 0x74c3a0 | (ram, 0xd9f558, 4) = phi((ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0xd9f558, 4), (ram, 0... | inferred |
| 288 | 0x74c3a0 | (ram, 0xd9f560, 1) = phi((ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0xd9f560, 1), (ram, 0... | inferred |
| 289 | 0x74c3a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 290 | 0x74c3a4 | (unique, 0x10000280, 1) = int_notequal((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000280, 1) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 291 | 0x74c3a4 | if ((unique, 0x10000280, 1)) goto (ram, 0x74c3b0, 1) |  | (ram, 0x74c3b0, 1), (unique, 0x10000280, 1) | inferred |
| 292 | 0x74c3a4 | (unique, 0x10000278, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 293 | 0x74c3a4 | (unique, 0x10000281, 4) = phi((unique, 0x100002ac, 4), (register, 0x5020, 4)) | (unique, 0x10000281, 4) | (unique, 0x100002ac, 4), (register, 0x5020, 4) | inferred |
| 294 | 0x74c3a4 | (unique, 0x10000285, 8) = phi((ram, 0xd9f550, 8), (ram, 0xd9f550, 8)) | (unique, 0x10000285, 8) | (ram, 0xd9f550, 8), (ram, 0xd9f550, 8) | inferred |
| 295 | 0x74c3a4 | (unique, 0x1000028d, 4) = phi((ram, 0xd9f558, 4), (ram, 0xd9f558, 4)) | (unique, 0x1000028d, 4) | (ram, 0xd9f558, 4), (ram, 0xd9f558, 4) | inferred |
| 296 | 0x74c3a4 | (unique, 0x10000291, 1) = phi((ram, 0xd9f560, 1), (ram, 0xd9f560, 1)) | (unique, 0x10000291, 1) | (ram, 0xd9f560, 1), (ram, 0xd9f560, 1) | inferred |
| 297 | 0x74c3a4 | (unique, 0x100002ac, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002ac, 4) | (register, 0x5000, 4) | inferred |
| 298 | 0x74c3ac | (ram, 0x32b990, 8)((unique, 0x10000278, 8), (const, 0x1, 1), (unique, 0x10000281, 4)) |  | (ram, 0x32b990, 8), (unique, 0x10000278, 8), (const, 0x1, 1), (uniq... | inferred |
| 299 | 0x74c3ac | (ram, 0xd9f550, 8) = indirect((unique, 0x10000285, 8), (const, 0x16c, 4)) | (ram, 0xd9f550, 8) | (unique, 0x10000285, 8), (const, 0x16c, 4) | inferred |
| 300 | 0x74c3ac | (ram, 0xd9f558, 4) = indirect((unique, 0x1000028d, 4), (const, 0x16c, 4)) | (ram, 0xd9f558, 4) | (unique, 0x1000028d, 4), (const, 0x16c, 4) | inferred |
| 301 | 0x74c3ac | (ram, 0xd9f560, 1) = indirect((unique, 0x10000291, 1), (const, 0x16c, 4)) | (ram, 0xd9f560, 1) | (unique, 0x10000291, 1), (const, 0x16c, 4) | inferred |
| 302 | 0x74c3ac | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x16c, 4) | inferred |
| 303 | 0x74c3ac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x16c, 4) | inferred |
| 304 | 0x74c3b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x74c3b0 | (ram, 0xd9f550, 8) = phi((ram, 0xd9f550, 8), (unique, 0x10000285, 8)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (unique, 0x10000285, 8) | inferred |
| 306 | 0x74c3b0 | (ram, 0xd9f558, 4) = phi((ram, 0xd9f558, 4), (unique, 0x1000028d, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (unique, 0x1000028d, 4) | inferred |
| 307 | 0x74c3b0 | (ram, 0xd9f560, 1) = phi((ram, 0xd9f560, 1), (unique, 0x10000291, 1)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (unique, 0x10000291, 1) | inferred |
| 308 | 0x74c3b0 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 309 | 0x74c3b0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 310 | 0x74c3b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 311 | 0x74c3b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x74c3b4 | if ((unique, 0x31600, 1)) goto (ram, 0x74c3c4, 1) |  | (ram, 0x74c3c4, 1), (unique, 0x31600, 1) | inferred |
| 313 | 0x74c3b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x74c3b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 315 | 0x74c3c0 | (ram, 0x32b990, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x5000, 4)) |  | (ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 316 | 0x74c3c0 | (ram, 0xd9f550, 8) = indirect((ram, 0xd9f550, 8), (const, 0x154, 4)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (const, 0x154, 4) | inferred |
| 317 | 0x74c3c0 | (ram, 0xd9f558, 4) = indirect((ram, 0xd9f558, 4), (const, 0x154, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (const, 0x154, 4) | inferred |
| 318 | 0x74c3c0 | (ram, 0xd9f560, 1) = indirect((ram, 0xd9f560, 1), (const, 0x154, 4)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (const, 0x154, 4) | inferred |
| 319 | 0x74c3c0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x154, 4) | inferred |
| 320 | 0x74c3c0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x154, 4) | inferred |
| 321 | 0x74c3c4 | (ram, 0xd9f550, 8) = phi((ram, 0xd9f550, 8), (ram, 0xd9f550, 8)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8), (ram, 0xd9f550, 8) | inferred |
| 322 | 0x74c3c4 | (ram, 0xd9f558, 4) = phi((ram, 0xd9f558, 4), (ram, 0xd9f558, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4), (ram, 0xd9f558, 4) | inferred |
| 323 | 0x74c3c4 | (ram, 0xd9f560, 1) = phi((ram, 0xd9f560, 1), (ram, 0xd9f560, 1)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1), (ram, 0xd9f560, 1) | inferred |
| 324 | 0x74c3d0 | return  |  | (const, 0x0, 8) | inferred |
| 325 | 0x74c3d0 | (ram, 0xd9f550, 8) = copy((ram, 0xd9f550, 8)) | (ram, 0xd9f550, 8) | (ram, 0xd9f550, 8) | inferred |
| 326 | 0x74c3d0 | (ram, 0xd9f558, 4) = copy((ram, 0xd9f558, 4)) | (ram, 0xd9f558, 4) | (ram, 0xd9f558, 4) | inferred |
| 327 | 0x74c3d0 | (ram, 0xd9f560, 1) = copy((ram, 0xd9f560, 1)) | (ram, 0xd9f560, 1) | (ram, 0xd9f560, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x74c190\n0x74c1a8"]
    BB1["Block 1\n0x74c1ac\n0x74c1b8"]
    BB2["Block 2\n0x74c1bc\n0x74c1e8"]
    BB3["Block 3\n0x74c1ec\n0x74c204"]
    BB4["Block 4\n0x74c208\n0x74c20c"]
    BB5["Block 5\n0x74c210\n0x74c23c"]
    BB6["Block 6\n0x74c240\n0x74c258"]
    BB7["Block 7\n0x74c25c\n0x74c268"]
    BB8["Block 8\n0x74c26c\n0x74c278"]
    BB9["Block 9\n0x74c27c\n0x74c29c"]
    BB10["Block 10\n0x74c2a0\n0x74c2a4"]
    BB11["Block 11\n0x74c2a8\n0x74c2d8"]
    BB12["Block 12\n0x74c2dc\n0x74c2e0"]
    BB13["Block 13\n0x74c2e4\n0x74c314"]
    BB14["Block 14\n0x74c318\n0x74c31c"]
    BB15["Block 15\n0x74c328\n0x74c338"]
    BB16["Block 16\n0x74c338\n0x74c338"]
    BB17["Block 17\n0x74c320\n0x74c324"]
    BB18["Block 18\n0x74c33c\n0x74c344"]
    BB19["Block 19\n0x74c37c\n0x74c37c"]
    BB20["Block 20\n0x74c380\n0x74c394"]
    BB21["Block 21\n0x74c398\n0x74c39c"]
    BB22["Block 22\n0x74c348\n0x74c360"]
    BB23["Block 23\n0x74c3a0\n0x74c3a4"]
    BB24["Block 24\n0x74c364\n0x74c374"]
    BB25["Block 25\n0x74c3a4\n0x74c3a4"]
    BB26["Block 26\n0x74c3a8\n0x74c3ac"]
    BB27["Block 27\n0x74c3b0\n0x74c3b4"]
    BB28["Block 28\n0x74c3b8\n0x74c3c0"]
    BB29["Block 29\n0x74c3c4\n0x74c3d0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74c190 | 0x74c1a8 | 0 | 2 |
| 1 | 0x74c1ac | 0x74c1b8 | 1 | 2 |
| 2 | 0x74c1bc | 0x74c1e8 | 1 | 2 |
| 3 | 0x74c1ec | 0x74c204 | 1 | 1 |
| 4 | 0x74c208 | 0x74c20c | 3 | 2 |
| 5 | 0x74c210 | 0x74c23c | 1 | 2 |
| 6 | 0x74c240 | 0x74c258 | 1 | 1 |
| 7 | 0x74c25c | 0x74c268 | 4 | 2 |
| 8 | 0x74c26c | 0x74c278 | 1 | 2 |
| 9 | 0x74c27c | 0x74c29c | 1 | 1 |
| 10 | 0x74c2a0 | 0x74c2a4 | 3 | 2 |
| 11 | 0x74c2a8 | 0x74c2d8 | 1 | 1 |
| 12 | 0x74c2dc | 0x74c2e0 | 2 | 2 |
| 13 | 0x74c2e4 | 0x74c314 | 1 | 1 |
| 14 | 0x74c318 | 0x74c31c | 2 | 2 |
| 15 | 0x74c328 | 0x74c338 | 1 | 2 |
| 16 | 0x74c338 | 0x74c338 | 1 | 1 |
| 17 | 0x74c320 | 0x74c324 | 1 | 1 |
| 18 | 0x74c33c | 0x74c344 | 3 | 2 |
| 19 | 0x74c37c | 0x74c37c | 1 | 2 |
| 20 | 0x74c380 | 0x74c394 | 1 | 2 |
| 21 | 0x74c398 | 0x74c39c | 1 | 1 |
| 22 | 0x74c348 | 0x74c360 | 1 | 2 |
| 23 | 0x74c3a0 | 0x74c3a4 | 4 | 1 |
| 24 | 0x74c364 | 0x74c374 | 1 | 1 |
| 25 | 0x74c3a4 | 0x74c3a4 | 2 | 2 |
| 26 | 0x74c3a8 | 0x74c3ac | 1 | 1 |
| 27 | 0x74c3b0 | 0x74c3b4 | 2 | 2 |
| 28 | 0x74c3b8 | 0x74c3c0 | 1 | 1 |
| 29 | 0x74c3c4 | 0x74c3d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x74c190\n0x74c1ab"]
    BB1["Block 1\n0x74c1ac\n0x74c1bb"]
    BB2["Block 2\n0x74c1bc\n0x74c1eb"]
    BB3["Block 3\n0x74c1ec\n0x74c207"]
    BB4["Block 4\n0x74c208\n0x74c20f"]
    BB5["Block 5\n0x74c210\n0x74c23f"]
    BB6["Block 6\n0x74c240\n0x74c25b"]
    BB7["Block 7\n0x74c25c\n0x74c26b"]
    BB8["Block 8\n0x74c26c\n0x74c27b"]
    BB9["Block 9\n0x74c27c\n0x74c29f"]
    BB10["Block 10\n0x74c2a0\n0x74c2a7"]
    BB11["Block 11\n0x74c2a8\n0x74c2db"]
    BB12["Block 12\n0x74c2dc\n0x74c2e3"]
    BB13["Block 13\n0x74c2e4\n0x74c317"]
    BB14["Block 14\n0x74c318\n0x74c31f"]
    BB15["Block 15\n0x74c320\n0x74c327"]
    BB16["Block 16\n0x74c328\n0x74c33b"]
    BB17["Block 17\n0x74c33c\n0x74c347"]
    BB18["Block 18\n0x74c348\n0x74c363"]
    BB19["Block 19\n0x74c364\n0x74c377"]
    BB20["Block 20\n0x74c378\n0x74c37b"]
    BB21["Block 21\n0x74c37c\n0x74c37f"]
    BB22["Block 22\n0x74c380\n0x74c397"]
    BB23["Block 23\n0x74c398\n0x74c39f"]
    BB24["Block 24\n0x74c3a0\n0x74c3a7"]
    BB25["Block 25\n0x74c3a8\n0x74c3af"]
    BB26["Block 26\n0x74c3b0\n0x74c3b7"]
    BB27["Block 27\n0x74c3b8\n0x74c3c3"]
    BB28["Block 28\n0x74c3c4\n0x74c3d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB26
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74c190 | 0x74c1ab | 7 |
| 1 | 0x74c1ac | 0x74c1bb | 4 |
| 2 | 0x74c1bc | 0x74c1eb | 12 |
| 3 | 0x74c1ec | 0x74c207 | 7 |
| 4 | 0x74c208 | 0x74c20f | 2 |
| 5 | 0x74c210 | 0x74c23f | 12 |
| 6 | 0x74c240 | 0x74c25b | 7 |
| 7 | 0x74c25c | 0x74c26b | 4 |
| 8 | 0x74c26c | 0x74c27b | 4 |
| 9 | 0x74c27c | 0x74c29f | 9 |
| 10 | 0x74c2a0 | 0x74c2a7 | 2 |
| 11 | 0x74c2a8 | 0x74c2db | 13 |
| 12 | 0x74c2dc | 0x74c2e3 | 2 |
| 13 | 0x74c2e4 | 0x74c317 | 13 |
| 14 | 0x74c318 | 0x74c31f | 2 |
| 15 | 0x74c320 | 0x74c327 | 2 |
| 16 | 0x74c328 | 0x74c33b | 5 |
| 17 | 0x74c33c | 0x74c347 | 3 |
| 18 | 0x74c348 | 0x74c363 | 7 |
| 19 | 0x74c364 | 0x74c377 | 5 |
| 20 | 0x74c378 | 0x74c37b | 1 |
| 21 | 0x74c37c | 0x74c37f | 1 |
| 22 | 0x74c380 | 0x74c397 | 6 |
| 23 | 0x74c398 | 0x74c39f | 2 |
| 24 | 0x74c3a0 | 0x74c3a7 | 2 |
| 25 | 0x74c3a8 | 0x74c3af | 2 |
| 26 | 0x74c3b0 | 0x74c3b7 | 2 |
| 27 | 0x74c3b8 | 0x74c3c3 | 3 |
| 28 | 0x74c3c4 | 0x74c3d3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 18 | 23 |
| 22 | 24 |
| 18 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleJetPack * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| call_arg | callee: (ram, 0x32c550, 8) |
| call_arg | callee: (ram, 0x32ade0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| call_arg | callee: (ram, 0x32c550, 8) |
| call_arg | callee: (ram, 0x32ade0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x31db00, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x31b450, 8) |
| call_arg | callee: (ram, 0x32f130, 8) |
| call_arg | callee: (ram, 0x31db00, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x31b450, 8) |
| call_arg | callee: (ram, 0x32f130, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b990, 8) |
| call_arg | callee: (ram, 0x32b990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoJetPackEffect["DoJetPackEffect"]
    RenderJetPack_caller["RenderJetPack"]
    RenderJetPack_caller --> DoJetPackEffect
    CreateFxSystem_callee["CreateFxSystem"]
    DoJetPackEffect -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    DoJetPackEffect -->|"call"| Play_callee
    SetLocalParticles_callee["SetLocalParticles"]
    DoJetPackEffect -->|"call"| SetLocalParticles_callee
    CopyParentMatrix_callee["CopyParentMatrix"]
    DoJetPackEffect -->|"call"| CopyParentMatrix_callee
    CreateFxSystem_callee["CreateFxSystem"]
    DoJetPackEffect -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    DoJetPackEffect -->|"call"| Play_callee
    SetLocalParticles_callee["SetLocalParticles"]
    DoJetPackEffect -->|"call"| SetLocalParticles_callee
    CopyParentMatrix_callee["CopyParentMatrix"]
    DoJetPackEffect -->|"call"| CopyParentMatrix_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    DoJetPackEffect -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    DoJetPackEffect -->|"call"| __cxa_guard_release_callee
    GetFrameFromName_callee["GetFrameFromName"]
    DoJetPackEffect -->|"call"| GetFrameFromName_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    DoJetPackEffect -->|"call"| RwFrameGetLTM_callee
    SetMatrix_callee["SetMatrix"]
    DoJetPackEffect -->|"call"| SetMatrix_callee
    SetOffsetPos_callee["SetOffsetPos"]
    DoJetPackEffect -->|"call"| SetOffsetPos_callee
    GetFrameFromName_callee["GetFrameFromName"]
    DoJetPackEffect -->|"call"| GetFrameFromName_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    DoJetPackEffect -->|"call"| RwFrameGetLTM_callee
    SetMatrix_callee["SetMatrix"]
    DoJetPackEffect -->|"call"| SetMatrix_callee
    SetOffsetPos_callee["SetOffsetPos"]
    DoJetPackEffect -->|"call"| SetOffsetPos_callee
    SetConstTime_callee["SetConstTime"]
    DoJetPackEffect -->|"call"| SetConstTime_callee
    SetConstTime_callee["SetConstTime"]
    DoJetPackEffect -->|"call"| SetConstTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderJetPack` | `CTaskSimpleJetPack` | `0x74be10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x74c1e0` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x74c1ec` | No | Yes | Play |
| `SetLocalParticles` | `FxSystem_c` | `0x32c550` | `0x74c1f8` | No | Yes | SetLocalParticles |
| `CopyParentMatrix` | `FxSystem_c` | `0x32ade0` | `0x74c200` | No | Yes | CopyParentMatrix |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x74c234` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x74c240` | No | Yes | Play |
| `SetLocalParticles` | `FxSystem_c` | `0x32c550` | `0x74c24c` | No | Yes | SetLocalParticles |
| `CopyParentMatrix` | `FxSystem_c` | `0x32ade0` | `0x74c254` | No | Yes | CopyParentMatrix |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x74c274` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x74c29c` | No | Yes | __cxa_guard_release |
| `GetFrameFromName` | `CClumpModelInfo` | `0x31db00` | `0x74c2b4` | No | Yes | GetFrameFromName |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x74c2b8` | No | Yes | RwFrameGetLTM |
| `SetMatrix` | `FxSystem_c` | `0x31b450` | `0x74c2c8` | No | Yes | SetMatrix |
| `SetOffsetPos` | `FxSystem_c` | `0x32f130` | `0x74c2d8` | No | Yes | SetOffsetPos |
| `GetFrameFromName` | `CClumpModelInfo` | `0x31db00` | `0x74c2f0` | No | Yes | GetFrameFromName |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x74c2f4` | No | Yes | RwFrameGetLTM |
| `SetMatrix` | `FxSystem_c` | `0x31b450` | `0x74c304` | No | Yes | SetMatrix |
| `SetOffsetPos` | `FxSystem_c` | `0x32f130` | `0x74c314` | No | Yes | SetOffsetPos |
| `SetConstTime` | `FxSystem_c` | `0x32b990` | `0x74c3ac` | No | Yes | SetConstTime |
| `SetConstTime` | `FxSystem_c` | `0x32b990` | `0x74c3c0` | No | Yes | SetConstTime |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883728` | — | — | INDIRECTION | No | Yes |
| `0x8fdc90` | — | — | DATA | No | Yes |
| `0x74c15c` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
