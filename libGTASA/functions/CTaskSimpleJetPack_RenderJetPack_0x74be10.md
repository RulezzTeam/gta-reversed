# Function: `RenderJetPack`

> **Qualified Name:** `CTaskSimpleJetPack::RenderJetPack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74be10` |
| **Signature** | `void RenderJetPack(CTaskSimpleJetPack * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 224 |
| **Body Range** | `0x74be10` .. `0x74c18f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:4095
DWARF DIE: fec123
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderJetPack(CTaskSimpleJetPack * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74be10
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: void RenderJetPack(CTaskSimpleJetPack * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwMatrixTranslate @ 0x3202d0 | (global)
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * CALLEE: GetFrameFromName @ 0x31db00 | CClumpModelInfo
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RpClumpRender @ 0x3265c0 | (global)
 * CALLEE: DoJetPackEffect @ 0x74c190 | CTaskSimpleJetPack
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:4095
   DWARF DIE: fec123
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderJetPack(CTaskSimpleJetPack * this, CPed * pPed) */

void __thiscall CTaskSimpleJetPack::RenderJetPack(CTaskSimpleJetPack *this,CPed *pPed)

{
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar4;
  RwFrame *pRVar5;
  RwFrame *frame;
  RwV3d *pRVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  RwReal angle;
  
                    /* Unresolved local var: float JETPACK_STATIC_NOZZLE_HEADING_LIMIT@[???]
                       Unresolved local var: float JETPACK_STATIC_NOZZLE_HEADING_MULT@[???]
                       Unresolved local var: float JETPACK_STATIC_NOZZLE_ROTATE_PERIOD@[???] */
  if ((this->m_pJetPackClump == (RpClump *)0x0) || (this->m_bIsFinished != '\0')) {
                    /* Begin: inline void StopJetPackEffect(CTaskSimpleJetPack * this) */
    if (this->m_pFxSysL != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(this->m_pFxSysL);
      this->m_pFxSysL = (FxSystem_c *)0x0;
    }
    if (this->m_pFxSysR != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(this->m_pFxSysR);
      this->m_pFxSysR = (FxSystem_c *)0x0;
    }
    goto LAB_0074c160;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: RwFrame * pJetPackFrame@[???]
                       Unresolved local var: RwMatrix * pJetPackMatrix@[???]
                       Unresolved local var: float fHeadingRotate@[???]
                       Unresolved local var: RwFrame * pNozzleFrame@[???]
                       Unresolved local var: RwMatrix * pNozzleMatrix@[???]
                       Unresolved local var: float fXRot@[???]
                       Unresolved local var: float fYRot@[???]
                       Unresolved local var: RwMatrix * pNodeMatrix@[???]
                       Unresolved local var: RwV3d pos@[???] */
  hierarchy = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
  pRVar4 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  RVar1 = pRVar4[3].pos.x;
  RVar2 = pRVar4[3].pos.y;
  frame = (this->m_pJetPackClump->object).parent;
  *(undefined8 *)&(frame->modelling).pos.z = *(undefined8 *)&pRVar4[3].pos.z;
  (frame->modelling).pos.x = RVar1;
  (frame->modelling).pos.y = RVar2;
  RVar1 = pRVar4[3].at.x;
  RVar2 = pRVar4[3].at.y;
  *(undefined8 *)&(frame->modelling).at.z = *(undefined8 *)&pRVar4[3].at.z;
  (frame->modelling).at.x = RVar1;
  (frame->modelling).at.y = RVar2;
  RVar1 = pRVar4[3].up.x;
  RVar2 = pRVar4[3].up.y;
  *(undefined8 *)&(frame->modelling).up.z = *(undefined8 *)&pRVar4[3].up.z;
  (frame->modelling).up.x = RVar1;
  (frame->modelling).up.y = RVar2;
  RVar1 = pRVar4[3].right.x;
  RVar2 = pRVar4[3].right.y;
  *(undefined8 *)&(frame->modelling).right.z = *(undefined8 *)&pRVar4[3].right.z;
  (frame->modelling).right.x = RVar1;
  (frame->modelling).right.y = RVar2;
  RwMatrixTranslate(&frame->modelling,&JETPACK_POS_OFFSET,rwCOMBINEPRECONCAT);
  RwMatrixRotate(&frame->modelling,&JETPACK_ROT_AXIS,90.0,rwCOMBINEPRECONCAT);
  fVar7 = this->m_fOldHeading;
  fVar8 = pPed->m_fDesiredHeading;
  if (fVar8 <= fVar7 + 3.1415927) {
    if (fVar8 < fVar7 + -3.1415927) {
      fVar9 = 6.2831855;
      goto LAB_0074bf24;
    }
  }
  else {
    fVar9 = -6.2831855;
LAB_0074bf24:
    fVar8 = fVar8 + fVar9;
  }
  fVar8 = fVar8 - fVar7;
  fVar7 = 0.2;
  if ((fVar8 <= 0.2) && (fVar7 = fVar8, fVar8 < -0.2)) {
    fVar7 = -0.2;
  }
  fVar7 = ((fVar7 * 180.0) / 3.1415927) * 10.0;
  pRVar5 = CClumpModelInfo::GetFrameFromName(this->m_pJetPackClump,"jetball1");
  if (pRVar5 != (RwFrame *)0x0) {
    pRVar6 = &(pRVar5->modelling).pos;
    RVar2 = pRVar6->x;
    RVar3 = pRVar6->y;
    RVar1 = (pRVar5->modelling).pos.z;
    if (this->m_nThrustStop == '\0') {
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float Max(float v1, float v2) */
      fVar9 = this->m_fThrustStrafe * 45.0;
      fVar8 = (float)NEON_fminnm(fVar7 + (this->m_fThrustAngle * 180.0) / 3.1415927,0x42b40000);
      if (fVar8 <= -90.0) {
        fVar8 = -90.0;
      }
      if (fVar9 <= 0.0) {
        fVar9 = 0.0;
      }
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      fVar9 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
                    /* Begin: inline float Sin(float f) */
      fVar8 = sinf(fVar9 / 79.57747);
      fVar8 = fVar8 * 45.0;
                    /* Begin: inline float Cos(float f) */
      fVar9 = cosf(fVar9 / 79.57747);
      fVar9 = fVar9 * 45.0;
    }
    RwMatrixRotate(&pRVar5->modelling,&CPedIK::XaxisIK,fVar8,rwCOMBINEREPLACE);
    RwMatrixRotate(&pRVar5->modelling,&CPedIK::YaxisIK,fVar9,rwCOMBINEPRECONCAT);
    (pRVar5->modelling).pos.z = RVar1;
    pRVar6->x = RVar2;
    pRVar6->y = RVar3;
  }
  pRVar5 = CClumpModelInfo::GetFrameFromName(this->m_pJetPackClump,"jetball2");
  if (pRVar5 != (RwFrame *)0x0) {
    pRVar6 = &(pRVar5->modelling).pos;
    RVar2 = pRVar6->x;
    RVar3 = pRVar6->y;
    RVar1 = (pRVar5->modelling).pos.z;
    if (this->m_nThrustStop == '\0') {
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
      fVar7 = (float)NEON_fminnm((this->m_fThrustAngle * 180.0) / 3.1415927 - fVar7,0x42b40000);
      if (fVar7 <= -90.0) {
        fVar7 = -90.0;
      }
      angle = (RwReal)NEON_fminnm(this->m_fThrustStrafe * 45.0,0);
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      fVar8 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
                    /* Begin: inline float Sin(float f) */
      fVar7 = sinf(fVar8 / 79.57747);
      fVar7 = fVar7 * -45.0;
                    /* Begin: inline float Cos(float f) */
      fVar8 = cosf(fVar8 / 79.57747);
      angle = fVar8 * 45.0;
    }
    RwMatrixRotate(&pRVar5->modelling,&CPedIK::XaxisIK,fVar7,rwCOMBINEREPLACE);
    RwMatrixRotate(&pRVar5->modelling,&CPedIK::YaxisIK,angle,rwCOMBINEPRECONCAT);
    (pRVar5->modelling).pos.z = RVar1;
    pRVar6->x = RVar2;
    pRVar6->y = RVar3;
  }
  RwFrameUpdateObjects(frame);
  RpClumpRender(this->m_pJetPackClump);
  DoJetPackEffect(this,pPed);
LAB_0074c160:
  this->m_fOldHeading = pPed->m_fCurrentHeading;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74be3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x74be3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74be44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x74be44` | **CBRANCH** | `` | `(ram, 0x74be50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74be48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x74be48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74be4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x74be4c` | **CBRANCH** | `` | `(ram, 0x74be74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x74be50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x74be50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74be54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x74be54` | **CBRANCH** | `` | `(ram, 0x74be60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x74be58` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x74be58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x74be5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x74be5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x74be5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74be60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x74be60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x74be60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74be64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x74be64` | **CBRANCH** | `` | `(ram, 0x74c160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x74be68` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x74be68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x74be6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x74be6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x74be6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74be70` | **BRANCH** | `` | `(ram, 0x74c160, 1)` | Unconditional jump to target address |
| 28 | `0x74be74` | **LOAD** | `(unique, 0x10000728, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x74be74` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74be74` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74be74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74be74` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000728, 8)` | Type cast without changing bit representation |
| 33 | `0x74be78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x74be78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x74be7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x74be7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x74be80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x74be80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74be84` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000730, 8)` | Load value from memory address |
| 40 | `0x74be84` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x74be84` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74be84` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x74be84` | **PTRADD** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x74be84` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x1000051c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74be84` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x10000524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x74be84` | **PTRADD** | `(unique, 0x10000534, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x74be84` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000534, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74be84` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x1000053c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x74be84` | **LOAD** | `(unique, 0x1000054c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052c, 8)` | Load value from memory address |
| 50 | `0x74be84` | **LOAD** | `(unique, 0x10000550, 4)` | `(const, 0x1b1, 4), (unique, 0x10000544, 8)` | Load value from memory address |
| 51 | `0x74be84` | **CAST** | `(unique, 0x10000730, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 52 | `0x74be90` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x74be90` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x74be90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x74be94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000738, 8), (register, 0x5008, 8)` | Store value to memory address |
| 56 | `0x74be94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000564, 8), (unique, 0x1000054c, 4)` | Store value to memory address |
| 57 | `0x74be94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x74be94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x74be94` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x74be94` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x1000022c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x74be94` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000041c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x74be94` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x74be94` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000554, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x74be94` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x1000055c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x74be94` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x74be94` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x1000056c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x74be94` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000574, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x74be94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8), (unique, 0x10000550, 4)` | Store value to memory address |
| 69 | `0x74be94` | **CAST** | `(unique, 0x10000738, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 70 | `0x74be98` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000740, 8)` | Load value from memory address |
| 71 | `0x74be98` | **PTRADD** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x74be98` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x74be98` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000254, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x74be98` | **PTRADD** | `(unique, 0x10000584, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x74be98` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000584, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x74be98` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x74be98` | **PTRADD** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x74be98` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000059c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x74be98` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x100005a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x74be98` | **LOAD** | `(unique, 0x100005b4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000594, 8)` | Load value from memory address |
| 81 | `0x74be98` | **LOAD** | `(unique, 0x100005b8, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ac, 8)` | Load value from memory address |
| 82 | `0x74be98` | **CAST** | `(unique, 0x10000740, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 83 | `0x74be9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x74bea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x5008, 8)` | Store value to memory address |
| 85 | `0x74bea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8), (unique, 0x100005b4, 4)` | Store value to memory address |
| 86 | `0x74bea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x74bea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x74bea0` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x74bea0` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x1000027c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x74bea0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000043c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x74bea0` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x74bea0` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100005bc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x74bea0` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x74bea0` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x74bea0` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x100005d4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x74bea0` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x100005dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x74bea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8), (unique, 0x100005b8, 4)` | Store value to memory address |
| 98 | `0x74bea0` | **CAST** | `(unique, 0x10000748, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 99 | `0x74bea4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000750, 8)` | Load value from memory address |
| 100 | `0x74bea4` | **PTRADD** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x74bea4` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x74bea4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100002a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x74bea4` | **PTRADD** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x74bea4` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x74bea4` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x100005f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x74bea4` | **PTRADD** | `(unique, 0x10000604, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x74bea4` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000604, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x74bea4` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x1000060c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x74bea4` | **LOAD** | `(unique, 0x1000061c, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8)` | Load value from memory address |
| 110 | `0x74bea4` | **LOAD** | `(unique, 0x10000620, 4)` | `(const, 0x1b1, 4), (unique, 0x10000614, 8)` | Load value from memory address |
| 111 | `0x74bea4` | **CAST** | `(unique, 0x10000750, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 112 | `0x74bea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000758, 8), (register, 0x5008, 8)` | Store value to memory address |
| 113 | `0x74bea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000634, 8), (unique, 0x1000061c, 4)` | Store value to memory address |
| 114 | `0x74bea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x74bea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x74bea8` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x74bea8` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x100002c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x74bea8` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x1000045c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x74bea8` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x74bea8` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000624, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x74bea8` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x1000062c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x74bea8` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x74bea8` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x1000063c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x74bea8` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000644, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x74bea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8), (unique, 0x10000620, 4)` | Store value to memory address |
| 126 | `0x74bea8` | **CAST** | `(unique, 0x10000758, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 127 | `0x74beac` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000760, 8)` | Load value from memory address |
| 128 | `0x74beac` | **PTRADD** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x74beac` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x74beac` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100002ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x74beac` | **PTRADD** | `(unique, 0x10000654, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x74beac` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000654, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x74beac` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000065c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x74beac` | **PTRADD** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x74beac` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0x1000066c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x74beac` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000674, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x74beac` | **LOAD** | `(unique, 0x10000684, 4)` | `(const, 0x1b1, 4), (unique, 0x10000664, 8)` | Load value from memory address |
| 138 | `0x74beac` | **LOAD** | `(unique, 0x10000688, 4)` | `(const, 0x1b1, 4), (unique, 0x1000067c, 8)` | Load value from memory address |
| 139 | `0x74beac` | **CAST** | `(unique, 0x10000760, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 140 | `0x74beb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000768, 8), (register, 0x5008, 8)` | Store value to memory address |
| 141 | `0x74beb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069c, 8), (unique, 0x10000684, 4)` | Store value to memory address |
| 142 | `0x74beb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x74beb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x74beb4` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x74beb4` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x74beb4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000474, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x74beb4` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x74beb4` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x1000068c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x74beb4` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000694, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x74beb4` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x74beb4` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x100006a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x74beb4` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0x100006ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x74beb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b4, 8), (unique, 0x10000688, 4)` | Store value to memory address |
| 154 | `0x74beb4` | **CAST** | `(unique, 0x10000768, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 155 | `0x74bebc` | **CALL** | `` | `(ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x1000018c, 8), (c...` | Direct function call |
| 156 | `0x74bebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x74bebc` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0x98ce54, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x74bedc` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x10000194, 8), (c...` | Direct function call |
| 159 | `0x74bedc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x74bedc` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0x98ce60, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x74bee4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x74bee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x74beec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x74beec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x74bef0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 166 | `0x74bef8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 167 | `0x74bef8` | **CBRANCH** | `` | `(ram, 0x74bf08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x74bf00` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 169 | `0x74bf04` | **BRANCH** | `` | `(ram, 0x74bf24, 1)` | Unconditional jump to target address |
| 170 | `0x74bf10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 171 | `0x74bf14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 172 | `0x74bf18` | **CBRANCH** | `` | `(ram, 0x74bf28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 173 | `0x74bf20` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 174 | `0x74bf24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 175 | `0x74bf24` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x74bf28` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x74bf2c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 178 | `0x74bf30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 179 | `0x74bf38` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 180 | `0x74bf38` | **CBRANCH** | `` | `(ram, 0x74bf54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 181 | `0x74bf38` | **COPY** | `(unique, 0x1000070c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 182 | `0x74bf40` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 183 | `0x74bf48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point less-than |
| 184 | `0x74bf4c` | **CBRANCH** | `` | `(ram, 0x74bf54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 185 | `0x74bf4c` | **COPY** | `(unique, 0x10000710, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 186 | `0x74bf50` | **COPY** | `(unique, 0x10000714, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 187 | `0x74bf54` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000070c, 4), (unique, 0x10000710, 4), (unique, 0x10000714...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x74bf5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x74bf5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x74bf68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 191 | `0x74bf6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 192 | `0x74bf74` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 193 | `0x74bf78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x1000015c, 8)` | Direct function call |
| 194 | `0x74bf78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x74bf78` | **COPY** | `(unique, 0x1000015c, 8)` | `(const, 0x860c34, 8)` | Direct copy/assignment of a value |
| 196 | `0x74bf80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 197 | `0x74bf80` | **CBRANCH** | `` | `(ram, 0x74c054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 198 | `0x74bf84` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x74bf84` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000334, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x74bf84` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x74bf84` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x74bf84` | **LOAD** | `(unique, 0x100006cc, 4)` | `(const, 0x1b1, 4), (unique, 0x100006bc, 8)` | Load value from memory address |
| 203 | `0x74bf84` | **LOAD** | `(unique, 0x100006d0, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c4, 8)` | Load value from memory address |
| 204 | `0x74bf8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x74bf8c` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x74bf8c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000344, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x74bf8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x74bf90` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x74bf98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x74bf98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x74bf9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 212 | `0x74bf9c` | **CBRANCH** | `` | `(ram, 0x74bfe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x74bfb4` | **CALLOTHER** | `(unique, 0x10000774, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 214 | `0x74bfb4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000774, 4)` | Type cast without changing bit representation |
| 215 | `0x74bfb8` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x429f27aa, 4)` | Floating-point division |
| 216 | `0x74bfc0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 217 | `0x74bfc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x74bfcc` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x42340000, 4)` | Floating-point multiplication |
| 219 | `0x74bfd4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 220 | `0x74bfd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x74bfd8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x42340000, 4)` | Floating-point multiplication |
| 222 | `0x74bfdc` | **BRANCH** | `` | `(ram, 0x74c014, 1)` | Unconditional jump to target address |
| 223 | `0x74bfe0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 224 | `0x74bfe0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 225 | `0x74bfe0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x74bfe0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x74bff0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xc2b40000, 4)` | Direct copy/assignment of a value |
| 228 | `0x74bff4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 229 | `0x74bff8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 230 | `0x74bffc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 231 | `0x74c004` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42340000, 4)` | Floating-point multiplication |
| 232 | `0x74c008` | **CALLOTHER** | `(unique, 0x10000770, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42b40000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 233 | `0x74c008` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000770, 4)` | Type cast without changing bit representation |
| 234 | `0x74c00c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0xc2b40000, 4)` | Floating-point less-than-or-equal |
| 235 | `0x74c00c` | **CBRANCH** | `` | `(ram, 0x74c010, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 236 | `0x74c00c` | **COPY** | `(unique, 0x10000718, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 237 | `0x74c00c` | **COPY** | `(unique, 0x1000071c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 238 | `0x74c010` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 239 | `0x74c010` | **CBRANCH** | `` | `(ram, 0x74c014, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x74c010` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x74c010` | **MULTIEQUAL** | `(unique, 0x10000121, 4)` | `(unique, 0x10000718, 4), (unique, 0x1000071c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x74c014` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x10000121, 4), (unique, 0x10000121, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x74c014` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x74c014` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x74c028` | **CALL** | `` | `(ram, 0x31a630, 8), (register, 0x40b8, 8), (unique, 0x1000016c, 8), (...` | Direct function call |
| 246 | `0x74c028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x74c028` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0x98c22c, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x74c040` | **CALL** | `` | `(ram, 0x31a630, 8), (register, 0x40b8, 8), (unique, 0x1000017c, 8), (...` | Direct function call |
| 249 | `0x74c040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x74c040` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0x98c238, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x74c048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 252 | `0x74c048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x74c048` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x74c048` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000374, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x74c048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x74c050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d4, 8), (unique, 0x100006cc, 4)` | Store value to memory address |
| 257 | `0x74c050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x74c050` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x74c050` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x74c050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006dc, 8), (unique, 0x100006d0, 4)` | Store value to memory address |
| 261 | `0x74c054` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x74c054` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x74c054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x74c060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x10000164, 8)` | Direct function call |
| 265 | `0x74c060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x74c060` | **COPY** | `(unique, 0x10000164, 8)` | `(const, 0x860c3d, 8)` | Direct copy/assignment of a value |
| 267 | `0x74c068` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 268 | `0x74c068` | **CBRANCH** | `` | `(ram, 0x74c144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 269 | `0x74c06c` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x74c06c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000038c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x74c06c` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x74c06c` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x74c06c` | **LOAD** | `(unique, 0x100006f4, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e4, 8)` | Load value from memory address |
| 274 | `0x74c06c` | **LOAD** | `(unique, 0x100006f8, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ec, 8)` | Load value from memory address |
| 275 | `0x74c074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x74c074` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x74c074` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x1000039c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x74c074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x74c078` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x74c080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 281 | `0x74c080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x74c084` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 283 | `0x74c084` | **CBRANCH** | `` | `(ram, 0x74c0d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 284 | `0x74c09c` | **CALLOTHER** | `(unique, 0x10000780, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 285 | `0x74c09c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000780, 4)` | Type cast without changing bit representation |
| 286 | `0x74c0a0` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x429f27aa, 4)` | Floating-point division |
| 287 | `0x74c0a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 288 | `0x74c0a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x74c0b4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xc2340000, 4)` | Floating-point multiplication |
| 290 | `0x74c0bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 291 | `0x74c0bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x74c0c8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x42340000, 4)` | Floating-point multiplication |
| 293 | `0x74c0cc` | **BRANCH** | `` | `(ram, 0x74c104, 1)` | Unconditional jump to target address |
| 294 | `0x74c0d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 295 | `0x74c0d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 296 | `0x74c0d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x74c0d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x74c0e0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xc2b40000, 4)` | Direct copy/assignment of a value |
| 299 | `0x74c0e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 300 | `0x74c0e8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 301 | `0x74c0ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 302 | `0x74c0f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42340000, 4)` | Floating-point multiplication |
| 303 | `0x74c0f8` | **CALLOTHER** | `(unique, 0x10000778, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42b40000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 304 | `0x74c0f8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000778, 4)` | Type cast without changing bit representation |
| 305 | `0x74c0fc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0xc2b40000, 4)` | Floating-point less-than-or-equal |
| 306 | `0x74c0fc` | **CBRANCH** | `` | `(ram, 0x74c100, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 307 | `0x74c0fc` | **COPY** | `(unique, 0x10000720, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 308 | `0x74c0fc` | **COPY** | `(unique, 0x10000724, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 309 | `0x74c100` | **CALLOTHER** | `(unique, 0x1000077c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 310 | `0x74c100` | **MULTIEQUAL** | `(unique, 0x10000139, 4)` | `(unique, 0x10000720, 4), (unique, 0x10000724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x74c100` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000077c, 4)` | Type cast without changing bit representation |
| 312 | `0x74c104` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x10000139, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x74c104` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x74c104` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x74c118` | **CALL** | `` | `(ram, 0x31a630, 8), (register, 0x40b8, 8), (unique, 0x10000174, 8), (...` | Direct function call |
| 316 | `0x74c118` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x74c118` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0x98c22c, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x74c130` | **CALL** | `` | `(ram, 0x31a630, 8), (register, 0x40b8, 8), (unique, 0x10000184, 8), (...` | Direct function call |
| 319 | `0x74c130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x74c130` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0x98c238, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x74c138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 322 | `0x74c138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x74c138` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x74c138` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100003cc, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x74c138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x74c140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fc, 8), (unique, 0x100006f4, 4)` | Store value to memory address |
| 327 | `0x74c140` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x74c140` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x74c140` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x74c140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000704, 8), (unique, 0x100006f8, 4)` | Store value to memory address |
| 331 | `0x74c144` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x74c148` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a8, 8)` | Direct function call |
| 333 | `0x74c148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x74c14c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x74c14c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x74c150` | **CALL** | `` | `(ram, 0x3265c0, 8), (register, 0x4000, 8)` | Direct function call |
| 337 | `0x74c150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x74c15c` | **CALL** | `` | `(ram, 0x74c190, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 339 | `0x74c15c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x74c160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x74c160` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x74c160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x74c164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 344 | `0x74c164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x74c164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x74c18c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 347 | `0x74c18c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 577 | 3378 | 2801 |
| this | (register, 0x4000, 8) | ? | — | 577 | 3379 | 2802 |
| fVar7 | (unique, 0x10000139, 4) | ? | — | 2803 | 2823 | 20 |
| fVar7 | (unique, 0x1000070c, 4) | ? | — | 2723 | 3491 | 768 |
| fVar7 | (unique, 0x10000710, 4) | ? | — | 2723 | 3492 | 769 |
| fVar7 | (unique, 0x10000714, 4) | ? | — | 2723 | 3493 | 770 |
| fVar7 | (unique, 0x10000720, 4) | ? | — | 2823 | 3496 | 673 |
| fVar7 | (unique, 0x10000724, 4) | ? | — | 2823 | 3497 | 674 |
| fVar7 | (register, 0x5000, 4) | ? | — | 208 | 728 | 520 |
| fVar7 | (register, 0x5000, 4) | ? | — | 506 | 514 | 8 |
| fVar7 | (register, 0x5020, 4) | ? | — | 636 | 3509 | 2873 |
| fVar7 | (register, 0x5040, 4) | ? | — | 328 | 2723 | 2395 |
| fVar7 | (register, 0x5120, 4) | ? | — | 547 | 2803 | 2256 |
| fVar7 | (register, 0x5120, 4) | ? | — | 514 | 2803 | 2289 |
| fVar7 | (register, 0x51a0, 4) | ? | — | 345 | 680 | 335 |
| pRVar6 | (register, 0x40b0, 8) | ? | — | 3398 | 3482 | 84 |
| pRVar6 | (register, 0x40b0, 8) | ? | — | 3403 | 3489 | 86 |
| frame | (register, 0x40a8, 8) | ? | — | 156 | 3473 | 3317 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 351 | 3364 | 3013 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 461 | 3375 | 2914 |
| angle | (register, 0x5100, 4) | ? | — | 557 | 2824 | 2267 |
| angle | (register, 0x5100, 4) | ? | — | 531 | 2824 | 2293 |
| angle | (register, 0x5100, 4) | ? | — | 2824 | 3510 | 686 |
| fVar9 | (register, 0x5000, 4) | ? | — | 691 | 2773 | 2082 |
| fVar9 | (register, 0x5000, 4) | ? | — | 413 | 414 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 387 | 3508 | 3121 |
| fVar9 | (register, 0x5040, 4) | ? | — | 253 | 2710 | 2457 |
| fVar9 | (register, 0x5040, 4) | ? | — | 247 | 2710 | 2463 |
| fVar9 | (register, 0x5040, 4) | ? | — | 749 | 2710 | 1961 |
| fVar9 | (register, 0x5120, 4) | ? | — | 440 | 2773 | 2333 |
| fVar9 | (register, 0x5120, 4) | ? | — | 414 | 2773 | 2359 |
| fVar9 | (register, 0x5120, 4) | ? | — | 2773 | 2775 | 2 |
| fVar8 | (unique, 0x10000121, 4) | ? | — | 2765 | 2788 | 23 |
| fVar8 | (unique, 0x10000718, 4) | ? | — | 2788 | 3494 | 706 |
| fVar8 | (unique, 0x1000071c, 4) | ? | — | 2788 | 3495 | 707 |
| fVar8 | (register, 0x5000, 4) | ? | — | 265 | 3492 | 3227 |
| fVar8 | (register, 0x5000, 4) | ? | — | 396 | 404 | 8 |
| fVar8 | (register, 0x5000, 4) | ? | — | 497 | 3511 | 3014 |
| fVar8 | (register, 0x5000, 4) | ? | — | 523 | 531 | 8 |
| fVar8 | (register, 0x5020, 4) | ? | — | 265 | 1535 | 1270 |
| fVar8 | (register, 0x5020, 4) | ? | — | 253 | 1535 | 1282 |
| fVar8 | (register, 0x5020, 4) | ? | — | 220 | 2717 | 2497 |
| fVar8 | (register, 0x5020, 4) | ? | — | 702 | 3507 | 2805 |
| fVar8 | (register, 0x5140, 4) | ? | — | 430 | 2765 | 2335 |
| fVar8 | (register, 0x5140, 4) | ? | — | 404 | 2765 | 2361 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 360 | 445 | 85 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 470 | 562 | 92 |
| RVar1 | (unique, 0x1000054c, 4) | ? | — | 823 | 3423 | 2600 |
| RVar1 | (unique, 0x100005b4, 4) | ? | — | 826 | 3438 | 2612 |
| RVar1 | (unique, 0x1000061c, 4) | ? | — | 829 | 3453 | 2624 |
| RVar1 | (unique, 0x10000684, 4) | ? | — | 832 | 3468 | 2636 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 146 | 3465 | 3319 |
| hierarchy | (register, 0x4000, 8) | ? | — | 144 | 146 | 2 |
| RVar3 | (unique, 0x100006d0, 4) | ? | — | 3480 | 3483 | 3 |
| RVar3 | (unique, 0x100006f8, 4) | ? | — | 3487 | 3490 | 3 |
| RVar2 | (unique, 0x10000550, 4) | ? | — | 3424 | 3431 | 7 |
| RVar2 | (unique, 0x100005b8, 4) | ? | — | 3439 | 3446 | 7 |
| RVar2 | (unique, 0x10000620, 4) | ? | — | 3454 | 3461 | 7 |
| RVar2 | (unique, 0x10000688, 4) | ? | — | 3469 | 3476 | 7 |
| RVar2 | (unique, 0x100006cc, 4) | ? | — | 449 | 3479 | 3030 |
| RVar2 | (unique, 0x100006f4, 4) | ? | — | 566 | 3486 | 2920 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleJetPack * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (unique, 0x10000139, 4) | 0x74c100 | MULTIEQUAL@0x74c104 |
| fVar7 | (register, 0x5040, 4) | 0x74bf54 | FLOAT_MULT@0x74bf68 |
| fVar7 | (register, 0x5120, 4) | 0x74c104 | CALL@0x74c118 |
| angle | (register, 0x5100, 4) | 0x74c104 | CALL@0x74c130 |
| fVar9 | (register, 0x5040, 4) | 0x74bf24 | FLOAT_ADD@0x74bf24 |
| fVar9 | (register, 0x5120, 4) | 0x74c014 | CALL@0x74c040 |
| fVar8 | (unique, 0x10000121, 4) | 0x74c010 | MULTIEQUAL@0x74c014, MULTIEQUAL@0x74c014 |
| fVar8 | (register, 0x5020, 4) | 0x74bf28 | FLOAT_SUB@0x74bf30 |
| fVar8 | (register, 0x5140, 4) | 0x74c014 | CALL@0x74c028 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 191

## Decompiler AST

Nodes: 728 | Edges: 727

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74be10 | — |
| block_1 | BlockNode | B1 | 0x74be48 | — |
| block_2 | BlockNode | B2 | 0x74be50 | — |
| block_3 | BlockNode | B3 | 0x74be58 | — |
| block_4 | BlockNode | B4 | 0x74be60 | — |
| block_5 | BlockNode | B5 | 0x74be68 | — |
| block_6 | BlockNode | B6 | 0x74be74 | — |
| block_7 | BlockNode | B7 | 0x74bf08 | — |
| block_8 | BlockNode | B8 | 0x74bf1c | — |
| block_9 | BlockNode | B9 | 0x74befc | — |
| block_10 | BlockNode | B10 | 0x74bf24 | — |
| block_11 | BlockNode | B11 | 0x74bf28 | — |
| block_12 | BlockNode | B12 | 0x74bf3c | — |
| block_13 | BlockNode | B13 | 0x74bf50 | — |
| block_14 | BlockNode | B14 | 0x74bf54 | — |
| block_15 | BlockNode | B15 | 0x74bf84 | — |
| block_16 | BlockNode | B16 | 0x74bfe0 | — |
| block_17 | BlockNode | B17 | 0x74c00c | — |
| block_18 | BlockNode | B18 | 0x74c010 | — |
| block_19 | BlockNode | B19 | 0x74c010 | — |
| block_20 | BlockNode | B20 | 0x74bfa0 | — |
| block_21 | BlockNode | B21 | 0x74c014 | — |
| block_22 | BlockNode | B22 | 0x74c054 | — |
| block_23 | BlockNode | B23 | 0x74c06c | — |
| block_24 | BlockNode | B24 | 0x74c0d0 | — |
| block_25 | BlockNode | B25 | 0x74c0fc | — |
| block_26 | BlockNode | B26 | 0x74c100 | — |
| block_27 | BlockNode | B27 | 0x74c088 | — |
| block_28 | BlockNode | B28 | 0x74c104 | — |
| block_29 | BlockNode | B29 | 0x74c144 | — |
| block_30 | BlockNode | B30 | 0x74c160 | — |
| stmt_0 | StmtNode | load | 0x74be3c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74be3c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74be44 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x74be44 | 3 |
| expr_7 | ExprNode | None (ram, 0x74be50, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74be48 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74be48 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74be4c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x74be4c | 7 |
| expr_15 | ExprNode | None (ram, 0x74be74, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x74be50 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74be50 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74be54 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x74be54 | 11 |
| expr_23 | ExprNode | None (ram, 0x74be60, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x74be58 | 12 |
| expr_25 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74be58 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | store | 0x74be5c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74be5c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x74be5c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_34 | StmtNode | load | 0x74be60 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74be60 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x74be60 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74be64 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x74be64 | 21 |
| expr_43 | ExprNode | None (ram, 0x74c160, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x74be68 | 22 |
| expr_45 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74be68 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_48 | StmtNode | store | 0x74be6c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74be6c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x74be6c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x74be70 | 27 |
| expr_55 | ExprNode | None (ram, 0x74c160, 1) | — | — |
| stmt_56 | StmtNode | load | 0x74be74 | 28 |
| expr_57 | ExprNode | (unique, 0x10000728, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74be74 | 29 |
| expr_59 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74be74 | 30 |
| expr_61 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74be74 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f4, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74be74 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x10000728, 8) | — | — |
| stmt_66 | StmtNode | call | 0x74be78 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74be78 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_70 | StmtNode | call | 0x74be7c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74be7c | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_74 | StmtNode | load | 0x74be80 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74be80 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_78 | StmtNode | load | 0x74be84 | 39 |
| expr_79 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000730, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74be84 | 40 |
| expr_81 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74be84 | 41 |
| expr_83 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74be84 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74be84 | 43 |
| expr_87 | ExprNode | (unique, 0x1000051c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74be84 | 44 |
| expr_89 | ExprNode | (unique, 0x10000524, 8) (unique, 0x1000051c, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74be84 | 45 |
| expr_91 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x10000524, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74be84 | 46 |
| expr_93 | ExprNode | (unique, 0x10000534, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74be84 | 47 |
| expr_95 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x10000534, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74be84 | 48 |
| expr_97 | ExprNode | (unique, 0x10000544, 8) (unique, 0x1000053c, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x74be84 | 49 |
| expr_99 | ExprNode | (unique, 0x1000054c, 4) (const, 0x1b1, 4), (unique, 0x1000052c, 8) | — | — |
| stmt_100 | StmtNode | load | 0x74be84 | 50 |
| expr_101 | ExprNode | (unique, 0x10000550, 4) (const, 0x1b1, 4), (unique, 0x10000544, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74be84 | 51 |
| expr_103 | ExprNode | (unique, 0x10000730, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_104 | StmtNode | load | 0x74be90 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74be90 | 53 |
| expr_107 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74be90 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020c, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x74be94 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000738, 8), (register, 0x5008, 8) | — | — |
| stmt_112 | StmtNode | store | 0x74be94 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000564, 8), (unique, 0x1000054c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x74be94 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x336, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x74be94 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x337, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x74be94 | 59 |
| expr_119 | ExprNode | (unique, 0x1000022c, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74be94 | 60 |
| expr_121 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x1000022c, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74be94 | 61 |
| expr_123 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000041c, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x74be94 | 62 |
| expr_125 | ExprNode | (unique, 0x10000554, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x74be94 | 63 |
| expr_127 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x10000554, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74be94 | 64 |
| expr_129 | ExprNode | (unique, 0x10000564, 8) (unique, 0x1000055c, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x74be94 | 65 |
| expr_131 | ExprNode | (unique, 0x1000056c, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74be94 | 66 |
| expr_133 | ExprNode | (unique, 0x10000574, 8) (unique, 0x1000056c, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74be94 | 67 |
| expr_135 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x10000574, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x74be94 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057c, 8), (unique, 0x10000550, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x74be94 | 69 |
| expr_139 | ExprNode | (unique, 0x10000738, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_140 | StmtNode | load | 0x74be98 | 70 |
| expr_141 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000740, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x74be98 | 71 |
| expr_143 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74be98 | 72 |
| expr_145 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74be98 | 73 |
| expr_147 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000254, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74be98 | 74 |
| expr_149 | ExprNode | (unique, 0x10000584, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x74be98 | 75 |
| expr_151 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x10000584, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74be98 | 76 |
| expr_153 | ExprNode | (unique, 0x10000594, 8) (unique, 0x1000058c, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74be98 | 77 |
| expr_155 | ExprNode | (unique, 0x1000059c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x74be98 | 78 |
| expr_157 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x1000059c, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x74be98 | 79 |
| expr_159 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x100005a4, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x74be98 | 80 |
| expr_161 | ExprNode | (unique, 0x100005b4, 4) (const, 0x1b1, 4), (unique, 0x10000594, 8) | — | — |
| stmt_162 | StmtNode | load | 0x74be98 | 81 |
| expr_163 | ExprNode | (unique, 0x100005b8, 4) (const, 0x1b1, 4), (unique, 0x100005ac, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x74be98 | 82 |
| expr_165 | ExprNode | (unique, 0x10000740, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x74be9c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | store | 0x74bea0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x5008, 8) | — | — |
| stmt_170 | StmtNode | store | 0x74bea0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cc, 8), (unique, 0x100005b4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x74bea0 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x339, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x74bea0 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x74bea0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000027c, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74bea0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x1000027c, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x74bea0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000043c, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x74bea0 | 91 |
| expr_183 | ExprNode | (unique, 0x100005bc, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x74bea0 | 92 |
| expr_185 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x100005bc, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x74bea0 | 93 |
| expr_187 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100005c4, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x74bea0 | 94 |
| expr_189 | ExprNode | (unique, 0x100005d4, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x74bea0 | 95 |
| expr_191 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100005d4, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x74bea0 | 96 |
| expr_193 | ExprNode | (unique, 0x100005e4, 8) (unique, 0x100005dc, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | store | 0x74bea0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e4, 8), (unique, 0x100005b8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x74bea0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000748, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_198 | StmtNode | load | 0x74bea4 | 99 |
| expr_199 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000750, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x74bea4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74bea4 | 101 |
| expr_203 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000029c, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74bea4 | 102 |
| expr_205 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100002a4, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x74bea4 | 103 |
| expr_207 | ExprNode | (unique, 0x100005ec, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x74bea4 | 104 |
| expr_209 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x100005ec, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x74bea4 | 105 |
| expr_211 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x100005f4, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x74bea4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000604, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x74bea4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x10000604, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x74bea4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000614, 8) (unique, 0x1000060c, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x74bea4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000061c, 4) (const, 0x1b1, 4), (unique, 0x100005fc, 8) | — | — |
| stmt_220 | StmtNode | load | 0x74bea4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000620, 4) (const, 0x1b1, 4), (unique, 0x10000614, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x74bea4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000750, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_224 | StmtNode | store | 0x74bea8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000758, 8), (register, 0x5008, 8) | — | — |
| stmt_226 | StmtNode | store | 0x74bea8 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000634, 8), (unique, 0x1000061c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x74bea8 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x74bea8 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x74bea8 | 116 |
| expr_233 | ExprNode | (unique, 0x100002c4, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x74bea8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x100002c4, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x74bea8 | 118 |
| expr_237 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000045c, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x74bea8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000624, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x74bea8 | 120 |
| expr_241 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x10000624, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x74bea8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000634, 8) (unique, 0x1000062c, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x74bea8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000063c, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x74bea8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000644, 8) (unique, 0x1000063c, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x74bea8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x10000644, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | store | 0x74bea8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064c, 8), (unique, 0x10000620, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x74bea8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000758, 8) (unique, 0x100000db, 8) | — | — |
| stmt_254 | StmtNode | load | 0x74beac | 127 |
| expr_255 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000760, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74beac | 128 |
| expr_257 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x74beac | 129 |
| expr_259 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x74beac | 130 |
| expr_261 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100002ec, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x74beac | 131 |
| expr_263 | ExprNode | (unique, 0x10000654, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x74beac | 132 |
| expr_265 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x10000654, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x74beac | 133 |
| expr_267 | ExprNode | (unique, 0x10000664, 8) (unique, 0x1000065c, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x74beac | 134 |
| expr_269 | ExprNode | (unique, 0x1000066c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x74beac | 135 |
| expr_271 | ExprNode | (unique, 0x10000674, 8) (unique, 0x1000066c, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x74beac | 136 |
| expr_273 | ExprNode | (unique, 0x1000067c, 8) (unique, 0x10000674, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | load | 0x74beac | 137 |
| expr_275 | ExprNode | (unique, 0x10000684, 4) (const, 0x1b1, 4), (unique, 0x10000664, 8) | — | — |
| stmt_276 | StmtNode | load | 0x74beac | 138 |
| expr_277 | ExprNode | (unique, 0x10000688, 4) (const, 0x1b1, 4), (unique, 0x1000067c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x74beac | 139 |
| expr_279 | ExprNode | (unique, 0x10000760, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_280 | StmtNode | store | 0x74beb4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000768, 8), (register, 0x5008, 8) | — | — |
| stmt_282 | StmtNode | store | 0x74beb4 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000069c, 8), (unique, 0x10000684, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x74beb4 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x74beb4 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x340, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x74beb4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000030c, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x74beb4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000474, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x74beb4 | 146 |
| expr_293 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000474, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x74beb4 | 147 |
| expr_295 | ExprNode | (unique, 0x1000068c, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x74beb4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000694, 8) (unique, 0x1000068c, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x74beb4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000069c, 8) (unique, 0x10000694, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x74beb4 | 150 |
| expr_301 | ExprNode | (unique, 0x100006a4, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x74beb4 | 151 |
| expr_303 | ExprNode | (unique, 0x100006ac, 8) (unique, 0x100006a4, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x74beb4 | 152 |
| expr_305 | ExprNode | (unique, 0x100006b4, 8) (unique, 0x100006ac, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | store | 0x74beb4 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b4, 8), (unique, 0x10000688, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x74beb4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000768, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_310 | StmtNode | call | 0x74bebc | 155 |
| expr_311 | ExprNode | None (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x1000018c, 8), (cons... | — | — |
| stmt_312 | StmtNode | assignment | 0x74bebc | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x74bebc | 157 |
| expr_315 | ExprNode | (unique, 0x1000018c, 8) (const, 0x0, 8), (const, 0x98ce54, 8) | — | — |
| stmt_316 | StmtNode | call | 0x74bedc | 158 |
| expr_317 | ExprNode | None (ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x10000194, 8), (cons... | — | — |
| stmt_318 | StmtNode | assignment | 0x74bedc | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x74bedc | 160 |
| expr_321 | ExprNode | (unique, 0x10000194, 8) (const, 0x0, 8), (const, 0x98ce60, 8) | — | — |
| stmt_322 | StmtNode | load | 0x74bee4 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x74bee4 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_326 | StmtNode | load | 0x74beec | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x74beec | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x74bef0 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x74bef8 | 166 |
| expr_333 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x74bef8 | 167 |
| expr_335 | ExprNode | None (ram, 0x74bf08, 1), (unique, 0x2b00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x74bf00 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x74bf04 | 169 |
| expr_339 | ExprNode | None (ram, 0x74bf24, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x74bf10 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x74bf14 | 171 |
| expr_343 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x74bf18 | 172 |
| expr_345 | ExprNode | None (ram, 0x74bf28, 1), (register, 0x100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x74bf20 | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x74bf24 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x74bf24 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x74bf28 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x74bf2c | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x74bf30 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x74bf38 | 179 |
| expr_359 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x74bf38 | 180 |
| expr_361 | ExprNode | None (ram, 0x74bf54, 1), (unique, 0x2800, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x74bf38 | 181 |
| expr_363 | ExprNode | (unique, 0x1000070c, 4) (register, 0x5040, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x74bf40 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (const, 0xbe4ccccd, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x74bf48 | 183 |
| expr_367 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x74bf4c | 184 |
| expr_369 | ExprNode | None (ram, 0x74bf54, 1), (register, 0x100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x74bf4c | 185 |
| expr_371 | ExprNode | (unique, 0x10000710, 4) (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x74bf50 | 186 |
| expr_373 | ExprNode | (unique, 0x10000714, 4) (register, 0x5020, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x74bf54 | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (unique, 0x1000070c, 4), (unique, 0x10000710, 4), (uniq... | — | — |
| stmt_376 | StmtNode | load | 0x74bf5c | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x74bf5c | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x74bf68 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x43340000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x74bf6c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x74bf74 | 192 |
| expr_385 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_386 | StmtNode | call | 0x74bf78 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_388 | StmtNode | assignment | 0x74bf78 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x74bf78 | 195 |
| expr_391 | ExprNode | (unique, 0x1000015c, 8) (const, 0x860c34, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x74bf80 | 196 |
| expr_393 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x74bf80 | 197 |
| expr_395 | ExprNode | None (ram, 0x74c054, 1), (unique, 0x31600, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x74bf84 | 198 |
| expr_397 | ExprNode | (unique, 0x10000334, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x74bf84 | 199 |
| expr_399 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000334, 8), (const, 0x30, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x74bf84 | 200 |
| expr_401 | ExprNode | (unique, 0x100006bc, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x74bf84 | 201 |
| expr_403 | ExprNode | (unique, 0x100006c4, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | load | 0x74bf84 | 202 |
| expr_405 | ExprNode | (unique, 0x100006cc, 4) (const, 0x1b1, 4), (unique, 0x100006bc, 8) | — | — |
| stmt_406 | StmtNode | load | 0x74bf84 | 203 |
| expr_407 | ExprNode | (unique, 0x100006d0, 4) (const, 0x1b1, 4), (unique, 0x100006c4, 8) | — | — |
| stmt_408 | StmtNode | load | 0x74bf8c | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x74bf8c | 205 |
| expr_411 | ExprNode | (unique, 0x10000344, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x74bf8c | 206 |
| expr_413 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x10000344, 8), (const, 0x30, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x74bf8c | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048c, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x74bf90 | 208 |
| expr_417 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | load | 0x74bf98 | 209 |
| expr_419 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x74bf98 | 210 |
| expr_421 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x74bf9c | 211 |
| expr_423 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | branch | 0x74bf9c | 212 |
| expr_425 | ExprNode | None (ram, 0x74bfe0, 1), (unique, 0x31500, 1) | — | — |
| stmt_426 | StmtNode | call | 0x74bfb4 | 213 |
| expr_427 | ExprNode | (unique, 0x10000774, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x74bfb4 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (unique, 0x10000774, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x74bfb8 | 215 |
| expr_431 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x429f27aa, 4) | — | — |
| stmt_432 | StmtNode | call | 0x74bfc0 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x74bfc0 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x74bfcc | 218 |
| expr_437 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x42340000, 4) | — | — |
| stmt_438 | StmtNode | call | 0x74bfd4 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x74bfd4 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x74bfd8 | 221 |
| expr_443 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x42340000, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x74bfdc | 222 |
| expr_445 | ExprNode | None (ram, 0x74c014, 1) | — | — |
| stmt_446 | StmtNode | load | 0x74bfe0 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_448 | StmtNode | load | 0x74bfe0 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x74bfe0 | 225 |
| expr_451 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x74bfe0 | 226 |
| expr_453 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x74bff0 | 227 |
| expr_455 | ExprNode | (register, 0x5080, 4) (const, 0xc2b40000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x74bff4 | 228 |
| expr_457 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43340000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x74bff8 | 229 |
| expr_459 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x74bffc | 230 |
| expr_461 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x74c004 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42340000, 4) | — | — |
| stmt_464 | StmtNode | call | 0x74c008 | 232 |
| expr_465 | ExprNode | (unique, 0x10000770, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42... | — | — |
| stmt_466 | StmtNode | assignment | 0x74c008 | 233 |
| expr_467 | ExprNode | (register, 0x5020, 4) (unique, 0x10000770, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74be3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x74be3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x74be44 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74be44 | if ((unique, 0x31600, 1)) goto (ram, 0x74be50, 1) |  | (ram, 0x74be50, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x74be48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x74be48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x74be4c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x74be4c | if ((unique, 0x31500, 1)) goto (ram, 0x74be74, 1) |  | (ram, 0x74be74, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x74be50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x74be50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 10 | 0x74be54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74be54 | if ((unique, 0x31600, 1)) goto (ram, 0x74be60, 1) |  | (ram, 0x74be60, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x74be58 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x74be58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x74be5c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x74be5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 16 | 0x74be5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 17 | 0x74be60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x74be60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 19 | 0x74be60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 20 | 0x74be64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x74be64 | if ((unique, 0x31600, 1)) goto (ram, 0x74c160, 1) |  | (ram, 0x74c160, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x74be68 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x74be68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 24 | 0x74be6c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x74be6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 26 | 0x74be6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 27 | 0x74be70 | branch((ram, 0x74c160, 1)) |  | (ram, 0x74c160, 1) | inferred |
| 28 | 0x74be74 | (unique, 0x10000728, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000728, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x74be74 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x74be74 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74be74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f4, 8), (const, 0x20, 8) | inferred |
| 32 | 0x74be74 | (register, 0x4000, 8) = cast((unique, 0x10000728, 8)) | (register, 0x4000, 8) | (unique, 0x10000728, 8) | inferred |
| 33 | 0x74be78 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x74be78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 35 | 0x74be7c | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x74be7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 37 | 0x74be80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x74be80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 39 | 0x74be84 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000730, 8) | exact |
| 40 | 0x74be84 | (unique, 0x100001f4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 41 | 0x74be84 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x30, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x30, 8) | inferred |
| 42 | 0x74be84 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0x100000ab, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 43 | 0x74be84 | (unique, 0x1000051c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x1000051c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 44 | 0x74be84 | (unique, 0x10000524, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x30, 8)) | (unique, 0x10000524, 8) | (unique, 0x1000051c, 8), (const, 0x30, 8) | inferred |
| 45 | 0x74be84 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (unique, 0x10000524, 8), (const, 0x0, 8) | inferred |
| 46 | 0x74be84 | (unique, 0x10000534, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x10000534, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 47 | 0x74be84 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x30, 8)) | (unique, 0x1000053c, 8) | (unique, 0x10000534, 8), (const, 0x30, 8) | inferred |
| 48 | 0x74be84 | (unique, 0x10000544, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x4, 8)) | (unique, 0x10000544, 8) | (unique, 0x1000053c, 8), (const, 0x4, 8) | inferred |
| 49 | 0x74be84 | (unique, 0x1000054c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000054c, 4) | (const, 0x1b1, 4), (unique, 0x1000052c, 8) | exact |
| 50 | 0x74be84 | (unique, 0x10000550, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000550, 4) | (const, 0x1b1, 4), (unique, 0x10000544, 8) | exact |
| 51 | 0x74be84 | (unique, 0x10000730, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x10000730, 8) | (unique, 0x100000ab, 8) | inferred |
| 52 | 0x74be90 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x74be90 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x74be90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020c, 8), (const, 0x8, 8) | inferred |
| 55 | 0x74be94 | *((unique, 0x10000738, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000738, 8), (register, 0x5008, 8) | exact |
| 56 | 0x74be94 | *((unique, 0x10000564, 8)) = (unique, 0x1000054c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000564, 8), (unique, 0x1000054c, 4) | exact |
| 57 | 0x74be94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x336, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x336, 4) | inferred |
| 58 | 0x74be94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x337, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x337, 4) | inferred |
| 59 | 0x74be94 | (unique, 0x1000022c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x1000022c, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 60 | 0x74be94 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x30, 8)) | (unique, 0x1000041c, 8) | (unique, 0x1000022c, 8), (const, 0x30, 8) | inferred |
| 61 | 0x74be94 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x8, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000041c, 8), (const, 0x8, 8) | inferred |
| 62 | 0x74be94 | (unique, 0x10000554, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000554, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 63 | 0x74be94 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x30, 8)) | (unique, 0x1000055c, 8) | (unique, 0x10000554, 8), (const, 0x30, 8) | inferred |
| 64 | 0x74be94 | (unique, 0x10000564, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x1000055c, 8), (const, 0x0, 8) | inferred |
| 65 | 0x74be94 | (unique, 0x1000056c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x1000056c, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 66 | 0x74be94 | (unique, 0x10000574, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x30, 8)) | (unique, 0x10000574, 8) | (unique, 0x1000056c, 8), (const, 0x30, 8) | inferred |
| 67 | 0x74be94 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x4, 8)) | (unique, 0x1000057c, 8) | (unique, 0x10000574, 8), (const, 0x4, 8) | inferred |
| 68 | 0x74be94 | *((unique, 0x1000057c, 8)) = (unique, 0x10000550, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057c, 8), (unique, 0x10000550, 4) | exact |
| 69 | 0x74be94 | (unique, 0x10000738, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0x10000738, 8) | (unique, 0x100000cb, 8) | inferred |
| 70 | 0x74be98 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000740, 8) | exact |
| 71 | 0x74be98 | (unique, 0x1000024c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 72 | 0x74be98 | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x20, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x20, 8) | inferred |
| 73 | 0x74be98 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x8, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000254, 8), (const, 0x8, 8) | inferred |
| 74 | 0x74be98 | (unique, 0x10000584, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x10000584, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 75 | 0x74be98 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x20, 8)) | (unique, 0x1000058c, 8) | (unique, 0x10000584, 8), (const, 0x20, 8) | inferred |
| 76 | 0x74be98 | (unique, 0x10000594, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0x1000058c, 8), (const, 0x0, 8) | inferred |
| 77 | 0x74be98 | (unique, 0x1000059c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x1000059c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 78 | 0x74be98 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x20, 8)) | (unique, 0x100005a4, 8) | (unique, 0x1000059c, 8), (const, 0x20, 8) | inferred |
| 79 | 0x74be98 | (unique, 0x100005ac, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x4, 8)) | (unique, 0x100005ac, 8) | (unique, 0x100005a4, 8), (const, 0x4, 8) | inferred |
| 80 | 0x74be98 | (unique, 0x100005b4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005b4, 4) | (const, 0x1b1, 4), (unique, 0x10000594, 8) | exact |
| 81 | 0x74be98 | (unique, 0x100005b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005b8, 4) | (const, 0x1b1, 4), (unique, 0x100005ac, 8) | exact |
| 82 | 0x74be98 | (unique, 0x10000740, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0x10000740, 8) | (unique, 0x100000b3, 8) | inferred |
| 83 | 0x74be9c | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 84 | 0x74bea0 | *((unique, 0x10000748, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x5008, 8) | exact |
| 85 | 0x74bea0 | *((unique, 0x100005cc, 8)) = (unique, 0x100005b4, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cc, 8), (unique, 0x100005b4, 4) | exact |
| 86 | 0x74bea0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x339, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x339, 4) | inferred |
| 87 | 0x74bea0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33a, 4) | inferred |
| 88 | 0x74bea0 | (unique, 0x1000027c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x1000027c, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 89 | 0x74bea0 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x20, 8)) | (unique, 0x1000043c, 8) | (unique, 0x1000027c, 8), (const, 0x20, 8) | inferred |
| 90 | 0x74bea0 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x8, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000043c, 8), (const, 0x8, 8) | inferred |
| 91 | 0x74bea0 | (unique, 0x100005bc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100005bc, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 92 | 0x74bea0 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x20, 8)) | (unique, 0x100005c4, 8) | (unique, 0x100005bc, 8), (const, 0x20, 8) | inferred |
| 93 | 0x74bea0 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100005c4, 8), (const, 0x0, 8) | inferred |
| 94 | 0x74bea0 | (unique, 0x100005d4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100005d4, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 95 | 0x74bea0 | (unique, 0x100005dc, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x20, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100005d4, 8), (const, 0x20, 8) | inferred |
| 96 | 0x74bea0 | (unique, 0x100005e4, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x4, 8)) | (unique, 0x100005e4, 8) | (unique, 0x100005dc, 8), (const, 0x4, 8) | inferred |
| 97 | 0x74bea0 | *((unique, 0x100005e4, 8)) = (unique, 0x100005b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e4, 8), (unique, 0x100005b8, 4) | exact |
| 98 | 0x74bea0 | (unique, 0x10000748, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0x10000748, 8) | (unique, 0x100000d3, 8) | inferred |
| 99 | 0x74bea4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000750, 8) | exact |
| 100 | 0x74bea4 | (unique, 0x1000029c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 101 | 0x74bea4 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x10, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (const, 0x10, 8) | inferred |
| 102 | 0x74bea4 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x8, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100002a4, 8), (const, 0x8, 8) | inferred |
| 103 | 0x74bea4 | (unique, 0x100005ec, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x100005ec, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 104 | 0x74bea4 | (unique, 0x100005f4, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x10, 8)) | (unique, 0x100005f4, 8) | (unique, 0x100005ec, 8), (const, 0x10, 8) | inferred |
| 105 | 0x74bea4 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x100005f4, 8), (const, 0x0, 8) | inferred |
| 106 | 0x74bea4 | (unique, 0x10000604, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x10000604, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 107 | 0x74bea4 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x10000604, 8), (const, 0x10, 8)) | (unique, 0x1000060c, 8) | (unique, 0x10000604, 8), (const, 0x10, 8) | inferred |
| 108 | 0x74bea4 | (unique, 0x10000614, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x4, 8)) | (unique, 0x10000614, 8) | (unique, 0x1000060c, 8), (const, 0x4, 8) | inferred |
| 109 | 0x74bea4 | (unique, 0x1000061c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000061c, 4) | (const, 0x1b1, 4), (unique, 0x100005fc, 8) | exact |
| 110 | 0x74bea4 | (unique, 0x10000620, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000620, 4) | (const, 0x1b1, 4), (unique, 0x10000614, 8) | exact |
| 111 | 0x74bea4 | (unique, 0x10000750, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0x10000750, 8) | (unique, 0x100000bb, 8) | inferred |
| 112 | 0x74bea8 | *((unique, 0x10000758, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000758, 8), (register, 0x5008, 8) | exact |
| 113 | 0x74bea8 | *((unique, 0x10000634, 8)) = (unique, 0x1000061c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000634, 8), (unique, 0x1000061c, 4) | exact |
| 114 | 0x74bea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33c, 4) | inferred |
| 115 | 0x74bea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33d, 4) | inferred |
| 116 | 0x74bea8 | (unique, 0x100002c4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100002c4, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 117 | 0x74bea8 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x10, 8)) | (unique, 0x1000045c, 8) | (unique, 0x100002c4, 8), (const, 0x10, 8) | inferred |
| 118 | 0x74bea8 | (unique, 0x100000db, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x8, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000045c, 8), (const, 0x8, 8) | inferred |
| 119 | 0x74bea8 | (unique, 0x10000624, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000624, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 120 | 0x74bea8 | (unique, 0x1000062c, 8) = ptrsub((unique, 0x10000624, 8), (const, 0x10, 8)) | (unique, 0x1000062c, 8) | (unique, 0x10000624, 8), (const, 0x10, 8) | inferred |
| 121 | 0x74bea8 | (unique, 0x10000634, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0x1000062c, 8), (const, 0x0, 8) | inferred |
| 122 | 0x74bea8 | (unique, 0x1000063c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x1000063c, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 123 | 0x74bea8 | (unique, 0x10000644, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x10, 8)) | (unique, 0x10000644, 8) | (unique, 0x1000063c, 8), (const, 0x10, 8) | inferred |
| 124 | 0x74bea8 | (unique, 0x1000064c, 8) = ptrsub((unique, 0x10000644, 8), (const, 0x4, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000644, 8), (const, 0x4, 8) | inferred |
| 125 | 0x74bea8 | *((unique, 0x1000064c, 8)) = (unique, 0x10000620, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064c, 8), (unique, 0x10000620, 4) | exact |
| 126 | 0x74bea8 | (unique, 0x10000758, 8) = cast((unique, 0x100000db, 8)) | (unique, 0x10000758, 8) | (unique, 0x100000db, 8) | inferred |
| 127 | 0x74beac | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000760, 8) | exact |
| 128 | 0x74beac | (unique, 0x100002e4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 129 | 0x74beac | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 130 | 0x74beac | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x8, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100002ec, 8), (const, 0x8, 8) | inferred |
| 131 | 0x74beac | (unique, 0x10000654, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x10000654, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 132 | 0x74beac | (unique, 0x1000065c, 8) = ptrsub((unique, 0x10000654, 8), (const, 0x0, 8)) | (unique, 0x1000065c, 8) | (unique, 0x10000654, 8), (const, 0x0, 8) | inferred |
| 133 | 0x74beac | (unique, 0x10000664, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000065c, 8), (const, 0x0, 8) | inferred |
| 134 | 0x74beac | (unique, 0x1000066c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x1000066c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 135 | 0x74beac | (unique, 0x10000674, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x0, 8)) | (unique, 0x10000674, 8) | (unique, 0x1000066c, 8), (const, 0x0, 8) | inferred |
| 136 | 0x74beac | (unique, 0x1000067c, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x4, 8)) | (unique, 0x1000067c, 8) | (unique, 0x10000674, 8), (const, 0x4, 8) | inferred |
| 137 | 0x74beac | (unique, 0x10000684, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000684, 4) | (const, 0x1b1, 4), (unique, 0x10000664, 8) | exact |
| 138 | 0x74beac | (unique, 0x10000688, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000688, 4) | (const, 0x1b1, 4), (unique, 0x1000067c, 8) | exact |
| 139 | 0x74beac | (unique, 0x10000760, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0x10000760, 8) | (unique, 0x100000c3, 8) | inferred |
| 140 | 0x74beb4 | *((unique, 0x10000768, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000768, 8), (register, 0x5008, 8) | exact |
| 141 | 0x74beb4 | *((unique, 0x1000069c, 8)) = (unique, 0x10000684, 4) |  | (const, 0x1b1, 4), (unique, 0x1000069c, 8), (unique, 0x10000684, 4) | exact |
| 142 | 0x74beb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33f, 4) | inferred |
| 143 | 0x74beb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x340, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x340, 4) | inferred |
| 144 | 0x74beb4 | (unique, 0x1000030c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x1000030c, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 145 | 0x74beb4 | (unique, 0x10000474, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 146 | 0x74beb4 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x8, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000474, 8), (const, 0x8, 8) | inferred |
| 147 | 0x74beb4 | (unique, 0x1000068c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x1000068c, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 148 | 0x74beb4 | (unique, 0x10000694, 8) = ptrsub((unique, 0x1000068c, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x1000068c, 8), (const, 0x0, 8) | inferred |
| 149 | 0x74beb4 | (unique, 0x1000069c, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x0, 8)) | (unique, 0x1000069c, 8) | (unique, 0x10000694, 8), (const, 0x0, 8) | inferred |
| 150 | 0x74beb4 | (unique, 0x100006a4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100006a4, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 151 | 0x74beb4 | (unique, 0x100006ac, 8) = ptrsub((unique, 0x100006a4, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (unique, 0x100006a4, 8), (const, 0x0, 8) | inferred |
| 152 | 0x74beb4 | (unique, 0x100006b4, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x4, 8)) | (unique, 0x100006b4, 8) | (unique, 0x100006ac, 8), (const, 0x4, 8) | inferred |
| 153 | 0x74beb4 | *((unique, 0x100006b4, 8)) = (unique, 0x10000688, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b4, 8), (unique, 0x10000688, 4) | exact |
| 154 | 0x74beb4 | (unique, 0x10000768, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0x10000768, 8) | (unique, 0x100000e3, 8) | inferred |
| 155 | 0x74bebc | (ram, 0x3202d0, 8)((unique, 0x23700, 8), (unique, 0x1000018c, 8), (const, 0x1, 4)) |  | (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x1000018c, 8), ... | inferred |
| 156 | 0x74bebc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 157 | 0x74bebc | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce54, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0x98ce54, 8) | inferred |
| 158 | 0x74bedc | (ram, 0x31a630, 8)((unique, 0x23700, 8), (unique, 0x10000194, 8), (const, 0x42b40000, 4), (const, 0x1, 4)) |  | (ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x10000194, 8), ... | inferred |
| 159 | 0x74bedc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 160 | 0x74bedc | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce60, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0x98ce60, 8) | inferred |
| 161 | 0x74bee4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x74bee4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 163 | 0x74beec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x74beec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 165 | 0x74bef0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 166 | 0x74bef8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 167 | 0x74bef8 | if ((unique, 0x2b00, 1)) goto (ram, 0x74bf08, 1) |  | (ram, 0x74bf08, 1), (unique, 0x2b00, 1) | inferred |
| 168 | 0x74bf00 | (register, 0x5040, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 169 | 0x74bf04 | branch((ram, 0x74bf24, 1)) |  | (ram, 0x74bf24, 1) | inferred |
| 170 | 0x74bf10 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0xc0490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xc0490fdb, 4) | inferred |
| 171 | 0x74bf14 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 172 | 0x74bf18 | if ((register, 0x100, 1)) goto (ram, 0x74bf28, 1) |  | (ram, 0x74bf28, 1), (register, 0x100, 1) | inferred |
| 173 | 0x74bf20 | (register, 0x5040, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (const, 0x40c90fdb, 4) | inferred |
| 174 | 0x74bf24 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 175 | 0x74bf24 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 176 | 0x74bf28 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 177 | 0x74bf2c | (register, 0x5040, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 178 | 0x74bf30 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x74bf38 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 180 | 0x74bf38 | if ((unique, 0x2800, 1)) goto (ram, 0x74bf54, 1) |  | (ram, 0x74bf54, 1), (unique, 0x2800, 1) | inferred |
| 181 | 0x74bf38 | (unique, 0x1000070c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000070c, 4) | (register, 0x5040, 4) | inferred |
| 182 | 0x74bf40 | (register, 0x5020, 4) = copy((const, 0xbe4ccccd, 4)) | (register, 0x5020, 4) | (const, 0xbe4ccccd, 4) | inferred |
| 183 | 0x74bf48 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 184 | 0x74bf4c | if ((register, 0x100, 1)) goto (ram, 0x74bf54, 1) |  | (ram, 0x74bf54, 1), (register, 0x100, 1) | inferred |
| 185 | 0x74bf4c | (unique, 0x10000710, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000710, 4) | (register, 0x5000, 4) | inferred |
| 186 | 0x74bf50 | (unique, 0x10000714, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000714, 4) | (register, 0x5020, 4) | inferred |
| 187 | 0x74bf54 | (register, 0x5040, 4) = phi((unique, 0x1000070c, 4), (unique, 0x10000710, 4), (unique, 0x10000714, 4)) | (register, 0x5040, 4) | (unique, 0x1000070c, 4), (unique, 0x10000710, 4), (unique, 0x100007... | inferred |
| 188 | 0x74bf5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x74bf5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 190 | 0x74bf68 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x43340000, 4) | inferred |
| 191 | 0x74bf6c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 192 | 0x74bf74 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 193 | 0x74bf78 | (register, 0x4000, 8) = (ram, 0x31db00, 8)((register, 0x4000, 8), (unique, 0x1000015c, 8)) | (register, 0x4000, 8) | (ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x1000015c, 8) | inferred |
| 194 | 0x74bf78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 195 | 0x74bf78 | (unique, 0x1000015c, 8) = copy((const, 0x860c34, 8)) | (unique, 0x1000015c, 8) | (const, 0x860c34, 8) | inferred |
| 196 | 0x74bf80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x74bf80 | if ((unique, 0x31600, 1)) goto (ram, 0x74c054, 1) |  | (ram, 0x74c054, 1), (unique, 0x31600, 1) | inferred |
| 198 | 0x74bf84 | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 199 | 0x74bf84 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x30, 8)) | (register, 0x40b0, 8) | (unique, 0x10000334, 8), (const, 0x30, 8) | inferred |
| 200 | 0x74bf84 | (unique, 0x100006bc, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100006bc, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 201 | 0x74bf84 | (unique, 0x100006c4, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100006c4, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 202 | 0x74bf84 | (unique, 0x100006cc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006cc, 4) | (const, 0x1b1, 4), (unique, 0x100006bc, 8) | exact |
| 203 | 0x74bf84 | (unique, 0x100006d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006d0, 4) | (const, 0x1b1, 4), (unique, 0x100006c4, 8) | exact |
| 204 | 0x74bf8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x74bf8c | (unique, 0x10000344, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000344, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 206 | 0x74bf8c | (unique, 0x1000048c, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x30, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000344, 8), (const, 0x30, 8) | inferred |
| 207 | 0x74bf8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048c, 8), (const, 0x8, 8) | inferred |
| 208 | 0x74bf90 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 209 | 0x74bf98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x74bf98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 211 | 0x74bf9c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 212 | 0x74bf9c | if ((unique, 0x31500, 1)) goto (ram, 0x74bfe0, 1) |  | (ram, 0x74bfe0, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x74bfb4 | (unique, 0x10000774, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000774, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 214 | 0x74bfb4 | (register, 0x5000, 4) = cast((unique, 0x10000774, 4)) | (register, 0x5000, 4) | (unique, 0x10000774, 4) | inferred |
| 215 | 0x74bfb8 | (register, 0x5120, 4) = float_div((register, 0x5000, 4), (const, 0x429f27aa, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x429f27aa, 4) | inferred |
| 216 | 0x74bfc0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 217 | 0x74bfc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18c, 4) | inferred |
| 218 | 0x74bfcc | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x42340000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x42340000, 4) | inferred |
| 219 | 0x74bfd4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 220 | 0x74bfd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 221 | 0x74bfd8 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x42340000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x42340000, 4) | inferred |
| 222 | 0x74bfdc | branch((ram, 0x74c014, 1)) |  | (ram, 0x74c014, 1) | inferred |
| 223 | 0x74bfe0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 224 | 0x74bfe0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 225 | 0x74bfe0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 226 | 0x74bfe0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 227 | 0x74bff0 | (register, 0x5080, 4) = copy((const, 0xc2b40000, 4)) | (register, 0x5080, 4) | (const, 0xc2b40000, 4) | inferred |
| 228 | 0x74bff4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43340000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43340000, 4) | inferred |
| 229 | 0x74bff8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 230 | 0x74bffc | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 231 | 0x74c004 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42340000, 4) | inferred |
| 232 | 0x74c008 | (unique, 0x10000770, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x42b40000, 4)) | (unique, 0x10000770, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42b40000, 4) | inferred |
| 233 | 0x74c008 | (register, 0x5020, 4) = cast((unique, 0x10000770, 4)) | (register, 0x5020, 4) | (unique, 0x10000770, 4) | inferred |
| 234 | 0x74c00c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0xc2b40000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0xc2b40000, 4) | inferred |
| 235 | 0x74c00c | if ((unique, 0x177b00, 1)) goto (ram, 0x74c010, 1) |  | (ram, 0x74c010, 1), (unique, 0x177b00, 1) | inferred |
| 236 | 0x74c00c | (unique, 0x10000718, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000718, 4) | (register, 0x5020, 4) | inferred |
| 237 | 0x74c00c | (unique, 0x1000071c, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000071c, 4) | (register, 0x5080, 4) | inferred |
| 238 | 0x74c010 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 239 | 0x74c010 | if ((unique, 0x177b00, 1)) goto (ram, 0x74c014, 1) |  | (ram, 0x74c014, 1), (unique, 0x177b00, 1) | inferred |
| 240 | 0x74c010 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 241 | 0x74c010 | (unique, 0x10000121, 4) = phi((unique, 0x10000718, 4), (unique, 0x1000071c, 4)) | (unique, 0x10000121, 4) | (unique, 0x10000718, 4), (unique, 0x1000071c, 4) | inferred |
| 242 | 0x74c014 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (unique, 0x10000121, 4), (unique, 0x10000121, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x10000121, 4), (unique, 0x10000121... | inferred |
| 243 | 0x74c014 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 244 | 0x74c014 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 245 | 0x74c028 | (ram, 0x31a630, 8)((register, 0x40b8, 8), (unique, 0x1000016c, 8), (register, 0x5140, 4), (const, 0x0, 4)) |  | (ram, 0x31a630, 8), (register, 0x40b8, 8), (unique, 0x1000016c, 8),... | inferred |
| 246 | 0x74c028 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 247 | 0x74c028 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0x98c22c, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0x98c22c, 8) | inferred |
| 248 | 0x74c040 | (ram, 0x31a630, 8)((register, 0x40b8, 8), (unique, 0x1000017c, 8), (register, 0x5120, 4), (const, 0x1, 4)) |  | (ram, 0x31a630, 8), (register, 0x40b8, 8), (unique, 0x1000017c, 8),... | inferred |
| 249 | 0x74c040 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b8, 4) | inferred |
| 250 | 0x74c040 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0x98c238, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0x98c238, 8) | inferred |
| 251 | 0x74c048 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 252 | 0x74c048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bd, 4) | inferred |
| 253 | 0x74c048 | (unique, 0x10000374, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000374, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 254 | 0x74c048 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x30, 8)) | (unique, 0x1000049c, 8) | (unique, 0x10000374, 8), (const, 0x30, 8) | inferred |
| 255 | 0x74c048 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049c, 8), (const, 0x8, 8) | inferred |
| 256 | 0x74c050 | *((unique, 0x100006d4, 8)) = (unique, 0x100006cc, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d4, 8), (unique, 0x100006cc, 4) | exact |
| 257 | 0x74c050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c1, 4) | inferred |
| 258 | 0x74c050 | (unique, 0x100006d4, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 259 | 0x74c050 | (unique, 0x100006dc, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100006dc, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 260 | 0x74c050 | *((unique, 0x100006dc, 8)) = (unique, 0x100006d0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006dc, 8), (unique, 0x100006d0, 4) | exact |
| 261 | 0x74c054 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x74c054 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 263 | 0x74c054 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 264 | 0x74c060 | (register, 0x4000, 8) = (ram, 0x31db00, 8)((register, 0x4000, 8), (unique, 0x10000164, 8)) | (register, 0x4000, 8) | (ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x10000164, 8) | inferred |
| 265 | 0x74c060 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cd, 4) | inferred |
| 266 | 0x74c060 | (unique, 0x10000164, 8) = copy((const, 0x860c3d, 8)) | (unique, 0x10000164, 8) | (const, 0x860c3d, 8) | inferred |
| 267 | 0x74c068 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x74c068 | if ((unique, 0x31600, 1)) goto (ram, 0x74c144, 1) |  | (ram, 0x74c144, 1), (unique, 0x31600, 1) | inferred |
| 269 | 0x74c06c | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 270 | 0x74c06c | (register, 0x40b0, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x30, 8)) | (register, 0x40b0, 8) | (unique, 0x1000038c, 8), (const, 0x30, 8) | inferred |
| 271 | 0x74c06c | (unique, 0x100006e4, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 272 | 0x74c06c | (unique, 0x100006ec, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100006ec, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 273 | 0x74c06c | (unique, 0x100006f4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006f4, 4) | (const, 0x1b1, 4), (unique, 0x100006e4, 8) | exact |
| 274 | 0x74c06c | (unique, 0x100006f8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006f8, 4) | (const, 0x1b1, 4), (unique, 0x100006ec, 8) | exact |
| 275 | 0x74c074 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x74c074 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 277 | 0x74c074 | (unique, 0x100004b4, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x30, 8)) | (unique, 0x100004b4, 8) | (unique, 0x1000039c, 8), (const, 0x30, 8) | inferred |
| 278 | 0x74c074 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b4, 8), (const, 0x8, 8) | inferred |
| 279 | 0x74c078 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 280 | 0x74c080 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 281 | 0x74c080 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 282 | 0x74c084 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 283 | 0x74c084 | if ((unique, 0x31500, 1)) goto (ram, 0x74c0d0, 1) |  | (ram, 0x74c0d0, 1), (unique, 0x31500, 1) | inferred |
| 284 | 0x74c09c | (unique, 0x10000780, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000780, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 285 | 0x74c09c | (register, 0x5000, 4) = cast((unique, 0x10000780, 4)) | (register, 0x5000, 4) | (unique, 0x10000780, 4) | inferred |
| 286 | 0x74c0a0 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (const, 0x429f27aa, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x429f27aa, 4) | inferred |
| 287 | 0x74c0a8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 288 | 0x74c0a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fa, 4) | inferred |
| 289 | 0x74c0b4 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0xc2340000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0xc2340000, 4) | inferred |
| 290 | 0x74c0bc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 291 | 0x74c0bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20b, 4) | inferred |
| 292 | 0x74c0c8 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x42340000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x42340000, 4) | inferred |
| 293 | 0x74c0cc | branch((ram, 0x74c104, 1)) |  | (ram, 0x74c104, 1) | inferred |
| 294 | 0x74c0d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 295 | 0x74c0d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 296 | 0x74c0d0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 297 | 0x74c0d0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 298 | 0x74c0e0 | (register, 0x5080, 4) = copy((const, 0xc2b40000, 4)) | (register, 0x5080, 4) | (const, 0xc2b40000, 4) | inferred |
| 299 | 0x74c0e4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43340000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43340000, 4) | inferred |
| 300 | 0x74c0e8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 301 | 0x74c0ec | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51a0, 4) | inferred |
| 302 | 0x74c0f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42340000, 4) | inferred |
| 303 | 0x74c0f8 | (unique, 0x10000778, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x42b40000, 4)) | (unique, 0x10000778, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x42b40000, 4) | inferred |
| 304 | 0x74c0f8 | (register, 0x5020, 4) = cast((unique, 0x10000778, 4)) | (register, 0x5020, 4) | (unique, 0x10000778, 4) | inferred |
| 305 | 0x74c0fc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0xc2b40000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0xc2b40000, 4) | inferred |
| 306 | 0x74c0fc | if ((unique, 0x177b00, 1)) goto (ram, 0x74c100, 1) |  | (ram, 0x74c100, 1), (unique, 0x177b00, 1) | inferred |
| 307 | 0x74c0fc | (unique, 0x10000720, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000720, 4) | (register, 0x5020, 4) | inferred |
| 308 | 0x74c0fc | (unique, 0x10000724, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000724, 4) | (register, 0x5080, 4) | inferred |
| 309 | 0x74c100 | (unique, 0x1000077c, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x1000077c, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 310 | 0x74c100 | (unique, 0x10000139, 4) = phi((unique, 0x10000720, 4), (unique, 0x10000724, 4)) | (unique, 0x10000139, 4) | (unique, 0x10000720, 4), (unique, 0x10000724, 4) | inferred |
| 311 | 0x74c100 | (register, 0x5100, 4) = cast((unique, 0x1000077c, 4)) | (register, 0x5100, 4) | (unique, 0x1000077c, 4) | inferred |
| 312 | 0x74c104 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (unique, 0x10000139, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x10000139, 4) | inferred |
| 313 | 0x74c104 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 314 | 0x74c104 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 315 | 0x74c118 | (ram, 0x31a630, 8)((register, 0x40b8, 8), (unique, 0x10000174, 8), (register, 0x5120, 4), (const, 0x0, 4)) |  | (ram, 0x31a630, 8), (register, 0x40b8, 8), (unique, 0x10000174, 8),... | inferred |
| 316 | 0x74c118 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x223, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x223, 4) | inferred |
| 317 | 0x74c118 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0x98c22c, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0x98c22c, 8) | inferred |
| 318 | 0x74c130 | (ram, 0x31a630, 8)((register, 0x40b8, 8), (unique, 0x10000184, 8), (register, 0x5100, 4), (const, 0x1, 4)) |  | (ram, 0x31a630, 8), (register, 0x40b8, 8), (unique, 0x10000184, 8),... | inferred |
| 319 | 0x74c130 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22d, 4) | inferred |
| 320 | 0x74c130 | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0x98c238, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0x98c238, 8) | inferred |
| 321 | 0x74c138 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 322 | 0x74c138 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x232, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x232, 4) | inferred |
| 323 | 0x74c138 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 324 | 0x74c138 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x30, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100003cc, 8), (const, 0x30, 8) | inferred |
| 325 | 0x74c138 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c4, 8), (const, 0x8, 8) | inferred |
| 326 | 0x74c140 | *((unique, 0x100006fc, 8)) = (unique, 0x100006f4, 4) |  | (const, 0x1b1, 4), (unique, 0x100006fc, 8), (unique, 0x100006f4, 4) | exact |
| 327 | 0x74c140 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x236, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x236, 4) | inferred |
| 328 | 0x74c140 | (unique, 0x100006fc, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 329 | 0x74c140 | (unique, 0x10000704, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x10000704, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 330 | 0x74c140 | *((unique, 0x10000704, 8)) = (unique, 0x100006f8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000704, 8), (unique, 0x100006f8, 4) | exact |
| 331 | 0x74c144 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 332 | 0x74c148 | (ram, 0x321f90, 8)((register, 0x40a8, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a8, 8) | inferred |
| 333 | 0x74c148 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x239, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x239, 4) | inferred |
| 334 | 0x74c14c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x74c14c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 336 | 0x74c150 | (ram, 0x3265c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3265c0, 8), (register, 0x4000, 8) | inferred |
| 337 | 0x74c150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23d, 4) | inferred |
| 338 | 0x74c15c | (ram, 0x74c190, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x74c190, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 339 | 0x74c15c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x241, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x241, 4) | inferred |
| 340 | 0x74c160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x74c160 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 342 | 0x74c160 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 343 | 0x74c164 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 344 | 0x74c164 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 345 | 0x74c164 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 346 | 0x74c18c | return  |  | (const, 0x0, 8) | inferred |
| 347 | 0x74c18c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x74be10\n0x74be44"]
    BB1["Block 1\n0x74be48\n0x74be4c"]
    BB2["Block 2\n0x74be50\n0x74be54"]
    BB3["Block 3\n0x74be58\n0x74be5c"]
    BB4["Block 4\n0x74be60\n0x74be64"]
    BB5["Block 5\n0x74be68\n0x74be70"]
    BB6["Block 6\n0x74be74\n0x74bef8"]
    BB7["Block 7\n0x74bf08\n0x74bf18"]
    BB8["Block 8\n0x74bf1c\n0x74bf20"]
    BB9["Block 9\n0x74befc\n0x74bf04"]
    BB10["Block 10\n0x74bf24\n0x74bf24"]
    BB11["Block 11\n0x74bf28\n0x74bf38"]
    BB12["Block 12\n0x74bf3c\n0x74bf4c"]
    BB13["Block 13\n0x74bf50\n0x74bf50"]
    BB14["Block 14\n0x74bf54\n0x74bf80"]
    BB15["Block 15\n0x74bf84\n0x74bf9c"]
    BB16["Block 16\n0x74bfe0\n0x74c00c"]
    BB17["Block 17\n0x74c00c\n0x74c00c"]
    BB18["Block 18\n0x74c010\n0x74c010"]
    BB19["Block 19\n0x74c010\n0x74c010"]
    BB20["Block 20\n0x74bfa0\n0x74bfdc"]
    BB21["Block 21\n0x74c014\n0x74c050"]
    BB22["Block 22\n0x74c054\n0x74c068"]
    BB23["Block 23\n0x74c06c\n0x74c084"]
    BB24["Block 24\n0x74c0d0\n0x74c0fc"]
    BB25["Block 25\n0x74c0fc\n0x74c0fc"]
    BB26["Block 26\n0x74c100\n0x74c100"]
    BB27["Block 27\n0x74c088\n0x74c0cc"]
    BB28["Block 28\n0x74c104\n0x74c140"]
    BB29["Block 29\n0x74c144\n0x74c15c"]
    BB30["Block 30\n0x74c160\n0x74c18c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB30
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB30
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74be10 | 0x74be44 | 0 | 2 |
| 1 | 0x74be48 | 0x74be4c | 1 | 2 |
| 2 | 0x74be50 | 0x74be54 | 2 | 2 |
| 3 | 0x74be58 | 0x74be5c | 1 | 1 |
| 4 | 0x74be60 | 0x74be64 | 2 | 2 |
| 5 | 0x74be68 | 0x74be70 | 1 | 1 |
| 6 | 0x74be74 | 0x74bef8 | 1 | 2 |
| 7 | 0x74bf08 | 0x74bf18 | 1 | 2 |
| 8 | 0x74bf1c | 0x74bf20 | 1 | 1 |
| 9 | 0x74befc | 0x74bf04 | 1 | 1 |
| 10 | 0x74bf24 | 0x74bf24 | 2 | 1 |
| 11 | 0x74bf28 | 0x74bf38 | 2 | 2 |
| 12 | 0x74bf3c | 0x74bf4c | 1 | 2 |
| 13 | 0x74bf50 | 0x74bf50 | 1 | 1 |
| 14 | 0x74bf54 | 0x74bf80 | 3 | 2 |
| 15 | 0x74bf84 | 0x74bf9c | 1 | 2 |
| 16 | 0x74bfe0 | 0x74c00c | 1 | 2 |
| 17 | 0x74c00c | 0x74c00c | 1 | 1 |
| 18 | 0x74c010 | 0x74c010 | 2 | 2 |
| 19 | 0x74c010 | 0x74c010 | 1 | 1 |
| 20 | 0x74bfa0 | 0x74bfdc | 1 | 1 |
| 21 | 0x74c014 | 0x74c050 | 3 | 1 |
| 22 | 0x74c054 | 0x74c068 | 2 | 2 |
| 23 | 0x74c06c | 0x74c084 | 1 | 2 |
| 24 | 0x74c0d0 | 0x74c0fc | 1 | 2 |
| 25 | 0x74c0fc | 0x74c0fc | 1 | 1 |
| 26 | 0x74c100 | 0x74c100 | 2 | 1 |
| 27 | 0x74c088 | 0x74c0cc | 1 | 1 |
| 28 | 0x74c104 | 0x74c140 | 2 | 1 |
| 29 | 0x74c144 | 0x74c15c | 2 | 1 |
| 30 | 0x74c160 | 0x74c18c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x74be10\n0x74be47"]
    BB1["Block 1\n0x74be48\n0x74be4f"]
    BB2["Block 2\n0x74be50\n0x74be57"]
    BB3["Block 3\n0x74be58\n0x74be5f"]
    BB4["Block 4\n0x74be60\n0x74be67"]
    BB5["Block 5\n0x74be68\n0x74be73"]
    BB6["Block 6\n0x74be74\n0x74befb"]
    BB7["Block 7\n0x74befc\n0x74bf07"]
    BB8["Block 8\n0x74bf08\n0x74bf1b"]
    BB9["Block 9\n0x74bf1c\n0x74bf23"]
    BB10["Block 10\n0x74bf24\n0x74bf27"]
    BB11["Block 11\n0x74bf28\n0x74bf3b"]
    BB12["Block 12\n0x74bf3c\n0x74bf4f"]
    BB13["Block 13\n0x74bf50\n0x74bf53"]
    BB14["Block 14\n0x74bf54\n0x74bf83"]
    BB15["Block 15\n0x74bf84\n0x74bf9f"]
    BB16["Block 16\n0x74bfa0\n0x74bfdf"]
    BB17["Block 17\n0x74bfe0\n0x74c013"]
    BB18["Block 18\n0x74c014\n0x74c053"]
    BB19["Block 19\n0x74c054\n0x74c06b"]
    BB20["Block 20\n0x74c06c\n0x74c087"]
    BB21["Block 21\n0x74c088\n0x74c0cf"]
    BB22["Block 22\n0x74c0d0\n0x74c103"]
    BB23["Block 23\n0x74c104\n0x74c143"]
    BB24["Block 24\n0x74c144\n0x74c15f"]
    BB25["Block 25\n0x74c160\n0x74c18f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB25
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74be10 | 0x74be47 | 14 |
| 1 | 0x74be48 | 0x74be4f | 2 |
| 2 | 0x74be50 | 0x74be57 | 2 |
| 3 | 0x74be58 | 0x74be5f | 2 |
| 4 | 0x74be60 | 0x74be67 | 2 |
| 5 | 0x74be68 | 0x74be73 | 3 |
| 6 | 0x74be74 | 0x74befb | 34 |
| 7 | 0x74befc | 0x74bf07 | 3 |
| 8 | 0x74bf08 | 0x74bf1b | 5 |
| 9 | 0x74bf1c | 0x74bf23 | 2 |
| 10 | 0x74bf24 | 0x74bf27 | 1 |
| 11 | 0x74bf28 | 0x74bf3b | 5 |
| 12 | 0x74bf3c | 0x74bf4f | 5 |
| 13 | 0x74bf50 | 0x74bf53 | 1 |
| 14 | 0x74bf54 | 0x74bf83 | 12 |
| 15 | 0x74bf84 | 0x74bf9f | 7 |
| 16 | 0x74bfa0 | 0x74bfdf | 16 |
| 17 | 0x74bfe0 | 0x74c013 | 13 |
| 18 | 0x74c014 | 0x74c053 | 16 |
| 19 | 0x74c054 | 0x74c06b | 6 |
| 20 | 0x74c06c | 0x74c087 | 7 |
| 21 | 0x74c088 | 0x74c0cf | 18 |
| 22 | 0x74c0d0 | 0x74c103 | 13 |
| 23 | 0x74c104 | 0x74c143 | 16 |
| 24 | 0x74c144 | 0x74c15f | 7 |
| 25 | 0x74c160 | 0x74c18f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 6 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 20 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 23 | 27 |
| 23 | 28 |
| 22 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleJetPack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| global_write | addr: (unique, 0x10000738, 8) |
| global_write | addr: (unique, 0x10000564, 8) |
| global_write | addr: (unique, 0x1000057c, 8) |
| global_write | addr: (unique, 0x10000748, 8) |
| global_write | addr: (unique, 0x100005cc, 8) |
| global_write | addr: (unique, 0x100005e4, 8) |
| global_write | addr: (unique, 0x10000758, 8) |
| global_write | addr: (unique, 0x10000634, 8) |
| global_write | addr: (unique, 0x1000064c, 8) |
| global_write | addr: (unique, 0x10000768, 8) |
| global_write | addr: (unique, 0x1000069c, 8) |
| global_write | addr: (unique, 0x100006b4, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| call_arg | callee: (ram, 0x31db00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31a630, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006d4, 8) |
| global_write | addr: (unique, 0x100006dc, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderJetPack["RenderJetPack"]
    RenderJetPack_caller["RenderJetPack"]
    RenderJetPack_caller --> RenderJetPack
    Kill_callee["Kill"]
    RenderJetPack -->|"call"| Kill_callee
    Kill_callee["Kill"]
    RenderJetPack -->|"call"| Kill_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    RenderJetPack -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    RenderJetPack -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    RenderJetPack -->|"call"| RwMatrixTranslate_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    RenderJetPack -->|"call"| RwMatrixRotate_callee
    GetFrameFromName_callee["GetFrameFromName"]
    RenderJetPack -->|"call"| GetFrameFromName_callee
    None_callee[""]
    RenderJetPack -->|"call"| None_callee
    sinf_callee["sinf"]
    RenderJetPack -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RenderJetPack -->|"call"| cosf_callee
    None_callee[""]
    RenderJetPack -->|"call"| None_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    RenderJetPack -->|"call"| RwMatrixRotate_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    RenderJetPack -->|"call"| RwMatrixRotate_callee
    GetFrameFromName_callee["GetFrameFromName"]
    RenderJetPack -->|"call"| GetFrameFromName_callee
    None_callee[""]
    RenderJetPack -->|"call"| None_callee
    sinf_callee["sinf"]
    RenderJetPack -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RenderJetPack -->|"call"| cosf_callee
    None_callee[""]
    RenderJetPack -->|"call"| None_callee
    None_callee[""]
    RenderJetPack -->|"call"| None_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    RenderJetPack -->|"call"| RwMatrixRotate_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    RenderJetPack -->|"call"| RwMatrixRotate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RenderJetPack -->|"call"| RwFrameUpdateObjects_callee
    RpClumpRender_callee["RpClumpRender"]
    RenderJetPack -->|"call"| RpClumpRender_callee
    DoJetPackEffect_callee["DoJetPackEffect"]
    RenderJetPack -->|"call"| DoJetPackEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderJetPack` | `CTaskSimpleJetPack` | `0x31fd80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x74be58` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x74be68` | No | Yes | Kill |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x74be78` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x74be7c` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x74bebc` | No | Yes | RwMatrixTranslate |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x74bedc` | No | Yes | RwMatrixRotate |
| `GetFrameFromName` | `CClumpModelInfo` | `0x31db00` | `0x74bf78` | No | Yes | GetFrameFromName |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x74bfb4` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x74bfc0` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x74bfd4` | No | Yes | cosf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x74c008` | No | No |  |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x74c028` | No | Yes | RwMatrixRotate |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x74c040` | No | Yes | RwMatrixRotate |
| `GetFrameFromName` | `CClumpModelInfo` | `0x31db00` | `0x74c060` | No | Yes | GetFrameFromName |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x74c09c` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x74c0a8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x74c0bc` | No | Yes | cosf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x74c0f8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x74c100` | No | No |  |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x74c118` | No | Yes | RwMatrixRotate |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x74c130` | No | Yes | RwMatrixRotate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x74c148` | No | Yes | RwFrameUpdateObjects |
| `RpClumpRender` | `—` | `0x3265c0` | `0x74c150` | No | Yes | RpClumpRender |
| `DoJetPackEffect` | `CTaskSimpleJetPack` | `0x74c190` | `0x74c15c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940f70` | — | — | DATA | No | Yes |
| `0x31fd8c` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | COMPUTED_CALL | Yes | Yes |
| `0x883720` | — | — | INDIRECTION | No | Yes |
| `0x8fdc58` | — | — | DATA | No | Yes |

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
