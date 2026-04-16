# Function: `AddExhaustParticles`

> **Qualified Name:** `CVehicle::AddExhaustParticles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aea5c` |
| **Signature** | `void AddExhaustParticles(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 328 |
| **Body Range** | `0x7aea5c` .. `0x7aef7b` |

## Function Metadata

**Comment:**

Vehicle.cpp:6644
DWARF DIE: 11af021
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddExhaustParticles(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7aea5c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void AddExhaustParticles(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: CalculateLeanMatrix @ 0x32bb80 | CBike
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: _func_int * * | _func_int
 * TYPE: RwV3d * | RwV3d
 * TYPE: CMatrix * | CMatrix
 * TYPE: FxSystem_c * | FxSystem_c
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
 * TYPE: int | int
 * TYPE: /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   flo | /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   float   4   m_green   ""
   8   float   4   m_blue   ""
   12   float   4   m_alpha   ""
   16   float   4   m_size   ""
   20   float   4   m_rot   ""
   24   float   4   m_life   ""
}
Length: 28 Alignment: 4
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: undefined8 | undefined8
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
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:6644
   DWARF DIE: 11af021
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddExhaustParticles(CVehicle * this) */

void __thiscall CVehicle::AddExhaustParticles(CVehicle *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  ushort uVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  FxSystem_c *pFVar9;
  CMatrix *pCVar10;
  RwV3d *pos;
  _func_int **pp_Var11;
  uint uVar12;
  CBaseModelInfo *pCVar13;
  float fVar14;
  ulong uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  CVector CVar24;
  FxPrtMult_c local_130;
  RwV3d local_110;
  RwV3d local_100;
  RwV3d local_f0;
  CMatrix CStack_e0;
  RwV3d local_90;
  ulonglong local_80;
  float local_78;
  
                    /* Unresolved local var: float fDoExhaustLimitCar@[???]
                       Unresolved local var: float fDoExtraGasCar@[???]
                       Unresolved local var: float distSqr@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: bool bDoubleExhausts@[???]
                       Unresolved local var: CVector exhaustPos@[???]
                       Unresolved local var: CVector exhaustPos2@[???]
                       Unresolved local var: CVector vec@[???] */
  if (((byte)(this->super_CPhysical).super_CEntity.m_nFlags.field_0x2 >> 1 & 1) != 0) {
    return;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar10->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar17 = (pCVar1->m_translate).super_RwV3d.y;
  uVar20 = (pCVar1->m_translate).super_RwV3d.z;
  uVar22 = (pCVar2->m_translate).super_RwV3d.y;
  uVar23 = (pCVar2->m_translate).super_RwV3d.z;
  fVar14 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar14 = ((float)uVar17 - (float)uVar22) * ((float)uVar17 - (float)uVar22) + fVar14 * fVar14 +
           ((float)uVar20 - (float)uVar23) * ((float)uVar20 - (float)uVar23);
  if (256.0 < fVar14) {
    return;
  }
  if (fVar14 <= 64.0) {
    uVar3 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  }
  else {
    uVar3 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
    if ((CTimer::m_FrameCounter + uVar3 & 1) == 0) {
      return;
    }
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar13 = CModelInfo::ms_modelInfoPtrs[(short)uVar3];
  pp_Var11 = pCVar13[2]._vptr_CBaseModelInfo;
  local_78 = *(float *)(pp_Var11 + 10);
  local_80 = pp_Var11[9];
  local_90.x = SUB84(pp_Var11[9],0);
  local_90.z = *(RwReal *)(pp_Var11 + 10);
  local_90.y = (RwReal)((ulong)pp_Var11[9] >> 0x20);
  local_90.x = -local_90.x;
  CMatrix::CMatrix(&CStack_e0,pCVar10);
                    /* Begin: inline bool GetHasDualExhausts(CVehicle * this) */
  uVar8 = this->pHandling->mFlags;
  uVar12 = uVar8 >> 0xd & 1;
  if (this->m_vehicleType == 9) {
    CBike::CalculateLeanMatrix((CBike *)this);
    CMatrix::operator=(&CStack_e0,(CMatrix *)&this[1].super_CPhysical.super_CEntity.numLodChildren);
    sVar4 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
    if (sVar4 == 0x245) {
      bVar5 = this->m_comp1 == '\x02';
LAB_007aebdc:
      uVar12 = (uint)bVar5 | (uVar8 & 0x2000) >> 0xd;
    }
    else if (sVar4 == 0x20a) {
      if ((byte)this->m_comp1 < 2) {
        pp_Var11 = pCVar13[2]._vptr_CBaseModelInfo;
        local_90.z = *(RwReal *)((long)pp_Var11 + 0x8c);
        local_90._0_8_ = *(undefined8 *)((long)pp_Var11 + 0x84);
      }
    }
    else if (sVar4 == 0x209) {
      bVar5 = (byte)this->m_comp1 - 1 < 2;
      goto LAB_007aebdc;
    }
  }
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if ((((float)local_80 == 0.0) && (local_80._4_4_ == 0.0)) && (local_78 == 0.0)) goto LAB_007aef50;
                    /* Begin: lexical_block_12
                       Unresolved local var: bool8 inWater2@[???]
                       Unresolved local var: bool8 inWater1@[???]
                       Unresolved local var: CVector prtVel@[???]
                       Unresolved local var: CVector pos1@[???]
                       Unresolved local var: CVector pos2@[???] */
  local_f0.z = 0.0;
  pCVar10 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar15._0_4_ = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  uVar15._4_4_ = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  local_f0.x = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  uVar18 = pCVar10->yy;
  uVar21 = pCVar10->zy;
  if (0.05 <= (float)(undefined4)uVar15 * (float)uVar18 + pCVar10->xy * local_f0.x +
              (float)uVar15._4_4_ * (float)uVar21) {
    local_f0.y = 30.0;
    local_f0.x = local_f0.x * 30.0;
  }
  else {
    if (((AddExhaustParticles()::speed & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(&AddExhaustParticles()::speed), iVar7 != 0)) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar7 = rand();
      AddExhaustParticles::speed = (float)iVar7 * 4.656613e-10 * 0.9 + -1.8;
      __cxa_guard_release(&AddExhaustParticles()::speed);
    }
    pCVar10 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    local_f0.x = pCVar10->xy * AddExhaustParticles::speed;
    uVar15 = (ulong)(uint)pCVar10->yy;
    local_f0.y = AddExhaustParticles::speed;
  }
  local_f0.y = local_f0.y * (float)uVar15;
  CVar24 = operator*(&CStack_e0,(CVector *)&local_80);
  local_100.z = CVar24.super_RwV3d.z;
  local_100.y = CVar24.super_RwV3d.y;
  local_100.x = CVar24.super_RwV3d.x;
                    /* Begin: lexical_block_12_4
                       Unresolved local var: float waterLevel@[???] */
  if (((((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x3 >> 3 & 1) == 0) ||
      (bVar5 = CWaterLevel::GetWaterLevel
                         (local_100.x,local_100.y,local_100.z,&local_130.m_red,true,(CVector *)0x0),
      !bVar5)) || (local_130.m_red < local_100.z)) {
    bVar5 = false;
    if (uVar12 != 0) goto LAB_007aed38;
LAB_007aed88:
    bVar6 = false;
  }
  else {
    bVar5 = true;
    if (uVar12 == 0) goto LAB_007aed88;
LAB_007aed38:
    CVar24 = operator*(&CStack_e0,(CVector *)&local_90);
    local_110.z = CVar24.super_RwV3d.z;
    local_110.y = CVar24.super_RwV3d.y;
    local_110.x = CVar24.super_RwV3d.x;
                    /* Begin: lexical_block_12_5
                       Unresolved local var: float waterLevel@[???] */
    if (((((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x3 >> 3 & 1) == 0) ||
        (bVar6 = CWaterLevel::GetWaterLevel
                           (local_110.x,local_110.y,local_110.z,&local_130.m_red,true,(CVector *)0x0
                           ), !bVar6)) || (local_130.m_red < local_110.z)) goto LAB_007aed88;
    bVar6 = true;
  }
  fVar14 = this->m_fGasPedal + 1.1;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar7 = rand();
  if (2.5 < fVar14 + fVar14 * ((float)iVar7 * 4.656613e-10 + (float)iVar7 * 4.656613e-10)) {
                    /* Begin: lexical_block_12_8
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: float life@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: float alpha@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar16 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar19 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar16 = SQRT(fVar16 * fVar16 + fVar14 * fVar14 + fVar19 * fVar19) * 0.5;
    fVar14 = 0.25 - fVar16;
    fVar16 = 0.2 - fVar16;
    if (fVar16 <= 0.0) {
      fVar16 = 0.0;
    }
    if (fVar14 <= 0.0) {
      fVar14 = 0.0;
    }
    FxPrtMult_c::FxPrtMult_c(&local_130,0.9,0.9,1.0,fVar14,0.2,1.0,fVar16);
    fVar14 = fVar14 * 0.5;
    iVar7 = 2;
    do {
      pFVar9 = g_fx.m_fxSysSmoke2;
      if (bVar5) {
                    /* Begin: lexical_block_12_8_1
                       Unresolved local var: int i@[???] */
        local_130.m_size = 0.6;
        pFVar9 = g_fx.m_fxSysBubble;
        local_130.m_alpha = fVar14;
      }
      FxSystem_c::AddParticle
                (pFVar9,&local_100,&local_f0,0.0,&local_130,-1.0,
                 (this->super_CPhysical).m_lightingFromCollision,0.6,'\0');
      if (uVar12 != 0) {
        pFVar9 = g_fx.m_fxSysSmoke2;
        if (bVar6) {
          local_130.m_size = 0.6;
          pFVar9 = g_fx.m_fxSysBubble;
          local_130.m_alpha = fVar14;
        }
        FxSystem_c::AddParticle
                  (pFVar9,&local_110,&local_f0,0.0,&local_130,-1.0,
                   (this->super_CPhysical).m_lightingFromCollision,0.6,'\0');
      }
      if ((0.5 < this->m_fGasPedal) && (this->m_nCurrentGear < 3)) {
        uVar8 = rand();
        pFVar9 = g_fx.m_fxSysSmoke2;
        if ((uVar8 & 1) == 0) {
          if (uVar12 == 0) goto LAB_007aef48;
          if (bVar6) {
            local_130.m_size = 0.6;
            pFVar9 = g_fx.m_fxSysBubble;
            local_130.m_alpha = fVar14;
          }
          fVar16 = (this->super_CPhysical).m_lightingFromCollision;
          pos = &local_110;
        }
        else {
          if (bVar5) {
            local_130.m_size = 0.6;
            pFVar9 = g_fx.m_fxSysBubble;
            local_130.m_alpha = fVar14;
          }
          fVar16 = (this->super_CPhysical).m_lightingFromCollision;
          pos = &local_100;
        }
        FxSystem_c::AddParticle(pFVar9,pos,&local_f0,0.0,&local_130,-1.0,fVar16,0.6,'\0');
      }
LAB_007aef48:
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
LAB_007aef50:
  CMatrix::~CMatrix(&CStack_e0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aea5c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7aea5c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7aea5c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7aea5c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7aea5c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7aea5c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7aea84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7aea84` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7aea84` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7aea84` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x1000046f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7aea84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7aea88` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000160, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x7aea88` | **CBRANCH** | `` | `(ram, 0x7aef58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7aea88` | **INT_RIGHT** | `(unique, 0x1000015f, 1)` | `(unique, 0x1000087c, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x7aea88` | **INT_AND** | `(unique, 0x10000160, 1)` | `(unique, 0x1000015f, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x7aea88` | **CAST** | `(unique, 0x1000087c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x7aea94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7aea94` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7aea94` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7aea94` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7aea94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7aea98` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7aea98` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7aea98` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7aea98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000609, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7aeaa0` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7aeaa0` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7aeaa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000223, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7aeaa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x7aeaa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7aeaac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7aeaac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007fc, 8), (unique, 0x10000804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7aeaac` | **COPY** | `(unique, 0x100007fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x7aeaac` | **COPY** | `(unique, 0x10000804, 8)` | `(unique, 0x1000087d, 8)` | Direct copy/assignment of a value |
