# Function: `DoHeliDustEffect`

> **Qualified Name:** `CAutomobile::DoHeliDustEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780db0` |
| **Signature** | `void DoHeliDustEffect(CAutomobile * this, float power, float radiusMult)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 231 |
| **Body Range** | `0x780db0` .. `0x78114b` |

## Function Metadata

**Comment:**

Automobile.cpp:11851
DWARF DIE: 10dcf14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoHeliDustEffect(CAutomobile * this, float power, float radiusMult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x780db0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void DoHeliDustEffect(CAutomobile * this, float power, float radiusMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: IsSand @ 0x3272f0 | SurfaceInfos_c
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: CEventDanger @ 0x32a960 | CEventDanger
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventDanger @ 0x329e70 | CEventDanger
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: SetConstTime @ 0x32b990 | FxSystem_c
 * CALLEE: SetOffsetPos @ 0x32f130 | FxSystem_c
 * CALLEE: EnablePrim @ 0x31d380 | FxSystem_c
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: SetLocalParticles @ 0x32c550 | FxSystem_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: /DWARF/Events.h/CEventDanger
pack()
Structure CEventDanger {
   0   CEventEditableResponse   24   su | /DWARF/Events.h/CEventDanger
pack()
Structure CEventDanger {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CEntity *   8   m_pDangerousEntity   ""
   32   float   4   m_dangerRadius   ""
}
Length: 40 Alignment: 8
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: short | short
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
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Automobile.cpp:11851
   DWARF DIE: 10dcf14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoHeliDustEffect(CAutomobile * this, float power, float
   radiusMult) */

void __thiscall CAutomobile::DoHeliDustEffect(CAutomobile *this,float power,float radiusMult)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  int iVar4;
  short sVar5;
  bool bVar6;
  bool8 bVar7;
  bool bVar8;
  CEventGroup *this_00;
  FxSystem_c *pFVar9;
  CMatrix *pCVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  RwReal RVar18;
  CEventDanger local_b0;
  CEntity *pCStack_88;
  CColPoint CStack_80;
  float local_44;
  
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
  iVar4 = (this->super_CVehicle).m_vehicleType;
  if ((iVar4 != 4) && ((iVar4 != 3 || (this->m_aWheelAngularVelocity[1] <= 0.112500004)))) {
LAB_00780ff8:
    pFVar9 = (this->super_CVehicle).m_fxSysHeliDust;
    if (pFVar9 != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(pFVar9);
      (this->super_CVehicle).m_fxSysHeliDust = (FxSystem_c *)0x0;
      this->m_heliDustRatio = 0.0;
    }
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: bool bGround@[???]
                       Unresolved local var: float waterlevel@[???]
                       Unresolved local var: CEntity * testEntity@[???]
                       Unresolved local var: CColPoint testColPoint@[???]
                       Unresolved local var: float landlevel@[???]
                       Unresolved local var: bool8 isWater@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: float distToCamSqr@[???]
                       Unresolved local var: bool returnVal@[???]
                       Unresolved local var: uint8 surfaceType@[???]
                       Unresolved local var: bool8 isSand@[???] */
  local_44 = -1000.0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  pCVar2 = pCVar3;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar10->tx;
  }
  CWorld::ProcessVerticalLine
            (&pCVar2->m_translate,-1000.0,&CStack_80,&pCStack_88,true,false,false,false,false,false,
             (CStoredCollPoly *)0x0);
  bVar7 = SurfaceInfos_c::IsSand(&g_surfaceInfos,(uint)CStack_80.m_dataB.m_nSurfaceType);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = pCVar3;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar10->tx;
  }
  bVar8 = CWaterLevel::GetWaterLevel
                    ((pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y,
                     (pCVar2->m_translate).super_RwV3d.z,&local_44,false,(CVector *)0x0);
  bVar6 = false;
  RVar18 = CStack_80.m_vecPosition.super_RwV3d.z;
  if (bVar8) {
    if (local_44 <= CStack_80.m_vecPosition.super_RwV3d.z) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
      RVar18 = local_44;
    }
  }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if ((sVar5 == 0x1f5) || (sVar5 == 0x1d1)) {
    fVar11 = 3.0;
  }
  else {
    fVar11 = 30.0;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = pCVar3;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar10->tx;
  }
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar13 = (pCVar2->m_translate).super_RwV3d.x;
  uVar14 = (pCVar2->m_translate).super_RwV3d.y;
  fVar12 = (pCVar2->m_translate).super_RwV3d.z;
  uVar15 = (pCVar1->m_translate).super_RwV3d.x;
  uVar17 = (pCVar1->m_translate).super_RwV3d.y;
  fVar16 = fVar12 - (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (2500.0 <= ((float)uVar13 - (float)uVar15) * ((float)uVar13 - (float)uVar15) +
                ((float)uVar14 - (float)uVar17) * ((float)uVar14 - (float)uVar17) + fVar16 * fVar16)
  goto LAB_00780ff8;
  fVar11 = fVar11 * radiusMult;
  fVar12 = fVar12 - RVar18;
  if (fVar11 <= fVar12) goto LAB_00780ff8;
  if (CTimer::m_FrameCounter % 0x14 == 0) {
                    /* Begin: lexical_block_1_6
                       Unresolved local var: float fleeRange@[???] */
    fVar16 = 30.0;
    if (sVar5 != 0x208) {
      fVar16 = 20.0;
    }
    if (fVar12 < fVar16) {
                    /* Begin: lexical_block_1_6_0
                       Unresolved local var: CEventDanger event@[???] */
      CEventDanger::CEventDanger(&local_b0,(CEntity *)this,fVar16);
      this_00 = &GetEventGlobalGroup()->super_CEventGroup;
      CEventGroup::Add(this_00,(CEvent *)&local_b0,false);
      CEventDanger::~CEventDanger(&local_b0);
    }
  }
  pFVar9 = (this->super_CVehicle).m_fxSysHeliDust;
  if (pFVar9 == (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_1_7
                       Unresolved local var: CVector offsetPos@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_b0.super_CEventEditableResponse.super_CEvent._vptr_CEvent = (_func_int **)0x0;
    local_b0.super_CEventEditableResponse.super_CEvent.m_iAccumulatedTime = 0;
    pFVar9 = FxManager_c::CreateFxSystem
                       (&g_fxMan,"heli_dust",(RwV3d *)&local_b0,(RwMatrix *)0x0,'\x01');
    (this->super_CVehicle).m_fxSysHeliDust = pFVar9;
    if (pFVar9 == (FxSystem_c *)0x0) {
      return;
    }
    FxSystem_c::SetLocalParticles(pFVar9,'\x01');
    FxSystem_c::Play((this->super_CVehicle).m_fxSysHeliDust);
    pFVar9 = (this->super_CVehicle).m_fxSysHeliDust;
    if (pFVar9 == (FxSystem_c *)0x0) {
      return;
    }
  }
                    /* Begin: lexical_block_1_8 - Disjoint
                       Unresolved local var: float playTime@[???]
                       Unresolved local var: CVector effectPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = pCVar3;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar10->tx;
  }
  fVar12 = this->m_heliDustRatio;
  fVar11 = ((fVar11 - ((pCVar2->m_translate).super_RwV3d.z - RVar18)) / fVar11) * power;
  fVar11 = fVar11 * fVar11;
  if (fVar11 <= fVar12) {
    if (fVar12 <= fVar11) goto LAB_00781040;
    fVar12 = fVar12 + -0.04;
    if (fVar12 <= fVar11) {
      fVar12 = fVar11;
    }
  }
  else {
    fVar12 = (float)NEON_fminnm(fVar12 + 0.04,fVar11);
  }
  this->m_heliDustRatio = fVar12;
LAB_00781040:
  FxSystem_c::SetConstTime(pFVar9,'\x01',fVar12);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar10->tx;
  }
  local_b0.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
       *(_func_int ***)&(pCVar3->m_translate).super_RwV3d;
  local_b0.super_CEventEditableResponse.super_CEvent.m_iAccumulatedTime = (int)RVar18;
  FxSystem_c::SetOffsetPos((this->super_CVehicle).m_fxSysHeliDust,(RwV3d *)&local_b0);
  if (bVar6) {
    FxSystem_c::EnablePrim((this->super_CVehicle).m_fxSysHeliDust,0,'\0');
    FxSystem_c::EnablePrim((this->super_CVehicle).m_fxSysHeliDust,1,'\0');
    FxSystem_c::EnablePrim((this->super_CVehicle).m_fxSysHeliDust,2,'\x01');
    return;
  }
  pFVar9 = (this->super_CVehicle).m_fxSysHeliDust;
  if (bVar7 == '\0') {
    FxSystem_c::EnablePrim(pFVar9,0,'\x01');
    pFVar9 = (this->super_CVehicle).m_fxSysHeliDust;
  }
  else {
    FxSystem_c::EnablePrim(pFVar9,0,'\0');
    pFVar9 = (this->super_CVehicle).m_fxSysHeliDust;
  }
  FxSystem_c::EnablePrim(pFVar9,1,bVar7 != '\0');
  FxSystem_c::EnablePrim((this->super_CVehicle).m_fxSysHeliDust,2,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x780dd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x780dd0` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x780dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x780ddc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 4 | `0x780de0` | **CBRANCH** | `` | `(ram, 0x780e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x780de4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 6 | `0x780de8` | **CBRANCH** | `` | `(ram, 0x780ff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x780df0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x780df0` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x780df0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ae, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x780dfc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3de66667, 4)` | Floating-point less-than-or-equal |
| 11 | `0x780dfc` | **CBRANCH** | `` | `(ram, 0x780ff8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x780e04` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 13 | `0x780e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x780e08` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x780e08` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x780e08` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000416, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x780e08` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x780e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x780e0c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x780e0c` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x780e0c` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x780e0c` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x1000054e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x780e0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x780e10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x780e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x780e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x780e1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x780e28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x780e28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000795, 8), (unique, 0x1000079d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x780e28` | **COPY** | `(unique, 0x10000795, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x780e28` | **COPY** | `(unique, 0x1000079d, 8)` | `(unique, 0x100007c5, 8)` | Direct copy/assignment of a value |
| 32 | `0x780e28` | **CAST** | `(unique, 0x100007c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x780e48` | **CALL** | `` | `(ram, 0x31fe60, 8), (unique, 0x100007cd, 8), (const, 0xc47a0000, 4), ...` | Direct function call |
| 34 | `0x780e48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x780e48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x780e48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x780e48` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x780e48` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x780e48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x780e48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x780e48` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x780e5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3272f0, 8), (unique, 0x10000196, 8), (register, 0x4008, 4)` | Direct function call |
| 43 | `0x780e5c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffffa3, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x780e5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x780e5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x780e5c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x780e5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x780e5c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x780e5c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x780e60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x780e60` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x780e60` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x780e60` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x780e60` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x780e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x780e68` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x780e70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x780e74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x780e78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x780e78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000785, 8), (unique, 0x1000078d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x780e78` | **COPY** | `(unique, 0x10000785, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 62 | `0x780e78` | **COPY** | `(unique, 0x1000078d, 8)` | `(unique, 0x100007d5, 8)` | Direct copy/assignment of a value |
| 63 | `0x780e78` | **CAST** | `(unique, 0x100007d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x780e7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000666, 8)` | Load value from memory address |
| 65 | `0x780e7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x780e7c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x780e7c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x780e7c` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x780e7c` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x10000446, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x780e7c` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x780e7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000066e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x780e80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x780e80` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x780e80` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x780e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x780e88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 77 | `0x780e88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x780e88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x780e88` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x780e88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x780e88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x780e8c` | **COPY** | `(unique, 0x1000017c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x780e90` | **CBRANCH** | `` | `(ram, 0x780eb0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 84 | `0x780e90` | **COPY** | `(unique, 0x100007b5, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 85 | `0x780e9c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point less-than-or-equal |
| 86 | `0x780e9c` | **CBRANCH** | `` | `(ram, 0x780eac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x780ea0` | **COPY** | `(unique, 0x1000017b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 88 | `0x780ea8` | **BRANCH** | `` | `(ram, 0x780eb0, 1)` | Unconditional jump to target address |
| 89 | `0x780ea8` | **COPY** | `(unique, 0x100007b1, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 90 | `0x780ea8` | **COPY** | `(unique, 0x100007b9, 4)` | `(unique, 0x100007b1, 4)` | Direct copy/assignment of a value |
| 91 | `0x780eac` | **COPY** | `(unique, 0x1000017a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x780eb0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 93 | `0x780eb0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100007b5, 4), (unique, 0x100007b9, 4), (unique, 0x100007b5...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x780eb0` | **MULTIEQUAL** | `(unique, 0x10000178, 1)` | `(unique, 0x1000017c, 1), (unique, 0x1000017b, 1), (unique, 0x1000017a...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x780eb0` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x780eb0` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x780eb0` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x780eb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000056e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x780eb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1f5, 2)` | Integer equality comparison (==) |
| 100 | `0x780eb8` | **CBRANCH** | `` | `(ram, 0x780ec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x780ebc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d1, 2)` | Integer equality comparison (==) |
| 102 | `0x780ec0` | **CBRANCH** | `` | `(ram, 0x780ecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x780ec4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 104 | `0x780ec8` | **BRANCH** | `` | `(ram, 0x780ed0, 1)` | Unconditional jump to target address |
| 105 | `0x780ecc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 106 | `0x780ed0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x780ed4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x780ed4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x780ed4` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x780ed4` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x1000046e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x780ed4` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x780ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x780edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x780ee4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x780ee8` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x780ee8` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x780ee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000266, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x780eec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x780eec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000775, 8), (unique, 0x1000077d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x780eec` | **COPY** | `(unique, 0x10000775, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 121 | `0x780eec` | **COPY** | `(unique, 0x1000077d, 8)` | `(unique, 0x100007dd, 8)` | Direct copy/assignment of a value |
| 122 | `0x780eec` | **CAST** | `(unique, 0x100007dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 123 | `0x780ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x780ef4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x780ef8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x780ef8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000765, 8), (unique, 0x1000076d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x780ef8` | **COPY** | `(unique, 0x10000765, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 128 | `0x780ef8` | **COPY** | `(unique, 0x1000076d, 8)` | `(unique, 0x100007e5, 8)` | Direct copy/assignment of a value |
| 129 | `0x780ef8` | **CAST** | `(unique, 0x100007e5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 130 | `0x780efc` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x780efc` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x100006e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x780efc` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x100006ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x780efc` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x780efc` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x100006fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x780efc` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x10000705, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x780efc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f5, 8)` | Load value from memory address |
| 137 | `0x780efc` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070d, 8)` | Load value from memory address |
| 138 | `0x780f00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x780f00` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x780f00` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x780f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000696, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x780f04` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x780f04` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x780f04` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x1000071d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x780f04` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x780f04` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x780f04` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x10000735, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x780f04` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000725, 8)` | Load value from memory address |
| 149 | `0x780f04` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073d, 8)` | Load value from memory address |
| 150 | `0x780f08` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x780f08` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x780f08` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x780f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000596, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x780f10` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100007ed, 4), (unique, 0x100007f1, 4)` | Floating-point subtraction |
| 155 | `0x780f10` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100007f5, 4), (unique, 0x100007f9, 4)` | Floating-point subtraction |
| 156 | `0x780f10` | **CAST** | `(unique, 0x100007ed, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 157 | `0x780f10` | **CAST** | `(unique, 0x100007f1, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 158 | `0x780f10` | **CAST** | `(unique, 0x100007f5, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 159 | `0x780f10` | **CAST** | `(unique, 0x100007f9, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 160 | `0x780f14` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 161 | `0x780f1c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 162 | `0x780f1c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 163 | `0x780f20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 164 | `0x780f24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 165 | `0x780f24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x780f28` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x451c4000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 167 | `0x780f2c` | **CBRANCH** | `` | `(ram, 0x780ff8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 168 | `0x780f30` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 169 | `0x780f34` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 170 | `0x780f38` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 171 | `0x780f3c` | **CBRANCH** | `` | `(ram, 0x780ff8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 172 | `0x780f60` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcdc590, 4), (const, 0x14, 4)` | Unsigned integer remainder / modulo |
| 173 | `0x780f64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 174 | `0x780f64` | **CBRANCH** | `` | `(ram, 0x780fa8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 175 | `0x780f70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer inequality comparison (!=) |
| 176 | `0x780f74` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 177 | `0x780f78` | **CBRANCH** | `` | `(ram, 0x780f7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x780f78` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 179 | `0x780f7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x780f7c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 181 | `0x780f80` | **CBRANCH** | `` | `(ram, 0x780fa8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 182 | `0x780f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x780f8c` | **CALL** | `` | `(ram, 0x32a960, 8), (unique, 0x23700, 8), (unique, 0x100007fd, 8), (r...` | Direct function call |
| 184 | `0x780f8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x780f8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x780f8c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x780f8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x780f8c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x780f8c` | **CAST** | `(unique, 0x100007fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 190 | `0x780f90` | **CALL** | `(unique, 0x10000805, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 191 | `0x780f90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x780f90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x780f90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x780f90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x780f90` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x780f90` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000805, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x780f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x780f9c` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x1000080d, 8), (...` | Direct function call |
| 199 | `0x780f9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x780f9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x780f9c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x780f9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x780f9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x780f9c` | **CAST** | `(unique, 0x1000080d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 205 | `0x780fa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x780fa4` | **CALL** | `` | `(ram, 0x329e70, 8), (unique, 0x23700, 8)` | Direct function call |
| 207 | `0x780fa4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x780fa4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x780fa4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x780fa4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x780fa4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x780fa8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x780fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x780fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x780fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x780fa8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x780fa8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x780fa8` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x780fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b6, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x780fac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 221 | `0x780fac` | **CBRANCH** | `` | `(ram, 0x7810a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 222 | `0x780fb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x780fb0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x780fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x780fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x780fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x780fb0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x780fb0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x780fb0` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x780fb0` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x780fb0` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x100004ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x780fb0` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x780fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000616, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x780fb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x780fb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 236 | `0x780fbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x780fbc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000755, 8), (unique, 0x1000075d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x780fbc` | **COPY** | `(unique, 0x10000755, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 239 | `0x780fbc` | **COPY** | `(unique, 0x1000075d, 8)` | `(unique, 0x1000081d, 8)` | Direct copy/assignment of a value |
| 240 | `0x780fbc` | **CAST** | `(unique, 0x1000081d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 241 | `0x780fc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x780fc0` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x780fc0` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x780fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x780fc4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 246 | `0x780fc8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 247 | `0x780fcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x780fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc4, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x780fd0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point division |
| 250 | `0x780fd4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 251 | `0x780fd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 252 | `0x780fdc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 253 | `0x780fe0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 254 | `0x780fe0` | **CBRANCH** | `` | `(ram, 0x781028, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x780fec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point addition |
| 256 | `0x780ff0` | **CALLOTHER** | `(unique, 0x10000825, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 257 | `0x780ff0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000825, 4)` | Type cast without changing bit representation |
| 258 | `0x780ff4` | **BRANCH** | `` | `(ram, 0x78103c, 1)` | Unconditional jump to target address |
| 259 | `0x780ff4` | **COPY** | `(unique, 0x100007a5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 260 | `0x780ff8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x780ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x780ff8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x780ff8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x780ff8` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x780ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f6, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x780ffc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 267 | `0x780ffc` | **CBRANCH** | `` | `(ram, 0x78100c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 268 | `0x781000` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 269 | `0x781000` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x781000` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x781000` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x781004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 273 | `0x781004` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x781004` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x781004` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x781004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000306, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x781008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 278 | `0x781008` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x781008` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x781008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x78100c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x78100c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x781024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 284 | `0x781024` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 285 | `0x781024` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 286 | `0x781024` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 287 | `0x781024` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 288 | `0x781024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 289 | `0x781024` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 290 | `0x781024` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 291 | `0x781024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 292 | `0x781024` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 293 | `0x781024` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 294 | `0x781024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 295 | `0x781024` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 296 | `0x781024` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 297 | `0x781024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 298 | `0x781028` | **CBRANCH** | `` | `(ram, 0x781040, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 299 | `0x781034` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbd23d70a, 4)` | Floating-point addition |
| 300 | `0x781038` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 301 | `0x781038` | **CBRANCH** | `` | `(ram, 0x78103c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 302 | `0x781038` | **COPY** | `(unique, 0x100007a9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 303 | `0x781038` | **COPY** | `(unique, 0x100007ad, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 304 | `0x78103c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 305 | `0x78103c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100007a5, 4), (unique, 0x100007a9, 4), (unique, 0x100007ad...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x78103c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x78103c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x78103c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x781040` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x781040` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x781040` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x781044` | **CALL** | `` | `(ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 313 | `0x781044` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x781044` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x781044` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x781044` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x781044` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x781048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x781048` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x781048` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x781048` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x781048` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x100005b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x781048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000626, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x78104c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x781050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x781054` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 327 | `0x781058` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 328 | `0x781058` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000745, 8), (unique, 0x1000074d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x781058` | **COPY** | `(unique, 0x10000745, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 330 | `0x781058` | **COPY** | `(unique, 0x1000074d, 8)` | `(unique, 0x10000829, 8)` | Direct copy/assignment of a value |
| 331 | `0x781058` | **CAST** | `(unique, 0x10000829, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 332 | `0x78105c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000831, 8)` | Load value from memory address |
| 333 | `0x78105c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x78105c` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x78105c` | **CAST** | `(unique, 0x10000831, 8)` | `(unique, 0x100006b6, 8)` | Type cast without changing bit representation |
| 336 | `0x781068` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x781068` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x781068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034e, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x78106c` | **CALL** | `` | `(ram, 0x32f130, 8), (register, 0x4000, 8), (unique, 0x1000083d, 8)` | Direct function call |
| 340 | `0x78106c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x78106c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100007c1, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x78106c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x78106c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x78106c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x78106c` | **COPY** | `(unique, 0x100007c1, 4)` | `(unique, 0x10000839, 4)` | Direct copy/assignment of a value |
| 346 | `0x78106c` | **CAST** | `(unique, 0x10000839, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 347 | `0x78106c` | **CAST** | `(unique, 0x1000083d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 348 | `0x781070` | **CBRANCH** | `` | `(ram, 0x7810f4, 1), (unique, 0x10000178, 1)` | Conditional branch based on boolean condition |
| 349 | `0x781074` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x781074` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x781074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035e, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x781080` | **CALL** | `` | `(ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 353 | `0x781080` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x781080` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x781080` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x781080` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x781080` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x781084` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x781084` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x781084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036e, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x781090` | **CALL** | `` | `(ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 362 | `0x781090` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x781090` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x781090` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x781090` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x781090` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x781094` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 368 | `0x781094` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x781094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037e, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7810a0` | **CALL** | `` | `(ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 371 | `0x7810a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7810a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7810a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7810a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7810a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7810a8` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 377 | `0x7810ac` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 378 | `0x7810c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7810cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000186, 8), (unique, 0x1000017e, 8),...` | Direct function call |
| 380 | `0x7810cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7810cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7810cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7810cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7810cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7810cc` | **COPY** | `(unique, 0x1000017e, 8)` | `(const, 0x844824, 8)` | Direct copy/assignment of a value |
| 386 | `0x7810cc` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7810cc` | **CAST** | `(unique, 0x10000815, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 388 | `0x7810d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 389 | `0x7810d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7810d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7810d0` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7810d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000396, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7810d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 394 | `0x7810d4` | **CBRANCH** | `` | `(ram, 0x78100c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 395 | `0x7810dc` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 396 | `0x7810dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7810dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7810dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7810dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7810dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7810e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 402 | `0x7810e0` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x7810e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a6, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7810e4` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 405 | `0x7810e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7810e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7810e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7810e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7810e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7810e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 411 | `0x7810e8` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7810e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b6, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7810ec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 414 | `0x7810ec` | **CBRANCH** | `` | `(ram, 0x780fb0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 415 | `0x7810f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x7810f4` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7810f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c6, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7810fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 419 | `0x7810fc` | **CBRANCH** | `` | `(ram, 0x78111c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 420 | `0x781108` | **CALL** | `` | `(ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 421 | `0x781108` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x781108` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x781108` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x781108` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x781108` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x78110c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x78110c` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x78110c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d6, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x781118` | **BRANCH** | `` | `(ram, 0x781134, 1)` | Unconditional jump to target address |
| 430 | `0x781124` | **CALL** | `` | `(ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 431 | `0x781124` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x781124` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x781124` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x781124` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x781124` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x781128` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 437 | `0x781128` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x781128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e6, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x781134` | **CALL** | `` | `(ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 440 | `0x781134` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x781134` | **BOOL_NEGATE** | `(unique, 0x10000153, 1)` | `(unique, 0x31500, 1)` | Boolean NOT (logical negation) |
| 442 | `0x781134` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x781134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x781134` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x781134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x781134` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x781134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x781134` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x781134` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x781134` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x781134` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x781138` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 453 | `0x781138` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x781138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f6, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x781144` | **CALL** | `` | `(ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 456 | `0x781144` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x781144` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x781144` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x781144` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x781144` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_REM | Unsigned integer remainder / modulo |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar9 | (register, 0x4000, 8) | ? | — | 633 | 1363 | 730 |
| pFVar9 | (register, 0x4000, 8) | ? | — | 537 | 1363 | 826 |
| pFVar9 | (register, 0x4000, 8) | ? | — | 843 | 1363 | 520 |
| pFVar9 | (register, 0x4000, 8) | ? | — | 830 | 837 | 7 |
| pFVar9 | (register, 0x4000, 8) | ? | — | 741 | 771 | 30 |
| pFVar9 | (register, 0x4000, 8) | ? | — | 758 | 1361 | 603 |
| pFVar9 | (register, 0x4000, 8) | ? | — | 753 | 1361 | 608 |
| pFVar9 | (register, 0x4000, 8) | ? | — | 773 | 1361 | 588 |
| pFVar9 | (register, 0x4000, 8) | ? | — | 848 | 852 | 4 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 98 | 3278 | 3180 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 181 | 3282 | 3101 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 541 | 3307 | 2766 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 635 | 3320 | 2685 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 295 | 3292 | 2997 |
| fVar11 | (register, 0x5000, 4) | ? | — | 414 | 1759 | 1345 |
| fVar11 | (register, 0x5000, 4) | ? | — | 287 | 1759 | 1472 |
| fVar11 | (register, 0x5000, 4) | ? | — | 859 | 1759 | 900 |
| fVar11 | (register, 0x5020, 4) | ? | — | 595 | 3495 | 2900 |
| fVar11 | (register, 0x5020, 4) | ? | — | 590 | 595 | 5 |
| fVar11 | (register, 0x5120, 4) | ? | — | 414 | 2717 | 2303 |
| fVar12 | (unique, 0x100007a5, 4) | ? | — | 1754 | 3493 | 1739 |
| fVar12 | (unique, 0x100007a9, 4) | ? | — | 1754 | 3494 | 1740 |
| fVar12 | (unique, 0x100007ad, 4) | ? | — | 1754 | 3495 | 1741 |
| fVar12 | (register, 0x5000, 4) | ? | — | 633 | 1755 | 1122 |
| fVar12 | (register, 0x5000, 4) | ? | — | 630 | 1755 | 1125 |
| fVar12 | (register, 0x5000, 4) | ? | — | 580 | 2733 | 2153 |
| fVar12 | (register, 0x5000, 4) | ? | — | 786 | 3494 | 2708 |
| fVar12 | (register, 0x5000, 4) | ? | — | 3493 | 3515 | 22 |
| fVar12 | (register, 0x5020, 4) | ? | — | 419 | 2727 | 2308 |
| fVar12 | (register, 0x5020, 4) | ? | — | 355 | 419 | 64 |
| bVar6 | (unique, 0x10000178, 1) | ? | — | 675 | 3196 | 2521 |
| bVar6 | (unique, 0x1000017a, 1) | ? | — | 3196 | 3198 | 2 |
| bVar6 | (unique, 0x1000017b, 1) | ? | — | 3196 | 3199 | 3 |
| bVar6 | (unique, 0x1000017c, 1) | ? | — | 3196 | 3200 | 4 |
| bVar7 | (register, 0x4000, 1) | ? | — | 179 | 744 | 565 |
| bVar8 | (register, 0x4000, 1) | ? | — | 227 | 234 | 7 |
| local_b0 | (register, 0x4040, 8) | ? | — | 665 | 2822 | 2157 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2810 | 2810 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2810 | 2811 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2811 | 2812 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2812 | 2832 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2814 | 2815 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2815 | 2816 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2816 | 2817 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2817 | 2832 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2832 | 2833 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2821 | 2833 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2821 | 2821 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2822 | 2827 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2827 | 2828 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2828 | 2829 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2829 | 2829 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 805 | 2818 | 2013 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2818 | 2819 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2819 | 2820 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2820 | 2833 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2824 | 2831 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2823 | 2831 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2825 | 2826 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2825 | 2831 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2826 | 2826 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 526 | 3511 | 2985 |
| uVar17 | (register, 0x5064, 4) | ? | — | 3480 | 3509 | 29 |
| RVar18 | (unique, 0x100007b5, 4) | ? | — | 2681 | 3497 | 816 |
| RVar18 | (unique, 0x100007b9, 4) | ? | — | 2681 | 3498 | 817 |
| RVar18 | (register, 0x5140, 4) | ? | — | 419 | 3518 | 3099 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2959 | 2959 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 96 | 2935 | 2839 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2935 | 2936 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2936 | 2937 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 254 | 3496 | 3242 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2939 | 2940 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2940 | 2941 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2941 | 2942 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2942 | 2957 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2943 | 2958 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2946 | 2958 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2938 | 2959 | 21 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2938 | 2938 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2946 | 2947 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2947 | 2952 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2952 | 2953 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2953 | 2954 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2954 | 2954 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2943 | 2944 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2944 | 2945 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2945 | 2958 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2949 | 2956 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2948 | 2956 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2950 | 2951 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2950 | 2956 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2951 | 2951 | 0 |
| uVar13 | (register, 0x5040, 4) | ? | — | 3470 | 3506 | 36 |
| uVar14 | (register, 0x5044, 4) | ? | — | 3471 | 3508 | 37 |
| uVar15 | (register, 0x5060, 4) | ? | — | 3479 | 3507 | 28 |
| fVar16 | (register, 0x5000, 4) | ? | — | 513 | 2727 | 2214 |
| fVar16 | (register, 0x5000, 4) | ? | — | 485 | 1758 | 1273 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1758 | 2725 | 967 |
| fVar16 | (register, 0x5060, 4) | ? | — | 377 | 398 | 21 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1030 | 3502 | 2472 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1029 | 3286 | 2257 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1028 | 3466 | 2438 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1025 | 3308 | 2283 |
| pCVar2 | (unique, 0x10000755, 8) | ? | — | 1025 | 3483 | 2458 |
| pCVar2 | (unique, 0x1000075d, 8) | ? | — | 1025 | 3484 | 2459 |
| pCVar2 | (unique, 0x10000775, 8) | ? | — | 1028 | 3487 | 2459 |
| pCVar2 | (unique, 0x1000077d, 8) | ? | — | 1028 | 3488 | 2460 |
| pCVar2 | (unique, 0x10000785, 8) | ? | — | 1029 | 3489 | 2460 |
| pCVar2 | (unique, 0x1000078d, 8) | ? | — | 1029 | 3490 | 2461 |
| pCVar2 | (unique, 0x10000795, 8) | ? | — | 1030 | 3491 | 2461 |
| pCVar2 | (unique, 0x1000079d, 8) | ? | — | 1030 | 3492 | 2462 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 3416 | 3491 | 75 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1023 | 3321 | 2298 |
| pCVar3 | (unique, 0x10000745, 8) | ? | — | 1023 | 3481 | 2458 |
| pCVar3 | (unique, 0x1000074d, 8) | ? | — | 1023 | 3482 | 2459 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 34 | 58 | 24 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 262 | 468 | 206 |
| radiusMult | (register, 0x5020, 4) | ? | — | 414 | 414 | 0 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2860 | 2860 | 0 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 254 | 3497 | 3243 |
| power | (register, 0x5000, 4) | ? | — | 590 | 590 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1026 | 3475 | 2449 |
| pCVar1 | (unique, 0x10000765, 8) | ? | — | 1026 | 3485 | 2459 |
| pCVar1 | (unique, 0x1000076d, 8) | ? | — | 1026 | 3486 | 2460 |
| this | (register, 0x4000, 8) | ? | — | 3268 | 3510 | 242 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| radiusMult | float | 1 |
| power | float | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFVar9 | (register, 0x4000, 8) | 0x780fb0 | CALL@0x781044 |
| pFVar9 | (register, 0x4000, 8) | 0x781134 | CALL@0x781134 |
| fVar11 | (register, 0x5000, 4) | 0x780ed0 | FLOAT_MULT@0x780f30 |
| fVar12 | (register, 0x5000, 4) | 0x781040 | CALL@0x781044 |
| fVar12 | (register, 0x5000, 4) | 0x78103c | STORE@0x78103c, MULTIEQUAL@0x781040 |
| bVar6 | (unique, 0x10000178, 1) | 0x780eb0 | CBRANCH@0x781070 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x780fa8 | MULTIEQUAL@0x780fb0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x780fb0 | INDIRECT@0x781044 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x781134 | INDIRECT@0x781134 |
| RVar18 | (register, 0x5140, 4) | 0x780eb0 | FLOAT_SUB@0x780f34, FLOAT_SUB@0x780fc4, CAST@0x78106c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x780fa8 | INDIRECT@0x7810cc, MULTIEQUAL@0x780fb0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x780fb0 | INDIRECT@0x781044 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x780ff8 | INDIRECT@0x781000 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x781134 | INDIRECT@0x781134 |
| fVar16 | (register, 0x5000, 4) | 0x780f7c | FLOAT_LESS@0x780f7c, CALL@0x780f8c |
| pCVar2 | (unique, 0x3b500, 8) | 0x780e28 | PTRSUB@0x780e48 |
| pCVar2 | (unique, 0x3b500, 8) | 0x780e78 | PTRSUB@0x780e7c, PTRSUB@0x780e7c, PTRSUB@0x780e80 |
| pCVar2 | (unique, 0x3b500, 8) | 0x780eec | PTRSUB@0x780efc, PTRSUB@0x780efc, PTRSUB@0x780f00 |
| pCVar2 | (unique, 0x3b500, 8) | 0x780fbc | PTRSUB@0x780fc0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x781058 | PTRSUB@0x78105c |
| pCVar1 | (unique, 0x3b500, 8) | 0x780ef8 | PTRSUB@0x780f04, PTRSUB@0x780f04, PTRSUB@0x780f08 |

### SSA Def-Use Graph

Nodes: 125 | Edges: 323

## Decompiler AST

Nodes: 973 | Edges: 972

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x780db0 | — |
| block_1 | BlockNode | B1 | 0x780de4 | — |
| block_2 | BlockNode | B2 | 0x780dec | — |
| block_3 | BlockNode | B3 | 0x780e00 | — |
| block_4 | BlockNode | B4 | 0x780e28 | — |
| block_5 | BlockNode | B5 | 0x780e28 | — |
| block_6 | BlockNode | B6 | 0x780e78 | — |
| block_7 | BlockNode | B7 | 0x780e78 | — |
| block_8 | BlockNode | B8 | 0x780e94 | — |
| block_9 | BlockNode | B9 | 0x780eac | — |
| block_10 | BlockNode | B10 | 0x780ea0 | — |
| block_11 | BlockNode | B11 | 0x780eb0 | — |
| block_12 | BlockNode | B12 | 0x780ebc | — |
| block_13 | BlockNode | B13 | 0x780ec4 | — |
| block_14 | BlockNode | B14 | 0x780ecc | — |
| block_15 | BlockNode | B15 | 0x780ed0 | — |
| block_16 | BlockNode | B16 | 0x780eec | — |
| block_17 | BlockNode | B17 | 0x780eec | — |
| block_18 | BlockNode | B18 | 0x780ef8 | — |
| block_19 | BlockNode | B19 | 0x780ef8 | — |
| block_20 | BlockNode | B20 | 0x780f30 | — |
| block_21 | BlockNode | B21 | 0x780f40 | — |
| block_22 | BlockNode | B22 | 0x780f68 | — |
| block_23 | BlockNode | B23 | 0x780f78 | — |
| block_24 | BlockNode | B24 | 0x780f7c | — |
| block_25 | BlockNode | B25 | 0x780f84 | — |
| block_26 | BlockNode | B26 | 0x780fa8 | — |
| block_27 | BlockNode | B27 | 0x7810a8 | — |
| block_28 | BlockNode | B28 | 0x78100c | — |
| block_29 | BlockNode | B29 | 0x7810d8 | — |
| block_30 | BlockNode | B30 | 0x78100c | — |
| block_31 | BlockNode | B31 | 0x780fb0 | — |
| block_32 | BlockNode | B32 | 0x780fbc | — |
| block_33 | BlockNode | B33 | 0x780fbc | — |
| block_34 | BlockNode | B34 | 0x781028 | — |
| block_35 | BlockNode | B35 | 0x78102c | — |
| block_36 | BlockNode | B36 | 0x781038 | — |
| block_37 | BlockNode | B37 | 0x780fe4 | — |
| block_38 | BlockNode | B38 | 0x78103c | — |
| block_39 | BlockNode | B39 | 0x781040 | — |
| block_40 | BlockNode | B40 | 0x781058 | — |
| block_41 | BlockNode | B41 | 0x781058 | — |
| block_42 | BlockNode | B42 | 0x7810f4 | — |
| block_43 | BlockNode | B43 | 0x78111c | — |
| block_44 | BlockNode | B44 | 0x781100 | — |
| block_45 | BlockNode | B45 | 0x78100c | — |
| block_46 | BlockNode | B46 | 0x78100c | — |
| block_47 | BlockNode | B47 | 0x780ff8 | — |
| block_48 | BlockNode | B48 | 0x781000 | — |
| block_49 | BlockNode | B49 | 0x78100c | — |
| stmt_0 | StmtNode | load | 0x780dd0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x780dd0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x780dd0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x780ddc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x780de0 | 4 |
| expr_9 | ExprNode | None (ram, 0x780e00, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x780de4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x780de8 | 6 |
| expr_13 | ExprNode | None (ram, 0x780ff8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x780df0 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x780df0 | 8 |
| expr_17 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0xa64, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x780df0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ae, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x780dfc | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3de66667, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x780dfc | 11 |
| expr_23 | ExprNode | None (ram, 0x780ff8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x780e04 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_26 | StmtNode | load | 0x780e08 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x780e08 | 14 |
| expr_29 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x780e08 | 15 |
| expr_31 | ExprNode | (unique, 0x10000416, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x780e08 | 16 |
| expr_33 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x10000416, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x780e08 | 17 |
| expr_35 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x1000053e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x780e08 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005c6, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x780e0c | 19 |
| expr_39 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x780e0c | 20 |
| expr_41 | ExprNode | (unique, 0x10000426, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x780e0c | 21 |
| expr_43 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x10000426, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x780e0c | 22 |
| expr_45 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x1000054e, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x780e0c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005d6, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x780e10 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x780e14 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x780e18 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x780e1c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x780e28 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x780e28 | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000795, 8), (unique, 0x1000079d, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x780e28 | 30 |
| expr_61 | ExprNode | (unique, 0x10000795, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x780e28 | 31 |
| expr_63 | ExprNode | (unique, 0x1000079d, 8) (unique, 0x100007c5, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x780e28 | 32 |
| expr_65 | ExprNode | (unique, 0x100007c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | call | 0x780e48 | 33 |
| expr_67 | ExprNode | None (ram, 0x31fe60, 8), (unique, 0x100007cd, 8), (const, 0xc47a0000, 4), (un... | — | — |
| stmt_68 | StmtNode | assignment | 0x780e48 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x780e48 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xa5, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x780e48 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x780e48 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xa5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x780e48 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x780e48 | 39 |
| expr_79 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x780e48 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xa5, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x780e48 | 41 |
| expr_83 | ExprNode | (unique, 0x100007cd, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x780e5c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x3272f0, 8), (unique, 0x10000196, 8), (register,... | — | — |
| stmt_86 | StmtNode | assignment | 0x780e5c | 43 |
| expr_87 | ExprNode | (register, 0x4008, 4) (stack, 0xffffffffffffffa3, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x780e5c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xb3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x780e5c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x780e5c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x780e5c | 47 |
| expr_95 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x780e5c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xb3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x780e5c | 49 |
| expr_99 | ExprNode | (unique, 0x10000196, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_100 | StmtNode | load | 0x780e60 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x780e60 | 51 |
| expr_103 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x780e60 | 52 |
| expr_105 | ExprNode | (unique, 0x10000436, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x780e60 | 53 |
| expr_107 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x10000436, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x780e60 | 54 |
| expr_109 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x1000055e, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x780e60 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005e6, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x780e68 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x780e70 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x780e74 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x780e78 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x780e78 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000785, 8), (unique, 0x1000078d, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x780e78 | 61 |
| expr_123 | ExprNode | (unique, 0x10000785, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x780e78 | 62 |
| expr_125 | ExprNode | (unique, 0x1000078d, 8) (unique, 0x100007d5, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x780e78 | 63 |
| expr_127 | ExprNode | (unique, 0x100007d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | load | 0x780e7c | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000666, 8) | — | — |
| stmt_130 | StmtNode | load | 0x780e7c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x780e7c | 66 |
| expr_133 | ExprNode | (unique, 0x10000216, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x780e7c | 67 |
| expr_135 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x780e7c | 68 |
| expr_137 | ExprNode | (unique, 0x10000446, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x780e7c | 69 |
| expr_139 | ExprNode | (unique, 0x10000666, 8) (unique, 0x10000446, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x780e7c | 70 |
| expr_141 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x780e7c | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000066e, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x780e80 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x780e80 | 73 |
| expr_147 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x780e80 | 74 |
| expr_149 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x780e80 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000067e, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x780e88 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x780e88 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x780e88 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x780e88 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x780e88 | 80 |
| expr_161 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x780e88 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xe3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x780e8c | 82 |
| expr_165 | ExprNode | (unique, 0x1000017c, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x780e90 | 83 |
| expr_167 | ExprNode | None (ram, 0x780eb0, 1), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x780e90 | 84 |
| expr_169 | ExprNode | (unique, 0x100007b5, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x780e9c | 85 |
| expr_171 | ExprNode | (unique, 0x2b00, 1) (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff8... | — | — |
| stmt_172 | StmtNode | branch | 0x780e9c | 86 |
| expr_173 | ExprNode | None (ram, 0x780eac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x780ea0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000017b, 1) (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x780ea8 | 88 |
| expr_177 | ExprNode | None (ram, 0x780eb0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x780ea8 | 89 |
| expr_179 | ExprNode | (unique, 0x100007b1, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x780ea8 | 90 |
| expr_181 | ExprNode | (unique, 0x100007b9, 4) (unique, 0x100007b1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x780eac | 91 |
| expr_183 | ExprNode | (unique, 0x1000017a, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | load | 0x780eb0 | 92 |
| expr_185 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x780eb0 | 93 |
| expr_187 | ExprNode | (register, 0x5140, 4) (unique, 0x100007b5, 4), (unique, 0x100007b9, 4), (uniq... | — | — |
| stmt_188 | StmtNode | assignment | 0x780eb0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000178, 1) (unique, 0x1000017c, 1), (unique, 0x1000017b, 1), (un... | — | — |
| stmt_190 | StmtNode | assignment | 0x780eb0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x780eb0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x780eb0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x1000045e, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x780eb0 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000056e, 8), (const, 0x32, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x780eb4 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1f5, 2) | — | — |
| stmt_200 | StmtNode | branch | 0x780eb8 | 100 |
| expr_201 | ExprNode | None (ram, 0x780ec4, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x780ebc | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1d1, 2) | — | — |
| stmt_204 | StmtNode | branch | 0x780ec0 | 102 |
| expr_205 | ExprNode | None (ram, 0x780ecc, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x780ec4 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x40400000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x780ec8 | 104 |
| expr_209 | ExprNode | None (ram, 0x780ed0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x780ecc | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x41f00000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x780ed0 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | load | 0x780ed4 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x780ed4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x780ed4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x780ed4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x1000046e, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x780ed4 | 111 |
| expr_223 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x1000057e, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x780ed4 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005fe, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x780edc | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x780ee4 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x780ee8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000018e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x780ee8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x780ee8 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000266, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x780eec | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x780eec | 119 |
| expr_239 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000775, 8), (unique, 0x1000077d, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x780eec | 120 |
| expr_241 | ExprNode | (unique, 0x10000775, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x780eec | 121 |
| expr_243 | ExprNode | (unique, 0x1000077d, 8) (unique, 0x100007dd, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x780eec | 122 |
| expr_245 | ExprNode | (unique, 0x100007dd, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x780ef0 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x780ef4 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x780ef8 | 125 |
| expr_251 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x780ef8 | 126 |
| expr_253 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000765, 8), (unique, 0x1000076d, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x780ef8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000765, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x780ef8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000076d, 8) (unique, 0x100007e5, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x780ef8 | 129 |
| expr_259 | ExprNode | (unique, 0x100007e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x780efc | 130 |
| expr_261 | ExprNode | (unique, 0x100006e5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x780efc | 131 |
| expr_263 | ExprNode | (unique, 0x100006ed, 8) (unique, 0x100006e5, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x780efc | 132 |
| expr_265 | ExprNode | (unique, 0x100006f5, 8) (unique, 0x100006ed, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x780efc | 133 |
| expr_267 | ExprNode | (unique, 0x100006fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x780efc | 134 |
| expr_269 | ExprNode | (unique, 0x10000705, 8) (unique, 0x100006fd, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x780efc | 135 |
| expr_271 | ExprNode | (unique, 0x1000070d, 8) (unique, 0x10000705, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x780efc | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100006f5, 8) | — | — |
| stmt_274 | StmtNode | load | 0x780efc | 137 |
| expr_275 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000070d, 8) | — | — |
| stmt_276 | StmtNode | load | 0x780f00 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x780f00 | 139 |
| expr_279 | ExprNode | (unique, 0x10000286, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x780f00 | 140 |
| expr_281 | ExprNode | (unique, 0x10000696, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x780f00 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000696, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x780f04 | 142 |
| expr_285 | ExprNode | (unique, 0x10000715, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x780f04 | 143 |
| expr_287 | ExprNode | (unique, 0x1000071d, 8) (unique, 0x10000715, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x780f04 | 144 |
| expr_289 | ExprNode | (unique, 0x10000725, 8) (unique, 0x1000071d, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x780f04 | 145 |
| expr_291 | ExprNode | (unique, 0x1000072d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x780f04 | 146 |
| expr_293 | ExprNode | (unique, 0x10000735, 8) (unique, 0x1000072d, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x780f04 | 147 |
| expr_295 | ExprNode | (unique, 0x1000073d, 8) (unique, 0x10000735, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | load | 0x780f04 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000725, 8) | — | — |
| stmt_298 | StmtNode | load | 0x780f04 | 149 |
| expr_299 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000073d, 8) | — | — |
| stmt_300 | StmtNode | load | 0x780f08 | 150 |
| expr_301 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x780f08 | 151 |
| expr_303 | ExprNode | (unique, 0x10000496, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x780f08 | 152 |
| expr_305 | ExprNode | (unique, 0x10000596, 8) (unique, 0x10000496, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x780f08 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000596, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x780f10 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (unique, 0x100007ed, 4), (unique, 0x100007f1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x780f10 | 155 |
| expr_311 | ExprNode | (register, 0x5044, 4) (unique, 0x100007f5, 4), (unique, 0x100007f9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x780f10 | 156 |
| expr_313 | ExprNode | (unique, 0x100007ed, 4) (register, 0x5040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x780f10 | 157 |
| expr_315 | ExprNode | (unique, 0x100007f1, 4) (register, 0x5060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x780f10 | 158 |
| expr_317 | ExprNode | (unique, 0x100007f5, 4) (register, 0x5044, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x780f10 | 159 |
| expr_319 | ExprNode | (unique, 0x100007f9, 4) (register, 0x5064, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x780f14 | 160 |
| expr_321 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x780f1c | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x780f1c | 162 |
| expr_325 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x780f20 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x780f24 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x780f24 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x780f28 | 166 |
| expr_333 | ExprNode | (register, 0x100, 1) (const, 0x451c4000, 4), (register, 0x5040, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x780f2c | 167 |
| expr_335 | ExprNode | None (ram, 0x780ff8, 1), (register, 0x100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x780f30 | 168 |
| expr_337 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x780f34 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5140, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x780f38 | 170 |
| expr_341 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x780f3c | 171 |
| expr_343 | ExprNode | None (ram, 0x780ff8, 1), (register, 0x100, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x780f60 | 172 |
| expr_345 | ExprNode | (unique, 0x55700, 4) (ram, 0xcdc590, 4), (const, 0x14, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x780f64 | 173 |
| expr_347 | ExprNode | (unique, 0x31300, 1) (unique, 0x55700, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x780f64 | 174 |
| expr_349 | ExprNode | None (ram, 0x780fa8, 1), (unique, 0x31300, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x780f70 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x780f74 | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (const, 0x41f00000, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x780f78 | 177 |
| expr_355 | ExprNode | None (ram, 0x780f7c, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x780f78 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (const, 0x41a00000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x780f7c | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x780f7c | 180 |
| expr_361 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x780f80 | 181 |
| expr_363 | ExprNode | None (ram, 0x780fa8, 1), (register, 0x100, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x780f84 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_366 | StmtNode | call | 0x780f8c | 183 |
| expr_367 | ExprNode | None (ram, 0x32a960, 8), (unique, 0x23700, 8), (unique, 0x100007fd, 8), (regi... | — | — |
| stmt_368 | StmtNode | assignment | 0x780f8c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x201, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x780f8c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x201, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x780f8c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x201, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x780f8c | 187 |
| expr_375 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x201, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x780f8c | 188 |
| expr_377 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x201, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x780f8c | 189 |
| expr_379 | ExprNode | (unique, 0x100007fd, 8) (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | call | 0x780f90 | 190 |
| expr_381 | ExprNode | (unique, 0x10000805, 8) (ram, 0x325430, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x780f90 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x203, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x780f90 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x203, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x780f90 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x203, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x780f90 | 194 |
| expr_389 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x203, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x780f90 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x203, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x780f90 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (unique, 0x10000805, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x780f94 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_396 | StmtNode | call | 0x780f9c | 198 |
| expr_397 | ExprNode | None (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x1000080d, 8), (con... | — | — |
| stmt_398 | StmtNode | assignment | 0x780f9c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x20e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x780f9c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x20e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x780f9c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x20e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x780f9c | 202 |
| expr_405 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x20e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x780f9c | 203 |
| expr_407 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x20e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x780f9c | 204 |
| expr_409 | ExprNode | (unique, 0x1000080d, 8) (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x780fa0 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_412 | StmtNode | call | 0x780fa4 | 206 |
| expr_413 | ExprNode | None (ram, 0x329e70, 8), (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x780fa4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x217, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x780fa4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x217, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x780fa4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x217, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x780fa4 | 210 |
| expr_421 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x217, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x780fa4 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x217, 4) | — | — |
| stmt_424 | StmtNode | load | 0x780fa8 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x780fa8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x780fa8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x780fa8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x780fa8 | 216 |
| expr_433 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x780fa8 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x780fa8 | 218 |
| expr_437 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x780fa8 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b6, 8), (const, 0x718, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x780fac | 220 |
| expr_441 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x780fac | 221 |
| expr_443 | ExprNode | None (ram, 0x7810a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_444 | StmtNode | load | 0x780fb0 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x780fb0 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x780fb0 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x780dd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x780dd0 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x780dd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x738, 8) | inferred |
| 3 | 0x780ddc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 4 | 0x780de0 | if ((register, 0x108, 1)) goto (ram, 0x780e00, 1) |  | (ram, 0x780e00, 1), (register, 0x108, 1) | inferred |
| 5 | 0x780de4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 6 | 0x780de8 | if ((register, 0x108, 1)) goto (ram, 0x780ff8, 1) |  | (ram, 0x780ff8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x780df0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x780df0 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xa64, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0xa64, 8) | inferred |
| 9 | 0x780df0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001ae, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ae, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 10 | 0x780dfc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3de66667, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3de66667, 4) | inferred |
| 11 | 0x780dfc | if ((unique, 0x2b00, 1)) goto (ram, 0x780ff8, 1) |  | (ram, 0x780ff8, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x780e04 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0xc47a0000, 4) | inferred |
| 13 | 0x780e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x780e08 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x780e08 | (unique, 0x10000416, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 16 | 0x780e08 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x10000416, 8), (const, 0x0, 8) | inferred |
| 17 | 0x780e08 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 18 | 0x780e08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c6, 8), (const, 0x18, 8) | inferred |
| 19 | 0x780e0c | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x780e0c | (unique, 0x10000426, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 21 | 0x780e0c | (unique, 0x1000054e, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x10000426, 8), (const, 0x0, 8) | inferred |
| 22 | 0x780e0c | (unique, 0x100005d6, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x1000054e, 8), (const, 0x0, 8) | inferred |
| 23 | 0x780e0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005d6, 8), (const, 0x8, 8) | inferred |
| 24 | 0x780e10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 25 | 0x780e14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 26 | 0x780e18 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 27 | 0x780e1c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x780e28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x780e28 | (unique, 0x3b500, 8) = phi((unique, 0x10000795, 8), (unique, 0x1000079d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000795, 8), (unique, 0x1000079d, 8) | inferred |
| 30 | 0x780e28 | (unique, 0x10000795, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000795, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x780e28 | (unique, 0x1000079d, 8) = copy((unique, 0x100007c5, 8)) | (unique, 0x1000079d, 8) | (unique, 0x100007c5, 8) | inferred |
| 32 | 0x780e28 | (unique, 0x100007c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007c5, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x780e48 | (ram, 0x31fe60, 8)((unique, 0x100007cd, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x31fe60, 8), (unique, 0x100007cd, 8), (const, 0xc47a0000, 4)... | inferred |
| 34 | 0x780e48 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa5, 4) | inferred |
| 35 | 0x780e48 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa5, 4) | inferred |
| 36 | 0x780e48 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa5, 4) | inferred |
| 37 | 0x780e48 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xa5, 4) | inferred |
| 38 | 0x780e48 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | inferred |
| 39 | 0x780e48 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa5, 4) | inferred |
| 40 | 0x780e48 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xa5, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xa5, 4) | inferred |
| 41 | 0x780e48 | (unique, 0x100007cd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100007cd, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 42 | 0x780e5c | (register, 0x4000, 1) = (ram, 0x3272f0, 8)((unique, 0x10000196, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3272f0, 8), (unique, 0x10000196, 8), (register, 0x4008, 4) | inferred |
| 43 | 0x780e5c | (register, 0x4008, 4) = int_zext((stack, 0xffffffffffffffa3, 1)) | (register, 0x4008, 4) | (stack, 0xffffffffffffffa3, 1) | inferred |
| 44 | 0x780e5c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb3, 4) | inferred |
| 45 | 0x780e5c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb3, 4) | inferred |
| 46 | 0x780e5c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb3, 4) | inferred |
| 47 | 0x780e5c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb3, 4) | inferred |
| 48 | 0x780e5c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb3, 4) | inferred |
| 49 | 0x780e5c | (unique, 0x10000196, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 50 | 0x780e60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x780e60 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x780e60 | (unique, 0x10000436, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 53 | 0x780e60 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 54 | 0x780e60 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 55 | 0x780e60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e6, 8), (const, 0x18, 8) | inferred |
| 56 | 0x780e68 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 57 | 0x780e70 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 58 | 0x780e74 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x780e78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x780e78 | (unique, 0x3b500, 8) = phi((unique, 0x10000785, 8), (unique, 0x1000078d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000785, 8), (unique, 0x1000078d, 8) | inferred |
| 61 | 0x780e78 | (unique, 0x10000785, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000785, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x780e78 | (unique, 0x1000078d, 8) = copy((unique, 0x100007d5, 8)) | (unique, 0x1000078d, 8) | (unique, 0x100007d5, 8) | inferred |
| 63 | 0x780e78 | (unique, 0x100007d5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007d5, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x780e7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000666, 8) | exact |
| 65 | 0x780e7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x780e7c | (unique, 0x10000216, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x780e7c | (unique, 0x1000021e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x780e7c | (unique, 0x10000446, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 69 | 0x780e7c | (unique, 0x10000666, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x10000446, 8), (const, 0x0, 8) | inferred |
| 70 | 0x780e7c | (unique, 0x1000066e, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 71 | 0x780e7c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000066e, 8), (const, 0x4, 8) | inferred |
| 72 | 0x780e80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x780e80 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x780e80 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 75 | 0x780e80 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067e, 8), (const, 0x8, 8) | inferred |
| 76 | 0x780e88 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 77 | 0x780e88 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe3, 4) | inferred |
| 78 | 0x780e88 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe3, 4) | inferred |
| 79 | 0x780e88 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe3, 4) | inferred |
| 80 | 0x780e88 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe3, 4) | inferred |
| 81 | 0x780e88 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe3, 4) | inferred |
| 82 | 0x780e8c | (unique, 0x1000017c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000017c, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x780e90 | if ((register, 0x4000, 1)) goto (ram, 0x780eb0, 1) |  | (ram, 0x780eb0, 1), (register, 0x4000, 1) | inferred |
| 84 | 0x780e90 | (unique, 0x100007b5, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x100007b5, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 85 | 0x780e9c | (unique, 0x2b00, 1) = float_lessequal((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x2b00, 1) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 86 | 0x780e9c | if ((unique, 0x2b00, 1)) goto (ram, 0x780eac, 1) |  | (ram, 0x780eac, 1), (unique, 0x2b00, 1) | inferred |
| 87 | 0x780ea0 | (unique, 0x1000017b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000017b, 1) | (const, 0x1, 1) | inferred |
| 88 | 0x780ea8 | branch((ram, 0x780eb0, 1)) |  | (ram, 0x780eb0, 1) | inferred |
| 89 | 0x780ea8 | (unique, 0x100007b1, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (unique, 0x100007b1, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 90 | 0x780ea8 | (unique, 0x100007b9, 4) = copy((unique, 0x100007b1, 4)) | (unique, 0x100007b9, 4) | (unique, 0x100007b1, 4) | inferred |
| 91 | 0x780eac | (unique, 0x1000017a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000017a, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x780eb0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 93 | 0x780eb0 | (register, 0x5140, 4) = phi((unique, 0x100007b5, 4), (unique, 0x100007b9, 4), (unique, 0x100007b5, 4)) | (register, 0x5140, 4) | (unique, 0x100007b5, 4), (unique, 0x100007b9, 4), (unique, 0x100007... | inferred |
| 94 | 0x780eb0 | (unique, 0x10000178, 1) = phi((unique, 0x1000017c, 1), (unique, 0x1000017b, 1), (unique, 0x1000017a, 1)) | (unique, 0x10000178, 1) | (unique, 0x1000017c, 1), (unique, 0x1000017b, 1), (unique, 0x100001... | inferred |
| 95 | 0x780eb0 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x780eb0 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 97 | 0x780eb0 | (unique, 0x1000056e, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 98 | 0x780eb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000056e, 8), (const, 0x32, 8) | inferred |
| 99 | 0x780eb4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1f5, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1f5, 2) | inferred |
| 100 | 0x780eb8 | if ((register, 0x108, 1)) goto (ram, 0x780ec4, 1) |  | (ram, 0x780ec4, 1), (register, 0x108, 1) | inferred |
| 101 | 0x780ebc | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1d1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1d1, 2) | inferred |
| 102 | 0x780ec0 | if ((register, 0x108, 1)) goto (ram, 0x780ecc, 1) |  | (ram, 0x780ecc, 1), (register, 0x108, 1) | inferred |
| 103 | 0x780ec4 | (register, 0x5000, 4) = copy((const, 0x40400000, 4)) | (register, 0x5000, 4) | (const, 0x40400000, 4) | inferred |
| 104 | 0x780ec8 | branch((ram, 0x780ed0, 1)) |  | (ram, 0x780ed0, 1) | inferred |
| 105 | 0x780ecc | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 106 | 0x780ed0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x780ed4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x780ed4 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x780ed4 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 110 | 0x780ed4 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (unique, 0x1000046e, 8), (const, 0x0, 8) | inferred |
| 111 | 0x780ed4 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x1000057e, 8), (const, 0x0, 8) | inferred |
| 112 | 0x780ed4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005fe, 8), (const, 0x18, 8) | inferred |
| 113 | 0x780edc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 114 | 0x780ee4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 115 | 0x780ee8 | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 116 | 0x780ee8 | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 117 | 0x780ee8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000266, 8), (const, 0x8, 8) | inferred |
| 118 | 0x780eec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 119 | 0x780eec | (unique, 0x3b500, 8) = phi((unique, 0x10000775, 8), (unique, 0x1000077d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000775, 8), (unique, 0x1000077d, 8) | inferred |
| 120 | 0x780eec | (unique, 0x10000775, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000775, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x780eec | (unique, 0x1000077d, 8) = copy((unique, 0x100007dd, 8)) | (unique, 0x1000077d, 8) | (unique, 0x100007dd, 8) | inferred |
| 122 | 0x780eec | (unique, 0x100007dd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007dd, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x780ef0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 124 | 0x780ef4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 125 | 0x780ef8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 126 | 0x780ef8 | (unique, 0x3b500, 8) = phi((unique, 0x10000765, 8), (unique, 0x1000076d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000765, 8), (unique, 0x1000076d, 8) | inferred |
| 127 | 0x780ef8 | (unique, 0x10000765, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000765, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x780ef8 | (unique, 0x1000076d, 8) = copy((unique, 0x100007e5, 8)) | (unique, 0x1000076d, 8) | (unique, 0x100007e5, 8) | inferred |
| 129 | 0x780ef8 | (unique, 0x100007e5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007e5, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x780efc | (unique, 0x100006e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 131 | 0x780efc | (unique, 0x100006ed, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (unique, 0x100006e5, 8), (const, 0x0, 8) | inferred |
| 132 | 0x780efc | (unique, 0x100006f5, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x0, 8)) | (unique, 0x100006f5, 8) | (unique, 0x100006ed, 8), (const, 0x0, 8) | inferred |
| 133 | 0x780efc | (unique, 0x100006fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 134 | 0x780efc | (unique, 0x10000705, 8) = ptrsub((unique, 0x100006fd, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (unique, 0x100006fd, 8), (const, 0x0, 8) | inferred |
| 135 | 0x780efc | (unique, 0x1000070d, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x4, 8)) | (unique, 0x1000070d, 8) | (unique, 0x10000705, 8), (const, 0x4, 8) | inferred |
| 136 | 0x780efc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006f5, 8) | exact |
| 137 | 0x780efc | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000070d, 8) | exact |
| 138 | 0x780f00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x780f00 | (unique, 0x10000286, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 140 | 0x780f00 | (unique, 0x10000696, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 141 | 0x780f00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000696, 8), (const, 0x8, 8) | inferred |
| 142 | 0x780f04 | (unique, 0x10000715, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 143 | 0x780f04 | (unique, 0x1000071d, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (unique, 0x10000715, 8), (const, 0x0, 8) | inferred |
| 144 | 0x780f04 | (unique, 0x10000725, 8) = ptrsub((unique, 0x1000071d, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (unique, 0x1000071d, 8), (const, 0x0, 8) | inferred |
| 145 | 0x780f04 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 146 | 0x780f04 | (unique, 0x10000735, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x0, 8)) | (unique, 0x10000735, 8) | (unique, 0x1000072d, 8), (const, 0x0, 8) | inferred |
| 147 | 0x780f04 | (unique, 0x1000073d, 8) = ptrsub((unique, 0x10000735, 8), (const, 0x4, 8)) | (unique, 0x1000073d, 8) | (unique, 0x10000735, 8), (const, 0x4, 8) | inferred |
| 148 | 0x780f04 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000725, 8) | exact |
| 149 | 0x780f04 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000073d, 8) | exact |
| 150 | 0x780f08 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x780f08 | (unique, 0x10000496, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 152 | 0x780f08 | (unique, 0x10000596, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x10000496, 8), (const, 0x0, 8) | inferred |
| 153 | 0x780f08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000596, 8), (const, 0x8, 8) | inferred |
| 154 | 0x780f10 | (register, 0x5040, 4) = float_sub((unique, 0x100007ed, 4), (unique, 0x100007f1, 4)) | (register, 0x5040, 4) | (unique, 0x100007ed, 4), (unique, 0x100007f1, 4) | inferred |
| 155 | 0x780f10 | (register, 0x5044, 4) = float_sub((unique, 0x100007f5, 4), (unique, 0x100007f9, 4)) | (register, 0x5044, 4) | (unique, 0x100007f5, 4), (unique, 0x100007f9, 4) | inferred |
| 156 | 0x780f10 | (unique, 0x100007ed, 4) = cast((register, 0x5040, 4)) | (unique, 0x100007ed, 4) | (register, 0x5040, 4) | inferred |
| 157 | 0x780f10 | (unique, 0x100007f1, 4) = cast((register, 0x5060, 4)) | (unique, 0x100007f1, 4) | (register, 0x5060, 4) | inferred |
| 158 | 0x780f10 | (unique, 0x100007f5, 4) = cast((register, 0x5044, 4)) | (unique, 0x100007f5, 4) | (register, 0x5044, 4) | inferred |
| 159 | 0x780f10 | (unique, 0x100007f9, 4) = cast((register, 0x5064, 4)) | (unique, 0x100007f9, 4) | (register, 0x5064, 4) | inferred |
| 160 | 0x780f14 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 161 | 0x780f1c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 162 | 0x780f1c | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 163 | 0x780f20 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 164 | 0x780f24 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 165 | 0x780f24 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x780f28 | (register, 0x100, 1) = float_lessequal((const, 0x451c4000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x451c4000, 4), (register, 0x5040, 4) | inferred |
| 167 | 0x780f2c | if ((register, 0x100, 1)) goto (ram, 0x780ff8, 1) |  | (ram, 0x780ff8, 1), (register, 0x100, 1) | inferred |
| 168 | 0x780f30 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x780f34 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 170 | 0x780f38 | (register, 0x100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x780f3c | if ((register, 0x100, 1)) goto (ram, 0x780ff8, 1) |  | (ram, 0x780ff8, 1), (register, 0x100, 1) | inferred |
| 172 | 0x780f60 | (unique, 0x55700, 4) = int_rem((ram, 0xcdc590, 4), (const, 0x14, 4)) | (unique, 0x55700, 4) | (ram, 0xcdc590, 4), (const, 0x14, 4) | inferred |
| 173 | 0x780f64 | (unique, 0x31300, 1) = int_equal((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 174 | 0x780f64 | if ((unique, 0x31300, 1)) goto (ram, 0x780fa8, 1) |  | (ram, 0x780fa8, 1), (unique, 0x31300, 1) | inferred |
| 175 | 0x780f70 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 176 | 0x780f74 | (register, 0x5040, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5040, 4) | (const, 0x41f00000, 4) | inferred |
| 177 | 0x780f78 | if ((register, 0x108, 1)) goto (ram, 0x780f7c, 1) |  | (ram, 0x780f7c, 1), (register, 0x108, 1) | inferred |
| 178 | 0x780f78 | (register, 0x5000, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5000, 4) | (const, 0x41a00000, 4) | inferred |
| 179 | 0x780f7c | (register, 0x5000, 4) = phi((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 180 | 0x780f7c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x780f80 | if ((register, 0x100, 1)) goto (ram, 0x780fa8, 1) |  | (ram, 0x780fa8, 1), (register, 0x100, 1) | inferred |
| 182 | 0x780f84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 183 | 0x780f8c | (ram, 0x32a960, 8)((unique, 0x23700, 8), (unique, 0x100007fd, 8), (register, 0x5000, 4)) |  | (ram, 0x32a960, 8), (unique, 0x23700, 8), (unique, 0x100007fd, 8), ... | inferred |
| 184 | 0x780f8c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x201, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x201, 4) | inferred |
| 185 | 0x780f8c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x201, 4) | inferred |
| 186 | 0x780f8c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x201, 4) | inferred |
| 187 | 0x780f8c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x201, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x201, 4) | inferred |
| 188 | 0x780f8c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x201, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x201, 4) | inferred |
| 189 | 0x780f8c | (unique, 0x100007fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007fd, 8) | (register, 0x4000, 8) | inferred |
| 190 | 0x780f90 | (unique, 0x10000805, 8) = (ram, 0x325430, 8)() | (unique, 0x10000805, 8) | (ram, 0x325430, 8) | inferred |
| 191 | 0x780f90 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x203, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x203, 4) | inferred |
| 192 | 0x780f90 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x203, 4) | inferred |
| 193 | 0x780f90 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x203, 4) | inferred |
| 194 | 0x780f90 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x203, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x203, 4) | inferred |
| 195 | 0x780f90 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x203, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x203, 4) | inferred |
| 196 | 0x780f90 | (register, 0x4000, 8) = ptrsub((unique, 0x10000805, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x10000805, 8), (const, 0x0, 4) | inferred |
| 197 | 0x780f94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 198 | 0x780f9c | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x1000080d, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x1000080d, 8),... | inferred |
| 199 | 0x780f9c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x20e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x20e, 4) | inferred |
| 200 | 0x780f9c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x20e, 4) | inferred |
| 201 | 0x780f9c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x20e, 4) | inferred |
| 202 | 0x780f9c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x20e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x20e, 4) | inferred |
| 203 | 0x780f9c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x20e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x20e, 4) | inferred |
| 204 | 0x780f9c | (unique, 0x1000080d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000080d, 8) | (unique, 0x23700, 8) | inferred |
| 205 | 0x780fa0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 206 | 0x780fa4 | (ram, 0x329e70, 8)((unique, 0x23700, 8)) |  | (ram, 0x329e70, 8), (unique, 0x23700, 8) | inferred |
| 207 | 0x780fa4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x217, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x217, 4) | inferred |
| 208 | 0x780fa4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x217, 4) | inferred |
| 209 | 0x780fa4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x217, 4) | inferred |
| 210 | 0x780fa4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x217, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x217, 4) | inferred |
| 211 | 0x780fa4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x217, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x217, 4) | inferred |
| 212 | 0x780fa8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x780fa8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 214 | 0x780fa8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 215 | 0x780fa8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 216 | 0x780fa8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 217 | 0x780fa8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 218 | 0x780fa8 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x780fa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b6, 8), (const, 0x718, 8) | inferred |
| 220 | 0x780fac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x780fac | if ((unique, 0x31600, 1)) goto (ram, 0x7810a8, 1) |  | (ram, 0x7810a8, 1), (unique, 0x31600, 1) | inferred |
| 222 | 0x780fb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x780fb0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 224 | 0x780fb0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 225 | 0x780fb0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 226 | 0x780fb0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 227 | 0x780fb0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 228 | 0x780fb0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 229 | 0x780fb0 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x780fb0 | (unique, 0x100004ae, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 231 | 0x780fb0 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x100004ae, 8), (const, 0x0, 8) | inferred |
| 232 | 0x780fb0 | (unique, 0x10000616, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x100005a6, 8), (const, 0x0, 8) | inferred |
| 233 | 0x780fb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000616, 8), (const, 0x18, 8) | inferred |
| 234 | 0x780fb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 235 | 0x780fb8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 236 | 0x780fbc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 237 | 0x780fbc | (unique, 0x3b500, 8) = phi((unique, 0x10000755, 8), (unique, 0x1000075d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000755, 8), (unique, 0x1000075d, 8) | inferred |
| 238 | 0x780fbc | (unique, 0x10000755, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000755, 8) | (unique, 0x23700, 8) | inferred |
| 239 | 0x780fbc | (unique, 0x1000075d, 8) = copy((unique, 0x1000081d, 8)) | (unique, 0x1000075d, 8) | (unique, 0x1000081d, 8) | inferred |
| 240 | 0x780fbc | (unique, 0x1000081d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000081d, 8) | (unique, 0x23700, 8) | inferred |
| 241 | 0x780fc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x780fc0 | (unique, 0x100002de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 243 | 0x780fc0 | (unique, 0x100006a6, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 244 | 0x780fc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a6, 8), (const, 0x8, 8) | inferred |
| 245 | 0x780fc4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 246 | 0x780fc8 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x780fcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x780fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc4, 8) | inferred |
| 249 | 0x780fd0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 250 | 0x780fd4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x780fd8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 252 | 0x780fdc | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 253 | 0x780fe0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x780fe0 | if ((unique, 0x2b00, 1)) goto (ram, 0x781028, 1) |  | (ram, 0x781028, 1), (unique, 0x2b00, 1) | inferred |
| 255 | 0x780fec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3d23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d23d70a, 4) | inferred |
| 256 | 0x780ff0 | (unique, 0x10000825, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x10000825, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x780ff0 | (register, 0x5000, 4) = cast((unique, 0x10000825, 4)) | (register, 0x5000, 4) | (unique, 0x10000825, 4) | inferred |
| 258 | 0x780ff4 | branch((ram, 0x78103c, 1)) |  | (ram, 0x78103c, 1) | inferred |
| 259 | 0x780ff4 | (unique, 0x100007a5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007a5, 4) | (register, 0x5000, 4) | inferred |
| 260 | 0x780ff8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x780ff8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 262 | 0x780ff8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 263 | 0x780ff8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 264 | 0x780ff8 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x780ff8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f6, 8), (const, 0x718, 8) | inferred |
| 266 | 0x780ffc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x780ffc | if ((unique, 0x31600, 1)) goto (ram, 0x78100c, 1) |  | (ram, 0x78100c, 1), (unique, 0x31600, 1) | inferred |
| 268 | 0x781000 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x781000 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x354, 4) | inferred |
| 270 | 0x781000 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x354, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x354, 4) | inferred |
| 271 | 0x781000 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x354, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x354, 4) | inferred |
| 272 | 0x781004 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 273 | 0x781004 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x357, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x357, 4) | inferred |
| 274 | 0x781004 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x357, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x357, 4) | inferred |
| 275 | 0x781004 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x781004 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x10000306, 8), (const, 0x718, 8) | inferred |
| 277 | 0x781008 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 278 | 0x781008 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x35a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x35a, 4) | inferred |
| 279 | 0x781008 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x35a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x35a, 4) | inferred |
| 280 | 0x781008 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc4, 8) | inferred |
| 281 | 0x78100c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 282 | 0x78100c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 283 | 0x781024 | return  |  | (const, 0x0, 8) | inferred |
| 284 | 0x781024 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 285 | 0x781024 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 286 | 0x781024 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 287 | 0x781024 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 288 | 0x781024 | return  |  | (const, 0x0, 8) | inferred |
| 289 | 0x781024 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 290 | 0x781024 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 291 | 0x781024 | return  |  | (const, 0x0, 8) | inferred |
| 292 | 0x781024 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 293 | 0x781024 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 294 | 0x781024 | return  |  | (const, 0x0, 8) | inferred |
| 295 | 0x781024 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 296 | 0x781024 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 297 | 0x781024 | return  |  | (const, 0x0, 8) | inferred |
| 298 | 0x781028 | if ((register, 0x100, 1)) goto (ram, 0x781040, 1) |  | (ram, 0x781040, 1), (register, 0x100, 1) | inferred |
| 299 | 0x781034 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbd23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbd23d70a, 4) | inferred |
| 300 | 0x781038 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 301 | 0x781038 | if ((unique, 0x177b00, 1)) goto (ram, 0x78103c, 1) |  | (ram, 0x78103c, 1), (unique, 0x177b00, 1) | inferred |
| 302 | 0x781038 | (unique, 0x100007a9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007a9, 4) | (register, 0x5000, 4) | inferred |
| 303 | 0x781038 | (unique, 0x100007ad, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007ad, 4) | (register, 0x5020, 4) | inferred |
| 304 | 0x78103c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 305 | 0x78103c | (register, 0x5000, 4) = phi((unique, 0x100007a5, 4), (unique, 0x100007a9, 4), (unique, 0x100007ad, 4)) | (register, 0x5000, 4) | (unique, 0x100007a5, 4), (unique, 0x100007a9, 4), (unique, 0x100007... | inferred |
| 306 | 0x78103c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x276, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x276, 4) | inferred |
| 307 | 0x78103c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x276, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x276, 4) | inferred |
| 308 | 0x78103c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc4, 8) | inferred |
| 309 | 0x781040 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 310 | 0x781040 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 311 | 0x781040 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 312 | 0x781044 | (ram, 0x32b990, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x5000, 4)) |  | (ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 313 | 0x781044 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x279, 4) | inferred |
| 314 | 0x781044 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x279, 4) | inferred |
| 315 | 0x781044 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x279, 4) | inferred |
| 316 | 0x781044 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x279, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x279, 4) | inferred |
| 317 | 0x781044 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x279, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x279, 4) | inferred |
| 318 | 0x781048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x781048 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x781048 | (unique, 0x100004d6, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 321 | 0x781048 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x100004d6, 8), (const, 0x0, 8) | inferred |
| 322 | 0x781048 | (unique, 0x10000626, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x100005b6, 8), (const, 0x0, 8) | inferred |
| 323 | 0x781048 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000626, 8), (const, 0x18, 8) | inferred |
| 324 | 0x78104c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 325 | 0x781050 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 326 | 0x781054 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 327 | 0x781058 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 328 | 0x781058 | (unique, 0x3b500, 8) = phi((unique, 0x10000745, 8), (unique, 0x1000074d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000745, 8), (unique, 0x1000074d, 8) | inferred |
| 329 | 0x781058 | (unique, 0x10000745, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000745, 8) | (unique, 0x23700, 8) | inferred |
| 330 | 0x781058 | (unique, 0x1000074d, 8) = copy((unique, 0x10000829, 8)) | (unique, 0x1000074d, 8) | (unique, 0x10000829, 8) | inferred |
| 331 | 0x781058 | (unique, 0x10000829, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000829, 8) | (unique, 0x23700, 8) | inferred |
| 332 | 0x78105c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000831, 8) | exact |
| 333 | 0x78105c | (unique, 0x10000346, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 334 | 0x78105c | (unique, 0x100006b6, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 335 | 0x78105c | (unique, 0x10000831, 8) = cast((unique, 0x100006b6, 8)) | (unique, 0x10000831, 8) | (unique, 0x100006b6, 8) | inferred |
| 336 | 0x781068 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x781068 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x781068 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034e, 8), (const, 0x718, 8) | inferred |
| 339 | 0x78106c | (ram, 0x32f130, 8)((register, 0x4000, 8), (unique, 0x1000083d, 8)) |  | (ram, 0x32f130, 8), (register, 0x4000, 8), (unique, 0x1000083d, 8) | inferred |
| 340 | 0x78106c | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4040, 8), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4040, 8), (const, 0x2a1, 4) | inferred |
| 341 | 0x78106c | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x100007c1, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100007c1, 4), (const, 0x2a1, 4) | inferred |
| 342 | 0x78106c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2a1, 4) | inferred |
| 343 | 0x78106c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2a1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2a1, 4) | inferred |
| 344 | 0x78106c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2a1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2a1, 4) | inferred |
| 345 | 0x78106c | (unique, 0x100007c1, 4) = copy((unique, 0x10000839, 4)) | (unique, 0x100007c1, 4) | (unique, 0x10000839, 4) | inferred |
| 346 | 0x78106c | (unique, 0x10000839, 4) = cast((register, 0x5140, 4)) | (unique, 0x10000839, 4) | (register, 0x5140, 4) | inferred |
| 347 | 0x78106c | (unique, 0x1000083d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000083d, 8) | (unique, 0x23700, 8) | inferred |
| 348 | 0x781070 | if ((unique, 0x10000178, 1)) goto (ram, 0x7810f4, 1) |  | (ram, 0x7810f4, 1), (unique, 0x10000178, 1) | inferred |
| 349 | 0x781074 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x781074 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x781074 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035e, 8), (const, 0x718, 8) | inferred |
| 352 | 0x781080 | (ram, 0x31d380, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 353 | 0x781080 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2ab, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2ab, 4) | inferred |
| 354 | 0x781080 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2ab, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2ab, 4) | inferred |
| 355 | 0x781080 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2ab, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2ab, 4) | inferred |
| 356 | 0x781080 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2ab, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2ab, 4) | inferred |
| 357 | 0x781080 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2ab, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2ab, 4) | inferred |
| 358 | 0x781084 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 359 | 0x781084 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 360 | 0x781084 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036e, 8), (const, 0x718, 8) | inferred |
| 361 | 0x781090 | (ram, 0x31d380, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 362 | 0x781090 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2b2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2b2, 4) | inferred |
| 363 | 0x781090 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2b2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2b2, 4) | inferred |
| 364 | 0x781090 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b2, 4) | inferred |
| 365 | 0x781090 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2b2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2b2, 4) | inferred |
| 366 | 0x781090 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2b2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2b2, 4) | inferred |
| 367 | 0x781094 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 368 | 0x781094 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x781094 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037e, 8), (const, 0x718, 8) | inferred |
| 370 | 0x7810a0 | (ram, 0x31d380, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x1, 1)) |  | (ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 371 | 0x7810a0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2b8, 4) | inferred |
| 372 | 0x7810a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2b8, 4) | inferred |
| 373 | 0x7810a0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b8, 4) | inferred |
| 374 | 0x7810a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2b8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2b8, 4) | inferred |
| 375 | 0x7810a0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2b8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2b8, 4) | inferred |
| 376 | 0x7810a8 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 377 | 0x7810ac | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 378 | 0x7810c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 379 | 0x7810cc | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000186, 8), (unique, 0x1000017e, 8), (unique, 0x10000815, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000186, 8), (unique, 0x1000017e, 8... | inferred |
| 380 | 0x7810cc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x33e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x33e, 4) | inferred |
| 381 | 0x7810cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x33e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x33e, 4) | inferred |
| 382 | 0x7810cc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x33e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x33e, 4) | inferred |
| 383 | 0x7810cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x33e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x33e, 4) | inferred |
| 384 | 0x7810cc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x33e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x33e, 4) | inferred |
| 385 | 0x7810cc | (unique, 0x1000017e, 8) = copy((const, 0x844824, 8)) | (unique, 0x1000017e, 8) | (const, 0x844824, 8) | inferred |
| 386 | 0x7810cc | (unique, 0x10000186, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000186, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 387 | 0x7810cc | (unique, 0x10000815, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000815, 8) | (unique, 0x23700, 8) | inferred |
| 388 | 0x7810d0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 389 | 0x7810d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x340, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x340, 4) | inferred |
| 390 | 0x7810d0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x340, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x340, 4) | inferred |
| 391 | 0x7810d0 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x7810d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x10000396, 8), (const, 0x718, 8) | inferred |
| 393 | 0x7810d4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x7810d4 | if ((unique, 0x31600, 1)) goto (ram, 0x78100c, 1) |  | (ram, 0x78100c, 1), (unique, 0x31600, 1) | inferred |
| 395 | 0x7810dc | (ram, 0x32c550, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 396 | 0x7810dc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x345, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x345, 4) | inferred |
| 397 | 0x7810dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x345, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x345, 4) | inferred |
| 398 | 0x7810dc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x345, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x345, 4) | inferred |
| 399 | 0x7810dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x345, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x345, 4) | inferred |
| 400 | 0x7810dc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x345, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x345, 4) | inferred |
| 401 | 0x7810e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 402 | 0x7810e0 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x7810e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a6, 8), (const, 0x718, 8) | inferred |
| 404 | 0x7810e4 | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 405 | 0x7810e4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x349, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x349, 4) | inferred |
| 406 | 0x7810e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x349, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x349, 4) | inferred |
| 407 | 0x7810e4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x349, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x349, 4) | inferred |
| 408 | 0x7810e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x349, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x349, 4) | inferred |
| 409 | 0x7810e4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x349, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x349, 4) | inferred |
| 410 | 0x7810e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 411 | 0x7810e8 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 412 | 0x7810e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b6, 8), (const, 0x718, 8) | inferred |
| 413 | 0x7810ec | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 414 | 0x7810ec | if ((unique, 0x31400, 1)) goto (ram, 0x780fb0, 1) |  | (ram, 0x780fb0, 1), (unique, 0x31400, 1) | inferred |
| 415 | 0x7810f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x7810f4 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x7810f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c6, 8), (const, 0x718, 8) | inferred |
| 418 | 0x7810fc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 419 | 0x7810fc | if ((unique, 0x31500, 1)) goto (ram, 0x78111c, 1) |  | (ram, 0x78111c, 1), (unique, 0x31500, 1) | inferred |
| 420 | 0x781108 | (ram, 0x31d380, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 421 | 0x781108 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2ef, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2ef, 4) | inferred |
| 422 | 0x781108 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2ef, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2ef, 4) | inferred |
| 423 | 0x781108 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2ef, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2ef, 4) | inferred |
| 424 | 0x781108 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2ef, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2ef, 4) | inferred |
| 425 | 0x781108 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2ef, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2ef, 4) | inferred |
| 426 | 0x78110c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x78110c | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x78110c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d6, 8), (const, 0x718, 8) | inferred |
| 429 | 0x781118 | branch((ram, 0x781134, 1)) |  | (ram, 0x781134, 1) | inferred |
| 430 | 0x781124 | (ram, 0x31d380, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 431 | 0x781124 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x303, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x303, 4) | inferred |
| 432 | 0x781124 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x303, 4) | inferred |
| 433 | 0x781124 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x303, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x303, 4) | inferred |
| 434 | 0x781124 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x303, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x303, 4) | inferred |
| 435 | 0x781124 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x303, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x303, 4) | inferred |
| 436 | 0x781128 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 437 | 0x781128 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x781128 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e6, 8), (const, 0x718, 8) | inferred |
| 439 | 0x781134 | (ram, 0x31d380, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x10000153, 1)) |  | (ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 440 | 0x781134 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 441 | 0x781134 | (unique, 0x10000153, 1) = bool_negate((unique, 0x31500, 1)) | (unique, 0x10000153, 1) | (unique, 0x31500, 1) | inferred |
| 442 | 0x781134 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2f6, 4) | inferred |
| 443 | 0x781134 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 444 | 0x781134 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2f6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2f6, 4) | inferred |
| 445 | 0x781134 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 446 | 0x781134 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2f6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2f6, 4) | inferred |
| 447 | 0x781134 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 448 | 0x781134 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2f6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2f6, 4) | inferred |
| 449 | 0x781134 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 450 | 0x781134 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2f6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2f6, 4) | inferred |
| 451 | 0x781134 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 452 | 0x781138 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 453 | 0x781138 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x781138 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f6, 8), (const, 0x718, 8) | inferred |
| 455 | 0x781144 | (ram, 0x31d380, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x31d380, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 456 | 0x781144 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2fd, 4) | inferred |
| 457 | 0x781144 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2fd, 4) | inferred |
| 458 | 0x781144 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2fd, 4) | inferred |
| 459 | 0x781144 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2fd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2fd, 4) | inferred |
| 460 | 0x781144 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2fd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2fd, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -93 | local_5d | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x780db0\n0x780de0"]
    BB1["Block 1\n0x780de4\n0x780de8"]
    BB2["Block 2\n0x780dec\n0x780dfc"]
    BB3["Block 3\n0x780e00\n0x780e28"]
    BB4["Block 4\n0x780e28\n0x780e28"]
    BB5["Block 5\n0x780e28\n0x780e78"]
    BB6["Block 6\n0x780e78\n0x780e78"]
    BB7["Block 7\n0x780e78\n0x780e90"]
    BB8["Block 8\n0x780e94\n0x780e9c"]
    BB9["Block 9\n0x780eac\n0x780eac"]
    BB10["Block 10\n0x780ea0\n0x780ea8"]
    BB11["Block 11\n0x780eb0\n0x780eb8"]
    BB12["Block 12\n0x780ebc\n0x780ec0"]
    BB13["Block 13\n0x780ec4\n0x780ec8"]
    BB14["Block 14\n0x780ecc\n0x780ecc"]
    BB15["Block 15\n0x780ed0\n0x780eec"]
    BB16["Block 16\n0x780eec\n0x780eec"]
    BB17["Block 17\n0x780eec\n0x780ef8"]
    BB18["Block 18\n0x780ef8\n0x780ef8"]
    BB19["Block 19\n0x780ef8\n0x780f2c"]
    BB20["Block 20\n0x780f30\n0x780f3c"]
    BB21["Block 21\n0x780f40\n0x780f64"]
    BB22["Block 22\n0x780f68\n0x780f78"]
    BB23["Block 23\n0x780f78\n0x780f78"]
    BB24["Block 24\n0x780f7c\n0x780f80"]
    BB25["Block 25\n0x780f84\n0x780fa4"]
    BB26["Block 26\n0x780fa8\n0x780fac"]
    BB27["Block 27\n0x7810a8\n0x7810d4"]
    BB28["Block 28\n0x78100c\n0x781024"]
    BB29["Block 29\n0x7810d8\n0x7810ec"]
    BB30["Block 30\n0x78100c\n0x781024"]
    BB31["Block 31\n0x780fb0\n0x780fbc"]
    BB32["Block 32\n0x780fbc\n0x780fbc"]
    BB33["Block 33\n0x780fbc\n0x780fe0"]
    BB34["Block 34\n0x781028\n0x781028"]
    BB35["Block 35\n0x78102c\n0x781038"]
    BB36["Block 36\n0x781038\n0x781038"]
    BB37["Block 37\n0x780fe4\n0x780ff4"]
    BB38["Block 38\n0x78103c\n0x78103c"]
    BB39["Block 39\n0x781040\n0x781058"]
    BB40["Block 40\n0x781058\n0x781058"]
    BB41["Block 41\n0x781058\n0x781070"]
    BB42["Block 42\n0x7810f4\n0x7810fc"]
    BB43["Block 43\n0x78111c\n0x781130"]
    BB44["Block 44\n0x781100\n0x781118"]
    BB45["Block 45\n0x78100c\n0x781148"]
    BB46["Block 46\n0x78100c\n0x7810a4"]
    BB47["Block 47\n0x780ff8\n0x780ffc"]
    BB48["Block 48\n0x781000\n0x781008"]
    BB49["Block 49\n0x78100c\n0x781024"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB47
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB47
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB47
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB47
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB49
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB49
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB49
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB49
    BB44 -->|"fallthrough"| BB49
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780db0 | 0x780de0 | 0 | 2 |
| 1 | 0x780de4 | 0x780de8 | 1 | 2 |
| 2 | 0x780dec | 0x780dfc | 1 | 2 |
| 3 | 0x780e00 | 0x780e28 | 2 | 2 |
| 4 | 0x780e28 | 0x780e28 | 1 | 1 |
| 5 | 0x780e28 | 0x780e78 | 2 | 2 |
| 6 | 0x780e78 | 0x780e78 | 1 | 1 |
| 7 | 0x780e78 | 0x780e90 | 2 | 2 |
| 8 | 0x780e94 | 0x780e9c | 1 | 2 |
| 9 | 0x780eac | 0x780eac | 1 | 1 |
| 10 | 0x780ea0 | 0x780ea8 | 1 | 1 |
| 11 | 0x780eb0 | 0x780eb8 | 3 | 2 |
| 12 | 0x780ebc | 0x780ec0 | 1 | 2 |
| 13 | 0x780ec4 | 0x780ec8 | 2 | 1 |
| 14 | 0x780ecc | 0x780ecc | 1 | 1 |
| 15 | 0x780ed0 | 0x780eec | 2 | 2 |
| 16 | 0x780eec | 0x780eec | 1 | 1 |
| 17 | 0x780eec | 0x780ef8 | 2 | 2 |
| 18 | 0x780ef8 | 0x780ef8 | 1 | 1 |
| 19 | 0x780ef8 | 0x780f2c | 2 | 2 |
| 20 | 0x780f30 | 0x780f3c | 1 | 2 |
| 21 | 0x780f40 | 0x780f64 | 1 | 2 |
| 22 | 0x780f68 | 0x780f78 | 1 | 2 |
| 23 | 0x780f78 | 0x780f78 | 1 | 1 |
| 24 | 0x780f7c | 0x780f80 | 2 | 2 |
| 25 | 0x780f84 | 0x780fa4 | 1 | 1 |
| 26 | 0x780fa8 | 0x780fac | 3 | 2 |
| 27 | 0x7810a8 | 0x7810d4 | 1 | 2 |
| 28 | 0x78100c | 0x781024 | 1 | 0 |
| 29 | 0x7810d8 | 0x7810ec | 1 | 2 |
| 30 | 0x78100c | 0x781024 | 1 | 0 |
| 31 | 0x780fb0 | 0x780fbc | 2 | 2 |
| 32 | 0x780fbc | 0x780fbc | 1 | 1 |
| 33 | 0x780fbc | 0x780fe0 | 2 | 2 |
| 34 | 0x781028 | 0x781028 | 1 | 2 |
| 35 | 0x78102c | 0x781038 | 1 | 2 |
| 36 | 0x781038 | 0x781038 | 1 | 1 |
| 37 | 0x780fe4 | 0x780ff4 | 1 | 1 |
| 38 | 0x78103c | 0x78103c | 3 | 1 |
| 39 | 0x781040 | 0x781058 | 2 | 2 |
| 40 | 0x781058 | 0x781058 | 1 | 1 |
| 41 | 0x781058 | 0x781070 | 2 | 2 |
| 42 | 0x7810f4 | 0x7810fc | 1 | 2 |
| 43 | 0x78111c | 0x781130 | 1 | 1 |
| 44 | 0x781100 | 0x781118 | 1 | 1 |
| 45 | 0x78100c | 0x781148 | 2 | 0 |
| 46 | 0x78100c | 0x7810a4 | 1 | 0 |
| 47 | 0x780ff8 | 0x780ffc | 4 | 2 |
| 48 | 0x781000 | 0x781008 | 1 | 1 |
| 49 | 0x78100c | 0x781024 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x780db0\n0x780de3"]
    BB1["Block 1\n0x780de4\n0x780deb"]
    BB2["Block 2\n0x780dec\n0x780dff"]
    BB3["Block 3\n0x780e00\n0x780e93"]
    BB4["Block 4\n0x780e94\n0x780e9f"]
    BB5["Block 5\n0x780ea0\n0x780eab"]
    BB6["Block 6\n0x780eac\n0x780eaf"]
    BB7["Block 7\n0x780eb0\n0x780ebb"]
    BB8["Block 8\n0x780ebc\n0x780ec3"]
    BB9["Block 9\n0x780ec4\n0x780ecb"]
    BB10["Block 10\n0x780ecc\n0x780ecf"]
    BB11["Block 11\n0x780ed0\n0x780f2f"]
    BB12["Block 12\n0x780f30\n0x780f3f"]
    BB13["Block 13\n0x780f40\n0x780f67"]
    BB14["Block 14\n0x780f68\n0x780f83"]
    BB15["Block 15\n0x780f84\n0x780fa7"]
    BB16["Block 16\n0x780fa8\n0x780faf"]
    BB17["Block 17\n0x780fb0\n0x780fe3"]
    BB18["Block 18\n0x780fe4\n0x780ff7"]
    BB19["Block 19\n0x780ff8\n0x780fff"]
    BB20["Block 20\n0x781000\n0x78100b"]
    BB21["Block 21\n0x78100c\n0x781027"]
    BB22["Block 22\n0x781028\n0x78102b"]
    BB23["Block 23\n0x78102c\n0x78103b"]
    BB24["Block 24\n0x78103c\n0x78103f"]
    BB25["Block 25\n0x781040\n0x781073"]
    BB26["Block 26\n0x781074\n0x7810a7"]
    BB27["Block 27\n0x7810a8\n0x7810d7"]
    BB28["Block 28\n0x7810d8\n0x7810ef"]
    BB29["Block 29\n0x7810f0\n0x7810f3"]
    BB30["Block 30\n0x7810f4\n0x7810ff"]
    BB31["Block 31\n0x781100\n0x78111b"]
    BB32["Block 32\n0x78111c\n0x781133"]
    BB33["Block 33\n0x781134\n0x78114b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB21
    BB27 -->|"CONDITIONAL JUMP"| BB21
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB17
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB21
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x780db0 | 0x780de3 | 13 |
| 1 | 0x780de4 | 0x780deb | 2 |
| 2 | 0x780dec | 0x780dff | 5 |
| 3 | 0x780e00 | 0x780e93 | 37 |
| 4 | 0x780e94 | 0x780e9f | 3 |
| 5 | 0x780ea0 | 0x780eab | 3 |
| 6 | 0x780eac | 0x780eaf | 1 |
| 7 | 0x780eb0 | 0x780ebb | 3 |
| 8 | 0x780ebc | 0x780ec3 | 2 |
| 9 | 0x780ec4 | 0x780ecb | 2 |
| 10 | 0x780ecc | 0x780ecf | 1 |
| 11 | 0x780ed0 | 0x780f2f | 24 |
| 12 | 0x780f30 | 0x780f3f | 4 |
| 13 | 0x780f40 | 0x780f67 | 10 |
| 14 | 0x780f68 | 0x780f83 | 7 |
| 15 | 0x780f84 | 0x780fa7 | 9 |
| 16 | 0x780fa8 | 0x780faf | 2 |
| 17 | 0x780fb0 | 0x780fe3 | 13 |
| 18 | 0x780fe4 | 0x780ff7 | 5 |
| 19 | 0x780ff8 | 0x780fff | 2 |
| 20 | 0x781000 | 0x78100b | 3 |
| 21 | 0x78100c | 0x781027 | 7 |
| 22 | 0x781028 | 0x78102b | 1 |
| 23 | 0x78102c | 0x78103b | 4 |
| 24 | 0x78103c | 0x78103f | 1 |
| 25 | 0x781040 | 0x781073 | 13 |
| 26 | 0x781074 | 0x7810a7 | 13 |
| 27 | 0x7810a8 | 0x7810d7 | 12 |
| 28 | 0x7810d8 | 0x7810ef | 6 |
| 29 | 0x7810f0 | 0x7810f3 | 1 |
| 30 | 0x7810f4 | 0x7810ff | 3 |
| 31 | 0x781100 | 0x78111b | 7 |
| 32 | 0x78111c | 0x781133 | 6 |
| 33 | 0x781134 | 0x78114b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 12 | 14 |
| 11 | 15 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 21 | 26 |
| 26 | 27 |
| 27 | 29 |
| 26 | 31 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 33 | 37 |
| 33 | 38 |
| 33 | 39 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 47 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | radiusMult | float |
| parameter | power | float |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x3272f0, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x32a960, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x329e70, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b990, 8) |
| call_arg | callee: (ram, 0x32f130, 8) |
| call_arg | callee: (ram, 0x31d380, 8) |
| call_arg | callee: (ram, 0x31d380, 8) |
| call_arg | callee: (ram, 0x31d380, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c550, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| call_arg | callee: (ram, 0x31d380, 8) |
| call_arg | callee: (ram, 0x31d380, 8) |
| call_arg | callee: (ram, 0x31d380, 8) |
| call_arg | callee: (ram, 0x31d380, 8) |

## Call Graph

```mermaid
flowchart LR
    DoHeliDustEffect["DoHeliDustEffect"]
    DoHeliDustEffect_caller["DoHeliDustEffect"]
    DoHeliDustEffect_caller --> DoHeliDustEffect
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DoHeliDustEffect -->|"call"| ProcessVerticalLine_callee
    IsSand_callee["IsSand"]
    DoHeliDustEffect -->|"call"| IsSand_callee
    GetWaterLevel_callee["GetWaterLevel"]
    DoHeliDustEffect -->|"call"| GetWaterLevel_callee
    CEventDanger_callee["CEventDanger"]
    DoHeliDustEffect -->|"call"| CEventDanger_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    DoHeliDustEffect -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    DoHeliDustEffect -->|"call"| Add_callee
    _CEventDanger_callee["~CEventDanger"]
    DoHeliDustEffect -->|"call"| _CEventDanger_callee
    None_callee[""]
    DoHeliDustEffect -->|"call"| None_callee
    Kill_callee["Kill"]
    DoHeliDustEffect -->|"call"| Kill_callee
    SetConstTime_callee["SetConstTime"]
    DoHeliDustEffect -->|"call"| SetConstTime_callee
    SetOffsetPos_callee["SetOffsetPos"]
    DoHeliDustEffect -->|"call"| SetOffsetPos_callee
    EnablePrim_callee["EnablePrim"]
    DoHeliDustEffect -->|"call"| EnablePrim_callee
    EnablePrim_callee["EnablePrim"]
    DoHeliDustEffect -->|"call"| EnablePrim_callee
    EnablePrim_callee["EnablePrim"]
    DoHeliDustEffect -->|"call"| EnablePrim_callee
    CreateFxSystem_callee["CreateFxSystem"]
    DoHeliDustEffect -->|"call"| CreateFxSystem_callee
    SetLocalParticles_callee["SetLocalParticles"]
    DoHeliDustEffect -->|"call"| SetLocalParticles_callee
    Play_callee["Play"]
    DoHeliDustEffect -->|"call"| Play_callee
    EnablePrim_callee["EnablePrim"]
    DoHeliDustEffect -->|"call"| EnablePrim_callee
    EnablePrim_callee["EnablePrim"]
    DoHeliDustEffect -->|"call"| EnablePrim_callee
    EnablePrim_callee["EnablePrim"]
    DoHeliDustEffect -->|"call"| EnablePrim_callee
    EnablePrim_callee["EnablePrim"]
    DoHeliDustEffect -->|"call"| EnablePrim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoHeliDustEffect` | `CAutomobile` | `0x32b710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x780e48` | No | Yes | ProcessVerticalLine |
| `IsSand` | `SurfaceInfos_c` | `0x3272f0` | `0x780e5c` | No | Yes | IsSand |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x780e88` | No | Yes | GetWaterLevel |
| `CEventDanger` | `CEventDanger` | `0x32a960` | `0x780f8c` | No | Yes | CEventDanger |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x780f90` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x780f9c` | No | Yes | Add |
| `~CEventDanger` | `CEventDanger` | `0x329e70` | `0x780fa4` | No | Yes | ~CEventDanger |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x780ff0` | No | No |  |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x781000` | No | Yes | Kill |
| `SetConstTime` | `FxSystem_c` | `0x32b990` | `0x781044` | No | Yes | SetConstTime |
| `SetOffsetPos` | `FxSystem_c` | `0x32f130` | `0x78106c` | No | Yes | SetOffsetPos |
| `EnablePrim` | `FxSystem_c` | `0x31d380` | `0x781080` | No | Yes | EnablePrim |
| `EnablePrim` | `FxSystem_c` | `0x31d380` | `0x781090` | No | Yes | EnablePrim |
| `EnablePrim` | `FxSystem_c` | `0x31d380` | `0x7810a0` | No | Yes | EnablePrim |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x7810cc` | No | Yes | CreateFxSystem |
| `SetLocalParticles` | `FxSystem_c` | `0x32c550` | `0x7810dc` | No | Yes | SetLocalParticles |
| `Play` | `FxSystem_c` | `0x31b460` | `0x7810e4` | No | Yes | Play |
| `EnablePrim` | `FxSystem_c` | `0x31d380` | `0x781108` | No | Yes | EnablePrim |
| `EnablePrim` | `FxSystem_c` | `0x31d380` | `0x781124` | No | Yes | EnablePrim |
| `EnablePrim` | `FxSystem_c` | `0x31d380` | `0x781134` | No | Yes | EnablePrim |
| `EnablePrim` | `FxSystem_c` | `0x31d380` | `0x781144` | No | Yes | EnablePrim |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c38` | — | — | DATA | No | Yes |
| `0x32b71c` | CAutomobile::DoHeliDustEffect | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884bb8` | — | — | INDIRECTION | No | Yes |
| `0x903610` | — | — | DATA | No | Yes |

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
