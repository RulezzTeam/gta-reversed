# Function: `Render`

> **Qualified Name:** `CAutomobile::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77c21c` |
| **Signature** | `void Render(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 226 |
| **Body Range** | `0x77c21c` .. `0x77c5a3` |

## Function Metadata

**Comment:**

Automobile.cpp:8005
DWARF DIE: 10d9a76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77c21c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void Render(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: GetFirstObject @ 0x32e6f0 | (global)
 * CALLEE: ? @ (register, 0x40a0, 8) | (global)
 * CALLEE: Render @ 0x31bf30 | CVehicle
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: RwMatrixTranslate @ 0x3202d0 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: ? @ (register, 0x40c0, 8) | (global)
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: DoHeadLightBeam @ 0x31f7c0 | CVehicle
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: undefined * | undefined
 * TYPE: RwFrame * | RwFrame
 * TYPE: CColModel * | CColModel
 * TYPE: RwObject * | RwObject
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: float * | float
 * TYPE: RwV3d[2] | RwV3d[2
 * TYPE: long | long
 * TYPE: float[7] | float[7
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:8005
   DWARF DIE: 10d9a76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CAutomobile * this) */

void __thiscall CAutomobile::Render(CAutomobile *this)

{
  float *pfVar1;
  byte bVar2;
  short sVar3;
  eVehicleAppearance eVar4;
  RwObject *pRVar5;
  CColModel *pCVar6;
  RwFrame *pRVar7;
  code *pcVar8;
  long lVar9;
  CCollisionData *pCVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  RwV3d local_90 [2];
  float local_74;
  float local_70 [7];
  uint local_54;
  
                    /* Unresolved local var: UInt32 alphaTestRef@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this->super_CVehicle).DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds + 3000;
  local_54 = 1;
  RwRenderStateGet(rwRENDERSTATEALPHATESTFUNCTIONREF,&local_54);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x1);
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (CCheat::m_aCheatsActive[0x22] == '\0') {
    CVehicle::Render(&this->super_CVehicle);
  }
  else {
    pRVar5 = GetFirstObject(this->m_aCarNodes[4]);
    pcVar8 = *(code **)(pRVar5 + 7);
    GetFirstObject(this->m_aCarNodes[4]);
    (*pcVar8)();
    pRVar5 = GetFirstObject(this->m_aCarNodes[7]);
    pcVar8 = *(code **)(pRVar5 + 7);
    GetFirstObject(this->m_aCarNodes[7]);
    (*pcVar8)();
    pRVar5 = GetFirstObject(this->m_aCarNodes[2]);
    pcVar8 = *(code **)(pRVar5 + 7);
    GetFirstObject(this->m_aCarNodes[2]);
    (*pcVar8)();
    pRVar5 = GetFirstObject(this->m_aCarNodes[5]);
    pcVar8 = *(code **)(pRVar5 + 7);
    GetFirstObject(this->m_aCarNodes[5]);
    (*pcVar8)();
    if (this->m_aCarNodes[3] != (RwFrame *)0x0) {
      pRVar5 = GetFirstObject(this->m_aCarNodes[3]);
      pcVar8 = *(code **)(pRVar5 + 7);
      GetFirstObject(this->m_aCarNodes[3]);
      (*pcVar8)();
    }
    if (this->m_aCarNodes[6] != (RwFrame *)0x0) {
      pRVar5 = GetFirstObject(this->m_aCarNodes[6]);
      pcVar8 = *(code **)(pRVar5 + 7);
      GetFirstObject(this->m_aCarNodes[6]);
      (*pcVar8)();
    }
  }
  if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1b0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float[12] aLineRatios@[DW_OP_breg31(sp): +12]
                       Unresolved local var: CColModel * rhinoCol@[???]
                       Unresolved local var: CCollisionData * pRhinoColData@[???] */
    pCVar6 = CEntity::GetColModel((CEntity *)this);
                    /* Begin: inline void GetExtraWheelPositions(CDoor * this, float * fWheel1,
                       float * fWheel2, float * fWheel3, float * fWheel4) */
    fVar12 = this->Door[4].m_fOpenAngle;
    local_70[0] = this->Door[4].m_fClosedAngle;
    pCVar10 = pCVar6->m_pColData;
                    /* Begin: lexical_block_3_2 - Disjoint
                       Unresolved local var: int nExtraWheel@[???]
                       Begin: lexical_block_3_2_0 - Disjoint
                       Unresolved local var: float ratio@[???]
                       Unresolved local var: CVector vecTempWheelOffset@[???] */
    lVar9 = 0;
    local_70[1] = this->Door[4].m_fAngle;
    lVar11 = 0x98;
    local_70[2] = this->Door[4].m_fPrevAngle;
                    /* Begin: inline void GetExtraWheelPositions(CDoor * this, float * fWheel1,
                       float * fWheel2, float * fWheel3, float * fWheel4) */
    local_70[3] = this->Door[5].m_fOpenAngle;
    local_70[4] = this->Door[5].m_fClosedAngle;
    local_70[5] = this->Door[5].m_fAngle;
    local_70[6] = this->Door[5].m_fPrevAngle;
    local_74 = fVar12;
    while( true ) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      pfVar1 = (float *)((long)&(((pCVar10->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x +
                        lVar11);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar12 = fVar12 - (this->m_fLineLength[0] - this->m_fSuspensionLength[0]) /
                        this->m_fLineLength[0];
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      fVar13 = 1.0 - fVar12;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_90[0].x = pfVar1[-6] * fVar13 + fVar12 * pfVar1[-2];
      local_90[0].y = fVar13 * pfVar1[-5] + fVar12 * pfVar1[-1];
      local_90[0].z = fVar13 * pfVar1[-4] + fVar12 * *pfVar1;
      if (lVar9 + 4 < 8) {
        pRVar7 = this->m_aCarNodes[7];
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        local_90[0].x = local_90[0].x - (pRVar7->modelling).pos.x;
        local_90[0].y = local_90[0].y - (pRVar7->modelling).pos.y;
        local_90[0].z = local_90[0].z - (pRVar7->modelling).pos.z;
        RwMatrixTranslate(&pRVar7->modelling,local_90,rwCOMBINEPOSTCONCAT);
        RwFrameUpdateObjects(this->m_aCarNodes[7]);
        pRVar5 = GetFirstObject(this->m_aCarNodes[7]);
        pcVar8 = *(code **)(pRVar5 + 7);
        GetFirstObject(this->m_aCarNodes[7]);
        (*pcVar8)();
        pRVar7 = this->m_aCarNodes[7];
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      }
      else {
        pRVar7 = this->m_aCarNodes[4];
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        local_90[0].x = local_90[0].x - (pRVar7->modelling).pos.x;
        local_90[0].y = local_90[0].y - (pRVar7->modelling).pos.y;
        local_90[0].z = local_90[0].z - (pRVar7->modelling).pos.z;
        RwMatrixTranslate(&pRVar7->modelling,local_90,rwCOMBINEPOSTCONCAT);
        RwFrameUpdateObjects(this->m_aCarNodes[4]);
        pRVar5 = GetFirstObject(this->m_aCarNodes[4]);
        pcVar8 = *(code **)(pRVar5 + 7);
        GetFirstObject(this->m_aCarNodes[4]);
        (*pcVar8)();
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        pRVar7 = this->m_aCarNodes[4];
      }
      local_90[0].z = -local_90[0].z;
      local_90[0].y = -local_90[0].y;
      local_90[0].x = -local_90[0].x;
      RwMatrixTranslate(&pRVar7->modelling,local_90,rwCOMBINEPOSTCONCAT);
      if (lVar9 == 7) break;
      fVar12 = local_70[lVar9];
      lVar11 = lVar11 + 0x20;
      lVar9 = lVar9 + 1;
    }
  }
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)(ulong)local_54);
  sVar3 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if ((((sVar3 != -2) && (sVar3 != 0x1b0)) && (sVar3 != 0x1b9)) &&
     ((-1 < (char)(this->super_CVehicle).m_nVehicleFlags.field_0x4 &&
      (eVar4 = CVehicle::GetVehicleAppearance(&this->super_CVehicle), eVar4 != APR_HELI)))) {
    bVar2 = (this->super_CVehicle).field_0x720;
    if ((bVar2 & 1) != 0) {
      CVehicle::DoHeadLightBeam
                (&this->super_CVehicle,0,
                 (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,'\x01'
                );
      bVar2 = (this->super_CVehicle).field_0x720;
    }
    if ((bVar2 >> 1 & 1) != 0) {
      CVehicle::DoHeadLightBeam
                (&this->super_CVehicle,0,
                 (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,'\0');
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77c21c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77c21c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77c21c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77c250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77c254` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb8, 4)` | Integer addition |
| 5 | `0x77c258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 6 | `0x77c258` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x77c258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x77c258` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x77c258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c6, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x77c25c` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 11 | `0x77c260` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x1e, 4), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x77c260` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x77c260` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x77c260` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x77c260` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x77c260` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x77c260` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x77c260` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x77c260` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x77c260` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x77c260` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x77c260` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x77c260` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x77c260` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x77c260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x77c26c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x1, 8)` | Direct function call |
| 27 | `0x77c26c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x77c26c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x77c26c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x77c26c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x77c26c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x77c26c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x77c26c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x77c26c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x77c26c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x77c26c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x77c26c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x77c26c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x77c26c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x77c26c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x77c27c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76902, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x77c27c` | **CBRANCH** | `` | `(ram, 0x77c31c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x77c280` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x77c280` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x77c280` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x77c284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x77c284` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x77c284` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x77c284` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x77c284` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x77c284` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x77c284` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x77c284` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x77c284` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x77c284` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x77c284` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x77c284` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x77c284` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x77c284` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x77c284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x77c288` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000082a, 8)` | Load value from memory address |
| 62 | `0x77c288` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x77c288` | **CAST** | `(unique, 0x1000082a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 64 | `0x77c28c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x77c28c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x77c28c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ee, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x77c290` | **CALL** | `` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x77c290` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x77c290` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x77c290` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x77c290` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x77c290` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x77c290` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x77c290` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x77c290` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x77c290` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x77c290` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x77c290` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x77c290` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x77c290` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x77c290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x77c294` | **CALLIND** | `` | `(register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 83 | `0x77c294` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x77c294` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x77c294` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x77c294` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x77c294` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x77c294` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x77c294` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x77c294` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x77c294` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x77c294` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x77c294` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x77c294` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x77c294` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x77c294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x77c298` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x77c298` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x77c298` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001fe, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x77c29c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x77c29c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x77c29c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x77c29c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x77c29c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x77c29c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x77c29c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x77c29c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x77c29c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x77c29c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x77c29c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x77c29c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x77c29c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x77c29c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x77c29c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x77c2a0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000832, 8)` | Load value from memory address |
| 116 | `0x77c2a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x77c2a0` | **CAST** | `(unique, 0x10000832, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 118 | `0x77c2a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x77c2a4` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x77c2a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x77c2a8` | **CALL** | `` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 122 | `0x77c2a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x77c2a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x77c2a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x77c2a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x77c2a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x77c2a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x77c2a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x77c2a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x77c2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x77c2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x77c2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x77c2a8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x77c2a8` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x77c2a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x77c2ac` | **CALLIND** | `` | `(register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 137 | `0x77c2ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x77c2ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x77c2ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x77c2ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x77c2ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x77c2ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x77c2ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x77c2ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x77c2ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x77c2ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x77c2ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x77c2ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x77c2ac` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x77c2ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x77c2b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x77c2b0` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x77c2b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000226, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x77c2b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x77c2b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x77c2b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x77c2b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x77c2b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x77c2b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x77c2b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x77c2b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x77c2b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x77c2b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x77c2b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x77c2b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x77c2b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x77c2b4` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x77c2b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x77c2b8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000083a, 8)` | Load value from memory address |
| 170 | `0x77c2b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x77c2b8` | **CAST** | `(unique, 0x1000083a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 172 | `0x77c2bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x77c2bc` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x77c2bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000023e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x77c2c0` | **CALL** | `` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 176 | `0x77c2c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x77c2c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x77c2c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x77c2c0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x77c2c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x77c2c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x77c2c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x77c2c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x77c2c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x77c2c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x77c2c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x77c2c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x77c2c0` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x77c2c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x77c2c4` | **CALLIND** | `` | `(register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 191 | `0x77c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x77c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x77c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x77c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x77c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x77c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x77c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x77c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x77c2c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x77c2c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x77c2c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x77c2c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x77c2c4` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x77c2c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x77c2c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x77c2c8` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x77c2c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x77c2cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 209 | `0x77c2cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x77c2cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x77c2cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x77c2cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x77c2cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x77c2cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x77c2cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x77c2cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x77c2cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x77c2cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x77c2cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x77c2cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x77c2cc` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x77c2cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x77c2d0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000842, 8)` | Load value from memory address |
| 224 | `0x77c2d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x77c2d0` | **CAST** | `(unique, 0x10000842, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 226 | `0x77c2d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x77c2d4` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x77c2d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x77c2d8` | **CALL** | `` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 230 | `0x77c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x77c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x77c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x77c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x77c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x77c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x77c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x77c2d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x77c2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x77c2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x77c2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x77c2d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x77c2d8` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x77c2d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x77c2dc` | **CALLIND** | `` | `(register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 245 | `0x77c2dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x77c2dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x77c2dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x77c2dc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x77c2dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x77c2dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x77c2dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x77c2dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x77c2dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x77c2dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x77c2dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x77c2dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x77c2dc` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x77c2dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x77c2e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x77c2e0` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x77c2e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x77c2e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 263 | `0x77c2e4` | **CBRANCH** | `` | `(ram, 0x77c2fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 264 | `0x77c2e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 265 | `0x77c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x77c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x77c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x77c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x77c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x77c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x77c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x77c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x77c2e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x77c2e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x77c2e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x77c2e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x77c2e8` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x77c2e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x77c2ec` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000084a, 8)` | Load value from memory address |
| 280 | `0x77c2ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x77c2ec` | **CAST** | `(unique, 0x1000084a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 282 | `0x77c2f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x77c2f0` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x77c2f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000028e, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x77c2f4` | **CALL** | `` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 286 | `0x77c2f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x77c2f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x77c2f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x77c2f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x77c2f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x77c2f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x77c2f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x77c2f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x77c2f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x77c2f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x77c2f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x77c2f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x77c2f4` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x77c2f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x77c2f8` | **CALLIND** | `` | `(register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 301 | `0x77c2f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x77c2f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x77c2f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x77c2f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x77c2f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x77c2f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x77c2f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x77c2f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x77c2f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x77c2f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x77c2f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x77c2f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x77c2f8` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x77c2f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x77c2fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x77c2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x77c2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x77c2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x77c2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x77c2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x77c2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x77c2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x77c2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x77c2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x77c2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x77c2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x77c2fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x77c2fc` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x77c2fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x77c2fc` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x77c2fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x77c300` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 333 | `0x77c300` | **CBRANCH** | `` | `(ram, 0x77c324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 334 | `0x77c304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 335 | `0x77c304` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x77c304` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x77c304` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x77c304` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x77c304` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x77c304` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x77c304` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x77c304` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x77c304` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x77c304` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x77c304` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x77c304` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x77c304` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x77c304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x77c308` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000852, 8)` | Load value from memory address |
| 350 | `0x77c308` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x77c308` | **CAST** | `(unique, 0x10000852, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 352 | `0x77c30c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x77c30c` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x77c30c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002b6, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x77c310` | **CALL** | `` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 356 | `0x77c310` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x77c310` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x77c310` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x77c310` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x77c310` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x77c310` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x77c310` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x77c310` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x77c310` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x77c310` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x77c310` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x77c310` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x77c310` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x77c310` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x77c314` | **CALLIND** | `` | `(register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 371 | `0x77c314` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x77c314` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x77c314` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x77c314` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x77c314` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x77c314` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x77c314` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x77c314` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x77c314` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x77c314` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x77c314` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x77c314` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x77c314` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x77c314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x77c318` | **BRANCH** | `` | `(ram, 0x77c324, 1)` | Unconditional jump to target address |
| 386 | `0x77c320` | **CALL** | `` | `(ram, 0x31bf30, 8), (unique, 0x10000822, 8)` | Direct function call |
| 387 | `0x77c320` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x77c320` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x77c320` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x77c320` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x77c320` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x77c320` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x77c320` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x77c320` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x77c320` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x77c320` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x77c320` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x77c320` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x77c320` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x77c320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x77c320` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 402 | `0x77c324` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 403 | `0x77c324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x77c324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x77c324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x77c324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x77c324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x77c324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x77c324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x77c324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x77c324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x77c324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x77c324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x77c324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x77c324` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x77c324` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x77c324` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x77c324` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x77c324` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(unique, 0x100005de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x77c324` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000766, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x77c328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 422 | `0x77c32c` | **CBRANCH** | `` | `(ram, 0x77c510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 423 | `0x77c334` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000085a, 8)` | Direct function call |
| 424 | `0x77c334` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x77c334` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x77c334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x77c334` | **CAST** | `(unique, 0x1000085a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 428 | `0x77c338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8)` | Load value from memory address |
| 429 | `0x77c338` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x77c338` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x77c338` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002d6, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x77c33c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 433 | `0x77c33c` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x77c33c` | **PTRADD** | `(unique, 0x100005f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x77c33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x77c340` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 437 | `0x77c340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x77c344` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 439 | `0x77c350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x77c350` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x77c350` | **PTRADD** | `(unique, 0x10000606, 8)` | `(unique, 0x10000306, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x77c350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000606, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x77c358` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x98, 8)` | Direct copy/assignment of a value |
| 444 | `0x77c364` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 445 | `0x77c364` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x77c364` | **PTRADD** | `(unique, 0x10000616, 8)` | `(unique, 0x10000316, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x77c364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000616, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x77c374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8)` | Load value from memory address |
| 449 | `0x77c374` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x77c374` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x77c374` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000032e, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x77c37c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x77c37c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x77c37c` | **PTRADD** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000346, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x77c37c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x77c384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 457 | `0x77c384` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x77c384` | **PTRADD** | `(unique, 0x1000063e, 8)` | `(unique, 0x10000356, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x77c384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x77c38c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 461 | `0x77c38c` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x77c38c` | **PTRADD** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000366, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x77c38c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x77c394` | **BRANCH** | `` | `(ram, 0x77c3a4, 1)` | Unconditional jump to target address |
| 465 | `0x77c394` | **COPY** | `(unique, 0x1000081e, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 466 | `0x77c398` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 467 | `0x77c398` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x77c398` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000037e, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x77c39c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 470 | `0x77c3a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 471 | `0x77c3a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 472 | `0x77c3a4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x77c3a4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x77c3a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x77c3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000081e, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x77c3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x77c3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x77c3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x77c3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x77c3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x77c3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x77c3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x77c3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x77c3a4` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x77c3a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x77c3a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x77c3a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 488 | `0x77c3a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x77c3ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000862, 8)` | Load value from memory address |
| 490 | `0x77c3ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x77c3ac` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 492 | `0x77c3b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 493 | `0x77c3b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 494 | `0x77c3bc` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x77c3bc` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x77c3bc` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0x10000666, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x77c3bc` | **INT_ADD** | `(unique, 0x10000872, 8)` | `(unique, 0x1000086a, 8), (register, 0x40b0, 8)` | Integer addition |
| 498 | `0x77c3bc` | **CAST** | `(unique, 0x1000086a, 8)` | `(unique, 0x10000776, 8)` | Type cast without changing bit representation |
| 499 | `0x77c3bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000872, 8)` | Type cast without changing bit representation |
| 500 | `0x77c3c0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 501 | `0x77c3c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 502 | `0x77c3c4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 503 | `0x77c3c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x77c3c4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x77c3c8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 506 | `0x77c3c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x77c3cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 508 | `0x77c3cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 509 | `0x77c3cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x77c3cc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x77c3d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 512 | `0x77c3d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 513 | `0x77c3d8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 514 | `0x77c3d8` | **CBRANCH** | `` | `(ram, 0x77c3dc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 515 | `0x77c3d8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 516 | `0x77c3dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 517 | `0x77c3dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x77c3e0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 519 | `0x77c3e4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 520 | `0x77c3e8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 521 | `0x77c3ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 522 | `0x77c3ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 523 | `0x77c3f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 524 | `0x77c3f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 525 | `0x77c3f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 526 | `0x77c3f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 527 | `0x77c400` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Signed integer less-than (<) |
| 528 | `0x77c400` | **CBRANCH** | `` | `(ram, 0x77c480, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 529 | `0x77c404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 530 | `0x77c404` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x77c404` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003de, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x77c410` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 533 | `0x77c410` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 534 | `0x77c410` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x77c410` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x77c410` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x77c410` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003ee, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x77c410` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x10000406, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x77c410` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000686, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x77c414` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 541 | `0x77c414` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x77c414` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x10000416, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x77c414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000696, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x77c418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x77c41c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 546 | `0x77c420` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 547 | `0x77c424` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 548 | `0x77c430` | **CALL** | `` | `(ram, 0x3202d0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 549 | `0x77c430` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x77c430` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x77c430` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x77c430` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x77c430` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x77c430` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x77c430` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x77c430` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x77c430` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x77c430` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x77c430` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x77c430` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x77c430` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x77c430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x77c434` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 564 | `0x77c434` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x77c434` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000042e, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x77c438` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 567 | `0x77c438` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x77c438` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x77c438` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x77c438` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x77c438` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x77c438` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x77c438` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x77c438` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x77c438` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x77c438` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x77c438` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x77c438` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x77c438` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x77c438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x77c43c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 582 | `0x77c43c` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x77c43c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000043e, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x77c440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 585 | `0x77c440` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x77c440` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x77c440` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x77c440` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x77c440` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x77c440` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x77c440` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x77c440` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x77c440` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x77c440` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x77c440` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x77c440` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x77c440` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x77c440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x77c444` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000882, 8)` | Load value from memory address |
| 600 | `0x77c444` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x77c444` | **CAST** | `(unique, 0x10000882, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 602 | `0x77c448` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 603 | `0x77c448` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x77c448` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000456, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x77c44c` | **CALL** | `` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 606 | `0x77c44c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x77c44c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x77c44c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x77c44c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x77c44c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x77c44c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x77c44c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x77c44c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x77c44c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x77c44c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x77c44c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x77c44c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x77c44c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x77c44c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x77c450` | **CALLIND** | `` | `(register, 0x40c0, 8)` | Indirect (virtual/computed) function call |
| 621 | `0x77c450` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x77c450` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x77c450` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x77c450` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x77c450` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x77c450` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x77c450` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x77c450` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x77c450` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x77c450` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x77c450` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x77c450` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x77c450` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x77c450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x77c458` | **FLOAT_NEG** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000019a, 4)` | Floating-point negation (unary minus) |
| 636 | `0x77c464` | **FLOAT_NEG** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000019e, 4)` | Floating-point negation (unary minus) |
| 637 | `0x77c470` | **FLOAT_NEG** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100001a2, 4)` | Floating-point negation (unary minus) |
| 638 | `0x77c478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 639 | `0x77c478` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x77c478` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000466, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x77c47c` | **BRANCH** | `` | `(ram, 0x77c4f8, 1)` | Unconditional jump to target address |
| 642 | `0x77c480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x77c480` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x77c480` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000476, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x77c48c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000496, 8)` | Load value from memory address |
| 646 | `0x77c48c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 647 | `0x77c48c` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x77c48c` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x77c48c` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x77c48c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000486, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x77c48c` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x1000049e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x77c48c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x77c490` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 654 | `0x77c490` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x77c490` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x100004ae, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x77c490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x77c494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x77c498` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 659 | `0x77c49c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 660 | `0x77c4a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 661 | `0x77c4ac` | **CALL** | `` | `(ram, 0x3202d0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 662 | `0x77c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x77c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x77c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x77c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x77c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x77c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x77c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x77c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x77c4ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x77c4ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x77c4ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x77c4ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x77c4ac` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x77c4ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x77c4b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 677 | `0x77c4b0` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x77c4b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004c6, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x77c4b4` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 680 | `0x77c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x77c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x77c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x77c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x77c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x77c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x77c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x77c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x77c4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x77c4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x77c4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x77c4b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x77c4b4` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x77c4b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x77c4b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 695 | `0x77c4b8` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x77c4b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004d6, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x77c4bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 698 | `0x77c4bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x77c4bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x77c4bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x77c4bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x77c4bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x77c4bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x77c4bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x77c4bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x77c4bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x77c4bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x77c4bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x77c4bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x77c4bc` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x77c4bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x77c4c0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000087a, 8)` | Load value from memory address |
| 713 | `0x77c4c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x77c4c0` | **CAST** | `(unique, 0x1000087a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 715 | `0x77c4c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 716 | `0x77c4c4` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x77c4c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004ee, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x77c4c8` | **CALL** | `` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 719 | `0x77c4c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x77c4c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x77c4c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x77c4c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x77c4c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x77c4c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x77c4c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x77c4c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x77c4c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x77c4c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x77c4c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x77c4c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x77c4c8` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x77c4c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x77c4cc` | **CALLIND** | `` | `(register, 0x40c0, 8)` | Indirect (virtual/computed) function call |
| 734 | `0x77c4cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x77c4cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x77c4cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x77c4cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x77c4cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x77c4cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x77c4cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x77c4cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x77c4cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x77c4cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x77c4cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x77c4cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x77c4cc` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x77c4cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x77c4f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 749 | `0x77c4f4` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x77c4f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004fe, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x77c4f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x77c4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x77c4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x77c4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x77c4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x77c4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x77c4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x77c4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x77c4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x77c4f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x77c4f8` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x77c4f8` | **MULTIEQUAL** | `(unique, 0x1000019e, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x77c4f8` | **MULTIEQUAL** | `(unique, 0x100001a2, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x77c4f8` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x77c4f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x77c4f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x77c504` | **CALL** | `` | `(ram, 0x3202d0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 768 | `0x77c504` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x77c504` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x77c504` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x77c504` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x77c504` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x77c504` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x77c504` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x77c504` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x77c504` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x77c504` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x77c504` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x77c504` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x77c504` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x77c504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x77c508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x7, 8)` | Integer equality comparison (==) |
| 783 | `0x77c50c` | **CBRANCH** | `` | `(ram, 0x77c398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 784 | `0x77c510` | **INT_ZEXT** | `(unique, 0x1000088a, 8)` | `(stack, 0xffffffffffffffac, 4)` | Zero-extend integer to a larger bit-width |
| 785 | `0x77c510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x77c510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x77c510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x77c510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x77c510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x77c510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x77c510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x77c510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x77c510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x77c510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x77c510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x77c510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x77c510` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x77c510` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x77c510` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000088a, 8)` | Type cast without changing bit representation |
| 800 | `0x77c518` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (register, 0x4008, 8)` | Direct function call |
| 801 | `0x77c518` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x77c518` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x77c518` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x77c518` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x77c518` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x77c518` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x77c518` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x77c518` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x77c518` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x77c518` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x77c518` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x77c518` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x77c518` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x77c518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x77c51c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 816 | `0x77c51c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x77c51c` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x77c51c` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x10000716, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x77c51c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007a6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x77c520` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xfffe, 2)` | Integer inequality comparison (!=) |
| 821 | `0x77c524` | **CBRANCH** | `` | `(ram, 0x77c588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 822 | `0x77c528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 823 | `0x77c52c` | **CBRANCH** | `` | `(ram, 0x77c588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 824 | `0x77c530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 825 | `0x77c534` | **CBRANCH** | `` | `(ram, 0x77c588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 826 | `0x77c538` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 827 | `0x77c538` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x77c538` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x10000526, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x77c538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000726, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x77c53c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000892, 1)` | Signed integer less-than (<) |
| 831 | `0x77c53c` | **CBRANCH** | `` | `(ram, 0x77c588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 832 | `0x77c53c` | **CAST** | `(unique, 0x10000892, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 833 | `0x77c544` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (unique, 0x10000893, 8)` | Direct function call |
| 834 | `0x77c544` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x77c544` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x77c544` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x77c544` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x77c544` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x77c544` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x77c544` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x77c544` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x77c544` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x77c544` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x77c544` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x77c544` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x77c544` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x77c544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x77c544` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 849 | `0x77c548` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 850 | `0x77c54c` | **CBRANCH** | `` | `(ram, 0x77c588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 851 | `0x77c550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 852 | `0x77c550` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x77c550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000536, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x77c554` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000018b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 855 | `0x77c554` | **CBRANCH** | `` | `(ram, 0x77c570, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 856 | `0x77c554` | **INT_AND** | `(unique, 0x1000018b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 857 | `0x77c558` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 858 | `0x77c558` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x77c558` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x10000546, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x77c558` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x1000073e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x77c558` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x77c558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x77c568` | **CALL** | `` | `(ram, 0x31f7c0, 8), (unique, 0x1000089b, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 864 | `0x77c568` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x77c568` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x77c568` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x77c568` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x77c568` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x77c568` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x77c568` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x77c568` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x77c568` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x77c568` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x77c568` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x77c568` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x77c568` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x77c568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x77c568` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 879 | `0x77c56c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 880 | `0x77c56c` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x77c56c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000556, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x77c570` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000018d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 883 | `0x77c570` | **CBRANCH** | `` | `(ram, 0x77c588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 884 | `0x77c570` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x77c570` | **INT_RIGHT** | `(unique, 0x1000018c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 886 | `0x77c570` | **INT_AND** | `(unique, 0x1000018d, 1)` | `(unique, 0x1000018c, 1), (const, 0x1, 1)` | Bitwise AND |
| 887 | `0x77c570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x77c570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x77c570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x77c570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x77c570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x77c570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x77c570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x77c570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x77c570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x77c570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x77c570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x77c570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x77c570` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x77c570` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x77c574` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 902 | `0x77c574` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x77c574` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x77c574` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x10000756, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x77c574` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x100007ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x77c574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x77c584` | **CALL** | `` | `(ram, 0x31f7c0, 8), (unique, 0x100008a3, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 908 | `0x77c584` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x77c584` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x77c584` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x77c584` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x77c584` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x77c584` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x77c584` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x77c584` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x77c584` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x77c584` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x77c584` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x77c584` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x77c584` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x77c584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x77c584` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 923 | `0x77c588` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x77c588` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x77c5a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 926 | `0x77c5a0` | **COPY** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1)` | Direct copy/assignment of a value |
| 927 | `0x77c5a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4857 | 5078 | 221 |
| pcVar8 | (register, 0x40a0, 8) | ? | — | 86 | 93 | 7 |
| pcVar8 | (register, 0x40a0, 8) | ? | — | 99 | 106 | 7 |
| pcVar8 | (register, 0x40a0, 8) | ? | — | 112 | 119 | 7 |
| pcVar8 | (register, 0x40a0, 8) | ? | — | 125 | 132 | 7 |
| pcVar8 | (register, 0x40a0, 8) | ? | — | 140 | 147 | 7 |
| pcVar8 | (register, 0x40a0, 8) | ? | — | 155 | 162 | 7 |
| pcVar8 | (register, 0x40c0, 8) | ? | — | 754 | 761 | 7 |
| pcVar8 | (register, 0x40c0, 8) | ? | — | 457 | 464 | 7 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 694 | 4952 | 4258 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 1597 | 4962 | 3365 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 505 | 1597 | 1092 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 802 | 1597 | 795 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 397 | 4933 | 4536 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 181 | 4896 | 4715 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 84 | 4861 | 4777 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 97 | 4866 | 4769 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 110 | 4871 | 4761 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 123 | 4876 | 4753 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 138 | 4881 | 4743 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 153 | 4886 | 4733 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 752 | 4957 | 4205 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 455 | 4938 | 4483 |
| eVar4 | (register, 0x4000, 4) | ? | — | 584 | 590 | 6 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 539 | 568 | 29 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 3749 | 3751 | 2 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 597 | 3749 | 3152 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 613 | 3749 | 3136 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 338 | 5071 | 4733 |
| local_90 | (unique, 0x1000019a, 4) | ? | — | 471 | 4758 | 4287 |
| local_90 | (register, 0x5040, 4) | ? | — | 425 | 3780 | 3355 |
| local_90 | (register, 0x5040, 4) | ? | — | 722 | 3775 | 3053 |
| local_90 | (register, 0x5040, 4) | ? | — | 381 | 722 | 341 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3753 | 3753 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3753 | 3754 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3754 | 3756 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3756 | 3757 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3757 | 3758 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3758 | 3759 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3759 | 3760 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3760 | 3761 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3761 | 3762 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3762 | 3763 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3763 | 3764 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3764 | 3765 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3765 | 3766 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3766 | 3767 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3767 | 3797 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3768 | 3769 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3769 | 3770 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3770 | 3797 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3771 | 3797 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3771 | 3772 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3772 | 3773 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3773 | 3796 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3755 | 3796 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3793 | 3796 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3780 | 3781 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3781 | 3782 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3782 | 3783 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3783 | 3784 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3784 | 4758 | 974 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 471 | 3785 | 3314 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3775 | 3776 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3776 | 3777 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3777 | 3778 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3778 | 3779 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3779 | 4758 | 979 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3785 | 3793 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3786 | 3793 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3786 | 3787 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3787 | 3792 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3788 | 3792 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3789 | 3792 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3789 | 3789 | 0 |
| fVar13 | (register, 0x5020, 4) | ? | — | 360 | 375 | 15 |
| fVar12 | (unique, 0x48f00, 4) | ? | — | 183 | 5060 | 4877 |
| fVar12 | (register, 0x5000, 4) | ? | — | 360 | 1712 | 1352 |
| fVar12 | (register, 0x5000, 4) | ? | — | 343 | 1712 | 1369 |
| fVar12 | (register, 0x5000, 4) | ? | — | 355 | 1712 | 1357 |
| fVar12 | (register, 0x5000, 4) | ? | — | 343 | 1709 | 1366 |
| fVar12 | (register, 0x5000, 4) | ? | — | 674 | 1709 | 1035 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 682 | 1657 | 975 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 682 | 5040 | 4358 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 212 | 1657 | 1445 |
| local_70 | (unique, 0x48f00, 4) | ? | — | 186 | 3974 | 3788 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3933 | 3933 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3933 | 3934 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3934 | 3936 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3936 | 3937 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3937 | 3938 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3938 | 3939 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3939 | 3940 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3940 | 3941 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3941 | 3942 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3942 | 3943 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3943 | 3944 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3944 | 3945 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3945 | 3946 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3946 | 3947 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3947 | 3977 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3948 | 3949 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3949 | 3950 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3950 | 3977 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3951 | 3977 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3951 | 3952 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3952 | 3953 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3953 | 3976 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3935 | 3976 | 41 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3973 | 3976 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3955 | 3974 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3960 | 3961 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3961 | 3962 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3962 | 3963 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3963 | 3964 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3964 | 3975 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3955 | 3956 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3956 | 3957 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3957 | 3958 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3958 | 3959 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3959 | 3975 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3965 | 3975 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3965 | 3974 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3966 | 3973 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3966 | 3967 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3967 | 3972 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3968 | 3972 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3969 | 3972 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3969 | 3969 | 0 |
| local_74 | (unique, 0x1000081e, 4) | ? | — | 3929 | 5060 | 1131 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3888 | 3888 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3888 | 3889 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3889 | 3891 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3891 | 3892 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3892 | 3893 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3893 | 3894 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3894 | 3895 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3895 | 3896 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3896 | 3897 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3897 | 3898 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3898 | 3899 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3899 | 3900 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3900 | 3901 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3901 | 3902 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3902 | 3932 | 30 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3903 | 3904 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3904 | 3905 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3905 | 3932 | 27 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3906 | 3932 | 26 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3906 | 3907 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3907 | 3908 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3908 | 3931 | 23 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3890 | 3931 | 41 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3928 | 3931 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3910 | 3929 | 19 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3915 | 3916 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3916 | 3917 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3917 | 3918 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3918 | 3919 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3919 | 3930 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3910 | 3911 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3911 | 3912 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3912 | 3913 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3913 | 3914 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3914 | 3930 | 16 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3920 | 3930 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3920 | 3929 | 9 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3921 | 3928 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3921 | 3922 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3922 | 3927 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3923 | 3927 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3924 | 3927 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3924 | 3924 | 0 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 189 | 4916 | 4727 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 689 | 1652 | 963 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 276 | 5004 | 4728 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 190 | 1652 | 1462 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 64 | 4248 | 4184 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4248 | 4249 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4249 | 4251 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4251 | 4252 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4252 | 4253 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4253 | 4254 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4254 | 4255 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4255 | 4256 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4256 | 4257 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4257 | 4258 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4258 | 4259 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4259 | 4260 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4260 | 4261 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4261 | 4262 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4262 | 4292 | 30 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4263 | 4264 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4264 | 4265 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4265 | 4292 | 27 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4266 | 4292 | 26 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4266 | 4267 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4267 | 4268 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4268 | 4291 | 23 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4250 | 4291 | 41 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4269 | 4291 | 22 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4269 | 4289 | 20 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4270 | 4289 | 19 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4275 | 4276 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4276 | 4277 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4277 | 4278 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4278 | 4279 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4279 | 4290 | 11 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4270 | 4271 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4271 | 4272 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4272 | 4273 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4273 | 4274 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4274 | 4290 | 16 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4280 | 4290 | 10 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4280 | 4289 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 532 | 4288 | 3756 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4281 | 4282 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4282 | 4287 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4283 | 4287 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4284 | 4287 | 3 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4284 | 4284 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar7 | (register, 0x4040, 8) | 0x77c4f8 | PTRSUB@0x77c4f8 |
| bVar2 | (unique, 0x4a100, 1) | 0x77c570 | INT_RIGHT@0x77c570 |
| local_90 | (unique, 0x1000019a, 4) | 0x77c4f8 | FLOAT_NEG@0x77c458 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x77c2fc | INDIRECT@0x77c304, MULTIEQUAL@0x77c324 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x77c324 | MULTIEQUAL@0x77c510 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x77c510 | INDIRECT@0x77c518 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x77c570 | INDIRECT@0x77c584 |
| fVar12 | (register, 0x5000, 4) | 0x77c3dc | FLOAT_SUB@0x77c3dc, FLOAT_MULT@0x77c3ec, FLOAT_MULT@0x77c3f0, FLOAT_MULT@0x77c3f4 |
| fVar12 | (register, 0x5000, 4) | 0x77c3a4 | FLOAT_SUB@0x77c3d4 |
| lVar11 | (register, 0x40b0, 8) | 0x77c3a4 | INT_ADD@0x77c3bc, INT_ADD@0x77c39c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x77c2fc | INDIRECT@0x77c304, MULTIEQUAL@0x77c324 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x77c324 | MULTIEQUAL@0x77c510 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x77c3a4 | INDIRECT@0x77c4ac, INDIRECT@0x77c430 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x77c4f8 | INDIRECT@0x77c504 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x77c510 | INDIRECT@0x77c518 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x77c570 | INDIRECT@0x77c584 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x77c2fc | INDIRECT@0x77c304, MULTIEQUAL@0x77c324 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x77c324 | MULTIEQUAL@0x77c510 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x77c3a4 | INDIRECT@0x77c4ac, INDIRECT@0x77c430 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x77c4f8 | INDIRECT@0x77c504 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x77c510 | INDIRECT@0x77c518 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x77c570 | INDIRECT@0x77c584 |
| lVar9 | (register, 0x40a0, 8) | 0x77c3a4 | INT_ADD@0x77c3b0, INT_EQUAL@0x77c508, PTRADD@0x77c398, INT_ADD@0x77c3a0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x77c2fc | INDIRECT@0x77c304, MULTIEQUAL@0x77c324 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x77c324 | INDIRECT@0x77c334, MULTIEQUAL@0x77c510 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x77c3a4 | INDIRECT@0x77c4ac, INDIRECT@0x77c430 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x77c4f8 | INDIRECT@0x77c504 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x77c510 | INT_ZEXT@0x77c510, INDIRECT@0x77c518 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x77c570 | INDIRECT@0x77c584 |

### SSA Def-Use Graph

Nodes: 221 | Edges: 528

## Decompiler AST

Nodes: 1882 | Edges: 1881

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77c21c | — |
| block_1 | BlockNode | B1 | 0x77c31c | — |
| block_2 | BlockNode | B2 | 0x77c280 | — |
| block_3 | BlockNode | B3 | 0x77c2e8 | — |
| block_4 | BlockNode | B4 | 0x77c2fc | — |
| block_5 | BlockNode | B5 | 0x77c304 | — |
| block_6 | BlockNode | B6 | 0x77c324 | — |
| block_7 | BlockNode | B7 | 0x77c330 | — |
| block_8 | BlockNode | B8 | 0x77c3a4 | — |
| block_9 | BlockNode | B9 | 0x77c3d8 | — |
| block_10 | BlockNode | B10 | 0x77c3dc | — |
| block_11 | BlockNode | B11 | 0x77c480 | — |
| block_12 | BlockNode | B12 | 0x77c404 | — |
| block_13 | BlockNode | B13 | 0x77c4f8 | — |
| block_14 | BlockNode | B14 | 0x77c398 | — |
| block_15 | BlockNode | B15 | 0x77c510 | — |
| block_16 | BlockNode | B16 | 0x77c528 | — |
| block_17 | BlockNode | B17 | 0x77c530 | — |
| block_18 | BlockNode | B18 | 0x77c538 | — |
| block_19 | BlockNode | B19 | 0x77c540 | — |
| block_20 | BlockNode | B20 | 0x77c550 | — |
| block_21 | BlockNode | B21 | 0x77c558 | — |
| block_22 | BlockNode | B22 | 0x77c570 | — |
| block_23 | BlockNode | B23 | 0x77c574 | — |
| block_24 | BlockNode | B24 | 0x77c588 | — |
| stmt_0 | StmtNode | assignment | 0x77c21c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77c21c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77c21c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77c250 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77c254 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0xbb8, 4) | — | — |
| stmt_10 | StmtNode | store | 0x77c258 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x77c258 | 6 |
| expr_13 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x3e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x77c258 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x77c258 | 8 |
| expr_17 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77c258 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c6, 8), (const, 0x658, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77c25c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | call | 0x77c260 | 11 |
| expr_23 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x1e, 4), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77c260 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x77c260 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x77c260 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x77c260 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x77c260 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x77c260 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x77c260 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x77c260 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x77c260 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x77c260 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x77c260 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x77c260 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x77c260 | 24 |
| expr_49 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x77c260 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | call | 0x77c26c | 26 |
| expr_53 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77c26c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x77c26c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x77c26c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x77c26c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x77c26c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x77c26c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x77c26c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x48, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x77c26c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x48, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x77c26c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x48, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x77c26c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x48, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x77c26c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x48, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x77c26c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x48, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x77c26c | 39 |
| expr_79 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x48, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x77c26c | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x77c27c | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76902, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x77c27c | 42 |
| expr_85 | ExprNode | None (ram, 0x77c31c, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | load | 0x77c280 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77c280 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77c280 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x77c284 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32e6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x77c284 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x54, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x77c284 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x54, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x77c284 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x77c284 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x54, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x77c284 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x54, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x77c284 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x54, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x77c284 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x54, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x77c284 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x54, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x77c284 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x54, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x77c284 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x54, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x77c284 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x54, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x77c284 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x54, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x77c284 | 59 |
| expr_119 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x54, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x77c284 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_122 | StmtNode | load | 0x77c288 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000082a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77c288 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77c288 | 63 |
| expr_127 | ExprNode | (unique, 0x1000082a, 8) (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | load | 0x77c28c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x77c28c | 65 |
| expr_131 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77c28c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ee, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x77c290 | 67 |
| expr_135 | ExprNode | None (ram, 0x32e6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x77c290 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x5a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x77c290 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x5a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x77c290 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x77c290 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x5a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x77c290 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x77c290 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x77c290 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x77c290 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x5a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x77c290 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x5a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x77c290 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x5a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x77c290 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x5a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x77c290 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x5a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x77c290 | 80 |
| expr_161 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x5a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x77c290 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_164 | StmtNode | call | 0x77c294 | 82 |
| expr_165 | ExprNode | None (register, 0x40a0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x77c294 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x5d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x77c294 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x5d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x77c294 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x77c294 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x77c294 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x77c294 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x77c294 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x77c294 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x77c294 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x5d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x77c294 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x77c294 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x77c294 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x5d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x77c294 | 95 |
| expr_191 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x5d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x77c294 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_194 | StmtNode | load | 0x77c298 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x77c298 | 98 |
| expr_197 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x77c298 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fe, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x77c29c | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x32e6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x77c29c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x61, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x77c29c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x61, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x77c29c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x61, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x77c29c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x61, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x77c29c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x61, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x77c29c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x61, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x77c29c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x61, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x77c29c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x61, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x77c29c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x61, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x77c29c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x61, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x77c29c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x61, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x77c29c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x61, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x77c29c | 113 |
| expr_227 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x61, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x77c29c | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_230 | StmtNode | load | 0x77c2a0 | 115 |
| expr_231 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000832, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x77c2a0 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x77c2a0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000832, 8) (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | load | 0x77c2a4 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x77c2a4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x77c2a4 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000216, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x77c2a8 | 121 |
| expr_243 | ExprNode | None (ram, 0x32e6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x77c2a8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x67, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x77c2a8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x67, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x77c2a8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x67, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x77c2a8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x67, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x77c2a8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x67, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x77c2a8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x67, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x77c2a8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x67, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x77c2a8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x67, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x77c2a8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x67, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x77c2a8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x67, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x77c2a8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x67, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x77c2a8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x67, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x77c2a8 | 134 |
| expr_269 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x67, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x77c2a8 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_272 | StmtNode | call | 0x77c2ac | 136 |
| expr_273 | ExprNode | None (register, 0x40a0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x77c2ac | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x6a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x77c2ac | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x6a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x77c2ac | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x77c2ac | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x6a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x77c2ac | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x6a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x77c2ac | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x6a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x77c2ac | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x6a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x77c2ac | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x77c2ac | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x6a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x77c2ac | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x6a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x77c2ac | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x77c2ac | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x6a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x77c2ac | 149 |
| expr_299 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x6a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x77c2ac | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_302 | StmtNode | load | 0x77c2b0 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x77c2b0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x77c2b0 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000226, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | call | 0x77c2b4 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x32e6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x77c2b4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x6e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x77c2b4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x6e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x77c2b4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x77c2b4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x6e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x77c2b4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x6e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x77c2b4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x6e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x77c2b4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x6e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x77c2b4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x6e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x77c2b4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x6e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x77c2b4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x6e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x77c2b4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x6e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x77c2b4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x6e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x77c2b4 | 167 |
| expr_335 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x6e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x77c2b4 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_338 | StmtNode | load | 0x77c2b8 | 169 |
| expr_339 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000083a, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x77c2b8 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x77c2b8 | 171 |
| expr_343 | ExprNode | (unique, 0x1000083a, 8) (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | load | 0x77c2bc | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x77c2bc | 173 |
| expr_347 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x77c2bc | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | call | 0x77c2c0 | 175 |
| expr_351 | ExprNode | None (ram, 0x32e6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x77c2c0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x74, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x77c2c0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x74, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x77c2c0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x74, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x77c2c0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x74, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x77c2c0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x74, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x77c2c0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x74, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x77c2c0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x74, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x77c2c0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x74, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x77c2c0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x74, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x77c2c0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x74, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x77c2c0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x74, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x77c2c0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x74, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x77c2c0 | 188 |
| expr_377 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x74, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x77c2c0 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_380 | StmtNode | call | 0x77c2c4 | 190 |
| expr_381 | ExprNode | None (register, 0x40a0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x77c2c4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x77, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x77c2c4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x77, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x77c2c4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x77, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x77c2c4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x77, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x77c2c4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x77, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x77c2c4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x77, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x77c2c4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x77, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x77c2c4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x77, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x77c2c4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x77, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x77c2c4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x77, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x77c2c4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x77, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x77c2c4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x77, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x77c2c4 | 203 |
| expr_407 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x77, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x77c2c4 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_410 | StmtNode | load | 0x77c2c8 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x77c2c8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x77c2c8 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | call | 0x77c2cc | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (ram, 0x32e6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x77c2cc | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x7b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x77c2cc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x7b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x77c2cc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x77c2cc | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x7b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x77c2cc | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7b, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x77c2cc | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x7b, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x77c2cc | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x77c2cc | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x7b, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x77c2cc | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x7b, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x77c2cc | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x7b, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x77c2cc | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7b, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x77c2cc | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x7b, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x77c2cc | 221 |
| expr_443 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x7b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x77c2cc | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_446 | StmtNode | load | 0x77c2d0 | 223 |
| expr_447 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000842, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x77c2d0 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x77c2d0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000842, 8) (unique, 0xc200, 8) | — | — |
| stmt_452 | StmtNode | load | 0x77c2d4 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x77c2d4 | 227 |
| expr_455 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x77c2d4 | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000266, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_458 | StmtNode | call | 0x77c2d8 | 229 |
| expr_459 | ExprNode | None (ram, 0x32e6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x77c2d8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x81, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x77c2d8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x81, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x77c2d8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x81, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x77c2d8 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x81, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x77c2d8 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x81, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x77c2d8 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x81, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x77c2d8 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x81, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77c21c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x77c21c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x77c21c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x77c250 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 4 | 0x77c254 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0xbb8, 4) | exact |
| 5 | 0x77c258 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 6 | 0x77c258 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x3e, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x3e, 4) | inferred |
| 7 | 0x77c258 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 8 | 0x77c258 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x77c258 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x658, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c6, 8), (const, 0x658, 8) | inferred |
| 10 | 0x77c25c | (stack, 0xffffffffffffffac, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x1, 4) | inferred |
| 11 | 0x77c260 | (ram, 0x3302c0, 8)((const, 0x1e, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x1e, 4), (unique, 0x23700, 8) | inferred |
| 12 | 0x77c260 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x42, 4) | inferred |
| 13 | 0x77c260 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x42, 4) | inferred |
| 14 | 0x77c260 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x42, 4) | inferred |
| 15 | 0x77c260 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x42, 4) | inferred |
| 16 | 0x77c260 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x42, 4) | inferred |
| 17 | 0x77c260 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x42, 4) | inferred |
| 18 | 0x77c260 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x42, 4) | inferred |
| 19 | 0x77c260 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x42, 4) | inferred |
| 20 | 0x77c260 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x42, 4) | inferred |
| 21 | 0x77c260 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x42, 4) | inferred |
| 22 | 0x77c260 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x42, 4) | inferred |
| 23 | 0x77c260 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x42, 4) | inferred |
| 24 | 0x77c260 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x42, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x42, 4) | inferred |
| 25 | 0x77c260 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 26 | 0x77c26c | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x1, 8) | inferred |
| 27 | 0x77c26c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x48, 4) | inferred |
| 28 | 0x77c26c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x48, 4) | inferred |
| 29 | 0x77c26c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x48, 4) | inferred |
| 30 | 0x77c26c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x48, 4) | inferred |
| 31 | 0x77c26c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x48, 4) | inferred |
| 32 | 0x77c26c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x48, 4) | inferred |
| 33 | 0x77c26c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x48, 4) | inferred |
| 34 | 0x77c26c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x48, 4) | inferred |
| 35 | 0x77c26c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x48, 4) | inferred |
| 36 | 0x77c26c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x48, 4) | inferred |
| 37 | 0x77c26c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x48, 4) | inferred |
| 38 | 0x77c26c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x48, 4) | inferred |
| 39 | 0x77c26c | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x48, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x48, 4) | inferred |
| 40 | 0x77c26c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 41 | 0x77c27c | (unique, 0x31500, 1) = int_equal((ram, 0xa76902, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76902, 1), (const, 0x0, 1) | inferred |
| 42 | 0x77c27c | if ((unique, 0x31500, 1)) goto (ram, 0x77c31c, 1) |  | (ram, 0x77c31c, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x77c280 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x77c280 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 45 | 0x77c280 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 46 | 0x77c284 | (register, 0x4000, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x77c284 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x54, 4) | inferred |
| 48 | 0x77c284 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x54, 4) | inferred |
| 49 | 0x77c284 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | inferred |
| 50 | 0x77c284 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x54, 4) | inferred |
| 51 | 0x77c284 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x54, 4) | inferred |
| 52 | 0x77c284 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x54, 4) | inferred |
| 53 | 0x77c284 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x54, 4) | inferred |
| 54 | 0x77c284 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x54, 4) | inferred |
| 55 | 0x77c284 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x54, 4) | inferred |
| 56 | 0x77c284 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x54, 4) | inferred |
| 57 | 0x77c284 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x54, 4) | inferred |
| 58 | 0x77c284 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x54, 4) | inferred |
| 59 | 0x77c284 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x54, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x54, 4) | inferred |
| 60 | 0x77c284 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 61 | 0x77c288 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000082a, 8) | exact |
| 62 | 0x77c288 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 63 | 0x77c288 | (unique, 0x1000082a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000082a, 8) | (unique, 0xc200, 8) | inferred |
| 64 | 0x77c28c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x77c28c | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 66 | 0x77c28c | (unique, 0xc200, 8) = ptradd((unique, 0x100001ee, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ee, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 67 | 0x77c290 | (ram, 0x32e6f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x77c290 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5a, 4) | inferred |
| 69 | 0x77c290 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x5a, 4) | inferred |
| 70 | 0x77c290 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5a, 4) | inferred |
| 71 | 0x77c290 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x5a, 4) | inferred |
| 72 | 0x77c290 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5a, 4) | inferred |
| 73 | 0x77c290 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5a, 4) | inferred |
| 74 | 0x77c290 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5a, 4) | inferred |
| 75 | 0x77c290 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x5a, 4) | inferred |
| 76 | 0x77c290 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x5a, 4) | inferred |
| 77 | 0x77c290 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x5a, 4) | inferred |
| 78 | 0x77c290 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5a, 4) | inferred |
| 79 | 0x77c290 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x5a, 4) | inferred |
| 80 | 0x77c290 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x5a, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x5a, 4) | inferred |
| 81 | 0x77c290 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 82 | 0x77c294 | (register, 0x40a0, 8)() |  | (register, 0x40a0, 8) | inferred |
| 83 | 0x77c294 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5d, 4) | inferred |
| 84 | 0x77c294 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x5d, 4) | inferred |
| 85 | 0x77c294 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5d, 4) | inferred |
| 86 | 0x77c294 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x5d, 4) | inferred |
| 87 | 0x77c294 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | inferred |
| 88 | 0x77c294 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5d, 4) | inferred |
| 89 | 0x77c294 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | inferred |
| 90 | 0x77c294 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4) | inferred |
| 91 | 0x77c294 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x5d, 4) | inferred |
| 92 | 0x77c294 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4) | inferred |
| 93 | 0x77c294 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4) | inferred |
| 94 | 0x77c294 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x5d, 4) | inferred |
| 95 | 0x77c294 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x5d, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x5d, 4) | inferred |
| 96 | 0x77c294 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 97 | 0x77c298 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x77c298 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 99 | 0x77c298 | (unique, 0xc200, 8) = ptradd((unique, 0x100001fe, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fe, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 100 | 0x77c29c | (register, 0x4000, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x77c29c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x61, 4) | inferred |
| 102 | 0x77c29c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x61, 4) | inferred |
| 103 | 0x77c29c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x61, 4) | inferred |
| 104 | 0x77c29c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x61, 4) | inferred |
| 105 | 0x77c29c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x61, 4) | inferred |
| 106 | 0x77c29c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x61, 4) | inferred |
| 107 | 0x77c29c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x61, 4) | inferred |
| 108 | 0x77c29c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x61, 4) | inferred |
| 109 | 0x77c29c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x61, 4) | inferred |
| 110 | 0x77c29c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x61, 4) | inferred |
| 111 | 0x77c29c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x61, 4) | inferred |
| 112 | 0x77c29c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x61, 4) | inferred |
| 113 | 0x77c29c | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x61, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x61, 4) | inferred |
| 114 | 0x77c29c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 115 | 0x77c2a0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000832, 8) | exact |
| 116 | 0x77c2a0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 117 | 0x77c2a0 | (unique, 0x10000832, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000832, 8) | (unique, 0xc200, 8) | inferred |
| 118 | 0x77c2a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x77c2a4 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 120 | 0x77c2a4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000216, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 121 | 0x77c2a8 | (ram, 0x32e6f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x77c2a8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x67, 4) | inferred |
| 123 | 0x77c2a8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x67, 4) | inferred |
| 124 | 0x77c2a8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x67, 4) | inferred |
| 125 | 0x77c2a8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x67, 4) | inferred |
| 126 | 0x77c2a8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x67, 4) | inferred |
| 127 | 0x77c2a8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x67, 4) | inferred |
| 128 | 0x77c2a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x67, 4) | inferred |
| 129 | 0x77c2a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x67, 4) | inferred |
| 130 | 0x77c2a8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x67, 4) | inferred |
| 131 | 0x77c2a8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x67, 4) | inferred |
| 132 | 0x77c2a8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x67, 4) | inferred |
| 133 | 0x77c2a8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x67, 4) | inferred |
| 134 | 0x77c2a8 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x67, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x67, 4) | inferred |
| 135 | 0x77c2a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 136 | 0x77c2ac | (register, 0x40a0, 8)() |  | (register, 0x40a0, 8) | inferred |
| 137 | 0x77c2ac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x6a, 4) | inferred |
| 138 | 0x77c2ac | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x6a, 4) | inferred |
| 139 | 0x77c2ac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6a, 4) | inferred |
| 140 | 0x77c2ac | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x6a, 4) | inferred |
| 141 | 0x77c2ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6a, 4) | inferred |
| 142 | 0x77c2ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6a, 4) | inferred |
| 143 | 0x77c2ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6a, 4) | inferred |
| 144 | 0x77c2ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4) | inferred |
| 145 | 0x77c2ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x6a, 4) | inferred |
| 146 | 0x77c2ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x6a, 4) | inferred |
| 147 | 0x77c2ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4) | inferred |
| 148 | 0x77c2ac | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x6a, 4) | inferred |
| 149 | 0x77c2ac | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x6a, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x6a, 4) | inferred |
| 150 | 0x77c2ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 151 | 0x77c2b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x77c2b0 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 153 | 0x77c2b0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000226, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000226, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 154 | 0x77c2b4 | (register, 0x4000, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x77c2b4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x6e, 4) | inferred |
| 156 | 0x77c2b4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x6e, 4) | inferred |
| 157 | 0x77c2b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6e, 4) | inferred |
| 158 | 0x77c2b4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x6e, 4) | inferred |
| 159 | 0x77c2b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6e, 4) | inferred |
| 160 | 0x77c2b4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6e, 4) | inferred |
| 161 | 0x77c2b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6e, 4) | inferred |
| 162 | 0x77c2b4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6e, 4) | inferred |
| 163 | 0x77c2b4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x6e, 4) | inferred |
| 164 | 0x77c2b4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x6e, 4) | inferred |
| 165 | 0x77c2b4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6e, 4) | inferred |
| 166 | 0x77c2b4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x6e, 4) | inferred |
| 167 | 0x77c2b4 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x6e, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x6e, 4) | inferred |
| 168 | 0x77c2b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 169 | 0x77c2b8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000083a, 8) | exact |
| 170 | 0x77c2b8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 171 | 0x77c2b8 | (unique, 0x1000083a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000083a, 8) | (unique, 0xc200, 8) | inferred |
| 172 | 0x77c2bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x77c2bc | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 174 | 0x77c2bc | (unique, 0xc200, 8) = ptradd((unique, 0x1000023e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 175 | 0x77c2c0 | (ram, 0x32e6f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 176 | 0x77c2c0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x74, 4) | inferred |
| 177 | 0x77c2c0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x74, 4) | inferred |
| 178 | 0x77c2c0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x74, 4) | inferred |
| 179 | 0x77c2c0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x74, 4) | inferred |
| 180 | 0x77c2c0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x74, 4) | inferred |
| 181 | 0x77c2c0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x74, 4) | inferred |
| 182 | 0x77c2c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x74, 4) | inferred |
| 183 | 0x77c2c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x74, 4) | inferred |
| 184 | 0x77c2c0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x74, 4) | inferred |
| 185 | 0x77c2c0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x74, 4) | inferred |
| 186 | 0x77c2c0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x74, 4) | inferred |
| 187 | 0x77c2c0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x74, 4) | inferred |
| 188 | 0x77c2c0 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x74, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x74, 4) | inferred |
| 189 | 0x77c2c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 190 | 0x77c2c4 | (register, 0x40a0, 8)() |  | (register, 0x40a0, 8) | inferred |
| 191 | 0x77c2c4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x77, 4) | inferred |
| 192 | 0x77c2c4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x77, 4) | inferred |
| 193 | 0x77c2c4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x77, 4) | inferred |
| 194 | 0x77c2c4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x77, 4) | inferred |
| 195 | 0x77c2c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x77, 4) | inferred |
| 196 | 0x77c2c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x77, 4) | inferred |
| 197 | 0x77c2c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x77, 4) | inferred |
| 198 | 0x77c2c4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x77, 4) | inferred |
| 199 | 0x77c2c4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x77, 4) | inferred |
| 200 | 0x77c2c4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x77, 4) | inferred |
| 201 | 0x77c2c4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x77, 4) | inferred |
| 202 | 0x77c2c4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x77, 4) | inferred |
| 203 | 0x77c2c4 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x77, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x77, 4) | inferred |
| 204 | 0x77c2c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 205 | 0x77c2c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x77c2c8 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 207 | 0x77c2c8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000024e, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 208 | 0x77c2cc | (register, 0x4000, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x77c2cc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7b, 4) | inferred |
| 210 | 0x77c2cc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7b, 4) | inferred |
| 211 | 0x77c2cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7b, 4) | inferred |
| 212 | 0x77c2cc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x7b, 4) | inferred |
| 213 | 0x77c2cc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7b, 4) | inferred |
| 214 | 0x77c2cc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7b, 4) | inferred |
| 215 | 0x77c2cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7b, 4) | inferred |
| 216 | 0x77c2cc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x7b, 4) | inferred |
| 217 | 0x77c2cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x7b, 4) | inferred |
| 218 | 0x77c2cc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x7b, 4) | inferred |
| 219 | 0x77c2cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7b, 4) | inferred |
| 220 | 0x77c2cc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x7b, 4) | inferred |
| 221 | 0x77c2cc | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x7b, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x7b, 4) | inferred |
| 222 | 0x77c2cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 223 | 0x77c2d0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000842, 8) | exact |
| 224 | 0x77c2d0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 225 | 0x77c2d0 | (unique, 0x10000842, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000842, 8) | (unique, 0xc200, 8) | inferred |
| 226 | 0x77c2d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x77c2d4 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 228 | 0x77c2d4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000266, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000266, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 229 | 0x77c2d8 | (ram, 0x32e6f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 230 | 0x77c2d8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x81, 4) | inferred |
| 231 | 0x77c2d8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x81, 4) | inferred |
| 232 | 0x77c2d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x81, 4) | inferred |
| 233 | 0x77c2d8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x81, 4) | inferred |
| 234 | 0x77c2d8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x81, 4) | inferred |
| 235 | 0x77c2d8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x81, 4) | inferred |
| 236 | 0x77c2d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x81, 4) | inferred |
| 237 | 0x77c2d8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x81, 4) | inferred |
| 238 | 0x77c2d8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x81, 4) | inferred |
| 239 | 0x77c2d8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x81, 4) | inferred |
| 240 | 0x77c2d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x81, 4) | inferred |
| 241 | 0x77c2d8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x81, 4) | inferred |
| 242 | 0x77c2d8 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x81, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x81, 4) | inferred |
| 243 | 0x77c2d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 244 | 0x77c2dc | (register, 0x40a0, 8)() |  | (register, 0x40a0, 8) | inferred |
| 245 | 0x77c2dc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x84, 4) | inferred |
| 246 | 0x77c2dc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x84, 4) | inferred |
| 247 | 0x77c2dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x84, 4) | inferred |
| 248 | 0x77c2dc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x84, 4) | inferred |
| 249 | 0x77c2dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x84, 4) | inferred |
| 250 | 0x77c2dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x84, 4) | inferred |
| 251 | 0x77c2dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x84, 4) | inferred |
| 252 | 0x77c2dc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x84, 4) | inferred |
| 253 | 0x77c2dc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x84, 4) | inferred |
| 254 | 0x77c2dc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x84, 4) | inferred |
| 255 | 0x77c2dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x84, 4) | inferred |
| 256 | 0x77c2dc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x84, 4) | inferred |
| 257 | 0x77c2dc | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x84, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x84, 4) | inferred |
| 258 | 0x77c2dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 259 | 0x77c2e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x77c2e0 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 261 | 0x77c2e0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000276, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 262 | 0x77c2e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x77c2e4 | if ((unique, 0x31600, 1)) goto (ram, 0x77c2fc, 1) |  | (ram, 0x77c2fc, 1), (unique, 0x31600, 1) | inferred |
| 264 | 0x77c2e8 | (register, 0x4000, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 265 | 0x77c2e8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x8a, 4) | inferred |
| 266 | 0x77c2e8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x8a, 4) | inferred |
| 267 | 0x77c2e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8a, 4) | inferred |
| 268 | 0x77c2e8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x8a, 4) | inferred |
| 269 | 0x77c2e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8a, 4) | inferred |
| 270 | 0x77c2e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8a, 4) | inferred |
| 271 | 0x77c2e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8a, 4) | inferred |
| 272 | 0x77c2e8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x8a, 4) | inferred |
| 273 | 0x77c2e8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4) | inferred |
| 274 | 0x77c2e8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4) | inferred |
| 275 | 0x77c2e8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4) | inferred |
| 276 | 0x77c2e8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x8a, 4) | inferred |
| 277 | 0x77c2e8 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x8a, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x8a, 4) | inferred |
| 278 | 0x77c2e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 279 | 0x77c2ec | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000084a, 8) | exact |
| 280 | 0x77c2ec | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 281 | 0x77c2ec | (unique, 0x1000084a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000084a, 8) | (unique, 0xc200, 8) | inferred |
| 282 | 0x77c2f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x77c2f0 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 284 | 0x77c2f0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000028e, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028e, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 285 | 0x77c2f4 | (ram, 0x32e6f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 286 | 0x77c2f4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x90, 4) | inferred |
| 287 | 0x77c2f4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x90, 4) | inferred |
| 288 | 0x77c2f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x90, 4) | inferred |
| 289 | 0x77c2f4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x90, 4) | inferred |
| 290 | 0x77c2f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x90, 4) | inferred |
| 291 | 0x77c2f4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x90, 4) | inferred |
| 292 | 0x77c2f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x90, 4) | inferred |
| 293 | 0x77c2f4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x90, 4) | inferred |
| 294 | 0x77c2f4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x90, 4) | inferred |
| 295 | 0x77c2f4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x90, 4) | inferred |
| 296 | 0x77c2f4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x90, 4) | inferred |
| 297 | 0x77c2f4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x90, 4) | inferred |
| 298 | 0x77c2f4 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x90, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x90, 4) | inferred |
| 299 | 0x77c2f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 300 | 0x77c2f8 | (register, 0x40a0, 8)() |  | (register, 0x40a0, 8) | inferred |
| 301 | 0x77c2f8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x93, 4) | inferred |
| 302 | 0x77c2f8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x93, 4) | inferred |
| 303 | 0x77c2f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x93, 4) | inferred |
| 304 | 0x77c2f8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x93, 4) | inferred |
| 305 | 0x77c2f8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x93, 4) | inferred |
| 306 | 0x77c2f8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x93, 4) | inferred |
| 307 | 0x77c2f8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x93, 4) | inferred |
| 308 | 0x77c2f8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x93, 4) | inferred |
| 309 | 0x77c2f8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x93, 4) | inferred |
| 310 | 0x77c2f8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x93, 4) | inferred |
| 311 | 0x77c2f8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x93, 4) | inferred |
| 312 | 0x77c2f8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x93, 4) | inferred |
| 313 | 0x77c2f8 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x93, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x93, 4) | inferred |
| 314 | 0x77c2f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 315 | 0x77c2fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x77c2fc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 317 | 0x77c2fc | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 318 | 0x77c2fc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 319 | 0x77c2fc | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 320 | 0x77c2fc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 321 | 0x77c2fc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 322 | 0x77c2fc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 323 | 0x77c2fc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 324 | 0x77c2fc | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 325 | 0x77c2fc | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 326 | 0x77c2fc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 327 | 0x77c2fc | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 328 | 0x77c2fc | (ram, 0xa76902, 1) = phi((ram, 0xa76902, 1), (ram, 0xa76902, 1)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (ram, 0xa76902, 1) | inferred |
| 329 | 0x77c2fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 330 | 0x77c2fc | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 331 | 0x77c2fc | (unique, 0xc200, 8) = ptradd((unique, 0x1000029e, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 332 | 0x77c300 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x77c300 | if ((unique, 0x31600, 1)) goto (ram, 0x77c324, 1) |  | (ram, 0x77c324, 1), (unique, 0x31600, 1) | inferred |
| 334 | 0x77c304 | (register, 0x4000, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 335 | 0x77c304 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x99, 4) | inferred |
| 336 | 0x77c304 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x99, 4) | inferred |
| 337 | 0x77c304 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x99, 4) | inferred |
| 338 | 0x77c304 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x99, 4) | inferred |
| 339 | 0x77c304 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x99, 4) | inferred |
| 340 | 0x77c304 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x99, 4) | inferred |
| 341 | 0x77c304 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x99, 4) | inferred |
| 342 | 0x77c304 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x99, 4) | inferred |
| 343 | 0x77c304 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x99, 4) | inferred |
| 344 | 0x77c304 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x99, 4) | inferred |
| 345 | 0x77c304 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x99, 4) | inferred |
| 346 | 0x77c304 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x99, 4) | inferred |
| 347 | 0x77c304 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x99, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x99, 4) | inferred |
| 348 | 0x77c304 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 349 | 0x77c308 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000852, 8) | exact |
| 350 | 0x77c308 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 351 | 0x77c308 | (unique, 0x10000852, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000852, 8) | (unique, 0xc200, 8) | inferred |
| 352 | 0x77c30c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x77c30c | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 354 | 0x77c30c | (unique, 0xc200, 8) = ptradd((unique, 0x100002b6, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b6, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 355 | 0x77c310 | (ram, 0x32e6f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 356 | 0x77c310 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x9f, 4) | inferred |
| 357 | 0x77c310 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x9f, 4) | inferred |
| 358 | 0x77c310 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9f, 4) | inferred |
| 359 | 0x77c310 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x9f, 4) | inferred |
| 360 | 0x77c310 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x9f, 4) | inferred |
| 361 | 0x77c310 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x9f, 4) | inferred |
| 362 | 0x77c310 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9f, 4) | inferred |
| 363 | 0x77c310 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x9f, 4) | inferred |
| 364 | 0x77c310 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x9f, 4) | inferred |
| 365 | 0x77c310 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x9f, 4) | inferred |
| 366 | 0x77c310 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x9f, 4) | inferred |
| 367 | 0x77c310 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x9f, 4) | inferred |
| 368 | 0x77c310 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x9f, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x9f, 4) | inferred |
| 369 | 0x77c310 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 370 | 0x77c314 | (register, 0x40a0, 8)() |  | (register, 0x40a0, 8) | inferred |
| 371 | 0x77c314 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa2, 4) | inferred |
| 372 | 0x77c314 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa2, 4) | inferred |
| 373 | 0x77c314 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa2, 4) | inferred |
| 374 | 0x77c314 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa2, 4) | inferred |
| 375 | 0x77c314 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa2, 4) | inferred |
| 376 | 0x77c314 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa2, 4) | inferred |
| 377 | 0x77c314 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa2, 4) | inferred |
| 378 | 0x77c314 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa2, 4) | inferred |
| 379 | 0x77c314 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xa2, 4) | inferred |
| 380 | 0x77c314 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa2, 4) | inferred |
| 381 | 0x77c314 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa2, 4) | inferred |
| 382 | 0x77c314 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa2, 4) | inferred |
| 383 | 0x77c314 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0xa2, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0xa2, 4) | inferred |
| 384 | 0x77c314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 385 | 0x77c318 | branch((ram, 0x77c324, 1)) |  | (ram, 0x77c324, 1) | inferred |
| 386 | 0x77c320 | (ram, 0x31bf30, 8)((unique, 0x10000822, 8)) |  | (ram, 0x31bf30, 8), (unique, 0x10000822, 8) | inferred |
| 387 | 0x77c320 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x325, 4) | inferred |
| 388 | 0x77c320 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x325, 4) | inferred |
| 389 | 0x77c320 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x325, 4) | inferred |
| 390 | 0x77c320 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x325, 4) | inferred |
| 391 | 0x77c320 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x325, 4) | inferred |
| 392 | 0x77c320 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x325, 4) | inferred |
| 393 | 0x77c320 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x325, 4) | inferred |
| 394 | 0x77c320 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x325, 4) | inferred |
| 395 | 0x77c320 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x325, 4) | inferred |
| 396 | 0x77c320 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x325, 4) | inferred |
| 397 | 0x77c320 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x325, 4) | inferred |
| 398 | 0x77c320 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x325, 4) | inferred |
| 399 | 0x77c320 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x325, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x325, 4) | inferred |
| 400 | 0x77c320 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x325, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x325, 4) | inferred |
| 401 | 0x77c320 | (unique, 0x10000822, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000822, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 402 | 0x77c324 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 403 | 0x77c324 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 404 | 0x77c324 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 405 | 0x77c324 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 406 | 0x77c324 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 407 | 0x77c324 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 408 | 0x77c324 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 409 | 0x77c324 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 410 | 0x77c324 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 411 | 0x77c324 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 412 | 0x77c324 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 413 | 0x77c324 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 414 | 0x77c324 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 415 | 0x77c324 | (ram, 0xa76902, 1) = phi((ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1) | inferred |
| 416 | 0x77c324 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 417 | 0x77c324 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 418 | 0x77c324 | (unique, 0x100005de, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 419 | 0x77c324 | (unique, 0x10000766, 8) = ptrsub((unique, 0x100005de, 8), (const, 0x0, 8)) | (unique, 0x10000766, 8) | (unique, 0x100005de, 8), (const, 0x0, 8) | inferred |
| 420 | 0x77c324 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000766, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000766, 8), (const, 0x32, 8) | inferred |
| 421 | 0x77c328 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 422 | 0x77c32c | if ((register, 0x108, 1)) goto (ram, 0x77c510, 1) |  | (ram, 0x77c510, 1), (register, 0x108, 1) | inferred |
| 423 | 0x77c334 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x1000085a, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x1000085a, 8) | inferred |
| 424 | 0x77c334 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb5, 4) | inferred |
| 425 | 0x77c334 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0xb5, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0xb5, 4) | inferred |
| 426 | 0x77c334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 427 | 0x77c334 | (unique, 0x1000085a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000085a, 8) | (register, 0x4000, 8) | inferred |
| 428 | 0x77c338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002e6, 8) | exact |
| 429 | 0x77c338 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 430 | 0x77c338 | (unique, 0x100002e6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x77c338 | (unique, 0xc000, 8) = ptradd((unique, 0x100002d6, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d6, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 432 | 0x77c33c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 433 | 0x77c33c | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 434 | 0x77c33c | (unique, 0x100005f6, 8) = ptradd((unique, 0x100002ee, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100002ee, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 435 | 0x77c33c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x4, 8) | inferred |
| 436 | 0x77c340 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 437 | 0x77c340 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 438 | 0x77c344 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 439 | 0x77c350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x77c350 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 441 | 0x77c350 | (unique, 0x10000606, 8) = ptradd((unique, 0x10000306, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000606, 8) | (unique, 0x10000306, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 442 | 0x77c350 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000606, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000606, 8), (const, 0xc, 8) | inferred |
| 443 | 0x77c358 | (register, 0x40b0, 8) = copy((const, 0x98, 8)) | (register, 0x40b0, 8) | (const, 0x98, 8) | inferred |
| 444 | 0x77c364 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 445 | 0x77c364 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 446 | 0x77c364 | (unique, 0x10000616, 8) = ptradd((unique, 0x10000316, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000616, 8) | (unique, 0x10000316, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 447 | 0x77c364 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000616, 8), (const, 0x10, 8) | inferred |
| 448 | 0x77c374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000033e, 8) | exact |
| 449 | 0x77c374 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 450 | 0x77c374 | (unique, 0x1000033e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 451 | 0x77c374 | (unique, 0xc000, 8) = ptradd((unique, 0x1000032e, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032e, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 452 | 0x77c37c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 453 | 0x77c37c | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 454 | 0x77c37c | (unique, 0x1000062e, 8) = ptradd((unique, 0x10000346, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x1000062e, 8) | (unique, 0x10000346, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 455 | 0x77c37c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062e, 8), (const, 0x4, 8) | inferred |
| 456 | 0x77c384 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 457 | 0x77c384 | (unique, 0x10000356, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 458 | 0x77c384 | (unique, 0x1000063e, 8) = ptradd((unique, 0x10000356, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x1000063e, 8) | (unique, 0x10000356, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 459 | 0x77c384 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000063e, 8), (const, 0xc, 8) | inferred |
| 460 | 0x77c38c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 461 | 0x77c38c | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 462 | 0x77c38c | (unique, 0x1000064e, 8) = ptradd((unique, 0x10000366, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000366, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 463 | 0x77c38c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064e, 8), (const, 0x10, 8) | inferred |
| 464 | 0x77c394 | branch((ram, 0x77c3a4, 1)) |  | (ram, 0x77c3a4, 1) | inferred |
| 465 | 0x77c394 | (unique, 0x1000081e, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000081e, 4) | (unique, 0x48f00, 4) | inferred |
| 466 | 0x77c398 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 467 | 0x77c398 | (unique, 0x1000037e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x1000037e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 468 | 0x77c398 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000037e, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000037e, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 469 | 0x77c39c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 470 | 0x77c3a0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 471 | 0x77c3a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 472 | 0x77c3a4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 473 | 0x77c3a4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 474 | 0x77c3a4 | (register, 0x5000, 4) = phi((unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 475 | 0x77c3a4 | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x1000081e, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000081e, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 476 | 0x77c3a4 | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 477 | 0x77c3a4 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 478 | 0x77c3a4 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 479 | 0x77c3a4 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 480 | 0x77c3a4 | (stack, 0xffffffffffffffa0, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 481 | 0x77c3a4 | (stack, 0xffffffffffffffa4, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 482 | 0x77c3a4 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 483 | 0x77c3a4 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 484 | 0x77c3a4 | (ram, 0xa76902, 1) = phi((ram, 0xa76902, 1), (ram, 0xa76902, 1)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (ram, 0xa76902, 1) | inferred |
| 485 | 0x77c3a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 486 | 0x77c3a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 487 | 0x77c3a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 488 | 0x77c3a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa94, 8) | inferred |
| 489 | 0x77c3ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000862, 8) | exact |
| 490 | 0x77c3ac | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 491 | 0x77c3ac | (unique, 0x10000862, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000862, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 492 | 0x77c3b0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | exact |
| 493 | 0x77c3b8 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 494 | 0x77c3bc | (unique, 0x100003a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 495 | 0x77c3bc | (unique, 0x10000666, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 496 | 0x77c3bc | (unique, 0x10000776, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x0, 8)) | (unique, 0x10000776, 8) | (unique, 0x10000666, 8), (const, 0x0, 8) | inferred |
| 497 | 0x77c3bc | (unique, 0x10000872, 8) = (unique, 0x1000086a, 8) + (register, 0x40b0, 8) | (unique, 0x10000872, 8) | (unique, 0x1000086a, 8), (register, 0x40b0, 8) | exact |
| 498 | 0x77c3bc | (unique, 0x1000086a, 8) = cast((unique, 0x10000776, 8)) | (unique, 0x1000086a, 8) | (unique, 0x10000776, 8) | inferred |
| 499 | 0x77c3bc | (unique, 0x24100, 8) = cast((unique, 0x10000872, 8)) | (unique, 0x24100, 8) | (unique, 0x10000872, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x77c21c\n0x77c27c"]
    BB1["Block 1\n0x77c31c\n0x77c320"]
    BB2["Block 2\n0x77c280\n0x77c2e4"]
    BB3["Block 3\n0x77c2e8\n0x77c2f8"]
    BB4["Block 4\n0x77c2fc\n0x77c300"]
    BB5["Block 5\n0x77c304\n0x77c318"]
    BB6["Block 6\n0x77c324\n0x77c32c"]
    BB7["Block 7\n0x77c330\n0x77c394"]
    BB8["Block 8\n0x77c3a4\n0x77c3d8"]
    BB9["Block 9\n0x77c3d8\n0x77c3d8"]
    BB10["Block 10\n0x77c3dc\n0x77c400"]
    BB11["Block 11\n0x77c480\n0x77c4f4"]
    BB12["Block 12\n0x77c404\n0x77c47c"]
    BB13["Block 13\n0x77c4f8\n0x77c50c"]
    BB14["Block 14\n0x77c398\n0x77c3a0"]
    BB15["Block 15\n0x77c510\n0x77c524"]
    BB16["Block 16\n0x77c528\n0x77c52c"]
    BB17["Block 17\n0x77c530\n0x77c534"]
    BB18["Block 18\n0x77c538\n0x77c53c"]
    BB19["Block 19\n0x77c540\n0x77c54c"]
    BB20["Block 20\n0x77c550\n0x77c554"]
    BB21["Block 21\n0x77c558\n0x77c56c"]
    BB22["Block 22\n0x77c570\n0x77c570"]
    BB23["Block 23\n0x77c574\n0x77c584"]
    BB24["Block 24\n0x77c588\n0x77c5a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB8
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77c21c | 0x77c27c | 0 | 2 |
| 1 | 0x77c31c | 0x77c320 | 1 | 1 |
| 2 | 0x77c280 | 0x77c2e4 | 1 | 2 |
| 3 | 0x77c2e8 | 0x77c2f8 | 1 | 1 |
| 4 | 0x77c2fc | 0x77c300 | 2 | 2 |
| 5 | 0x77c304 | 0x77c318 | 1 | 1 |
| 6 | 0x77c324 | 0x77c32c | 3 | 2 |
| 7 | 0x77c330 | 0x77c394 | 1 | 1 |
| 8 | 0x77c3a4 | 0x77c3d8 | 2 | 2 |
| 9 | 0x77c3d8 | 0x77c3d8 | 1 | 1 |
| 10 | 0x77c3dc | 0x77c400 | 2 | 2 |
| 11 | 0x77c480 | 0x77c4f4 | 1 | 1 |
| 12 | 0x77c404 | 0x77c47c | 1 | 1 |
| 13 | 0x77c4f8 | 0x77c50c | 2 | 2 |
| 14 | 0x77c398 | 0x77c3a0 | 1 | 1 |
| 15 | 0x77c510 | 0x77c524 | 2 | 2 |
| 16 | 0x77c528 | 0x77c52c | 1 | 2 |
| 17 | 0x77c530 | 0x77c534 | 1 | 2 |
| 18 | 0x77c538 | 0x77c53c | 1 | 2 |
| 19 | 0x77c540 | 0x77c54c | 1 | 2 |
| 20 | 0x77c550 | 0x77c554 | 1 | 2 |
| 21 | 0x77c558 | 0x77c56c | 1 | 1 |
| 22 | 0x77c570 | 0x77c570 | 2 | 2 |
| 23 | 0x77c574 | 0x77c584 | 1 | 1 |
| 24 | 0x77c588 | 0x77c5a0 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x77c21c\n0x77c27f"]
    BB1["Block 1\n0x77c280\n0x77c2e7"]
    BB2["Block 2\n0x77c2e8\n0x77c2fb"]
    BB3["Block 3\n0x77c2fc\n0x77c303"]
    BB4["Block 4\n0x77c304\n0x77c31b"]
    BB5["Block 5\n0x77c31c\n0x77c323"]
    BB6["Block 6\n0x77c324\n0x77c32f"]
    BB7["Block 7\n0x77c330\n0x77c397"]
    BB8["Block 8\n0x77c398\n0x77c3a3"]
    BB9["Block 9\n0x77c3a4\n0x77c403"]
    BB10["Block 10\n0x77c404\n0x77c47f"]
    BB11["Block 11\n0x77c480\n0x77c4f7"]
    BB12["Block 12\n0x77c4f8\n0x77c50f"]
    BB13["Block 13\n0x77c510\n0x77c527"]
    BB14["Block 14\n0x77c528\n0x77c52f"]
    BB15["Block 15\n0x77c530\n0x77c537"]
    BB16["Block 16\n0x77c538\n0x77c53f"]
    BB17["Block 17\n0x77c540\n0x77c54f"]
    BB18["Block 18\n0x77c550\n0x77c557"]
    BB19["Block 19\n0x77c558\n0x77c56f"]
    BB20["Block 20\n0x77c570\n0x77c573"]
    BB21["Block 21\n0x77c574\n0x77c587"]
    BB22["Block 22\n0x77c588\n0x77c5a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB8
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77c21c | 0x77c27f | 25 |
| 1 | 0x77c280 | 0x77c2e7 | 26 |
| 2 | 0x77c2e8 | 0x77c2fb | 5 |
| 3 | 0x77c2fc | 0x77c303 | 2 |
| 4 | 0x77c304 | 0x77c31b | 6 |
| 5 | 0x77c31c | 0x77c323 | 2 |
| 6 | 0x77c324 | 0x77c32f | 3 |
| 7 | 0x77c330 | 0x77c397 | 26 |
| 8 | 0x77c398 | 0x77c3a3 | 3 |
| 9 | 0x77c3a4 | 0x77c403 | 24 |
| 10 | 0x77c404 | 0x77c47f | 31 |
| 11 | 0x77c480 | 0x77c4f7 | 30 |
| 12 | 0x77c4f8 | 0x77c50f | 6 |
| 13 | 0x77c510 | 0x77c527 | 6 |
| 14 | 0x77c528 | 0x77c52f | 2 |
| 15 | 0x77c530 | 0x77c537 | 2 |
| 16 | 0x77c538 | 0x77c53f | 2 |
| 17 | 0x77c540 | 0x77c54f | 4 |
| 18 | 0x77c550 | 0x77c557 | 2 |
| 19 | 0x77c558 | 0x77c56f | 6 |
| 20 | 0x77c570 | 0x77c573 | 1 |
| 21 | 0x77c574 | 0x77c587 | 5 |
| 22 | 0x77c588 | 0x77c5a3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 6 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 15 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x31bf30, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (register, 0x40c0, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    RwRenderStateGet_callee["RwRenderStateGet"]
    Render -->|"call"| RwRenderStateGet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    GetColModel_callee["GetColModel"]
    Render -->|"call"| GetColModel_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    Render -->|"call"| RwMatrixTranslate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    Render -->|"call"| RwFrameUpdateObjects_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    Render -->|"call"| RwMatrixTranslate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    Render -->|"call"| RwFrameUpdateObjects_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    GetFirstObject_callee["GetFirstObject"]
    Render -->|"call"| GetFirstObject_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    Render -->|"call"| RwMatrixTranslate_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    Render -->|"call"| GetVehicleAppearance_callee
    DoHeadLightBeam_callee["DoHeadLightBeam"]
    Render -->|"call"| DoHeadLightBeam_callee
    DoHeadLightBeam_callee["DoHeadLightBeam"]
    Render -->|"call"| DoHeadLightBeam_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x77c260` | No | Yes | RwRenderStateGet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x77c26c` | No | Yes | RwRenderStateSet |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c284` | No | Yes | GetFirstObject |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c290` | No | Yes | GetFirstObject |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x77c294` | Yes | No |  |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c29c` | No | Yes | GetFirstObject |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c2a8` | No | Yes | GetFirstObject |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x77c2ac` | Yes | No |  |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c2b4` | No | Yes | GetFirstObject |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c2c0` | No | Yes | GetFirstObject |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x77c2c4` | Yes | No |  |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c2cc` | No | Yes | GetFirstObject |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c2d8` | No | Yes | GetFirstObject |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x77c2dc` | Yes | No |  |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c2e8` | No | Yes | GetFirstObject |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c2f4` | No | Yes | GetFirstObject |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x77c2f8` | Yes | No |  |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c304` | No | Yes | GetFirstObject |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c310` | No | Yes | GetFirstObject |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x77c314` | Yes | No |  |
| `Render` | `CVehicle` | `0x31bf30` | `0x77c320` | No | Yes | Render |
| `GetColModel` | `CEntity` | `0x324040` | `0x77c334` | No | Yes | GetColModel |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x77c430` | No | Yes | RwMatrixTranslate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x77c438` | No | Yes | RwFrameUpdateObjects |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c440` | No | Yes | GetFirstObject |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c44c` | No | Yes | GetFirstObject |
| `(register, 0x40c0, 8)` | `—` | `(register, 0x40c0, 8)` | `0x77c450` | Yes | No |  |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x77c4ac` | No | Yes | RwMatrixTranslate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x77c4b4` | No | Yes | RwFrameUpdateObjects |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c4bc` | No | Yes | GetFirstObject |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x77c4c8` | No | Yes | GetFirstObject |
| `(register, 0x40c0, 8)` | `—` | `(register, 0x40c0, 8)` | `0x77c4cc` | Yes | No |  |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x77c504` | No | Yes | RwMatrixTranslate |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x77c518` | No | Yes | RwRenderStateSet |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x77c544` | No | Yes | GetVehicleAppearance |
| `DoHeadLightBeam` | `CVehicle` | `0x31f7c0` | `0x77c568` | No | Yes | DoHeadLightBeam |
| `DoHeadLightBeam` | `CVehicle` | `0x31f7c0` | `0x77c584` | No | Yes | DoHeadLightBeam |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884a58` | — | — | INDIRECTION | No | Yes |
| `0x902f40` | — | — | DATA | No | Yes |
| `0x93bbe8` | — | — | DATA | No | Yes |
| `0x93c7b0` | — | — | DATA | No | Yes |
| `0x93cc50` | — | — | DATA | No | Yes |
| `0x93cea0` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