| 34 | `0x7aeaac` | **CAST** | `(unique, 0x1000087d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x7aeab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7aeab4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x7aeab8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7aeab8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007ec, 8), (unique, 0x100007f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7aeab8` | **COPY** | `(unique, 0x100007ec, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x7aeab8` | **COPY** | `(unique, 0x100007f4, 8)` | `(unique, 0x10000885, 8)` | Direct copy/assignment of a value |
| 41 | `0x7aeab8` | **CAST** | `(unique, 0x10000885, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x7aeabc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f9, 8)` | Load value from memory address |
| 43 | `0x7aeabc` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7aeabc` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7aeabc` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x10000619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7aeac0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000621, 8)` | Load value from memory address |
| 47 | `0x7aeac0` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7aeac0` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7aeac0` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7aeac4` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7aeac4` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x10000734, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7aeac4` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0x1000073c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7aeac4` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7aeac4` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x1000074c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7aeac4` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x10000754, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7aeac4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000744, 8)` | Load value from memory address |
| 57 | `0x7aeac4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075c, 8)` | Load value from memory address |
| 58 | `0x7aeac8` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7aeac8` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000764, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7aeac8` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x1000076c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7aeac8` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7aeac8` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x1000077c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7aeac8` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x10000784, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7aeac8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000774, 8)` | Load value from memory address |
| 65 | `0x7aeac8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078c, 8)` | Load value from memory address |
| 66 | `0x7aead0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 67 | `0x7aead4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000088d, 4), (unique, 0x10000891, 4)` | Floating-point subtraction |
| 68 | `0x7aead4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000895, 4), (unique, 0x10000899, 4)` | Floating-point subtraction |
| 69 | `0x7aead4` | **CAST** | `(unique, 0x1000088d, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 70 | `0x7aead4` | **CAST** | `(unique, 0x10000891, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 71 | `0x7aead4` | **CAST** | `(unique, 0x10000895, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 72 | `0x7aead4` | **CAST** | `(unique, 0x10000899, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 73 | `0x7aeadc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 74 | `0x7aeadc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 75 | `0x7aeae0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 76 | `0x7aeae0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x7aeae8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 78 | `0x7aeaf0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x43800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 79 | `0x7aeaf0` | **CBRANCH** | `` | `(ram, 0x7aef58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7aeb00` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| 81 | `0x7aeb00` | **CBRANCH** | `` | `(ram, 0x7aeb20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7aeb10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 83 | `0x7aeb10` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7aeb10` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7aeb10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004d7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7aeb14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4040, 4)` | Integer addition |
| 87 | `0x7aeb14` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 88 | `0x7aeb18` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Bitwise AND |
| 89 | `0x7aeb18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x7aeb18` | **CBRANCH** | `` | `(ram, 0x7aeb24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7aeb20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 92 | `0x7aeb20` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7aeb20` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7aeb20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7aeb24` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7aeb2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000089d, 2)` | Sign-extend integer to a larger bit-width |
| 97 | `0x7aeb2c` | **CAST** | `(unique, 0x1000089d, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 98 | `0x7aeb30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7aeb34` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 100 | `0x7aeb34` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7aeb34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a3, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x7aeb38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ff, 8)` | Load value from memory address |
| 103 | `0x7aeb38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7aeb38` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7aeb3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000089f, 8)` | Load value from memory address |
| 106 | `0x7aeb3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7aeb3c` | **CAST** | `(unique, 0x1000089f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 108 | `0x7aeb44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x7aeb44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7aeb4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x7aeb4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7aeb54` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x7aeb58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a7, 8)` | Load value from memory address |
| 114 | `0x7aeb58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7aeb58` | **CAST** | `(unique, 0x100008a7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 116 | `0x7aeb5c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4)` | Floating-point negation (unary minus) |
| 117 | `0x7aeb64` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000794, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x7aeb64` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 119 | `0x7aeb64` | **INT_RIGHT** | `(unique, 0x10000794, 8)` | `(unique, 0x100008af, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x7aeb64` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 121 | `0x7aeb64` | **CAST** | `(unique, 0x100008af, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 122 | `0x7aeb68` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 123 | `0x7aeb68` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7aeb68` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7aeb68` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7aeb68` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7aeb68` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7aeb68` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7aeb68` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7aeb68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7aeb68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7aeb68` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7aeb68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7aeb68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7aeb68` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7aeb68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7aeb68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7aeb68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7aeb68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4048, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7aeb68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7aeb68` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7aeb68` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7aeb68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7aeb68` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7aeb6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x7aeb6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7aeb70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x7aeb70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7aeb74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x7aeb74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7aeb78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 152 | `0x7aeb7c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 153 | `0x7aeb7c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 154 | `0x7aeb80` | **CBRANCH** | `` | `(ram, 0x7aec04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7aeb88` | **CALL** | `` | `(ram, 0x32bb80, 8), (unique, 0x100008b7, 8)` | Direct function call |
| 156 | `0x7aeb88` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7aeb88` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7aeb88` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7aeb88` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7aeb88` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7aeb88` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7aeb88` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7aeb88` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7aeb88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7aeb88` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7aeb88` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7aeb88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7aeb88` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7aeb88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7aeb88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7aeb88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7aeb88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7aeb88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7aeb88` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7aeb88` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7aeb88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7aeb88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7aeb88` | **CAST** | `(unique, 0x100008b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 179 | `0x7aeb8c` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x7aeb8c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7aeb8c` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7aeb8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000507, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7aeb90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7aeb94` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x100008bf, 8)` | Direct function call |
| 185 | `0x7aeb94` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7aeb94` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7aeb94` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7aeb94` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7aeb94` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7aeb94` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7aeb94` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7aeb94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7aeb94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7aeb94` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7aeb94` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7aeb94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7aeb94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7aeb94` | **CAST** | `(unique, 0x100008bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 208 | `0x7aeb98` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 209 | `0x7aeb98` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7aeb98` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7aeb98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000517, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7aeb9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x245, 2)` | Integer equality comparison (==) |
| 213 | `0x7aeba0` | **CBRANCH** | `` | `(ram, 0x7aebcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x7aeba4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x20a, 2)` | Integer equality comparison (==) |
| 215 | `0x7aeba8` | **CBRANCH** | `` | `(ram, 0x7aebe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7aebac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x209, 2)` | Integer equality comparison (==) |
| 217 | `0x7aebb0` | **CBRANCH** | `` | `(ram, 0x7aec04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7aebb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 219 | `0x7aebb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x578, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7aebb8` | **INT_AND** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (const, 0x2000, 4)` | Bitwise AND |
| 221 | `0x7aebbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 222 | `0x7aebbc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100008e8, 1)` | Zero-extend integer to a larger bit-width |
| 223 | `0x7aebbc` | **CAST** | `(unique, 0x100008e8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 224 | `0x7aebc0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 225 | `0x7aebc4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000165, 1)` | Zero-extend integer to a larger bit-width |
| 226 | `0x7aebc8` | **BRANCH** | `` | `(ram, 0x7aebdc, 1)` | Unconditional jump to target address |
| 227 | `0x7aebcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x7aebcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x578, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7aebd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 230 | `0x7aebdc` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4048, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 231 | `0x7aebdc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 232 | `0x7aebdc` | **MULTIEQUAL** | `(unique, 0x10000165, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7aebe0` | **BRANCH** | `` | `(ram, 0x7aec04, 1)` | Unconditional jump to target address |
| 234 | `0x7aebe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x7aebe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x578, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7aebec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100008c7, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 237 | `0x7aebec` | **CBRANCH** | `` | `(ram, 0x7aec04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7aebec` | **CAST** | `(unique, 0x100008c7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 239 | `0x7aebf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8)` | Load value from memory address |
| 240 | `0x7aebf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7aebf0` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7aebf4` | **INT_ADD** | `(unique, 0x100008d0, 8)` | `(unique, 0x100008c8, 8), (const, 0x8c, 8)` | Integer addition |
| 243 | `0x7aebf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x7aebf4` | **CAST** | `(unique, 0x100008c8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 245 | `0x7aebf4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008d0, 8)` | Type cast without changing bit representation |
| 246 | `0x7aebfc` | **INT_ADD** | `(unique, 0x100008e0, 8)` | `(unique, 0x100008d8, 8), (const, 0x84, 8)` | Integer addition |
| 247 | `0x7aebfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 248 | `0x7aebfc` | **CAST** | `(unique, 0x100008d8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 249 | `0x7aebfc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100008e0, 8)` | Type cast without changing bit representation |
| 250 | `0x7aec04` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x81f00, 4), (unique, 0x81f00, 4), (unique, 0x5a100, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7aec04` | **MULTIEQUAL** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7aec04` | **MULTIEQUAL** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7aec04` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7aec04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7aec04` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7aec04` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7aec04` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7aec04` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7aec08` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 275 | `0x7aec0c` | **CBRANCH** | `` | `(ram, 0x7aec28, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 276 | `0x7aec10` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x7aec14` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 278 | `0x7aec18` | **CBRANCH** | `` | `(ram, 0x7aec28, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 279 | `0x7aec20` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 280 | `0x7aec24` | **CBRANCH** | `` | `(ram, 0x7aef50, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 281 | `0x7aec28` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 282 | `0x7aec2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x7aec2c` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7aec2c` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7aec2c` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x10000537, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7aec2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000681, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7aec30` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7aec30` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0x1000079c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7aec30` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x100007a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7aec30` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x100007ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7aec30` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7aec30` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x100007bc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7aec30` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x100007c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7aec30` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(unique, 0x100007cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7aec30` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 296 | `0x7aec30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b4, 8)` | Load value from memory address |
| 297 | `0x7aec30` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d4, 8)` | Load value from memory address |
| 298 | `0x7aec34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000557, 8)` | Load value from memory address |
| 299 | `0x7aec34` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7aec34` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7aec34` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7aec34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000313, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7aec38` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7aec38` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7aec38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007dc, 8)` | Load value from memory address |
| 306 | `0x7aec38` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e4, 8)` | Load value from memory address |
| 307 | `0x7aec3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x7aec3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7aec48` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100008e9, 4), (unique, 0x100008ed, 4)` | Floating-point multiplication |
| 310 | `0x7aec48` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x100008f1, 4), (unique, 0x100008f5, 4)` | Floating-point multiplication |
| 311 | `0x7aec48` | **CAST** | `(unique, 0x100008e9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 312 | `0x7aec48` | **CAST** | `(unique, 0x100008ed, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 313 | `0x7aec48` | **CAST** | `(unique, 0x100008f1, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 314 | `0x7aec48` | **CAST** | `(unique, 0x100008f5, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 315 | `0x7aec4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 316 | `0x7aec4c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 317 | `0x7aec54` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 318 | `0x7aec58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 319 | `0x7aec5c` | **CBRANCH** | `` | `(ram, 0x7aecdc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 320 | `0x7aec6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 321 | `0x7aec6c` | **CBRANCH** | `` | `(ram, 0x7aecbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 322 | `0x7aec6c` | **INT_AND** | `(unique, 0x1000016e, 1)` | `(ram, 0xdb3300, 1), (const, 0x1, 1)` | Bitwise AND |
| 323 | `0x7aec78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100001b3, 8)` | Direct function call |
| 324 | `0x7aec78` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7aec78` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7aec78` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7aec78` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7aec78` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7aec78` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7aec78` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7aec78` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7aec78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7aec78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7aec78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7aec78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7aec78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7aec78` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7aec78` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7aec78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7aec78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7aec78` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0xdb3300, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7aec7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 343 | `0x7aec7c` | **CBRANCH** | `` | `(ram, 0x7aecbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 344 | `0x7aec80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 345 | `0x7aec80` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7aec80` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7aec80` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7aec80` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7aec80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7aec80` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7aec80` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7aec80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7aec80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7aec80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7aec80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7aec80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7aec80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7aec80` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7aec80` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7aec80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7aec80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7aec9c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 363 | `0x7aeca0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 364 | `0x7aeca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 365 | `0x7aeca8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbfe66666, 4)` | Floating-point addition |
| 366 | `0x7aecb8` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100001bb, 8)` | Direct function call |
| 367 | `0x7aecb8` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(register, 0x5000, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7aecb8` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7aecb8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7aecb8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7aecb8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7aecb8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7aecb8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7aecb8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7aecb8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7aecb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7aecb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7aecb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7aecb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7aecb8` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7aecb8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7aecb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7aecb8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7aecb8` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0xdb3300, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7aecbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x7aecbc` | **MULTIEQUAL** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7aecbc` | **MULTIEQUAL** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xdb3300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7aecbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7aecbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7aecbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7aecbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7aecbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7aecbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7aecbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7aecbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7aecbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7aecbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7aecbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7aecbc` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7aecbc` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7aecbc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7aecbc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7aecbc` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7aecbc` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7aecbc` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7aecbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7aecc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x7aecc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7aeccc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xdb32f8, 4)` | Floating-point multiplication |
| 410 | `0x7aecd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 411 | `0x7aecd4` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x100008f9, 4)` | Zero-extend integer to a larger bit-width |
| 412 | `0x7aecd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7aecd4` | **CAST** | `(unique, 0x100008f9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 414 | `0x7aecd8` | **BRANCH** | `` | `(ram, 0x7aece8, 1)` | Unconditional jump to target address |
| 415 | `0x7aecd8` | **COPY** | `(unique, 0x1000084c, 4)` | `(ram, 0xdb32f8, 4)` | Direct copy/assignment of a value |
| 416 | `0x7aecdc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 417 | `0x7aece0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 418 | `0x7aece8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 419 | `0x7aece8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 420 | `0x7aece8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7aece8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000084c, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7aece8` | **MULTIEQUAL** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7aece8` | **MULTIEQUAL** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (ram, 0xdb3300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7aece8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7aece8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7aece8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7aece8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7aece8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7aece8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7aece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7aece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7aece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7aece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7aece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7aece8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7aece8` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7aece8` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7aece8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7aece8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7aecec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7aecf0` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7aecf0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100008fd, 8)` | Type cast without changing bit representation |
| 443 | `0x7aecf8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 444 | `0x7aecf8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 445 | `0x7aecf8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 446 | `0x7aecf8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 447 | `0x7aecf8` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7aecf8` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7aecf8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7aecf8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7aecf8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7aecf8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7aecf8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7aecf8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7aecf8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7aecf8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5000, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7aecf8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7aecf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7aecf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7aecf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7aecf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7aecf8` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7aecf8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7aecf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7aecf8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7aed04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 467 | `0x7aed04` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7aed04` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x1000036b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7aed04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000577, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7aed08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000170, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 471 | `0x7aed08` | **CBRANCH** | `` | `(ram, 0x7aed30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 472 | `0x7aed08` | **INT_RIGHT** | `(unique, 0x1000016f, 1)` | `(unique, 0x10000905, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 473 | `0x7aed08` | **INT_AND** | `(unique, 0x10000170, 1)` | `(unique, 0x1000016f, 1), (const, 0x1, 1)` | Bitwise AND |
| 474 | `0x7aed08` | **CAST** | `(unique, 0x10000905, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 475 | `0x7aed18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 476 | `0x7aed18` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7aed18` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7aed18` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7aed18` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7aed18` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7aed18` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7aed18` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7aed18` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7aed18` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7aed18` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5020, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7aed18` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5040, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7aed18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7aed18` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7aed18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7aed18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7aed18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7aed18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7aed18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7aed18` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7aed18` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7aed18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7aed18` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7aed18` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 499 | `0x7aed1c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 500 | `0x7aed1c` | **CBRANCH** | `` | `(ram, 0x7aed30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 501 | `0x7aed28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point less-than |
| 502 | `0x7aed2c` | **CBRANCH** | `` | `(ram, 0x7aed80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 503 | `0x7aed30` | **MULTIEQUAL** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x7aed30` | **MULTIEQUAL** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xdb3300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x7aed30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x7aed30` | **COPY** | `(unique, 0x10000198, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 522 | `0x7aed30` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x7aed30` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x7aed30` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x7aed30` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x7aed34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 527 | `0x7aed34` | **CBRANCH** | `` | `(ram, 0x7aed88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 528 | `0x7aed38` | **MULTIEQUAL** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x7aed38` | **MULTIEQUAL** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (ram, 0xdb3300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x7aed38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x7aed38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x7aed38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x7aed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x7aed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x7aed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x7aed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x7aed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x7aed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x7aed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x7aed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x7aed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x7aed38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x7aed38` | **MULTIEQUAL** | `(unique, 0x10000199, 1)` | `(unique, 0x10000198, 1), (unique, 0x10000197, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x7aed38` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x7aed38` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x7aed38` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x7aed38` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x7aed38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x7aed3c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x7aed40` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x1000090e, 8)` | Direct function call |
| 551 | `0x7aed40` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 552 | `0x7aed40` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 553 | `0x7aed40` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 554 | `0x7aed40` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7aed40` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7aed40` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7aed40` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7aed40` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7aed40` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7aed40` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7aed40` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7aed40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7aed40` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7aed40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7aed40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7aed40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7aed40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7aed40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7aed40` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7aed40` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7aed40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7aed40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7aed40` | **CAST** | `(unique, 0x1000090e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 574 | `0x7aed4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 575 | `0x7aed4c` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x7aed4c` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x1000038b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x7aed4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000587, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x7aed50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000172, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 579 | `0x7aed50` | **CBRANCH** | `` | `(ram, 0x7aed88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 580 | `0x7aed50` | **INT_RIGHT** | `(unique, 0x10000171, 1)` | `(unique, 0x10000916, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 581 | `0x7aed50` | **INT_AND** | `(unique, 0x10000172, 1)` | `(unique, 0x10000171, 1), (const, 0x1, 1)` | Bitwise AND |
| 582 | `0x7aed50` | **CAST** | `(unique, 0x10000916, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 583 | `0x7aed60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 584 | `0x7aed60` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7aed60` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7aed60` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7aed60` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7aed60` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7aed60` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7aed60` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5020, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7aed60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5040, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7aed60` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7aed60` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7aed60` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7aed60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7aed60` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7aed60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7aed60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7aed60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7aed60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7aed60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7aed60` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7aed60` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7aed60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7aed60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7aed60` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 607 | `0x7aed64` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 608 | `0x7aed64` | **CBRANCH** | `` | `(ram, 0x7aed88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 609 | `0x7aed70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point less-than |
| 610 | `0x7aed74` | **CBRANCH** | `` | `(ram, 0x7aed88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 611 | `0x7aed78` | **COPY** | `(unique, 0x1000019f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 612 | `0x7aed7c` | **BRANCH** | `` | `(ram, 0x7aed8c, 1)` | Unconditional jump to target address |
| 613 | `0x7aed80` | **COPY** | `(unique, 0x10000197, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 614 | `0x7aed84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 615 | `0x7aed84` | **CBRANCH** | `` | `(ram, 0x7aed38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 616 | `0x7aed88` | **MULTIEQUAL** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x7aed88` | **MULTIEQUAL** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (register, 0x5000, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (register, 0x5020, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (register, 0x5040, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x7aed88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x7aed88` | **MULTIEQUAL** | `(unique, 0x10000196, 1)` | `(unique, 0x10000198, 1), (unique, 0x10000199, 1), (unique, 0x10000199...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x7aed88` | **COPY** | `(unique, 0x1000019e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 635 | `0x7aed88` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x7aed88` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x7aed88` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x7aed88` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x7aed8c` | **MULTIEQUAL** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x7aed8c` | **MULTIEQUAL** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (ram, 0xdb3300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7aed8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7aed8c` | **MULTIEQUAL** | `(unique, 0x10000193, 1)` | `(unique, 0x10000199, 1), (unique, 0x10000196, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7aed8c` | **MULTIEQUAL** | `(unique, 0x1000019b, 1)` | `(unique, 0x1000019f, 1), (unique, 0x1000019e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7aed8c` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7aed8c` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7aed8c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7aed8c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x7aed90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 663 | `0x7aed90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x7aed98` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f8ccccd, 4)` | Floating-point addition |
| 665 | `0x7aed9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 666 | `0x7aed9c` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7aed9c` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7aed9c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7aed9c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7aed9c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7aed9c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7aed9c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7aed9c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7aed9c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7aed9c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7aed9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7aed9c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7aed9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7aed9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7aed9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7aed9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7aed9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7aed9c` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7aed9c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7aed9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7aed9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7aeda8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 688 | `0x7aedac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 689 | `0x7aedb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 690 | `0x7aedb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 691 | `0x7aedb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 692 | `0x7aedc0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 693 | `0x7aedc0` | **CBRANCH** | `` | `(ram, 0x7aef50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 694 | `0x7aedc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000597, 8)` | Load value from memory address |
| 695 | `0x7aedc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 696 | `0x7aedc4` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x7aedc4` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x7aedc4` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x7aedc4` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x7aedc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003a3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x7aedc4` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x100003bb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x7aedc4` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x100005a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x7aedc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x7aedc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 705 | `0x7aedc8` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x7aedc8` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100003cb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x7aedc8` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x100005b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x7aedc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x7aedd4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 710 | `0x7aedd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 711 | `0x7aedd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 712 | `0x7aeddc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 713 | `0x7aeddc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 714 | `0x7aede4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 715 | `0x7aedec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 716 | `0x7aedf0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 717 | `0x7aedf4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3e800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 718 | `0x7aedf8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 719 | `0x7aee00` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 720 | `0x7aee00` | **CBRANCH** | `` | `(ram, 0x7aee04, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 721 | `0x7aee00` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 722 | `0x7aee04` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x7aee08` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 724 | `0x7aee08` | **CBRANCH** | `` | `(ram, 0x7aee0c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 725 | `0x7aee08` | **COPY** | `(unique, 0x10000850, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 726 | `0x7aee08` | **COPY** | `(unique, 0x10000854, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 727 | `0x7aee0c` | **MULTIEQUAL** | `(unique, 0x10000129, 4)` | `(unique, 0x10000850, 4), (unique, 0x10000854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7aee20` | **CALL** | `` | `(ram, 0x3304e0, 8), (register, 0x8, 8), (const, 0x3f666666, 4), (cons...` | Direct function call |
| 729 | `0x7aee20` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7aee20` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7aee20` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7aee20` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7aee20` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7aee20` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7aee20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7aee20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7aee20` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7aee20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7aee20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7aee20` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7aee20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7aee20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7aee20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7aee20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7aee20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7aee20` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7aee20` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7aee20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7aee20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7aee2c` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(unique, 0x10000129, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 751 | `0x7aee3c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 752 | `0x7aee48` | **CBRANCH** | `` | `(ram, 0x7aee5c, 1), (unique, 0x10000193, 1)` | Conditional branch based on boolean condition |
| 753 | `0x7aee48` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x7aee48` | **MULTIEQUAL** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x7aee48` | **MULTIEQUAL** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (ram, 0xdb3300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x7aee48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x7aee48` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7aee48` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x7aee48` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x7aee48` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x7aee48` | **COPY** | `(unique, 0x1000083c, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 776 | `0x7aee54` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 777 | `0x7aee58` | **BRANCH** | `` | `(ram, 0x7aee60, 1)` | Unconditional jump to target address |
| 778 | `0x7aee58` | **COPY** | `(unique, 0x10000844, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 779 | `0x7aee58` | **COPY** | `(unique, 0x10000864, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 780 | `0x7aee60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 781 | `0x7aee60` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000844, 8), (unique, 0x1000083c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x7aee60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10000864, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x7aee60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x7aee60` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x7aee60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003db, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x7aee64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x7aee68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x7aee80` | **CALL** | `` | `(ram, 0x329450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 789 | `0x7aee80` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7aee80` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7aee80` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7aee80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7aee80` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7aee80` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7aee80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7aee80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7aee80` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7aee80` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7aee80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7aee80` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7aee80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7aee80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7aee80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7aee80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7aee80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7aee80` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7aee80` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7aee80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7aee80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7aee84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 811 | `0x7aee84` | **CBRANCH** | `` | `(ram, 0x7aeec4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 812 | `0x7aee88` | **CBRANCH** | `` | `(ram, 0x7aee9c, 1), (unique, 0x1000019b, 1)` | Conditional branch based on boolean condition |
| 813 | `0x7aee88` | **COPY** | `(unique, 0x1000082c, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 814 | `0x7aee94` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 815 | `0x7aee98` | **BRANCH** | `` | `(ram, 0x7aeea0, 1)` | Unconditional jump to target address |
| 816 | `0x7aee98` | **COPY** | `(unique, 0x10000834, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 817 | `0x7aee98` | **COPY** | `(unique, 0x10000860, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 818 | `0x7aeea0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 819 | `0x7aeea0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000834, 8), (unique, 0x1000082c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x7aeea0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10000860, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x7aeea0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x7aeea0` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x7aeea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fb, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x7aeea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x7aeea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x7aeec0` | **CALL** | `` | `(ram, 0x329450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 827 | `0x7aeec0` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7aeec0` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7aeec0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7aeec0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7aeec0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7aeec0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7aeec0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7aeec0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7aeec0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7aeec0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7aeec0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7aeec0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7aeec0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7aeec0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7aeec0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7aeec0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7aeec0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7aeec0` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7aeec0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7aeec0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7aeec0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7aeec4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 849 | `0x7aeec4` | **MULTIEQUAL** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x7aeec4` | **MULTIEQUAL** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (ram, 0xdb3300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x7aeec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x7aeec4` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x7aeec4` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x7aeec4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x7aeec4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x7aeec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x7aeecc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 872 | `0x7aeecc` | **CBRANCH** | `` | `(ram, 0x7aef48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 873 | `0x7aeed0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 874 | `0x7aeed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x628, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x7aeed8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 876 | `0x7aeed8` | **CBRANCH** | `` | `(ram, 0x7aef48, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 877 | `0x7aeedc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 878 | `0x7aeedc` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7aeedc` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7aeedc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7aeedc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7aeedc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7aeedc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7aeedc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7aeedc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7aeedc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7aeedc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7aeedc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7aeedc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7aeedc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7aeedc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7aeedc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7aeedc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7aeedc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7aeedc` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7aeedc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7aeedc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7aeedc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7aeee0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 900 | `0x7aeee0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 901 | `0x7aeee0` | **CBRANCH** | `` | `(ram, 0x7aeefc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 902 | `0x7aeee0` | **COPY** | `(unique, 0x10000870, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 903 | `0x7aeee4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 904 | `0x7aeee4` | **CBRANCH** | `` | `(ram, 0x7aef48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 905 | `0x7aeee8` | **CBRANCH** | `` | `(ram, 0x7aef20, 1), (unique, 0x1000019b, 1)` | Conditional branch based on boolean condition |
| 906 | `0x7aeef4` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 907 | `0x7aeef8` | **BRANCH** | `` | `(ram, 0x7aef24, 1)` | Unconditional jump to target address |
| 908 | `0x7aeef8` | **COPY** | `(unique, 0x10000814, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 909 | `0x7aeef8` | **COPY** | `(unique, 0x10000858, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 910 | `0x7aeefc` | **CBRANCH** | `` | `(ram, 0x7aef10, 1), (unique, 0x10000193, 1)` | Conditional branch based on boolean condition |
| 911 | `0x7aef08` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 912 | `0x7aef0c` | **BRANCH** | `` | `(ram, 0x7aef14, 1)` | Unconditional jump to target address |
| 913 | `0x7aef0c` | **COPY** | `(unique, 0x10000824, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 914 | `0x7aef0c` | **COPY** | `(unique, 0x1000085c, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 915 | `0x7aef14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 916 | `0x7aef14` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000824, 8), (unique, 0x10000870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x7aef14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x1000085c, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x7aef14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x7aef14` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x7aef14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042b, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x7aef18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x7aef1c` | **BRANCH** | `` | `(ram, 0x7aef2c, 1)` | Unconditional jump to target address |
| 923 | `0x7aef24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 924 | `0x7aef24` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000814, 8), (unique, 0x10000870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x7aef24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10000858, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x7aef24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x7aef24` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x7aef24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000443, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x7aef28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x7aef2c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x7aef2c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x7aef2c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x7aef2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x7aef2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7aef2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x7aef44` | **CALL** | `` | `(ram, 0x329450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 937 | `0x7aef44` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7aef44` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7aef44` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7aef44` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7aef44` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7aef44` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7aef44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7aef44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7aef44` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7aef44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7aef44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7aef44` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7aef44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7aef44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7aef44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7aef44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7aef44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7aef44` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7aef44` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7aef44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7aef44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7aef48` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 959 | `0x7aef48` | **MULTIEQUAL** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7aef48` | **MULTIEQUAL** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x7aef48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x7aef48` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x7aef48` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x7aef48` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x7aef48` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x7aef4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 981 | `0x7aef4c` | **CBRANCH** | `` | `(ram, 0x7aee48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 982 | `0x7aef50` | **MULTIEQUAL** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7aef50` | **MULTIEQUAL** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xdb3300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x7aef50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7aef50` | **MULTIEQUAL** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x7aef50` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7aef50` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x7aef50` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7aef50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x7aef54` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1005 | `0x7aef54` | **INDIRECT** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7aef54` | **INDIRECT** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7aef54` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7aef54` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7aef54` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7aef54` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7aef54` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7aef54` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7aef54` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7aef54` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7aef54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7aef54` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7aef54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7aef54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7aef54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7aef54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7aef54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7aef54` | **INDIRECT** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7aef54` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7aef54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7aef54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7aef58` | **COPY** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4)` | Direct copy/assignment of a value |
| 1027 | `0x7aef58` | **COPY** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1)` | Direct copy/assignment of a value |
| 1028 | `0x7aef58` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1029 | `0x7aef58` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1030 | `0x7aef58` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1031 | `0x7aef58` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1032 | `0x7aef78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1033 | `0x7aef78` | **COPY** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4)` | Direct copy/assignment of a value |
| 1034 | `0x7aef78` | **COPY** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1)` | Direct copy/assignment of a value |
| 1035 | `0x7aef78` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1036 | `0x7aef78` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1037 | `0x7aef78` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1038 | `0x7aef78` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1039 | `0x7aef78` | **COPY** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4)` | Direct copy/assignment of a value |
| 1040 | `0x7aef78` | **COPY** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1)` | Direct copy/assignment of a value |
| 1041 | `0x7aef78` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1042 | `0x7aef78` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1043 | `0x7aef78` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1044 | `0x7aef78` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1045 | `0x7aef78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1046 | `0x7aef78` | **COPY** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4)` | Direct copy/assignment of a value |
| 1047 | `0x7aef78` | **COPY** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1)` | Direct copy/assignment of a value |
| 1048 | `0x7aef78` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1049 | `0x7aef78` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1050 | `0x7aef78` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1051 | `0x7aef78` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1052 | `0x7aef78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1053 | `0x7aef78` | **COPY** | `(ram, 0xdb32f8, 4)` | `(ram, 0xdb32f8, 4)` | Direct copy/assignment of a value |
| 1054 | `0x7aef78` | **COPY** | `(ram, 0xdb3300, 1)` | `(ram, 0xdb3300, 1)` | Direct copy/assignment of a value |
| 1055 | `0x7aef78` | **COPY** | `(ram, 0xb062b8, 8)` | `(ram, 0xb062b8, 8)` | Direct copy/assignment of a value |
| 1056 | `0x7aef78` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 1057 | `0x7aef78` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1058 | `0x7aef78` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1059 | `0x7aef78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT2FLOAT | P-code operation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar5 | (unique, 0x10000165, 1) | ? | — | 4143 | 4354 | 211 |
| bVar5 | (unique, 0x10000193, 1) | ? | — | 1029 | 5352 | 4323 |
| bVar5 | (unique, 0x10000196, 1) | ? | — | 5352 | 5355 | 3 |
| bVar5 | (unique, 0x10000197, 1) | ? | — | 5355 | 5358 | 3 |
| bVar5 | (unique, 0x10000198, 1) | ? | — | 5355 | 5358 | 3 |
| bVar5 | (unique, 0x10000199, 1) | ? | — | 5352 | 5358 | 6 |
| bVar5 | (register, 0x105, 1) | ? | — | 441 | 4354 | 3913 |
| bVar5 | (register, 0x108, 1) | ? | — | 1314 | 4354 | 3040 |
| bVar5 | (register, 0x4000, 1) | ? | — | 723 | 726 | 3 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 397 | 426 | 29 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 4120 | 5778 | 1658 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 219 | 4120 | 3901 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 1321 | 4120 | 2799 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1618 | 5725 | 4107 |
| pCVar2 | (unique, 0x100007ec, 8) | ? | — | 1618 | 5749 | 4131 |
| pCVar2 | (unique, 0x100007f4, 8) | ? | — | 1618 | 5750 | 4132 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1620 | 5716 | 4096 |
| pCVar1 | (unique, 0x100007fc, 8) | ? | — | 1620 | 5751 | 4131 |
| pCVar1 | (unique, 0x10000804, 8) | ? | — | 1620 | 5752 | 4132 |
| uVar12 | (unique, 0x5a100, 4) | ? | — | 454 | 4132 | 3678 |
| uVar12 | (unique, 0x81f00, 4) | ? | — | 373 | 4132 | 3759 |
| uVar12 | (register, 0x40a0, 4) | ? | — | 757 | 4132 | 3375 |
| pp_Var11 | (register, 0x4040, 8) | ? | — | 311 | 5646 | 5335 |
| pp_Var11 | (register, 0x4040, 8) | ? | — | 1292 | 5787 | 4495 |
| pos | (unique, 0x23700, 8) | ? | — | 2077 | 5574 | 3497 |
| pos | (unique, 0x23700, 8) | ? | — | 2077 | 5571 | 3494 |
| pos | (register, 0x4008, 8) | ? | — | 1213 | 2077 | 864 |
| pCVar10 | (register, 0x4008, 8) | ? | — | 59 | 5507 | 5448 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 523 | 5745 | 5222 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 660 | 5542 | 4882 |
| pFVar9 | (unique, 0x10000814, 8) | ? | — | 2041 | 5754 | 3713 |
| pFVar9 | (unique, 0x10000824, 8) | ? | — | 2043 | 5756 | 3713 |
| pFVar9 | (unique, 0x1000082c, 8) | ? | — | 2048 | 5757 | 3709 |
| pFVar9 | (unique, 0x10000834, 8) | ? | — | 2048 | 5758 | 3710 |
| pFVar9 | (unique, 0x1000083c, 8) | ? | — | 2049 | 5759 | 3710 |
| pFVar9 | (unique, 0x10000844, 8) | ? | — | 2049 | 5760 | 3711 |
| pFVar9 | (unique, 0x10000870, 8) | ? | — | 2041 | 5769 | 3728 |
| pFVar9 | (register, 0x4000, 8) | ? | — | 1073 | 2049 | 976 |
| pFVar9 | (register, 0x4000, 8) | ? | — | 1121 | 2048 | 927 |
| pFVar9 | (register, 0x4000, 8) | ? | — | 1213 | 2042 | 829 |
| pFVar9 | (register, 0x4000, 8) | ? | — | 2041 | 2042 | 1 |
| pFVar9 | (register, 0x4000, 8) | ? | — | 2042 | 2043 | 1 |
| local_110 | (register, 0x5000, 4) | ? | — | 787 | 4547 | 3760 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4526 | 4526 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4526 | 4554 | 28 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4527 | 4528 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4528 | 4554 | 26 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4529 | 4554 | 25 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4529 | 4549 | 20 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4530 | 4531 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4531 | 4549 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4549 | 4550 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4532 | 4550 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4532 | 4551 | 19 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4533 | 4551 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4547 | 4551 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4535 | 4548 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4547 | 4548 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4536 | 4548 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4536 | 4544 | 8 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4537 | 4545 | 8 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4538 | 4545 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4538 | 4546 | 8 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4539 | 4546 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4540 | 4546 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4540 | 4543 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4541 | 4543 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4543 | 4545 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4542 | 4544 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 4542 | 4542 | 0 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 355 | 436 | 81 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1160 | 1162 | 2 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 1214 | 4345 | 3131 |
| iVar7 | (register, 0x4000, 4) | ? | — | 608 | 609 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 612 | 634 | 22 |
| iVar7 | (register, 0x4000, 4) | ? | — | 840 | 848 | 8 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 1214 | 4345 | 3131 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 4345 | 4346 | 1 |
| local_130 | (unique, 0x10000858, 4) | ? | — | 4475 | 5764 | 1289 |
| local_130 | (unique, 0x1000085c, 4) | ? | — | 4477 | 5765 | 1288 |
| local_130 | (unique, 0x10000860, 4) | ? | — | 4482 | 5766 | 1284 |
| local_130 | (unique, 0x10000864, 4) | ? | — | 4483 | 5767 | 1284 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4458 | 4458 | 0 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4458 | 4491 | 33 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4459 | 4460 | 1 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4460 | 4491 | 31 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4461 | 4491 | 30 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4461 | 4486 | 25 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4462 | 4463 | 1 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4463 | 4486 | 23 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4486 | 4487 | 1 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4464 | 4487 | 23 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4464 | 4488 | 24 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4465 | 4489 | 24 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4484 | 4489 | 5 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4466 | 4489 | 23 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4466 | 4484 | 18 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4467 | 4485 | 18 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4484 | 4485 | 1 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4468 | 4485 | 17 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4468 | 4479 | 11 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4469 | 4480 | 11 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4480 | 4483 | 3 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4470 | 4483 | 13 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4470 | 4482 | 12 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4471 | 4482 | 11 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4471 | 4481 | 10 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4472 | 4481 | 9 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4472 | 4478 | 6 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4476 | 4477 | 1 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4475 | 4476 | 1 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4473 | 4476 | 3 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4473 | 4478 | 5 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4478 | 4480 | 2 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4474 | 4479 | 5 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | ? | — | 4474 | 4474 | 0 |
| bVar6 | (unique, 0x1000019b, 1) | ? | — | 1077 | 5360 | 4283 |
| bVar6 | (unique, 0x1000019e, 1) | ? | — | 5360 | 5363 | 3 |
| bVar6 | (unique, 0x1000019f, 1) | ? | — | 5360 | 5364 | 4 |
| bVar6 | (register, 0x4000, 1) | ? | — | 787 | 790 | 3 |
| uVar20 | (register, 0x5044, 4) | ? | — | 5721 | 5776 | 55 |
| fVar19 | (register, 0x5040, 4) | ? | — | 898 | 917 | 19 |
| local_f0 | (unique, 0x1000084c, 4) | ? | — | 4187 | 5761 | 1574 |
| local_f0 | (register, 0x5000, 4) | ? | — | 688 | 4735 | 4047 |
| local_f0 | (register, 0x5040, 4) | ? | — | 688 | 4187 | 3499 |
| local_f0 | (register, 0x5040, 4) | ? | — | 4187 | 4188 | 1 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4729 | 4729 | 0 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4729 | 4757 | 28 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4730 | 4731 | 1 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4731 | 4757 | 26 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4747 | 4757 | 10 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4735 | 4754 | 19 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4736 | 4755 | 19 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4750 | 4755 | 5 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4737 | 4755 | 18 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4737 | 4750 | 13 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4738 | 4751 | 13 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4750 | 4751 | 1 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4739 | 4751 | 12 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4739 | 4747 | 8 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4740 | 4748 | 8 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4741 | 4748 | 7 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4741 | 4749 | 8 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4742 | 4749 | 7 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4743 | 4749 | 6 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4743 | 4746 | 3 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4744 | 4746 | 2 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4746 | 4748 | 2 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4745 | 4747 | 2 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | ? | — | 4745 | 4745 | 0 |
| uVar18 | (register, 0x5040, 4) | ? | — | 5747 | 5791 | 44 |
| local_100 | (register, 0x5000, 4) | ? | — | 723 | 4638 | 3915 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4613 | 4613 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4613 | 4641 | 28 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4614 | 4615 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4615 | 4641 | 26 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4631 | 4641 | 10 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4620 | 4639 | 19 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4634 | 4639 | 5 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4621 | 4639 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4621 | 4634 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4622 | 4635 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4634 | 4635 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4623 | 4635 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4623 | 4631 | 8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4624 | 4632 | 8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4625 | 4632 | 7 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4625 | 4633 | 8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4626 | 4633 | 7 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4627 | 4633 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4627 | 4630 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4628 | 4630 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4630 | 4632 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4629 | 4631 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4629 | 4629 | 0 |
| uVar17 | (register, 0x5040, 4) | ? | — | 5720 | 5774 | 54 |
| fVar16 | (register, 0x5000, 4) | ? | — | 950 | 3544 | 2594 |
| fVar16 | (register, 0x5000, 4) | ? | — | 934 | 950 | 16 |
| fVar16 | (register, 0x5020, 4) | ? | — | 892 | 910 | 18 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1213 | 4336 | 3123 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1178 | 4336 | 3158 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1239 | 4336 | 3097 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 1002 | 3544 | 2542 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 963 | 3544 | 2581 |
| local_90 | (register, 0x4040, 8) | ? | — | 1300 | 4817 | 3517 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4789 | 4790 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4790 | 4817 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4791 | 4792 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4792 | 4817 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4793 | 4817 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4793 | 4813 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4794 | 4795 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4795 | 4813 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4813 | 4814 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4796 | 4814 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4796 | 4815 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4797 | 4816 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4811 | 4816 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4798 | 4816 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4798 | 4811 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4799 | 4812 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4811 | 4812 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4800 | 4812 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4800 | 4808 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4801 | 4809 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4802 | 4809 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4802 | 4810 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4803 | 4810 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4804 | 4810 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4804 | 4807 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4805 | 4807 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4807 | 4809 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4806 | 4808 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4806 | 4806 | 0 |
| uVar15 | (register, 0x5000, 8) | ? | — | 2390 | 2587 | 197 |
| uVar15 | (register, 0x5000, 8) | ? | — | 2528 | 2587 | 59 |
| uVar15 | (register, 0x5000, 8) | ? | — | 2587 | 5741 | 3154 |
| fVar14 | (unique, 0x10000129, 4) | ? | — | 1002 | 4294 | 3292 |
| fVar14 | (unique, 0x10000850, 4) | ? | — | 4294 | 5762 | 1468 |
| fVar14 | (unique, 0x10000854, 4) | ? | — | 4294 | 5763 | 1469 |
| fVar14 | (register, 0x5000, 4) | ? | — | 141 | 162 | 21 |
| fVar14 | (register, 0x5000, 4) | ? | — | 169 | 210 | 41 |
| fVar14 | (register, 0x5000, 4) | ? | — | 886 | 915 | 29 |
| fVar14 | (register, 0x5040, 4) | ? | — | 945 | 5762 | 4817 |
| fVar14 | (register, 0x5100, 4) | ? | — | 834 | 864 | 30 |
| fVar14 | (register, 0x5160, 4) | ? | — | 1005 | 5767 | 4762 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 309 | 5604 | 5295 |
| local_80 | (register, 0x4048, 8) | ? | — | 319 | 4850 | 4531 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4850 | 4878 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4851 | 4852 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4852 | 4878 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4848 | 4878 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4853 | 4873 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4854 | 4855 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4855 | 4873 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4873 | 4874 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4856 | 4874 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4856 | 4875 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4857 | 4876 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4871 | 4876 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4858 | 4876 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4858 | 4871 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4859 | 4872 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4871 | 4872 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4860 | 4872 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4860 | 4868 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4861 | 4869 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4862 | 4869 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4862 | 4870 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4863 | 4870 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4864 | 4870 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4864 | 4867 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4865 | 4867 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4867 | 4869 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4866 | 4868 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 4866 | 4866 | 0 |
| local_78 | (unique, 0x48f00, 4) | ? | — | 313 | 4879 | 4566 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4879 | 4907 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4880 | 4881 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4881 | 4907 | 26 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4163 | 4907 | 744 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4882 | 4902 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4883 | 4884 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4884 | 4902 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4902 | 4903 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4885 | 4903 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4885 | 4904 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4886 | 4905 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4900 | 4905 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4887 | 4905 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4887 | 4900 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4888 | 4901 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4900 | 4901 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4889 | 4901 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4889 | 4897 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4890 | 4898 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4891 | 4898 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4891 | 4899 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4892 | 4899 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4893 | 4899 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4893 | 4896 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4894 | 4896 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4896 | 4898 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4895 | 4897 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4895 | 4895 | 0 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 704 | 1365 | 661 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 768 | 1369 | 601 |
| uVar23 | (register, 0x5064, 4) | ? | — | 5730 | 5777 | 47 |
| uVar22 | (register, 0x5060, 4) | ? | — | 5729 | 5775 | 46 |
| uVar21 | (register, 0x5044, 4) | ? | — | 5748 | 5793 | 45 |
| this | (register, 0x4000, 8) | ? | — | 5498 | 5782 | 284 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (unique, 0x10000165, 1) | 0x7aebdc | INT_ZEXT@0x7aebc4 |
| bVar5 | (unique, 0x10000193, 1) | 0x7aed8c | CBRANCH@0x7aee48, CBRANCH@0x7aeefc |
| bVar5 | (unique, 0x10000196, 1) | 0x7aed88 | MULTIEQUAL@0x7aed8c |
| bVar5 | (unique, 0x10000199, 1) | 0x7aed38 | MULTIEQUAL@0x7aed88, MULTIEQUAL@0x7aed88, MULTIEQUAL@0x7aed88, MULTIEQUAL@0x7aed8c |
| uVar3 | (unique, 0x4a500, 2) | 0x7aeb24 | CAST@0x7aeb2c |
| pCVar2 | (unique, 0x3b500, 8) | 0x7aeab8 | PTRSUB@0x7aeac0, PTRSUB@0x7aeac8, PTRSUB@0x7aeac8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7aeaac | PTRSUB@0x7aeabc, PTRSUB@0x7aeac4, PTRSUB@0x7aeac4 |
| uVar12 | (register, 0x40a0, 4) | 0x7aec04 | INT_NOTEQUAL@0x7aed34, INT_EQUAL@0x7aed84, INT_NOTEQUAL@0x7aee84, INT_EQUAL@0x7aeee4 |
| pos | (register, 0x4008, 8) | 0x7aef2c | CALL@0x7aef44 |
| pFVar9 | (register, 0x4000, 8) | 0x7aee60 | CALL@0x7aee80 |
| pFVar9 | (register, 0x4000, 8) | 0x7aeea0 | CALL@0x7aeec0 |
| pFVar9 | (register, 0x4000, 8) | 0x7aef2c | CALL@0x7aef44 |
| pFVar9 | (register, 0x4000, 8) | 0x7aef24 | MULTIEQUAL@0x7aef2c |
| pFVar9 | (register, 0x4000, 8) | 0x7aef14 | MULTIEQUAL@0x7aef2c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7aec04 | INDIRECT@0x7aec78, MULTIEQUAL@0x7aecbc, MULTIEQUAL@0x7aece8, MULTIEQUAL@0x7aef50 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7aecbc | MULTIEQUAL@0x7aece8 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7aece8 | INDIRECT@0x7aecf8 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7aed30 | MULTIEQUAL@0x7aed88 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7aed88 | MULTIEQUAL@0x7aed8c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7aed8c | INDIRECT@0x7aed9c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7aee48 | INDIRECT@0x7aee80 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7aeec4 | INDIRECT@0x7aeedc, MULTIEQUAL@0x7aef48, MULTIEQUAL@0x7aef48 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7aef48 | MULTIEQUAL@0x7aee48, MULTIEQUAL@0x7aef50 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7aef50 | INDIRECT@0x7aef54 |
| iVar7 | (register, 0x40b8, 4) | 0x7aee48 | INT_ADD@0x7aef48 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aec04 | INDIRECT@0x7aec78, MULTIEQUAL@0x7aecbc, MULTIEQUAL@0x7aece8, MULTIEQUAL@0x7aef50 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aecbc | MULTIEQUAL@0x7aece8 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aece8 | INDIRECT@0x7aecf8 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aed30 | MULTIEQUAL@0x7aed38, MULTIEQUAL@0x7aed88 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aed38 | INDIRECT@0x7aed40 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aed88 | MULTIEQUAL@0x7aed8c |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aed8c | INDIRECT@0x7aed9c |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aee48 | MULTIEQUAL@0x7aee60 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aee60 | INDIRECT@0x7aee80 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aeea0 | INDIRECT@0x7aeec0 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aeec4 | INDIRECT@0x7aeedc, MULTIEQUAL@0x7aef48, MULTIEQUAL@0x7aef48 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aef14 | MULTIEQUAL@0x7aef2c |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aef24 | MULTIEQUAL@0x7aef2c |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aef2c | INDIRECT@0x7aef44 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aef48 | MULTIEQUAL@0x7aee48, MULTIEQUAL@0x7aef50 |
| local_130 | (stack, 0xfffffffffffffedc, 4) | 0x7aef50 | INDIRECT@0x7aef54 |
| bVar6 | (unique, 0x1000019b, 1) | 0x7aed8c | CBRANCH@0x7aee88, CBRANCH@0x7aeee8 |
| local_f0 | (register, 0x5040, 4) | 0x7aece8 | FLOAT_MULT@0x7aece8 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | 0x7aec04 | MULTIEQUAL@0x7aef50 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | 0x7aed30 | MULTIEQUAL@0x7aed38, MULTIEQUAL@0x7aed88 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | 0x7aed38 | INDIRECT@0x7aed40 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | 0x7aed88 | MULTIEQUAL@0x7aed8c |
| local_f0 | (stack, 0xffffffffffffff14, 4) | 0x7aed8c | INDIRECT@0x7aed9c |
| local_f0 | (stack, 0xffffffffffffff14, 4) | 0x7aee48 | INDIRECT@0x7aee80 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | 0x7aeec4 | INDIRECT@0x7aeedc, MULTIEQUAL@0x7aef48, MULTIEQUAL@0x7aef48 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | 0x7aef48 | MULTIEQUAL@0x7aee48, MULTIEQUAL@0x7aef50 |
| local_f0 | (stack, 0xffffffffffffff14, 4) | 0x7aef50 | INDIRECT@0x7aef54 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7aec04 | MULTIEQUAL@0x7aef50 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7aed30 | MULTIEQUAL@0x7aed38, MULTIEQUAL@0x7aed88 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7aed38 | INDIRECT@0x7aed40 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7aed88 | MULTIEQUAL@0x7aed8c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7aed8c | INDIRECT@0x7aed9c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7aee48 | INDIRECT@0x7aee80 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7aeec4 | INDIRECT@0x7aeedc, MULTIEQUAL@0x7aef48, MULTIEQUAL@0x7aef48 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7aef48 | MULTIEQUAL@0x7aee48, MULTIEQUAL@0x7aef50 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7aef50 | INDIRECT@0x7aef54 |
| fVar16 | (register, 0x5040, 4) | 0x7aef2c | CALL@0x7aef44 |
| fVar16 | (register, 0x50c0, 4) | 0x7aee04 | CALL@0x7aee20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7aec04 | INDIRECT@0x7aec78, MULTIEQUAL@0x7aecbc, MULTIEQUAL@0x7aece8, MULTIEQUAL@0x7aef50 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7aecbc | MULTIEQUAL@0x7aece8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7aece8 | INDIRECT@0x7aecf8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7aed30 | MULTIEQUAL@0x7aed38, MULTIEQUAL@0x7aed88 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7aed38 | INDIRECT@0x7aed40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7aed88 | MULTIEQUAL@0x7aed8c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7aed8c | INDIRECT@0x7aed9c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7aee48 | INDIRECT@0x7aee80 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7aeec4 | INDIRECT@0x7aeedc, MULTIEQUAL@0x7aef48, MULTIEQUAL@0x7aef48 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7aef48 | MULTIEQUAL@0x7aee48, MULTIEQUAL@0x7aef50 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7aef50 | INDIRECT@0x7aef54 |
| uVar15 | (register, 0x5000, 8) | 0x7aece8 | SUBPIECE@0x7aece8 |
| fVar14 | (unique, 0x10000129, 4) | 0x7aee0c | CALL@0x7aee20, FLOAT_MULT@0x7aee2c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7aec04 | SUBPIECE@0x7aec04, SUBPIECE@0x7aec10, INDIRECT@0x7aec78, MULTIEQUAL@0x7aecbc, MULTIEQUA... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7aecbc | MULTIEQUAL@0x7aece8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7aece8 | INDIRECT@0x7aecf8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7aed30 | MULTIEQUAL@0x7aed38, MULTIEQUAL@0x7aed88 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7aed38 | INDIRECT@0x7aed40 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7aed88 | MULTIEQUAL@0x7aed8c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7aed8c | INDIRECT@0x7aed9c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7aee48 | INDIRECT@0x7aee80 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7aeec4 | INDIRECT@0x7aeedc, MULTIEQUAL@0x7aef48, MULTIEQUAL@0x7aef48 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7aef48 | MULTIEQUAL@0x7aee48, MULTIEQUAL@0x7aef50 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7aef50 | INDIRECT@0x7aef54 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7aec04 | FLOAT_EQUAL@0x7aec20, INDIRECT@0x7aec78, MULTIEQUAL@0x7aecbc, MULTIEQUAL@0x7aece8, MULT... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7aecbc | MULTIEQUAL@0x7aece8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7aece8 | INDIRECT@0x7aecf8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7aed30 | MULTIEQUAL@0x7aed38, MULTIEQUAL@0x7aed88 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7aed38 | INDIRECT@0x7aed40 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7aed88 | MULTIEQUAL@0x7aed8c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7aed8c | INDIRECT@0x7aed9c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7aee48 | INDIRECT@0x7aee80 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7aeec4 | INDIRECT@0x7aeedc, MULTIEQUAL@0x7aef48, MULTIEQUAL@0x7aef48 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7aef48 | MULTIEQUAL@0x7aee48, MULTIEQUAL@0x7aef50 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x7aef50 | INDIRECT@0x7aef54 |

### SSA Def-Use Graph

Nodes: 291 | Edges: 798

## Decompiler AST

Nodes: 2186 | Edges: 2185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7aea5c | — |
| block_1 | BlockNode | B1 | 0x7aef58 | — |
| block_2 | BlockNode | B2 | 0x7aea8c | — |
| block_3 | BlockNode | B3 | 0x7aeaac | — |
| block_4 | BlockNode | B4 | 0x7aeaac | — |
| block_5 | BlockNode | B5 | 0x7aeab8 | — |
| block_6 | BlockNode | B6 | 0x7aeab8 | — |
| block_7 | BlockNode | B7 | 0x7aef58 | — |
| block_8 | BlockNode | B8 | 0x7aeaf4 | — |
| block_9 | BlockNode | B9 | 0x7aeb20 | — |
| block_10 | BlockNode | B10 | 0x7aeb04 | — |
| block_11 | BlockNode | B11 | 0x7aef58 | — |
| block_12 | BlockNode | B12 | 0x7aeb24 | — |
| block_13 | BlockNode | B13 | 0x7aeb84 | — |
| block_14 | BlockNode | B14 | 0x7aebcc | — |
| block_15 | BlockNode | B15 | 0x7aeba4 | — |
| block_16 | BlockNode | B16 | 0x7aebe4 | — |
| block_17 | BlockNode | B17 | 0x7aebf0 | — |
| block_18 | BlockNode | B18 | 0x7aebac | — |
| block_19 | BlockNode | B19 | 0x7aebb4 | — |
| block_20 | BlockNode | B20 | 0x7aebdc | — |
| block_21 | BlockNode | B21 | 0x7aec04 | — |
| block_22 | BlockNode | B22 | 0x7aec10 | — |
| block_23 | BlockNode | B23 | 0x7aec1c | — |
| block_24 | BlockNode | B24 | 0x7aec28 | — |
| block_25 | BlockNode | B25 | 0x7aecdc | — |
| block_26 | BlockNode | B26 | 0x7aec60 | — |
| block_27 | BlockNode | B27 | 0x7aec70 | — |
| block_28 | BlockNode | B28 | 0x7aec80 | — |
| block_29 | BlockNode | B29 | 0x7aecbc | — |
| block_30 | BlockNode | B30 | 0x7aece8 | — |
| block_31 | BlockNode | B31 | 0x7aed0c | — |
| block_32 | BlockNode | B32 | 0x7aed20 | — |
| block_33 | BlockNode | B33 | 0x7aed30 | — |
| block_34 | BlockNode | B34 | 0x7aed80 | — |
| block_35 | BlockNode | B35 | 0x7aed38 | — |
| block_36 | BlockNode | B36 | 0x7aed54 | — |
| block_37 | BlockNode | B37 | 0x7aed68 | — |
| block_38 | BlockNode | B38 | 0x7aed88 | — |
| block_39 | BlockNode | B39 | 0x7aed78 | — |
| block_40 | BlockNode | B40 | 0x7aed8c | — |
| block_41 | BlockNode | B41 | 0x7aedc4 | — |
| block_42 | BlockNode | B42 | 0x7aee00 | — |
| block_43 | BlockNode | B43 | 0x7aee04 | — |
| block_44 | BlockNode | B44 | 0x7aee08 | — |
| block_45 | BlockNode | B45 | 0x7aee0c | — |
| block_46 | BlockNode | B46 | 0x7aee48 | — |
| block_47 | BlockNode | B47 | 0x7aee4c | — |
| block_48 | BlockNode | B48 | 0x7aee60 | — |
| block_49 | BlockNode | B49 | 0x7aee88 | — |
| block_50 | BlockNode | B50 | 0x7aee8c | — |
| block_51 | BlockNode | B51 | 0x7aeea0 | — |
| block_52 | BlockNode | B52 | 0x7aeec4 | — |
| block_53 | BlockNode | B53 | 0x7aeed0 | — |
| block_54 | BlockNode | B54 | 0x7aeedc | — |
| block_55 | BlockNode | B55 | 0x7aeefc | — |
| block_56 | BlockNode | B56 | 0x7aef00 | — |
| block_57 | BlockNode | B57 | 0x7aef14 | — |
| block_58 | BlockNode | B58 | 0x7aeee4 | — |
| block_59 | BlockNode | B59 | 0x7aeee8 | — |
| block_60 | BlockNode | B60 | 0x7aeeec | — |
| block_61 | BlockNode | B61 | 0x7aef24 | — |
| block_62 | BlockNode | B62 | 0x7aef2c | — |
| block_63 | BlockNode | B63 | 0x7aef48 | — |
| block_64 | BlockNode | B64 | 0x7aef50 | — |
| stmt_0 | StmtNode | assignment | 0x7aea5c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7aea5c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7aea5c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7aea5c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7aea5c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7aea5c | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7aea84 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7aea84 | 7 |
| expr_15 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7aea84 | 8 |
| expr_17 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7aea84 | 9 |
| expr_19 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x1000046f, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7aea84 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e9, 8), (const, 0x2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7aea88 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000160, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x7aea88 | 12 |
| expr_25 | ExprNode | None (ram, 0x7aef58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7aea88 | 13 |
| expr_27 | ExprNode | (unique, 0x1000015f, 1) (unique, 0x1000087c, 1), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7aea88 | 14 |
| expr_29 | ExprNode | (unique, 0x10000160, 1) (unique, 0x1000015f, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7aea88 | 15 |
| expr_31 | ExprNode | (unique, 0x1000087c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7aea94 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7aea94 | 17 |
| expr_35 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7aea94 | 18 |
| expr_37 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7aea94 | 19 |
| expr_39 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x1000047f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7aea94 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f9, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7aea98 | 21 |
| expr_43 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7aea98 | 22 |
| expr_45 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7aea98 | 23 |
| expr_47 | ExprNode | (unique, 0x10000609, 8) (unique, 0x1000048f, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7aea98 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000609, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7aeaa0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001ab, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7aeaa0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000223, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7aeaa0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000223, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7aeaa4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7aeaa8 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7aeaac | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7aeaac | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007fc, 8), (unique, 0x10000804, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7aeaac | 32 |
| expr_65 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7aeaac | 33 |
| expr_67 | ExprNode | (unique, 0x10000804, 8) (unique, 0x1000087d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7aeaac | 34 |
| expr_69 | ExprNode | (unique, 0x1000087d, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7aeab0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7aeab4 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7aeab8 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7aeab8 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007ec, 8), (unique, 0x100007f4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7aeab8 | 39 |
| expr_79 | ExprNode | (unique, 0x100007ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7aeab8 | 40 |
| expr_81 | ExprNode | (unique, 0x100007f4, 8) (unique, 0x10000885, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7aeab8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000885, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7aeabc | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006f9, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7aeabc | 43 |
| expr_87 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7aeabc | 44 |
| expr_89 | ExprNode | (unique, 0x10000619, 8) (unique, 0x100004a7, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7aeabc | 45 |
| expr_91 | ExprNode | (unique, 0x100006f9, 8) (unique, 0x10000619, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7aeac0 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000621, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7aeac0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000243, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7aeac0 | 48 |
| expr_97 | ExprNode | (unique, 0x100004af, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7aeac0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000621, 8) (unique, 0x100004af, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7aeac4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000734, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7aeac4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000073c, 8) (unique, 0x10000734, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7aeac4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000744, 8) (unique, 0x1000073c, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7aeac4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000074c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7aeac4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000754, 8) (unique, 0x1000074c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7aeac4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000075c, 8) (unique, 0x10000754, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7aeac4 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000744, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7aeac4 | 57 |
| expr_115 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000075c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7aeac8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000764, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7aeac8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000076c, 8) (unique, 0x10000764, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7aeac8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000774, 8) (unique, 0x1000076c, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7aeac8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000077c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7aeac8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000784, 8) (unique, 0x1000077c, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7aeac8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000078c, 8) (unique, 0x10000784, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7aeac8 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000774, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7aeac8 | 65 |
| expr_131 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000078c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7aead0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7aead4 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (unique, 0x1000088d, 4), (unique, 0x10000891, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7aead4 | 68 |
| expr_137 | ExprNode | (register, 0x5024, 4) (unique, 0x10000895, 4), (unique, 0x10000899, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7aead4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000088d, 4) (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7aead4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000891, 4) (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7aead4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000895, 4) (register, 0x5044, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7aead4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000899, 4) (register, 0x5064, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7aeadc | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7aeadc | 74 |
| expr_149 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7aeae0 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7aeae0 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7aeae8 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7aeaf0 | 78 |
| expr_157 | ExprNode | (unique, 0x2800, 1) (const, 0x43800000, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7aeaf0 | 79 |
| expr_159 | ExprNode | None (ram, 0x7aef58, 1), (unique, 0x2800, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7aeb00 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x42800000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7aeb00 | 81 |
| expr_163 | ExprNode | None (ram, 0x7aeb20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | load | 0x7aeb10 | 82 |
| expr_165 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7aeb10 | 83 |
| expr_167 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7aeb10 | 84 |
| expr_169 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7aeb10 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004d7, 8), (const, 0x32, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7aeb14 | 86 |
| expr_173 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7aeb14 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x7aeb18 | 88 |
| expr_177 | ExprNode | (unique, 0x30a00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7aeb18 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x7aeb18 | 90 |
| expr_181 | ExprNode | None (ram, 0x7aeb24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | load | 0x7aeb20 | 91 |
| expr_183 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7aeb20 | 92 |
| expr_185 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7aeb20 | 93 |
| expr_187 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7aeb20 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004e7, 8), (const, 0x32, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7aeb24 | 95 |
| expr_191 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x7aeb2c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x1000089d, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x7aeb2c | 97 |
| expr_195 | ExprNode | (unique, 0x1000089d, 2) (unique, 0x4a500, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x7aeb30 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7aeb34 | 99 |
| expr_199 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7aeb34 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a3, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7aeb34 | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_204 | StmtNode | load | 0x7aeb38 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004ff, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7aeb38 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7aeb38 | 104 |
| expr_209 | ExprNode | (unique, 0x100004ff, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7aeb3c | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000089f, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7aeb3c | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7aeb3c | 107 |
| expr_215 | ExprNode | (unique, 0x1000089f, 8) (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | load | 0x7aeb44 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7aeb44 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7aeb4c | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7aeb4c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7aeb54 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x7aeb58 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008a7, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7aeb58 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7aeb58 | 115 |
| expr_231 | ExprNode | (unique, 0x100008a7, 8) (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7aeb5c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7aeb64 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000794, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7aeb64 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x7aeb64 | 119 |
| expr_239 | ExprNode | (unique, 0x10000794, 8) (unique, 0x100008af, 8), (const, 0x20, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7aeb64 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7aeb64 | 121 |
| expr_243 | ExprNode | (unique, 0x100008af, 8) (register, 0x4048, 8) | — | — |
| stmt_244 | StmtNode | call | 0x7aeb68 | 122 |
| expr_245 | ExprNode | None (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7aeb68 | 123 |
| expr_247 | ExprNode | (ram, 0xdb32f8, 4) (ram, 0xdb32f8, 4), (const, 0x15c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7aeb68 | 124 |
| expr_249 | ExprNode | (ram, 0xdb3300, 1) (ram, 0xdb3300, 1), (const, 0x15c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7aeb68 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x15c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7aeb68 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x15c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7aeb68 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x15c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7aeb68 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x15c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7aeb68 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x15c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7aeb68 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x15c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7aeb68 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x15c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7aeb68 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x15c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7aeb68 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x15c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7aeb68 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x15c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7aeb68 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x15c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7aeb68 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x15c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7aeb68 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x15c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7aeb68 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (const, 0x15c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7aeb68 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4048, 8), (const, 0x15c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7aeb68 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0x15c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7aeb68 | 141 |
| expr_283 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0x15c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7aeb68 | 142 |
| expr_285 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x15c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7aeb68 | 143 |
| expr_287 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x15c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7aeb68 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x15c, 4) | — | — |
| stmt_290 | StmtNode | load | 0x7aeb6c | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7aeb6c | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7aeb70 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7aeb70 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_298 | StmtNode | load | 0x7aeb74 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7aeb74 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7aeb78 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7aeb7c | 152 |
| expr_305 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0xd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7aeb7c | 153 |
| expr_307 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x7aeb80 | 154 |
| expr_309 | ExprNode | None (ram, 0x7aec04, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | call | 0x7aeb88 | 155 |
| expr_311 | ExprNode | None (ram, 0x32bb80, 8), (unique, 0x100008b7, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7aeb88 | 156 |
| expr_313 | ExprNode | (ram, 0xdb32f8, 4) (ram, 0xdb32f8, 4), (const, 0x17b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7aeb88 | 157 |
| expr_315 | ExprNode | (ram, 0xdb3300, 1) (ram, 0xdb3300, 1), (const, 0x17b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7aeb88 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x17b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7aeb88 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x17b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7aeb88 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x17b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7aeb88 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x17b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7aeb88 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x17b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7aeb88 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x17b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7aeb88 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x17b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7aeb88 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x17b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7aeb88 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x17b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7aeb88 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x17b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7aeb88 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x17b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7aeb88 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x17b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7aeb88 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x17b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7aeb88 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x17b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7aeb88 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x17b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7aeb88 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x17b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7aeb88 | 174 |
| expr_349 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0x17b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7aeb88 | 175 |
| expr_351 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x17b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7aeb88 | 176 |
| expr_353 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x17b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7aeb88 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x17b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7aeb88 | 178 |
| expr_357 | ExprNode | (unique, 0x100008b7, 8) (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7aeb8c | 179 |
| expr_359 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_360 | StmtNode | assignment | 0x7aeb8c | 180 |
| expr_361 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7aeb8c | 181 |
| expr_363 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7aeb8c | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000507, 8), (const, 0x58, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7aeb90 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_368 | StmtNode | call | 0x7aeb94 | 184 |
| expr_369 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x100008bf, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7aeb94 | 185 |
| expr_371 | ExprNode | (ram, 0xdb32f8, 4) (ram, 0xdb32f8, 4), (const, 0x18b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7aeb94 | 186 |
| expr_373 | ExprNode | (ram, 0xdb3300, 1) (ram, 0xdb3300, 1), (const, 0x18b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7aeb94 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x18b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7aeb94 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x18b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7aeb94 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x18b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7aeb94 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x18b, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7aeb94 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x18b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7aeb94 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x18b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7aeb94 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x18b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7aeb94 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x18b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7aeb94 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x18b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7aeb94 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x18b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7aeb94 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x18b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7aeb94 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x18b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7aeb94 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x18b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7aeb94 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x18b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7aeb94 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x18b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7aeb94 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x18b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7aeb94 | 203 |
| expr_407 | ExprNode | (ram, 0xb062b8, 8) (ram, 0xb062b8, 8), (const, 0x18b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7aeb94 | 204 |
| expr_409 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x18b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7aeb94 | 205 |
| expr_411 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x18b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7aeb94 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x18b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7aeb94 | 207 |
| expr_415 | ExprNode | (unique, 0x100008bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | load | 0x7aeb98 | 208 |
| expr_417 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7aeb98 | 209 |
| expr_419 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7aeb98 | 210 |
| expr_421 | ExprNode | (unique, 0x10000517, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7aeb98 | 211 |
| expr_423 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000517, 8), (const, 0x32, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7aeb9c | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x245, 2) | — | — |
| stmt_426 | StmtNode | branch | 0x7aeba0 | 213 |
| expr_427 | ExprNode | None (ram, 0x7aebcc, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7aeba4 | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x20a, 2) | — | — |
| stmt_430 | StmtNode | branch | 0x7aeba8 | 215 |
| expr_431 | ExprNode | None (ram, 0x7aebe4, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7aebac | 216 |
| expr_433 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x209, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7aea5c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 1 | 0x7aea5c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 2 | 0x7aea5c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 3 | 0x7aea5c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 4 | 0x7aea5c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 5 | 0x7aea5c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 6 | 0x7aea84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7aea84 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7aea84 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7aea84 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x28, 8)) | (unique, 0x100005e9, 8) | (unique, 0x1000046f, 8), (const, 0x28, 8) | inferred |
| 10 | 0x7aea84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e9, 8), (const, 0x2, 8) | inferred |
| 11 | 0x7aea88 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000160, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000160, 1), (const, 0x0, 1) | inferred |
| 12 | 0x7aea88 | if ((unique, 0x30c00, 1)) goto (ram, 0x7aef58, 1) |  | (ram, 0x7aef58, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x7aea88 | (unique, 0x1000015f, 1) = int_right((unique, 0x1000087c, 1), (const, 0x1, 4)) | (unique, 0x1000015f, 1) | (unique, 0x1000087c, 1), (const, 0x1, 4) | inferred |
| 14 | 0x7aea88 | (unique, 0x10000160, 1) = int_and((unique, 0x1000015f, 1), (const, 0x1, 1)) | (unique, 0x10000160, 1) | (unique, 0x1000015f, 1), (const, 0x1, 1) | inferred |
| 15 | 0x7aea88 | (unique, 0x1000087c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000087c, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x7aea94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7aea94 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7aea94 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7aea94 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7aea94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f9, 8), (const, 0x18, 8) | inferred |
| 21 | 0x7aea98 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7aea98 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7aea98 | (unique, 0x10000609, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x1000048f, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7aea98 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000609, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7aeaa0 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 26 | 0x7aeaa0 | (unique, 0x10000223, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7aeaa0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000223, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7aeaa4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7aeaa8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 30 | 0x7aeaac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7aeaac | (unique, 0x3b500, 8) = phi((unique, 0x100007fc, 8), (unique, 0x10000804, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007fc, 8), (unique, 0x10000804, 8) | inferred |
| 32 | 0x7aeaac | (unique, 0x100007fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007fc, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x7aeaac | (unique, 0x10000804, 8) = copy((unique, 0x1000087d, 8)) | (unique, 0x10000804, 8) | (unique, 0x1000087d, 8) | inferred |
| 34 | 0x7aeaac | (unique, 0x1000087d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000087d, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x7aeab0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 36 | 0x7aeab4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7aeab8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7aeab8 | (unique, 0x3b500, 8) = phi((unique, 0x100007ec, 8), (unique, 0x100007f4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007ec, 8), (unique, 0x100007f4, 8) | inferred |
| 39 | 0x7aeab8 | (unique, 0x100007ec, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007ec, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x7aeab8 | (unique, 0x100007f4, 8) = copy((unique, 0x10000885, 8)) | (unique, 0x100007f4, 8) | (unique, 0x10000885, 8) | inferred |
| 41 | 0x7aeab8 | (unique, 0x10000885, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000885, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x7aeabc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006f9, 8) | exact |
| 43 | 0x7aeabc | (unique, 0x100004a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7aeabc | (unique, 0x10000619, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7aeabc | (unique, 0x100006f9, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x10000619, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7aeac0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000621, 8) | exact |
| 47 | 0x7aeac0 | (unique, 0x10000243, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7aeac0 | (unique, 0x100004af, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7aeac0 | (unique, 0x10000621, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7aeac4 | (unique, 0x10000734, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000734, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7aeac4 | (unique, 0x1000073c, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x0, 8)) | (unique, 0x1000073c, 8) | (unique, 0x10000734, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7aeac4 | (unique, 0x10000744, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x4, 8)) | (unique, 0x10000744, 8) | (unique, 0x1000073c, 8), (const, 0x4, 8) | inferred |
| 53 | 0x7aeac4 | (unique, 0x1000074c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000074c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7aeac4 | (unique, 0x10000754, 8) = ptrsub((unique, 0x1000074c, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (unique, 0x1000074c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7aeac4 | (unique, 0x1000075c, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x8, 8)) | (unique, 0x1000075c, 8) | (unique, 0x10000754, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7aeac4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000744, 8) | exact |
| 57 | 0x7aeac4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000075c, 8) | exact |
| 58 | 0x7aeac8 | (unique, 0x10000764, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7aeac8 | (unique, 0x1000076c, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x0, 8)) | (unique, 0x1000076c, 8) | (unique, 0x10000764, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7aeac8 | (unique, 0x10000774, 8) = ptrsub((unique, 0x1000076c, 8), (const, 0x4, 8)) | (unique, 0x10000774, 8) | (unique, 0x1000076c, 8), (const, 0x4, 8) | inferred |
| 61 | 0x7aeac8 | (unique, 0x1000077c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7aeac8 | (unique, 0x10000784, 8) = ptrsub((unique, 0x1000077c, 8), (const, 0x0, 8)) | (unique, 0x10000784, 8) | (unique, 0x1000077c, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7aeac8 | (unique, 0x1000078c, 8) = ptrsub((unique, 0x10000784, 8), (const, 0x8, 8)) | (unique, 0x1000078c, 8) | (unique, 0x10000784, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7aeac8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000774, 8) | exact |
| 65 | 0x7aeac8 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000078c, 8) | exact |
| 66 | 0x7aead0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x7aead4 | (register, 0x5020, 4) = float_sub((unique, 0x1000088d, 4), (unique, 0x10000891, 4)) | (register, 0x5020, 4) | (unique, 0x1000088d, 4), (unique, 0x10000891, 4) | inferred |
| 68 | 0x7aead4 | (register, 0x5024, 4) = float_sub((unique, 0x10000895, 4), (unique, 0x10000899, 4)) | (register, 0x5024, 4) | (unique, 0x10000895, 4), (unique, 0x10000899, 4) | inferred |
| 69 | 0x7aead4 | (unique, 0x1000088d, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000088d, 4) | (register, 0x5040, 4) | inferred |
| 70 | 0x7aead4 | (unique, 0x10000891, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000891, 4) | (register, 0x5060, 4) | inferred |
| 71 | 0x7aead4 | (unique, 0x10000895, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000895, 4) | (register, 0x5044, 4) | inferred |
| 72 | 0x7aead4 | (unique, 0x10000899, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000899, 4) | (register, 0x5064, 4) | inferred |
| 73 | 0x7aeadc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x7aeadc | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 75 | 0x7aeae0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x7aeae0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x7aeae8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 78 | 0x7aeaf0 | (unique, 0x2800, 1) = float_less((const, 0x43800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x43800000, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x7aeaf0 | if ((unique, 0x2800, 1)) goto (ram, 0x7aef58, 1) |  | (ram, 0x7aef58, 1), (unique, 0x2800, 1) | inferred |
| 80 | 0x7aeb00 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 81 | 0x7aeb00 | if ((unique, 0x2b00, 1)) goto (ram, 0x7aeb20, 1) |  | (ram, 0x7aeb20, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x7aeb10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 83 | 0x7aeb10 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7aeb10 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7aeb10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004d7, 8), (const, 0x32, 8) | inferred |
| 86 | 0x7aeb14 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4040, 4) | exact |
| 87 | 0x7aeb14 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 88 | 0x7aeb18 | (unique, 0x30a00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 89 | 0x7aeb18 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x7aeb18 | if ((unique, 0x30c00, 1)) goto (ram, 0x7aeb24, 1) |  | (ram, 0x7aeb24, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x7aeb20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 92 | 0x7aeb20 | (unique, 0x10000273, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7aeb20 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7aeb20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e7, 8), (const, 0x32, 8) | inferred |
| 95 | 0x7aeb24 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 96 | 0x7aeb2c | (register, 0x4040, 8) = int_sext((unique, 0x1000089d, 2)) | (register, 0x4040, 8) | (unique, 0x1000089d, 2) | inferred |
| 97 | 0x7aeb2c | (unique, 0x1000089d, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000089d, 2) | (unique, 0x4a500, 2) | inferred |
| 98 | 0x7aeb30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 99 | 0x7aeb34 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 100 | 0x7aeb34 | (unique, 0x100001a3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001a3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 101 | 0x7aeb34 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a3, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a3, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 102 | 0x7aeb38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004ff, 8) | exact |
| 103 | 0x7aeb38 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 104 | 0x7aeb38 | (unique, 0x100004ff, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7aeb3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000089f, 8) | exact |
| 106 | 0x7aeb3c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7aeb3c | (unique, 0x1000089f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000089f, 8) | (unique, 0xc000, 8) | inferred |
| 108 | 0x7aeb44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x7aeb44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 110 | 0x7aeb4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x7aeb4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 112 | 0x7aeb54 | (stack, 0xffffffffffffff70, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7aeb58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008a7, 8) | exact |
| 114 | 0x7aeb58 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 115 | 0x7aeb58 | (unique, 0x100008a7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008a7, 8) | (unique, 0xc000, 8) | inferred |
| 116 | 0x7aeb5c | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 117 | 0x7aeb64 | (stack, 0xffffffffffffff74, 4) = subpiece((unique, 0x10000794, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000794, 8), (const, 0x0, 4) | inferred |
| 118 | 0x7aeb64 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 119 | 0x7aeb64 | (unique, 0x10000794, 8) = int_right((unique, 0x100008af, 8), (const, 0x20, 4)) | (unique, 0x10000794, 8) | (unique, 0x100008af, 8), (const, 0x20, 4) | inferred |
| 120 | 0x7aeb64 | (stack, 0xffffffffffffff70, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x7aeb64 | (unique, 0x100008af, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008af, 8) | (register, 0x4048, 8) | inferred |
| 122 | 0x7aeb68 | (ram, 0x320cc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 123 | 0x7aeb68 | (ram, 0xdb32f8, 4) = indirect((ram, 0xdb32f8, 4), (const, 0x15c, 4)) | (ram, 0xdb32f8, 4) | (ram, 0xdb32f8, 4), (const, 0x15c, 4) | inferred |
| 124 | 0x7aeb68 | (ram, 0xdb3300, 1) = indirect((ram, 0xdb3300, 1), (const, 0x15c, 4)) | (ram, 0xdb3300, 1) | (ram, 0xdb3300, 1), (const, 0x15c, 4) | inferred |
| 125 | 0x7aeb68 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x15c, 4) | inferred |
| 126 | 0x7aeb68 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x15c, 4) | inferred |
| 127 | 0x7aeb68 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x15c, 4) | inferred |
| 128 | 0x7aeb68 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x15c, 4) | inferred |
| 129 | 0x7aeb68 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x15c, 4) | inferred |
| 130 | 0x7aeb68 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x15c, 4) | inferred |
| 131 | 0x7aeb68 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x15c, 4) | inferred |
| 132 | 0x7aeb68 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x15c, 4) | inferred |
| 133 | 0x7aeb68 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x15c, 4) | inferred |
| 134 | 0x7aeb68 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x15c, 4) | inferred |
| 135 | 0x7aeb68 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x15c, 4) | inferred |
| 136 | 0x7aeb68 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x15c, 4) | inferred |
| 137 | 0x7aeb68 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x15c, 4) | inferred |
| 138 | 0x7aeb68 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x15c, 4) | inferred |
| 139 | 0x7aeb68 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4048, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4048, 8), (const, 0x15c, 4) | inferred |
| 140 | 0x7aeb68 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x15c, 4) | inferred |
| 141 | 0x7aeb68 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x15c, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x15c, 4) | inferred |
| 142 | 0x7aeb68 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x15c, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x15c, 4) | inferred |
| 143 | 0x7aeb68 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15c, 4) | inferred |
| 144 | 0x7aeb68 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x15c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x15c, 4) | inferred |
| 145 | 0x7aeb6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x7aeb6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 147 | 0x7aeb70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x7aeb70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 149 | 0x7aeb74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x7aeb74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 151 | 0x7aeb78 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 152 | 0x7aeb7c | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0xd, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0xd, 4) | inferred |
| 153 | 0x7aeb7c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 154 | 0x7aeb80 | if ((register, 0x108, 1)) goto (ram, 0x7aec04, 1) |  | (ram, 0x7aec04, 1), (register, 0x108, 1) | inferred |
| 155 | 0x7aeb88 | (ram, 0x32bb80, 8)((unique, 0x100008b7, 8)) |  | (ram, 0x32bb80, 8), (unique, 0x100008b7, 8) | inferred |
| 156 | 0x7aeb88 | (ram, 0xdb32f8, 4) = indirect((ram, 0xdb32f8, 4), (const, 0x17b, 4)) | (ram, 0xdb32f8, 4) | (ram, 0xdb32f8, 4), (const, 0x17b, 4) | inferred |
| 157 | 0x7aeb88 | (ram, 0xdb3300, 1) = indirect((ram, 0xdb3300, 1), (const, 0x17b, 4)) | (ram, 0xdb3300, 1) | (ram, 0xdb3300, 1), (const, 0x17b, 4) | inferred |
| 158 | 0x7aeb88 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x17b, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x17b, 4) | inferred |
| 159 | 0x7aeb88 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x17b, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x17b, 4) | inferred |
| 160 | 0x7aeb88 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x17b, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x17b, 4) | inferred |
| 161 | 0x7aeb88 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x17b, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x17b, 4) | inferred |
| 162 | 0x7aeb88 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x17b, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x17b, 4) | inferred |
| 163 | 0x7aeb88 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x17b, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x17b, 4) | inferred |
| 164 | 0x7aeb88 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x17b, 4) | inferred |
| 165 | 0x7aeb88 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x17b, 4) | inferred |
| 166 | 0x7aeb88 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x17b, 4) | inferred |
| 167 | 0x7aeb88 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x17b, 4) | inferred |
| 168 | 0x7aeb88 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x17b, 4) | inferred |
| 169 | 0x7aeb88 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x17b, 4) | inferred |
| 170 | 0x7aeb88 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x17b, 4) | inferred |
| 171 | 0x7aeb88 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x17b, 4) | inferred |
| 172 | 0x7aeb88 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x17b, 4) | inferred |
| 173 | 0x7aeb88 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x17b, 4) | inferred |
| 174 | 0x7aeb88 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x17b, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x17b, 4) | inferred |
| 175 | 0x7aeb88 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x17b, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x17b, 4) | inferred |
| 176 | 0x7aeb88 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17b, 4) | inferred |
| 177 | 0x7aeb88 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x17b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x17b, 4) | inferred |
| 178 | 0x7aeb88 | (unique, 0x100008b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008b7, 8) | (register, 0x4000, 8) | inferred |
| 179 | 0x7aeb8c | (unique, 0x100002ab, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 180 | 0x7aeb8c | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7aeb8c | (unique, 0x10000507, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7aeb8c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (unique, 0x10000507, 8), (const, 0x58, 8) | inferred |
| 183 | 0x7aeb90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 184 | 0x7aeb94 | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x100008bf, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x100008bf, 8) | inferred |
| 185 | 0x7aeb94 | (ram, 0xdb32f8, 4) = indirect((ram, 0xdb32f8, 4), (const, 0x18b, 4)) | (ram, 0xdb32f8, 4) | (ram, 0xdb32f8, 4), (const, 0x18b, 4) | inferred |
| 186 | 0x7aeb94 | (ram, 0xdb3300, 1) = indirect((ram, 0xdb3300, 1), (const, 0x18b, 4)) | (ram, 0xdb3300, 1) | (ram, 0xdb3300, 1), (const, 0x18b, 4) | inferred |
| 187 | 0x7aeb94 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x18b, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x18b, 4) | inferred |
| 188 | 0x7aeb94 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x18b, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x18b, 4) | inferred |
| 189 | 0x7aeb94 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x18b, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x18b, 4) | inferred |
| 190 | 0x7aeb94 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x18b, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x18b, 4) | inferred |
| 191 | 0x7aeb94 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x18b, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x18b, 4) | inferred |
| 192 | 0x7aeb94 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x18b, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x18b, 4) | inferred |
| 193 | 0x7aeb94 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x18b, 4) | inferred |
| 194 | 0x7aeb94 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x18b, 4) | inferred |
| 195 | 0x7aeb94 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x18b, 4) | inferred |
| 196 | 0x7aeb94 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x18b, 4) | inferred |
| 197 | 0x7aeb94 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x18b, 4) | inferred |
| 198 | 0x7aeb94 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x18b, 4) | inferred |
| 199 | 0x7aeb94 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x18b, 4) | inferred |
| 200 | 0x7aeb94 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x18b, 4) | inferred |
| 201 | 0x7aeb94 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x18b, 4) | inferred |
| 202 | 0x7aeb94 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x18b, 4) | inferred |
| 203 | 0x7aeb94 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x18b, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x18b, 4) | inferred |
| 204 | 0x7aeb94 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x18b, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x18b, 4) | inferred |
| 205 | 0x7aeb94 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18b, 4) | inferred |
| 206 | 0x7aeb94 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x18b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x18b, 4) | inferred |
| 207 | 0x7aeb94 | (unique, 0x100008bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008bf, 8) | (unique, 0x23700, 8) | inferred |
| 208 | 0x7aeb98 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 209 | 0x7aeb98 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7aeb98 | (unique, 0x10000517, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7aeb98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000517, 8), (const, 0x32, 8) | inferred |
| 212 | 0x7aeb9c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x245, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x245, 2) | inferred |
| 213 | 0x7aeba0 | if ((register, 0x108, 1)) goto (ram, 0x7aebcc, 1) |  | (ram, 0x7aebcc, 1), (register, 0x108, 1) | inferred |
| 214 | 0x7aeba4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x20a, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x20a, 2) | inferred |
| 215 | 0x7aeba8 | if ((register, 0x108, 1)) goto (ram, 0x7aebe4, 1) |  | (ram, 0x7aebe4, 1), (register, 0x108, 1) | inferred |
| 216 | 0x7aebac | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x209, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x209, 2) | inferred |
| 217 | 0x7aebb0 | if ((register, 0x108, 1)) goto (ram, 0x7aec04, 1) |  | (ram, 0x7aec04, 1), (register, 0x108, 1) | inferred |
| 218 | 0x7aebb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 219 | 0x7aebb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x578, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x578, 8) | inferred |
| 220 | 0x7aebb8 | (register, 0x4048, 4) = int_and((unique, 0x48f00, 4), (const, 0x2000, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (const, 0x2000, 4) | inferred |
| 221 | 0x7aebbc | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 222 | 0x7aebbc | (register, 0x4040, 4) = int_zext((unique, 0x100008e8, 1)) | (register, 0x4040, 4) | (unique, 0x100008e8, 1) | inferred |
| 223 | 0x7aebbc | (unique, 0x100008e8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008e8, 1) | (unique, 0x4a100, 1) | inferred |
| 224 | 0x7aebc0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 225 | 0x7aebc4 | (register, 0x4040, 4) = int_zext((unique, 0x10000165, 1)) | (register, 0x4040, 4) | (unique, 0x10000165, 1) | inferred |
| 226 | 0x7aebc8 | branch((ram, 0x7aebdc, 1)) |  | (ram, 0x7aebdc, 1) | inferred |
| 227 | 0x7aebcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x7aebcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x578, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x578, 8) | inferred |
| 229 | 0x7aebd4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 230 | 0x7aebdc | (unique, 0x7f00, 4) = int_right((register, 0x4048, 4), (const, 0xd, 4)) | (unique, 0x7f00, 4) | (register, 0x4048, 4), (const, 0xd, 4) | inferred |
| 231 | 0x7aebdc | (unique, 0x5a100, 4) = int_or((register, 0x4040, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x4040, 4), (unique, 0x7f00, 4) | inferred |
| 232 | 0x7aebdc | (unique, 0x10000165, 1) = phi((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x10000165, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 233 | 0x7aebe0 | branch((ram, 0x7aec04, 1)) |  | (ram, 0x7aec04, 1) | inferred |
| 234 | 0x7aebe4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x7aebe4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x578, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x578, 8) | inferred |
| 236 | 0x7aebec | (unique, 0x1d00, 1) = int_less((unique, 0x100008c7, 1), (const, 0x2, 1)) | (unique, 0x1d00, 1) | (unique, 0x100008c7, 1), (const, 0x2, 1) | inferred |
| 237 | 0x7aebec | if ((unique, 0x1d00, 1)) goto (ram, 0x7aec04, 1) |  | (ram, 0x7aec04, 1), (unique, 0x1d00, 1) | inferred |
| 238 | 0x7aebec | (unique, 0x100008c7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008c7, 1) | (unique, 0x4a100, 1) | inferred |
| 239 | 0x7aebf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000052f, 8) | exact |
| 240 | 0x7aebf0 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 241 | 0x7aebf0 | (unique, 0x1000052f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7aebf4 | (unique, 0x100008d0, 8) = (unique, 0x100008c8, 8) + (const, 0x8c, 8) | (unique, 0x100008d0, 8) | (unique, 0x100008c8, 8), (const, 0x8c, 8) | exact |
| 243 | 0x7aebf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x7aebf4 | (unique, 0x100008c8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008c8, 8) | (register, 0x4040, 8) | inferred |
| 245 | 0x7aebf4 | (unique, 0xc000, 8) = cast((unique, 0x100008d0, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d0, 8) | inferred |
| 246 | 0x7aebfc | (unique, 0x100008e0, 8) = (unique, 0x100008d8, 8) + (const, 0x84, 8) | (unique, 0x100008e0, 8) | (unique, 0x100008d8, 8), (const, 0x84, 8) | exact |
| 247 | 0x7aebfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 248 | 0x7aebfc | (unique, 0x100008d8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008d8, 8) | (register, 0x4040, 8) | inferred |
| 249 | 0x7aebfc | (unique, 0xcb00, 8) = cast((unique, 0x100008e0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100008e0, 8) | inferred |
| 250 | 0x7aec04 | (register, 0x40a0, 4) = phi((unique, 0x81f00, 4), (unique, 0x81f00, 4), (unique, 0x5a100, 4), (unique, 0x81f00, 4), (unique, 0x81f00, 4)) | (register, 0x40a0, 4) | (unique, 0x81f00, 4), (unique, 0x81f00, 4), (unique, 0x5a100, 4), (... | inferred |
| 251 | 0x7aec04 | (ram, 0xdb32f8, 4) = phi((ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4)) | (ram, 0xdb32f8, 4) | (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0... | inferred |
| 252 | 0x7aec04 | (ram, 0xdb3300, 1) = phi((ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xdb3300, 1)) | (ram, 0xdb3300, 1) | (ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0... | inferred |
| 253 | 0x7aec04 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 254 | 0x7aec04 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (st... | inferred |
| 255 | 0x7aec04 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (st... | inferred |
| 256 | 0x7aec04 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 257 | 0x7aec04 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 258 | 0x7aec04 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 259 | 0x7aec04 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 260 | 0x7aec04 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 261 | 0x7aec04 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 262 | 0x7aec04 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 263 | 0x7aec04 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 264 | 0x7aec04 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 265 | 0x7aec04 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 266 | 0x7aec04 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 267 | 0x7aec04 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7aec04 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 269 | 0x7aec04 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 270 | 0x7aec04 | (ram, 0xb062b8, 8) = phi((ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0... | inferred |
| 271 | 0x7aec04 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0... | inferred |
| 272 | 0x7aec04 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 273 | 0x7aec04 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 274 | 0x7aec08 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff80, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff80, 4), (const, 0x0, 4) | inferred |
| 275 | 0x7aec0c | if ((register, 0x101, 1)) goto (ram, 0x7aec28, 1) |  | (ram, 0x7aec28, 1), (register, 0x101, 1) | inferred |
| 276 | 0x7aec10 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 277 | 0x7aec14 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff84, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff84, 4), (const, 0x0, 4) | inferred |
| 278 | 0x7aec18 | if ((register, 0x101, 1)) goto (ram, 0x7aec28, 1) |  | (ram, 0x7aec28, 1), (register, 0x101, 1) | inferred |
| 279 | 0x7aec20 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff88, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | inferred |
| 280 | 0x7aec24 | if ((register, 0x101, 1)) goto (ram, 0x7aef50, 1) |  | (ram, 0x7aef50, 1), (register, 0x101, 1) | inferred |
| 281 | 0x7aec28 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 282 | 0x7aec2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x7aec2c | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x7aec2c | (unique, 0x10000537, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 285 | 0x7aec2c | (unique, 0x10000681, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x0, 8)) | (unique, 0x10000681, 8) | (unique, 0x10000537, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7aec2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000681, 8), (const, 0x18, 8) | inferred |
| 287 | 0x7aec30 | (unique, 0x1000079c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000079c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x7aec30 | (unique, 0x100007a4, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x68, 8)) | (unique, 0x100007a4, 8) | (unique, 0x1000079c, 8), (const, 0x68, 8) | inferred |
| 289 | 0x7aec30 | (unique, 0x100007ac, 8) = ptrsub((unique, 0x100007a4, 8), (const, 0x0, 8)) | (unique, 0x100007ac, 8) | (unique, 0x100007a4, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7aec30 | (unique, 0x100007b4, 8) = ptrsub((unique, 0x100007ac, 8), (const, 0x4, 8)) | (unique, 0x100007b4, 8) | (unique, 0x100007ac, 8), (const, 0x4, 8) | inferred |
| 291 | 0x7aec30 | (unique, 0x100007bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7aec30 | (unique, 0x100007c4, 8) = ptrsub((unique, 0x100007bc, 8), (const, 0x68, 8)) | (unique, 0x100007c4, 8) | (unique, 0x100007bc, 8), (const, 0x68, 8) | inferred |
| 293 | 0x7aec30 | (unique, 0x100007cc, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x0, 8)) | (unique, 0x100007cc, 8) | (unique, 0x100007c4, 8), (const, 0x0, 8) | inferred |
| 294 | 0x7aec30 | (unique, 0x100007d4, 8) = ptrsub((unique, 0x100007cc, 8), (const, 0x8, 8)) | (unique, 0x100007d4, 8) | (unique, 0x100007cc, 8), (const, 0x8, 8) | inferred |
| 295 | 0x7aec30 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 296 | 0x7aec30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007b4, 8) | exact |
| 297 | 0x7aec30 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100007d4, 8) | exact |
| 298 | 0x7aec34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000557, 8) | exact |
| 299 | 0x7aec34 | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7aec34 | (unique, 0x10000323, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x7aec34 | (unique, 0x10000557, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 302 | 0x7aec34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000313, 8), (const, 0x68, 8) | inferred |
| 303 | 0x7aec38 | (unique, 0x100007dc, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100007dc, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 304 | 0x7aec38 | (unique, 0x100007e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100007e4, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 305 | 0x7aec38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007dc, 8) | exact |
| 306 | 0x7aec38 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100007e4, 8) | exact |
| 307 | 0x7aec3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x7aec3c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 309 | 0x7aec48 | (register, 0x5040, 4) = float_mult((unique, 0x100008e9, 4), (unique, 0x100008ed, 4)) | (register, 0x5040, 4) | (unique, 0x100008e9, 4), (unique, 0x100008ed, 4) | inferred |
| 310 | 0x7aec48 | (register, 0x5044, 4) = float_mult((unique, 0x100008f1, 4), (unique, 0x100008f5, 4)) | (register, 0x5044, 4) | (unique, 0x100008f1, 4), (unique, 0x100008f5, 4) | inferred |
| 311 | 0x7aec48 | (unique, 0x100008e9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100008e9, 4) | (register, 0x5000, 4) | inferred |
| 312 | 0x7aec48 | (unique, 0x100008ed, 4) = cast((register, 0x5040, 4)) | (unique, 0x100008ed, 4) | (register, 0x5040, 4) | inferred |
| 313 | 0x7aec48 | (unique, 0x100008f1, 4) = cast((register, 0x5004, 4)) | (unique, 0x100008f1, 4) | (register, 0x5004, 4) | inferred |
| 314 | 0x7aec48 | (unique, 0x100008f5, 4) = cast((register, 0x5044, 4)) | (unique, 0x100008f5, 4) | (register, 0x5044, 4) | inferred |
| 315 | 0x7aec4c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 316 | 0x7aec4c | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 317 | 0x7aec54 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 318 | 0x7aec58 | (register, 0x100, 1) = float_lessequal((const, 0x3d4ccccd, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3d4ccccd, 4), (register, 0x5040, 4) | inferred |
| 319 | 0x7aec5c | if ((register, 0x100, 1)) goto (ram, 0x7aecdc, 1) |  | (ram, 0x7aecdc, 1), (register, 0x100, 1) | inferred |
| 320 | 0x7aec6c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000016e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000016e, 1), (const, 0x0, 1) | inferred |
| 321 | 0x7aec6c | if ((unique, 0x30c00, 1)) goto (ram, 0x7aecbc, 1) |  | (ram, 0x7aecbc, 1), (unique, 0x30c00, 1) | inferred |
| 322 | 0x7aec6c | (unique, 0x1000016e, 1) = int_and((ram, 0xdb3300, 1), (const, 0x1, 1)) | (unique, 0x1000016e, 1) | (ram, 0xdb3300, 1), (const, 0x1, 1) | inferred |
| 323 | 0x7aec78 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100001b3, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100001b3, 8) | inferred |
| 324 | 0x7aec78 | (ram, 0xdb32f8, 4) = indirect((ram, 0xdb32f8, 4), (const, 0x260, 4)) | (ram, 0xdb32f8, 4) | (ram, 0xdb32f8, 4), (const, 0x260, 4) | inferred |
| 325 | 0x7aec78 | (ram, 0xdb3300, 1) = indirect((ram, 0xdb3300, 1), (const, 0x260, 4)) | (ram, 0xdb3300, 1) | (ram, 0xdb3300, 1), (const, 0x260, 4) | inferred |
| 326 | 0x7aec78 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x260, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x260, 4) | inferred |
| 327 | 0x7aec78 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x260, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x260, 4) | inferred |
| 328 | 0x7aec78 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x260, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x260, 4) | inferred |
| 329 | 0x7aec78 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x260, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x260, 4) | inferred |
| 330 | 0x7aec78 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x260, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x260, 4) | inferred |
| 331 | 0x7aec78 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x260, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x260, 4) | inferred |
| 332 | 0x7aec78 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x260, 4) | inferred |
| 333 | 0x7aec78 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x260, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x260, 4) | inferred |
| 334 | 0x7aec78 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x260, 4) | inferred |
| 335 | 0x7aec78 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x260, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x260, 4) | inferred |
| 336 | 0x7aec78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x260, 4) | inferred |
| 337 | 0x7aec78 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x260, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x260, 4) | inferred |
| 338 | 0x7aec78 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x260, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x260, 4) | inferred |
| 339 | 0x7aec78 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x260, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x260, 4) | inferred |
| 340 | 0x7aec78 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x260, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x260, 4) | inferred |
| 341 | 0x7aec78 | (unique, 0x100001b3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3300, 8)) | (unique, 0x100001b3, 8) | (const, 0x0, 8), (const, 0xdb3300, 8) | inferred |
| 342 | 0x7aec7c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 343 | 0x7aec7c | if ((unique, 0x31500, 1)) goto (ram, 0x7aecbc, 1) |  | (ram, 0x7aecbc, 1), (unique, 0x31500, 1) | inferred |
| 344 | 0x7aec80 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 345 | 0x7aec80 | (ram, 0xdb32f8, 4) = indirect((ram, 0xdb32f8, 4), (const, 0x264, 4)) | (ram, 0xdb32f8, 4) | (ram, 0xdb32f8, 4), (const, 0x264, 4) | inferred |
| 346 | 0x7aec80 | (ram, 0xdb3300, 1) = indirect((ram, 0xdb3300, 1), (const, 0x264, 4)) | (ram, 0xdb3300, 1) | (ram, 0xdb3300, 1), (const, 0x264, 4) | inferred |
| 347 | 0x7aec80 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x264, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x264, 4) | inferred |
| 348 | 0x7aec80 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x264, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x264, 4) | inferred |
| 349 | 0x7aec80 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x264, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x264, 4) | inferred |
| 350 | 0x7aec80 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x264, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x264, 4) | inferred |
| 351 | 0x7aec80 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x264, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x264, 4) | inferred |
| 352 | 0x7aec80 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x264, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x264, 4) | inferred |
| 353 | 0x7aec80 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x264, 4) | inferred |
| 354 | 0x7aec80 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x264, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x264, 4) | inferred |
| 355 | 0x7aec80 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x264, 4) | inferred |
| 356 | 0x7aec80 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x264, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x264, 4) | inferred |
| 357 | 0x7aec80 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x264, 4) | inferred |
| 358 | 0x7aec80 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x264, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x264, 4) | inferred |
| 359 | 0x7aec80 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x264, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x264, 4) | inferred |
| 360 | 0x7aec80 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x264, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x264, 4) | inferred |
| 361 | 0x7aec80 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x264, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x264, 4) | inferred |
| 362 | 0x7aec9c | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 363 | 0x7aeca0 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x30000000, 4) | inferred |
| 364 | 0x7aeca8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 365 | 0x7aeca8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbfe66666, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbfe66666, 4) | inferred |
| 366 | 0x7aecb8 | (ram, 0x32b5b0, 8)((unique, 0x100001bb, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100001bb, 8) | inferred |
| 367 | 0x7aecb8 | (ram, 0xdb32f8, 4) = indirect((register, 0x5000, 4), (const, 0x292, 4)) | (ram, 0xdb32f8, 4) | (register, 0x5000, 4), (const, 0x292, 4) | inferred |
| 368 | 0x7aecb8 | (ram, 0xdb3300, 1) = indirect((ram, 0xdb3300, 1), (const, 0x292, 4)) | (ram, 0xdb3300, 1) | (ram, 0xdb3300, 1), (const, 0x292, 4) | inferred |
| 369 | 0x7aecb8 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x292, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x292, 4) | inferred |
| 370 | 0x7aecb8 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x292, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x292, 4) | inferred |
| 371 | 0x7aecb8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x292, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x292, 4) | inferred |
| 372 | 0x7aecb8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x292, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x292, 4) | inferred |
| 373 | 0x7aecb8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x292, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x292, 4) | inferred |
| 374 | 0x7aecb8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x292, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x292, 4) | inferred |
| 375 | 0x7aecb8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x292, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x292, 4) | inferred |
| 376 | 0x7aecb8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x292, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x292, 4) | inferred |
| 377 | 0x7aecb8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x292, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x292, 4) | inferred |
| 378 | 0x7aecb8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x292, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x292, 4) | inferred |
| 379 | 0x7aecb8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x292, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x292, 4) | inferred |
| 380 | 0x7aecb8 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x292, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x292, 4) | inferred |
| 381 | 0x7aecb8 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x292, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x292, 4) | inferred |
| 382 | 0x7aecb8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x292, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x292, 4) | inferred |
| 383 | 0x7aecb8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x292, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x292, 4) | inferred |
| 384 | 0x7aecb8 | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3300, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0xdb3300, 8) | inferred |
| 385 | 0x7aecbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x7aecbc | (ram, 0xdb32f8, 4) = phi((ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4)) | (ram, 0xdb32f8, 4) | (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4) | inferred |
| 387 | 0x7aecbc | (ram, 0xdb3300, 1) = phi((ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xdb3300, 1)) | (ram, 0xdb3300, 1) | (ram, 0xdb3300, 1), (ram, 0xdb3300, 1), (ram, 0xdb3300, 1) | inferred |
| 388 | 0x7aecbc | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 389 | 0x7aecbc | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (st... | inferred |
| 390 | 0x7aecbc | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (st... | inferred |
| 391 | 0x7aecbc | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 392 | 0x7aecbc | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 393 | 0x7aecbc | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 394 | 0x7aecbc | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 395 | 0x7aecbc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 396 | 0x7aecbc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 397 | 0x7aecbc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 398 | 0x7aecbc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 399 | 0x7aecbc | (ram, 0xb062b8, 8) = phi((ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (ram, 0xb062b8, 8), (ram, 0xb062b8, 8) | inferred |
| 400 | 0x7aecbc | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 401 | 0x7aecbc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 402 | 0x7aecbc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 403 | 0x7aecbc | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x7aecbc | (unique, 0x10000567, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 405 | 0x7aecbc | (unique, 0x100006a1, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x0, 8)) | (unique, 0x100006a1, 8) | (unique, 0x10000567, 8), (const, 0x0, 8) | inferred |
| 406 | 0x7aecbc | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a1, 8), (const, 0x18, 8) | inferred |
| 407 | 0x7aecc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 408 | 0x7aecc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 409 | 0x7aeccc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xdb32f8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xdb32f8, 4) | inferred |
| 410 | 0x7aecd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 411 | 0x7aecd4 | (register, 0x5000, 8) = int_zext((unique, 0x100008f9, 4)) | (register, 0x5000, 8) | (unique, 0x100008f9, 4) | inferred |
| 412 | 0x7aecd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 413 | 0x7aecd4 | (unique, 0x100008f9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100008f9, 4) | (register, 0x5000, 4) | inferred |
| 414 | 0x7aecd8 | branch((ram, 0x7aece8, 1)) |  | (ram, 0x7aece8, 1) | inferred |
| 415 | 0x7aecd8 | (unique, 0x1000084c, 4) = copy((ram, 0xdb32f8, 4)) | (unique, 0x1000084c, 4) | (ram, 0xdb32f8, 4) | inferred |
| 416 | 0x7aecdc | (register, 0x5040, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5040, 4) | (const, 0x41f00000, 4) | inferred |
| 417 | 0x7aece0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x41f00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41f00000, 4) | inferred |
| 418 | 0x7aece8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 419 | 0x7aece8 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 420 | 0x7aece8 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 421 | 0x7aece8 | (register, 0x5040, 4) = phi((unique, 0x1000084c, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x1000084c, 4), (register, 0x5040, 4) | inferred |
| 422 | 0x7aece8 | (ram, 0xdb32f8, 4) = phi((ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4)) | (ram, 0xdb32f8, 4) | (ram, 0xdb32f8, 4), (ram, 0xdb32f8, 4) | inferred |
| 423 | 0x7aece8 | (ram, 0xdb3300, 1) = phi((ram, 0xdb3300, 1), (ram, 0xdb3300, 1)) | (ram, 0xdb3300, 1) | (ram, 0xdb3300, 1), (ram, 0xdb3300, 1) | inferred |
| 424 | 0x7aece8 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 425 | 0x7aece8 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 426 | 0x7aece8 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 427 | 0x7aece8 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 428 | 0x7aece8 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 429 | 0x7aece8 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 430 | 0x7aece8 | (stack, 0xffffffffffffff10, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 431 | 0x7aece8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 432 | 0x7aece8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 433 | 0x7aece8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 434 | 0x7aece8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 435 | 0x7aece8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 436 | 0x7aece8 | (ram, 0xb062b8, 8) = phi((ram, 0xb062b8, 8), (ram, 0xb062b8, 8)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (ram, 0xb062b8, 8) | inferred |
| 437 | 0x7aece8 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 438 | 0x7aece8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 439 | 0x7aece8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 440 | 0x7aecec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 441 | 0x7aecf0 | (unique, 0x100008fd, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100008fd, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 442 | 0x7aecf0 | (register, 0x4008, 8) = cast((unique, 0x100008fd, 8)) | (register, 0x4008, 8) | (unique, 0x100008fd, 8) | inferred |
| 443 | 0x7aecf8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 444 | 0x7aecf8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 445 | 0x7aecf8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 446 | 0x7aecf8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 447 | 0x7aecf8 | (ram, 0xdb32f8, 4) = indirect((ram, 0xdb32f8, 4), (const, 0x2c0, 4)) | (ram, 0xdb32f8, 4) | (ram, 0xdb32f8, 4), (const, 0x2c0, 4) | inferred |
| 448 | 0x7aecf8 | (ram, 0xdb3300, 1) = indirect((ram, 0xdb3300, 1), (const, 0x2c0, 4)) | (ram, 0xdb3300, 1) | (ram, 0xdb3300, 1), (const, 0x2c0, 4) | inferred |
| 449 | 0x7aecf8 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x2c0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x2c0, 4) | inferred |
| 450 | 0x7aecf8 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x2c0, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x2c0, 4) | inferred |
| 451 | 0x7aecf8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x2c0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x2c0, 4) | inferred |
| 452 | 0x7aecf8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2c0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2c0, 4) | inferred |
| 453 | 0x7aecf8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x2c0, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x2c0, 4) | inferred |
| 454 | 0x7aecf8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2c0, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2c0, 4) | inferred |
| 455 | 0x7aecf8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x2c0, 4) | inferred |
| 456 | 0x7aecf8 | (stack, 0xffffffffffffff14, 4) = indirect((register, 0x5000, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff14, 4) | (register, 0x5000, 4), (const, 0x2c0, 4) | inferred |
| 457 | 0x7aecf8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2c0, 4) | inferred |
| 458 | 0x7aecf8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2c0, 4) | inferred |
| 459 | 0x7aecf8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2c0, 4) | inferred |
| 460 | 0x7aecf8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2c0, 4) | inferred |
| 461 | 0x7aecf8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2c0, 4) | inferred |
| 462 | 0x7aecf8 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x2c0, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x2c0, 4) | inferred |
| 463 | 0x7aecf8 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x2c0, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x2c0, 4) | inferred |
| 464 | 0x7aecf8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2c0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2c0, 4) | inferred |
| 465 | 0x7aecf8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2c0, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2c0, 4) | inferred |
| 466 | 0x7aed04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 467 | 0x7aed04 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 468 | 0x7aed04 | (unique, 0x10000577, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x64, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000036b, 8), (const, 0x64, 8) | inferred |
| 469 | 0x7aed04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000577, 8), (const, 0x3, 8) | inferred |
| 470 | 0x7aed08 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000170, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000170, 1), (const, 0x0, 1) | inferred |
| 471 | 0x7aed08 | if ((unique, 0x30c00, 1)) goto (ram, 0x7aed30, 1) |  | (ram, 0x7aed30, 1), (unique, 0x30c00, 1) | inferred |
| 472 | 0x7aed08 | (unique, 0x1000016f, 1) = int_right((unique, 0x10000905, 1), (const, 0x3, 4)) | (unique, 0x1000016f, 1) | (unique, 0x10000905, 1), (const, 0x3, 4) | inferred |
| 473 | 0x7aed08 | (unique, 0x10000170, 1) = int_and((unique, 0x1000016f, 1), (const, 0x1, 1)) | (unique, 0x10000170, 1) | (unique, 0x1000016f, 1), (const, 0x1, 1) | inferred |
| 474 | 0x7aed08 | (unique, 0x10000905, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000905, 1) | (unique, 0x4a100, 1) | inferred |
| 475 | 0x7aed18 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x10000906, 8), (const, 0x1, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 476 | 0x7aed18 | (ram, 0xdb32f8, 4) = indirect((ram, 0xdb32f8, 4), (const, 0x2d3, 4)) | (ram, 0xdb32f8, 4) | (ram, 0xdb32f8, 4), (const, 0x2d3, 4) | inferred |
| 477 | 0x7aed18 | (ram, 0xdb3300, 1) = indirect((ram, 0xdb3300, 1), (const, 0x2d3, 4)) | (ram, 0xdb3300, 1) | (ram, 0xdb3300, 1), (const, 0x2d3, 4) | inferred |
| 478 | 0x7aed18 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x2d3, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x2d3, 4) | inferred |
| 479 | 0x7aed18 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x2d3, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x2d3, 4) | inferred |
| 480 | 0x7aed18 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x2d3, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x2d3, 4) | inferred |
| 481 | 0x7aed18 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2d3, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2d3, 4) | inferred |
| 482 | 0x7aed18 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x2d3, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x2d3, 4) | inferred |
| 483 | 0x7aed18 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2d3, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2d3, 4) | inferred |
| 484 | 0x7aed18 | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5000, 4), (const, 0x2d3, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5000, 4), (const, 0x2d3, 4) | inferred |
| 485 | 0x7aed18 | (stack, 0xffffffffffffff04, 4) = indirect((register, 0x5020, 4), (const, 0x2d3, 4)) | (stack, 0xffffffffffffff04, 4) | (register, 0x5020, 4), (const, 0x2d3, 4) | inferred |
| 486 | 0x7aed18 | (stack, 0xffffffffffffff08, 4) = indirect((register, 0x5040, 4), (const, 0x2d3, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x5040, 4), (const, 0x2d3, 4) | inferred |
| 487 | 0x7aed18 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x2d3, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x2d3, 4) | inferred |
| 488 | 0x7aed18 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x2d3, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x2d3, 4) | inferred |
| 489 | 0x7aed18 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2d3, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2d3, 4) | inferred |
| 490 | 0x7aed18 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2d3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2d3, 4) | inferred |
| 491 | 0x7aed18 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2d3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2d3, 4) | inferred |
| 492 | 0x7aed18 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2d3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2d3, 4) | inferred |
| 493 | 0x7aed18 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2d3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2d3, 4) | inferred |
| 494 | 0x7aed18 | (ram, 0xb062b8, 8) = indirect((ram, 0xb062b8, 8), (const, 0x2d3, 4)) | (ram, 0xb062b8, 8) | (ram, 0xb062b8, 8), (const, 0x2d3, 4) | inferred |
| 495 | 0x7aed18 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x2d3, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x2d3, 4) | inferred |
| 496 | 0x7aed18 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2d3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2d3, 4) | inferred |
| 497 | 0x7aed18 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2d3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2d3, 4) | inferred |
| 498 | 0x7aed18 | (unique, 0x10000906, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000906, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 499 | 0x7aed1c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x7aea5c\n0x7aea88"]
    BB1["Block 1\n0x7aef58\n0x7aef78"]
    BB2["Block 2\n0x7aea8c\n0x7aeaac"]
    BB3["Block 3\n0x7aeaac\n0x7aeaac"]
    BB4["Block 4\n0x7aeaac\n0x7aeab8"]
    BB5["Block 5\n0x7aeab8\n0x7aeab8"]
    BB6["Block 6\n0x7aeab8\n0x7aeaf0"]
    BB7["Block 7\n0x7aef58\n0x7aef78"]
    BB8["Block 8\n0x7aeaf4\n0x7aeb00"]
    BB9["Block 9\n0x7aeb20\n0x7aeb20"]
    BB10["Block 10\n0x7aeb04\n0x7aeb18"]
    BB11["Block 11\n0x7aef58\n0x7aef78"]
    BB12["Block 12\n0x7aeb24\n0x7aeb80"]
    BB13["Block 13\n0x7aeb84\n0x7aeba0"]
    BB14["Block 14\n0x7aebcc\n0x7aebd8"]
    BB15["Block 15\n0x7aeba4\n0x7aeba8"]
    BB16["Block 16\n0x7aebe4\n0x7aebec"]
    BB17["Block 17\n0x7aebf0\n0x7aec00"]
    BB18["Block 18\n0x7aebac\n0x7aebb0"]
    BB19["Block 19\n0x7aebb4\n0x7aebc8"]
    BB20["Block 20\n0x7aebdc\n0x7aebe0"]
    BB21["Block 21\n0x7aec04\n0x7aec0c"]
    BB22["Block 22\n0x7aec10\n0x7aec18"]
    BB23["Block 23\n0x7aec1c\n0x7aec24"]
    BB24["Block 24\n0x7aec28\n0x7aec5c"]
    BB25["Block 25\n0x7aecdc\n0x7aece4"]
    BB26["Block 26\n0x7aec60\n0x7aec6c"]
    BB27["Block 27\n0x7aec70\n0x7aec7c"]
    BB28["Block 28\n0x7aec80\n0x7aecb8"]
    BB29["Block 29\n0x7aecbc\n0x7aecd8"]
    BB30["Block 30\n0x7aece8\n0x7aed08"]
    BB31["Block 31\n0x7aed0c\n0x7aed1c"]
    BB32["Block 32\n0x7aed20\n0x7aed2c"]
    BB33["Block 33\n0x7aed30\n0x7aed34"]
    BB34["Block 34\n0x7aed80\n0x7aed84"]
    BB35["Block 35\n0x7aed38\n0x7aed50"]
    BB36["Block 36\n0x7aed54\n0x7aed64"]
    BB37["Block 37\n0x7aed68\n0x7aed74"]
    BB38["Block 38\n0x7aed88\n0x7aed88"]
    BB39["Block 39\n0x7aed78\n0x7aed7c"]
    BB40["Block 40\n0x7aed8c\n0x7aedc0"]
    BB41["Block 41\n0x7aedc4\n0x7aee00"]
    BB42["Block 42\n0x7aee00\n0x7aee00"]
    BB43["Block 43\n0x7aee04\n0x7aee08"]
    BB44["Block 44\n0x7aee08\n0x7aee08"]
    BB45["Block 45\n0x7aee0c\n0x7aee44"]
    BB46["Block 46\n0x7aee48\n0x7aee48"]
    BB47["Block 47\n0x7aee4c\n0x7aee58"]
    BB48["Block 48\n0x7aee60\n0x7aee84"]
    BB49["Block 49\n0x7aee88\n0x7aee88"]
    BB50["Block 50\n0x7aee8c\n0x7aee98"]
    BB51["Block 51\n0x7aeea0\n0x7aeec0"]
    BB52["Block 52\n0x7aeec4\n0x7aeecc"]
    BB53["Block 53\n0x7aeed0\n0x7aeed8"]
    BB54["Block 54\n0x7aeedc\n0x7aeee0"]
    BB55["Block 55\n0x7aeefc\n0x7aeefc"]
    BB56["Block 56\n0x7aef00\n0x7aef0c"]
    BB57["Block 57\n0x7aef14\n0x7aef1c"]
    BB58["Block 58\n0x7aeee4\n0x7aeee4"]
    BB59["Block 59\n0x7aeee8\n0x7aeee8"]
    BB60["Block 60\n0x7aeeec\n0x7aeef8"]
    BB61["Block 61\n0x7aef24\n0x7aef28"]
    BB62["Block 62\n0x7aef2c\n0x7aef44"]
    BB63["Block 63\n0x7aef48\n0x7aef4c"]
    BB64["Block 64\n0x7aef50\n0x7aef78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB64
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB64
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB63
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB63
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB58
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB62
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB63
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aea5c | 0x7aea88 | 0 | 2 |
| 1 | 0x7aef58 | 0x7aef78 | 1 | 0 |
| 2 | 0x7aea8c | 0x7aeaac | 1 | 2 |
| 3 | 0x7aeaac | 0x7aeaac | 1 | 1 |
| 4 | 0x7aeaac | 0x7aeab8 | 2 | 2 |
| 5 | 0x7aeab8 | 0x7aeab8 | 1 | 1 |
| 6 | 0x7aeab8 | 0x7aeaf0 | 2 | 2 |
| 7 | 0x7aef58 | 0x7aef78 | 1 | 0 |
| 8 | 0x7aeaf4 | 0x7aeb00 | 1 | 2 |
| 9 | 0x7aeb20 | 0x7aeb20 | 1 | 1 |
| 10 | 0x7aeb04 | 0x7aeb18 | 1 | 2 |
| 11 | 0x7aef58 | 0x7aef78 | 1 | 0 |
| 12 | 0x7aeb24 | 0x7aeb80 | 2 | 2 |
| 13 | 0x7aeb84 | 0x7aeba0 | 1 | 2 |
| 14 | 0x7aebcc | 0x7aebd8 | 1 | 1 |
| 15 | 0x7aeba4 | 0x7aeba8 | 1 | 2 |
| 16 | 0x7aebe4 | 0x7aebec | 1 | 2 |
| 17 | 0x7aebf0 | 0x7aec00 | 1 | 1 |
| 18 | 0x7aebac | 0x7aebb0 | 1 | 2 |
| 19 | 0x7aebb4 | 0x7aebc8 | 1 | 1 |
| 20 | 0x7aebdc | 0x7aebe0 | 2 | 1 |
| 21 | 0x7aec04 | 0x7aec0c | 5 | 2 |
| 22 | 0x7aec10 | 0x7aec18 | 1 | 2 |
| 23 | 0x7aec1c | 0x7aec24 | 1 | 2 |
| 24 | 0x7aec28 | 0x7aec5c | 3 | 2 |
| 25 | 0x7aecdc | 0x7aece4 | 1 | 1 |
| 26 | 0x7aec60 | 0x7aec6c | 1 | 2 |
| 27 | 0x7aec70 | 0x7aec7c | 1 | 2 |
| 28 | 0x7aec80 | 0x7aecb8 | 1 | 1 |
| 29 | 0x7aecbc | 0x7aecd8 | 3 | 1 |
| 30 | 0x7aece8 | 0x7aed08 | 2 | 2 |
| 31 | 0x7aed0c | 0x7aed1c | 1 | 2 |
| 32 | 0x7aed20 | 0x7aed2c | 1 | 2 |
| 33 | 0x7aed30 | 0x7aed34 | 3 | 2 |
| 34 | 0x7aed80 | 0x7aed84 | 1 | 2 |
| 35 | 0x7aed38 | 0x7aed50 | 2 | 2 |
| 36 | 0x7aed54 | 0x7aed64 | 1 | 2 |
| 37 | 0x7aed68 | 0x7aed74 | 1 | 2 |
| 38 | 0x7aed88 | 0x7aed88 | 5 | 1 |
| 39 | 0x7aed78 | 0x7aed7c | 1 | 1 |
| 40 | 0x7aed8c | 0x7aedc0 | 2 | 2 |
| 41 | 0x7aedc4 | 0x7aee00 | 1 | 2 |
| 42 | 0x7aee00 | 0x7aee00 | 1 | 1 |
| 43 | 0x7aee04 | 0x7aee08 | 2 | 2 |
| 44 | 0x7aee08 | 0x7aee08 | 1 | 1 |
| 45 | 0x7aee0c | 0x7aee44 | 2 | 1 |
| 46 | 0x7aee48 | 0x7aee48 | 2 | 2 |
| 47 | 0x7aee4c | 0x7aee58 | 1 | 1 |
| 48 | 0x7aee60 | 0x7aee84 | 2 | 2 |
| 49 | 0x7aee88 | 0x7aee88 | 1 | 2 |
| 50 | 0x7aee8c | 0x7aee98 | 1 | 1 |
| 51 | 0x7aeea0 | 0x7aeec0 | 2 | 1 |
| 52 | 0x7aeec4 | 0x7aeecc | 2 | 2 |
| 53 | 0x7aeed0 | 0x7aeed8 | 1 | 2 |
| 54 | 0x7aeedc | 0x7aeee0 | 1 | 2 |
| 55 | 0x7aeefc | 0x7aeefc | 1 | 2 |
| 56 | 0x7aef00 | 0x7aef0c | 1 | 1 |
| 57 | 0x7aef14 | 0x7aef1c | 2 | 1 |
| 58 | 0x7aeee4 | 0x7aeee4 | 1 | 2 |
| 59 | 0x7aeee8 | 0x7aeee8 | 1 | 2 |
| 60 | 0x7aeeec | 0x7aeef8 | 1 | 1 |
| 61 | 0x7aef24 | 0x7aef28 | 2 | 1 |
| 62 | 0x7aef2c | 0x7aef44 | 2 | 1 |
| 63 | 0x7aef48 | 0x7aef4c | 4 | 2 |
| 64 | 0x7aef50 | 0x7aef78 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 60 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x7aea5c\n0x7aea8b"]
    BB1["Block 1\n0x7aea8c\n0x7aeaf3"]
    BB2["Block 2\n0x7aeaf4\n0x7aeb03"]
    BB3["Block 3\n0x7aeb04\n0x7aeb1b"]
    BB4["Block 4\n0x7aeb1c\n0x7aeb1f"]
    BB5["Block 5\n0x7aeb20\n0x7aeb23"]
    BB6["Block 6\n0x7aeb24\n0x7aeb83"]
    BB7["Block 7\n0x7aeb84\n0x7aeba3"]
    BB8["Block 8\n0x7aeba4\n0x7aebab"]
    BB9["Block 9\n0x7aebac\n0x7aebb3"]
    BB10["Block 10\n0x7aebb4\n0x7aebcb"]
    BB11["Block 11\n0x7aebcc\n0x7aebdb"]
    BB12["Block 12\n0x7aebdc\n0x7aebe3"]
    BB13["Block 13\n0x7aebe4\n0x7aebef"]
    BB14["Block 14\n0x7aebf0\n0x7aec03"]
    BB15["Block 15\n0x7aec04\n0x7aec0f"]
    BB16["Block 16\n0x7aec10\n0x7aec1b"]
    BB17["Block 17\n0x7aec1c\n0x7aec27"]
    BB18["Block 18\n0x7aec28\n0x7aec5f"]
    BB19["Block 19\n0x7aec60\n0x7aec6f"]
    BB20["Block 20\n0x7aec70\n0x7aec7f"]
    BB21["Block 21\n0x7aec80\n0x7aecbb"]
    BB22["Block 22\n0x7aecbc\n0x7aecdb"]
    BB23["Block 23\n0x7aecdc\n0x7aece7"]
    BB24["Block 24\n0x7aece8\n0x7aed0b"]
    BB25["Block 25\n0x7aed0c\n0x7aed1f"]
    BB26["Block 26\n0x7aed20\n0x7aed2f"]
    BB27["Block 27\n0x7aed30\n0x7aed37"]
    BB28["Block 28\n0x7aed38\n0x7aed53"]
    BB29["Block 29\n0x7aed54\n0x7aed67"]
    BB30["Block 30\n0x7aed68\n0x7aed77"]
    BB31["Block 31\n0x7aed78\n0x7aed7f"]
    BB32["Block 32\n0x7aed80\n0x7aed87"]
    BB33["Block 33\n0x7aed88\n0x7aed8b"]
    BB34["Block 34\n0x7aed8c\n0x7aedc3"]
    BB35["Block 35\n0x7aedc4\n0x7aee47"]
    BB36["Block 36\n0x7aee48\n0x7aee4b"]
    BB37["Block 37\n0x7aee4c\n0x7aee5b"]
    BB38["Block 38\n0x7aee5c\n0x7aee5f"]
    BB39["Block 39\n0x7aee60\n0x7aee87"]
    BB40["Block 40\n0x7aee88\n0x7aee8b"]
    BB41["Block 41\n0x7aee8c\n0x7aee9b"]
    BB42["Block 42\n0x7aee9c\n0x7aee9f"]
    BB43["Block 43\n0x7aeea0\n0x7aeec3"]
    BB44["Block 44\n0x7aeec4\n0x7aeecf"]
    BB45["Block 45\n0x7aeed0\n0x7aeedb"]
    BB46["Block 46\n0x7aeedc\n0x7aeee3"]
    BB47["Block 47\n0x7aeee4\n0x7aeee7"]
    BB48["Block 48\n0x7aeee8\n0x7aeeeb"]
    BB49["Block 49\n0x7aeeec\n0x7aeefb"]
    BB50["Block 50\n0x7aeefc\n0x7aeeff"]
    BB51["Block 51\n0x7aef00\n0x7aef0f"]
    BB52["Block 52\n0x7aef10\n0x7aef13"]
    BB53["Block 53\n0x7aef14\n0x7aef1f"]
    BB54["Block 54\n0x7aef20\n0x7aef23"]
    BB55["Block 55\n0x7aef24\n0x7aef2b"]
    BB56["Block 56\n0x7aef2c\n0x7aef47"]
    BB57["Block 57\n0x7aef48\n0x7aef4f"]
    BB58["Block 58\n0x7aef50\n0x7aef57"]
    BB59["Block 59\n0x7aef58\n0x7aef7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB59
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB59
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB59
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB58
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"CONDITIONAL JUMP"| BB28
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB58
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB57
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB57
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB57
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB55
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB36
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7aea5c | 0x7aea8b | 12 |
| 1 | 0x7aea8c | 0x7aeaf3 | 26 |
| 2 | 0x7aeaf4 | 0x7aeb03 | 4 |
| 3 | 0x7aeb04 | 0x7aeb1b | 6 |
| 4 | 0x7aeb1c | 0x7aeb1f | 1 |
| 5 | 0x7aeb20 | 0x7aeb23 | 1 |
| 6 | 0x7aeb24 | 0x7aeb83 | 24 |
| 7 | 0x7aeb84 | 0x7aeba3 | 8 |
| 8 | 0x7aeba4 | 0x7aebab | 2 |
| 9 | 0x7aebac | 0x7aebb3 | 2 |
| 10 | 0x7aebb4 | 0x7aebcb | 6 |
| 11 | 0x7aebcc | 0x7aebdb | 4 |
| 12 | 0x7aebdc | 0x7aebe3 | 2 |
| 13 | 0x7aebe4 | 0x7aebef | 3 |
| 14 | 0x7aebf0 | 0x7aec03 | 5 |
| 15 | 0x7aec04 | 0x7aec0f | 3 |
| 16 | 0x7aec10 | 0x7aec1b | 3 |
| 17 | 0x7aec1c | 0x7aec27 | 3 |
| 18 | 0x7aec28 | 0x7aec5f | 14 |
| 19 | 0x7aec60 | 0x7aec6f | 4 |
| 20 | 0x7aec70 | 0x7aec7f | 4 |
| 21 | 0x7aec80 | 0x7aecbb | 15 |
| 22 | 0x7aecbc | 0x7aecdb | 8 |
| 23 | 0x7aecdc | 0x7aece7 | 3 |
| 24 | 0x7aece8 | 0x7aed0b | 9 |
| 25 | 0x7aed0c | 0x7aed1f | 5 |
| 26 | 0x7aed20 | 0x7aed2f | 4 |
| 27 | 0x7aed30 | 0x7aed37 | 2 |
| 28 | 0x7aed38 | 0x7aed53 | 7 |
| 29 | 0x7aed54 | 0x7aed67 | 5 |
| 30 | 0x7aed68 | 0x7aed77 | 4 |
| 31 | 0x7aed78 | 0x7aed7f | 2 |
| 32 | 0x7aed80 | 0x7aed87 | 2 |
| 33 | 0x7aed88 | 0x7aed8b | 1 |
| 34 | 0x7aed8c | 0x7aedc3 | 14 |
| 35 | 0x7aedc4 | 0x7aee47 | 33 |
| 36 | 0x7aee48 | 0x7aee4b | 1 |
| 37 | 0x7aee4c | 0x7aee5b | 4 |
| 38 | 0x7aee5c | 0x7aee5f | 1 |
| 39 | 0x7aee60 | 0x7aee87 | 10 |
| 40 | 0x7aee88 | 0x7aee8b | 1 |
| 41 | 0x7aee8c | 0x7aee9b | 4 |
| 42 | 0x7aee9c | 0x7aee9f | 1 |
| 43 | 0x7aeea0 | 0x7aeec3 | 9 |
| 44 | 0x7aeec4 | 0x7aeecf | 3 |
| 45 | 0x7aeed0 | 0x7aeedb | 3 |
| 46 | 0x7aeedc | 0x7aeee3 | 2 |
| 47 | 0x7aeee4 | 0x7aeee7 | 1 |
| 48 | 0x7aeee8 | 0x7aeeeb | 1 |
| 49 | 0x7aeeec | 0x7aeefb | 4 |
| 50 | 0x7aeefc | 0x7aeeff | 1 |
| 51 | 0x7aef00 | 0x7aef0f | 4 |
| 52 | 0x7aef10 | 0x7aef13 | 1 |
| 53 | 0x7aef14 | 0x7aef1f | 3 |
| 54 | 0x7aef20 | 0x7aef23 | 1 |
| 55 | 0x7aef24 | 0x7aef2b | 2 |
| 56 | 0x7aef2c | 0x7aef47 | 7 |
| 57 | 0x7aef48 | 0x7aef4f | 2 |
| 58 | 0x7aef50 | 0x7aef57 | 2 |
| 59 | 0x7aef58 | 0x7aef7b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 13 | 20 |
| 12 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 24 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 32 | 34 |
| 30 | 35 |
| 35 | 36 |
| 36 | 37 |
| 30 | 38 |
| 37 | 39 |
| 30 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 48 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 54 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 54 | 62 |
| 52 | 63 |
| 21 | 64 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x32bb80, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddExhaustParticles["AddExhaustParticles"]
    AddExhaustParticles_caller["AddExhaustParticles"]
    AddExhaustParticles_caller --> AddExhaustParticles
    CMatrix_callee["CMatrix"]
    AddExhaustParticles -->|"call"| CMatrix_callee
    CalculateLeanMatrix_callee["CalculateLeanMatrix"]
    AddExhaustParticles -->|"call"| CalculateLeanMatrix_callee
    operator__callee["operator="]
    AddExhaustParticles -->|"call"| operator__callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    AddExhaustParticles -->|"call"| __cxa_guard_acquire_callee
    rand_callee["rand"]
    AddExhaustParticles -->|"call"| rand_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    AddExhaustParticles -->|"call"| __cxa_guard_release_callee
    operator__callee["operator*"]
    AddExhaustParticles -->|"call"| operator__callee
    GetWaterLevel_callee["GetWaterLevel"]
    AddExhaustParticles -->|"call"| GetWaterLevel_callee
    operator__callee["operator*"]
    AddExhaustParticles -->|"call"| operator__callee
    GetWaterLevel_callee["GetWaterLevel"]
    AddExhaustParticles -->|"call"| GetWaterLevel_callee
    rand_callee["rand"]
    AddExhaustParticles -->|"call"| rand_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddExhaustParticles -->|"call"| FxPrtMult_c_callee
    AddParticle_callee["AddParticle"]
    AddExhaustParticles -->|"call"| AddParticle_callee
    AddParticle_callee["AddParticle"]
    AddExhaustParticles -->|"call"| AddParticle_callee
    rand_callee["rand"]
    AddExhaustParticles -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddExhaustParticles -->|"call"| AddParticle_callee
    _CMatrix_callee["~CMatrix"]
    AddExhaustParticles -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddExhaustParticles` | `CVehicle` | `0x31f4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x7aeb68` | No | Yes | CMatrix |
| `CalculateLeanMatrix` | `CBike` | `0x32bb80` | `0x7aeb88` | No | Yes | CalculateLeanMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x7aeb94` | No | Yes | operator= |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x7aec78` | No | Yes | __cxa_guard_acquire |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7aec80` | No | Yes | rand |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x7aecb8` | No | Yes | __cxa_guard_release |
| `operator*` | `—` | `0x3272a0` | `0x7aecf8` | No | Yes | operator* |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x7aed18` | No | Yes | GetWaterLevel |
| `operator*` | `—` | `0x3272a0` | `0x7aed40` | No | Yes | operator* |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x7aed60` | No | Yes | GetWaterLevel |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7aed9c` | No | Yes | rand |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7aee20` | No | Yes | FxPrtMult_c |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7aee80` | No | Yes | AddParticle |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7aeec0` | No | Yes | AddParticle |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7aeedc` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7aef44` | No | Yes | AddParticle |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7aef54` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b08` | — | — | DATA | No | Yes |
| `0x31f4bc` | CVehicle::AddExhaustParticles | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885a40` | — | — | INDIRECTION | No | Yes |
| `0x907260` | — | — | DATA | No | Yes |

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
