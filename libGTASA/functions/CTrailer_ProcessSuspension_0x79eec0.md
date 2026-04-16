# Function: `ProcessSuspension`

> **Qualified Name:** `CTrailer::ProcessSuspension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79eec0` |
| **Signature** | `void ProcessSuspension(CTrailer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 292 |
| **Body Range** | `0x79eec0` .. `0x79f34f` |

## Function Metadata

**Comment:**

Trailer.cpp:341
DWARF DIE: 1182e9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessSuspension(CTrailer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79eec0
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: void ProcessSuspension(CTrailer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessSuspension @ 0x32d360 | CAutomobile
 * CALLEE: ApplySpringCollisionAlt @ 0x31f670 | CPhysical
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ApplySpringDampening @ 0x31bb30 | CPhysical
 * CALLEE: GetWheelStatus @ 0x32fac0 | CDamageManager
 * CALLEE: SetWheelStatus @ 0x3193c0 | CDamageManager
 * CALLEE: ProcessCarWheelPair @ 0x3319d0 | CAutomobile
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTrailer * | CTrailer
 * TYPE: float[2] | float[2
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:341
   DWARF DIE: 1182e9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessSuspension(CTrailer * this) */

void __thiscall CTrailer::ProcessSuspension(CTrailer *this)

{
  CDamageManager *this_00;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CVector vecOffset;
  CVector vecOffset_00;
  CVector vecOffset_01;
  uint32 uVar3;
  uint32 uVar4;
  uint32 Status;
  CMatrix *pCVar5;
  float fVar6;
  CVector CVar7;
  CVector local_78;
  CVector local_68;
  CVector CStack_5c;
  undefined1[12] local_50 [12];
  CVector local_44;
  float local_38 [2];
  
                    /* Unresolved local var: CVector[2] aSpeeds@[DW_OP_breg31(sp): +48]
                       Unresolved local var: CVector[2] aOffsets@[DW_OP_breg31(sp): +24]
                       Unresolved local var: int i@[???]
                       Unresolved local var: float[2] aWheelSpringForces@[???] */
  CAutomobile::ProcessSuspension(&this->super_CAutomobile);
  if (this->m_fSupportExtension != -1000.0) {
    local_38[0] = 0.0;
    local_38[1] = 0.0;
    local_50._0_4_ = 0.0;
    local_50._4_4_ = 0.0;
    stack0xffffffffffffffb8 = 0;
    local_44.super_RwV3d.y = 0.0;
    local_44.super_RwV3d.z = 0.0;
    local_68.super_RwV3d.z = 0.0;
    CStack_5c.super_RwV3d.x = 0.0;
    CStack_5c.super_RwV3d.y = 0.0;
    CStack_5c.super_RwV3d.z = 0.0;
    local_68.super_RwV3d.x = 0.0;
    local_68.super_RwV3d.y = 0.0;
    fVar6 = this->m_fSupportMinRatio;
    pCVar2 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_transform;
    if ((this->m_aSupportRatios[0] < fVar6) && (0.1 < fVar6)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float fTempSupportRatio@[???]
                       Unresolved local var: CVector vecDirn@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar5 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetNormal(CColPoint * this) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this)
                       Begin: inline CVector * GetTranslate(CMatrix * this) */
      local_78.super_RwV3d.x = -pCVar5->xz;
      local_78.super_RwV3d.y = -pCVar5->yz;
      local_78.super_RwV3d.z = -pCVar5->zz;
      pCVar1 = pCVar2;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_68.super_RwV3d.x =
           this->m_aSupportColPoints[0].m_vecPosition.super_RwV3d.x -
           (pCVar1->m_translate).super_RwV3d.x;
      local_68.super_RwV3d.y =
           this->m_aSupportColPoints[0].m_vecPosition.super_RwV3d.y -
           (pCVar1->m_translate).super_RwV3d.y;
      local_68.super_RwV3d.z =
           this->m_aSupportColPoints[0].m_vecPosition.super_RwV3d.z -
           (pCVar1->m_translate).super_RwV3d.z;
      CPhysical::ApplySpringCollisionAlt
                ((CPhysical *)this,m_fTrailerSuspensionForce,&local_78,&local_68,
                 this->m_aSupportRatios[0] / fVar6,1.0,&this->m_aSupportColPoints[0].m_vecNormal,
                 local_38);
      fVar6 = this->m_fSupportMinRatio;
    }
    if ((this->m_aSupportRatios[1] < fVar6) && (0.1 < fVar6)) {
      pCVar5 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat;
      local_78.super_RwV3d.x = -pCVar5->xz;
      local_78.super_RwV3d.y = -pCVar5->yz;
      local_78.super_RwV3d.z = -pCVar5->zz;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar5->tx;
      }
      CStack_5c.super_RwV3d.x =
           this->m_aSupportColPoints[1].m_vecPosition.super_RwV3d.x -
           (pCVar2->m_translate).super_RwV3d.x;
      CStack_5c.super_RwV3d.y =
           this->m_aSupportColPoints[1].m_vecPosition.super_RwV3d.y -
           (pCVar2->m_translate).super_RwV3d.y;
      CStack_5c.super_RwV3d.z =
           this->m_aSupportColPoints[1].m_vecPosition.super_RwV3d.z -
           (pCVar2->m_translate).super_RwV3d.z;
      CPhysical::ApplySpringCollisionAlt
                ((CPhysical *)this,m_fTrailerSuspensionForce,&local_78,&CStack_5c,
                 this->m_aSupportRatios[1] / fVar6,1.0,&this->m_aSupportColPoints[1].m_vecNormal,
                 (float *)((ulong)local_38 | 4));
      fVar6 = this->m_fSupportMinRatio;
    }
    if ((this->m_aSupportRatios[0] < fVar6) && (0.1 < fVar6)) {
      CVar7.super_RwV3d.y = local_68.super_RwV3d.y;
      CVar7.super_RwV3d.x = local_68.super_RwV3d.x;
      CVar7.super_RwV3d.z = local_68.super_RwV3d.z;
      CVar7 = CPhysical::GetSpeed((CPhysical *)this,CVar7);
      local_50._0_8_ = CVar7.super_RwV3d._0_8_;
      stack0xffffffffffffffb8 = CONCAT44(local_44.super_RwV3d.x,CVar7.super_RwV3d.z);
      fVar6 = this->m_fSupportMinRatio;
    }
    if ((this->m_aSupportRatios[1] < fVar6) && (0.1 < fVar6)) {
      vecOffset_00.super_RwV3d.y = CStack_5c.super_RwV3d.y;
      vecOffset_00.super_RwV3d.x = CStack_5c.super_RwV3d.x;
      vecOffset_00.super_RwV3d.z = CStack_5c.super_RwV3d.z;
      CVar7 = CPhysical::GetSpeed((CPhysical *)this,vecOffset_00);
      stack0xffffffffffffffb8 = CONCAT44(CVar7.super_RwV3d.x,local_50._8_4_);
      local_44.super_RwV3d._4_8_ = CVar7.super_RwV3d._4_8_;
      fVar6 = this->m_fSupportMinRatio;
    }
    if ((this->m_aSupportRatios[0] < fVar6) && (0.1 < fVar6)) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVector vecDirn@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar5 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      local_78.super_RwV3d.x = pCVar5->xz;
      local_78.super_RwV3d.y = pCVar5->yz;
      fVar6 = this->m_aSupportColPoints[0].m_vecNormal.super_RwV3d.z;
      local_78.super_RwV3d.z = pCVar5->zz;
      if (0.35 < fVar6) {
                    /* Begin: inline CVector operator-(CVector * v) */
        local_78.super_RwV3d.x = this->m_aSupportColPoints[0].m_vecNormal.super_RwV3d.x;
        local_78.super_RwV3d.y = this->m_aSupportColPoints[0].m_vecNormal.super_RwV3d.y;
        local_78.super_RwV3d.z = fVar6;
      }
      local_78.super_RwV3d.z = -local_78.super_RwV3d.z;
      local_78.super_RwV3d.y = -local_78.super_RwV3d.y;
      local_78.super_RwV3d.x = -local_78.super_RwV3d.x;
      CPhysical::ApplySpringDampening
                ((CPhysical *)this,m_fTrailerDampingForce,local_38[0],&local_78,&local_68,
                 (CVector *)local_50);
      fVar6 = this->m_fSupportMinRatio;
    }
    if ((this->m_aSupportRatios[1] < fVar6) && (0.1 < fVar6)) {
      pCVar5 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat;
      local_78.super_RwV3d.x = pCVar5->xz;
      local_78.super_RwV3d.y = pCVar5->yz;
      fVar6 = this->m_aSupportColPoints[1].m_vecNormal.super_RwV3d.z;
      local_78.super_RwV3d.z = pCVar5->zz;
      if (0.35 < fVar6) {
        local_78.super_RwV3d.x = this->m_aSupportColPoints[1].m_vecNormal.super_RwV3d.x;
        local_78.super_RwV3d.y = this->m_aSupportColPoints[1].m_vecNormal.super_RwV3d.y;
        local_78.super_RwV3d.z = fVar6;
      }
      local_78.super_RwV3d.z = -local_78.super_RwV3d.z;
      local_78.super_RwV3d.y = -local_78.super_RwV3d.y;
      local_78.super_RwV3d.x = -local_78.super_RwV3d.x;
      CPhysical::ApplySpringDampening
                ((CPhysical *)this,m_fTrailerDampingForce,local_38[1],&local_78,&CStack_5c,&local_44
                );
    }
    if (((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info & 0xf0)
        != 0x50) {
      this_00 = &(this->super_CAutomobile).Damage;
                    /* Begin: lexical_block_3
                       Unresolved local var: float fAdhesiveScalar@[???]
                       Unresolved local var: uint8[2] tempWheelState@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: int i@[???] */
      uVar3 = CDamageManager::GetWheelStatus(this_00,0);
      if ((this->m_fSupportMinRatio <= this->m_aSupportRatios[0]) ||
         (this->m_fSupportMinRatio <= 0.1)) {
        uVar4 = 2;
      }
      else {
        vecOffset.super_RwV3d.y = local_68.super_RwV3d.y;
        vecOffset.super_RwV3d.x = local_68.super_RwV3d.x;
        vecOffset.super_RwV3d.z = local_68.super_RwV3d.z;
        CVar7 = CPhysical::GetSpeed((CPhysical *)this,vecOffset);
        local_50._0_8_ = CVar7.super_RwV3d._0_8_;
        stack0xffffffffffffffb8 = CONCAT44(local_44.super_RwV3d.x,CVar7.super_RwV3d.z);
        uVar4 = 0;
      }
      CDamageManager::SetWheelStatus(this_00,0,uVar4);
      uVar4 = CDamageManager::GetWheelStatus(this_00,1);
      if ((this->m_fSupportMinRatio <= this->m_aSupportRatios[1]) ||
         (this->m_fSupportMinRatio <= 0.1)) {
        Status = 2;
      }
      else {
        vecOffset_01.super_RwV3d.y = CStack_5c.super_RwV3d.y;
        vecOffset_01.super_RwV3d.x = CStack_5c.super_RwV3d.x;
        vecOffset_01.super_RwV3d.z = CStack_5c.super_RwV3d.z;
        CVar7 = CPhysical::GetSpeed((CPhysical *)this,vecOffset_01);
        Status = 0;
        stack0xffffffffffffffb8 = CONCAT44(CVar7.super_RwV3d.x,local_50._8_4_);
        local_44.super_RwV3d._4_8_ = CVar7.super_RwV3d._4_8_;
      }
      CDamageManager::SetWheelStatus(this_00,1,Status);
      CAutomobile::ProcessCarWheelPair
                (&this->super_CAutomobile,0,1,0.0,(CVector *)local_50,&local_68,
                 ((this->super_CAutomobile).super_CVehicle.pHandling)->fTractionMultiplier *
                 0.0039999997 * 0.25,0.0,1000.0,true);
      CDamageManager::SetWheelStatus(this_00,0,uVar3 & 0xff);
      CDamageManager::SetWheelStatus(this_00,1,uVar4 & 0xff);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79eed8` | **CALL** | `` | `(ram, 0x32d360, 8), (unique, 0x10000a5e, 8)` | Direct function call |
| 1 | `0x79eed8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x79eed8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x79eed8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x79eed8` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x79eed8` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x79eed8` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x79eee0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x79eee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79eee8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point inequality comparison |
| 10 | `0x79eeec` | **CBRANCH** | `` | `(ram, 0x79f33c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 11 | `0x79eef0` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 12 | `0x79eef0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x79eef0` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x79eef4` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x79eef4` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 16 | `0x79eef4` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x79eef4` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x79eef8` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 19 | `0x79eef8` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x79eef8` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x79eefc` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x79eefc` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x79eefc` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x79eefc` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x79ef00` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x79ef00` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x79ef04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x79ef04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79ef08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x79ef08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x79ef0c` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x79ef0c` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x79ef0c` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x100005fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79ef0c` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x100007e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x79ef0c` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x1000090e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x79ef0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x79ef10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 38 | `0x79ef14` | **CBRANCH** | `` | `(ram, 0x79efac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x79ef24` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 40 | `0x79ef24` | **CBRANCH** | `` | `(ram, 0x79efac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x79ef28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x79ef28` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x79ef28` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x79ef28` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x1000060c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x79ef28` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x100007f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x79ef28` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(unique, 0x1000091e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x79ef28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x79ef2c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 49 | `0x79ef30` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x79ef30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x79ef34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x79ef38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 53 | `0x79ef38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x79ef38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x79ef38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x79ef3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x79ef3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x79ef40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x79ef44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x79ef48` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 61 | `0x79ef4c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 62 | `0x79ef50` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 63 | `0x79ef54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x79ef54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a3e, 8), (unique, 0x10000a46, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x79ef54` | **COPY** | `(unique, 0x10000a3e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 66 | `0x79ef54` | **COPY** | `(unique, 0x10000a46, 8)` | `(unique, 0x10000a66, 8)` | Direct copy/assignment of a value |
| 67 | `0x79ef54` | **CAST** | `(unique, 0x10000a66, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x79ef60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000806, 8)` | Load value from memory address |
| 69 | `0x79ef60` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 70 | `0x79ef60` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x79ef60` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x79ef60` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x79ef60` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x79ef60` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x10000624, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x79ef60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000062c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x79ef64` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x79ef64` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x79ef64` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x79ef64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x79ef6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000081e, 8)` | Load value from memory address |
| 81 | `0x79ef6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x79ef6c` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x79ef6c` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x79ef6c` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x1000064c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x79ef70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x79ef70` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x79ef70` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x79ef70` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x10000654, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x79ef70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000826, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x79ef74` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x79ef74` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x79ef74` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x10000354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x79ef74` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x10000664, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x79ef74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000836, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x79ef7c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 96 | `0x79ef80` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 97 | `0x79ef84` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 98 | `0x79ef94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x79ef98` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x79efa4` | **CALL** | `` | `(ram, 0x31f670, 8), (unique, 0x10000a6e, 8), (ram, 0x98dc64, 4), (uni...` | Direct function call |
| 101 | `0x79efa4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x79efa4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5040, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x79efa4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5060, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x79efa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5060, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x79efa4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5040, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x79efa4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5080, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x79efa4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x79efa4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x79efa4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x79efa4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x79efa4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x79efa4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x79efa4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x79efa4` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x79efa4` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x79efa4` | **CAST** | `(unique, 0x10000a6e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 117 | `0x79efa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x79efa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x79efac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x79efac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x79efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x79efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x79efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x79efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x79efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x79efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x79efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x79efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x79efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x79efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x79efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x79efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x79efac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x79efac` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x79efac` | **MULTIEQUAL** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x79efac` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x79efac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000037c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x79efb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 139 | `0x79efb4` | **CBRANCH** | `` | `(ram, 0x79f054, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 140 | `0x79efc4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 141 | `0x79efc4` | **CBRANCH** | `` | `(ram, 0x79f054, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x79efc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x79efc8` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x79efc8` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x79efc8` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x1000067c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x79efc8` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x10000846, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x79efc8` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x1000093e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x79efc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x79efcc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 150 | `0x79efd0` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x79efd0` | **PTRADD** | `(unique, 0x1000068c, 8)` | `(unique, 0x1000039c, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x79efd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000068c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x79efd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x79efd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 155 | `0x79efd8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 156 | `0x79efd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x79efd8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x79efdc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x79efdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x79efe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x79efe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x79efe8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 163 | `0x79efec` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 164 | `0x79eff0` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 165 | `0x79eff4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x79eff4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a2e, 8), (unique, 0x10000a36, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x79eff4` | **COPY** | `(unique, 0x10000a2e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 168 | `0x79eff4` | **COPY** | `(unique, 0x10000a36, 8)` | `(unique, 0x10000a76, 8)` | Direct copy/assignment of a value |
| 169 | `0x79eff4` | **CAST** | `(unique, 0x10000a76, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 170 | `0x79f000` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000856, 8)` | Load value from memory address |
| 171 | `0x79f000` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x79f000` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x79f000` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x100003e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x79f000` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003d4, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x79f000` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x1000069c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x79f004` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085e, 8)` | Load value from memory address |
| 177 | `0x79f004` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 178 | `0x79f004` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x79f004` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x79f004` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x79f004` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x79f004` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x100006ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x79f004` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x79f008` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x79f008` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x79f008` | **PTRADD** | `(unique, 0x100006c4, 8)` | `(unique, 0x10000404, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x79f008` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(unique, 0x100006c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x79f008` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x100006cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x79f008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000086e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x79f010` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x79f010` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x79f010` | **PTRADD** | `(unique, 0x100006dc, 8)` | `(unique, 0x10000414, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x79f010` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100006dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x79f010` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x100006e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x79f010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000087e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x79f014` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 197 | `0x79f018` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 198 | `0x79f01c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x79f01c` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x79f01c` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x79f01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x79f028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x79f02c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 204 | `0x79f034` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x79f03c` | **INT_OR** | `(unique, 0x10000a86, 8)` | `(unique, 0x10000a7e, 8), (const, 0x4, 8)` | Bitwise OR |
| 206 | `0x79f03c` | **CAST** | `(unique, 0x10000a7e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 207 | `0x79f03c` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x10000a86, 8)` | Type cast without changing bit representation |
| 208 | `0x79f04c` | **CALL** | `` | `(ram, 0x31f670, 8), (unique, 0x10000a8e, 8), (ram, 0x98dc64, 4), (uni...` | Direct function call |
| 209 | `0x79f04c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x79f04c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5060, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x79f04c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5080, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x79f04c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x79f04c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x79f04c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x79f04c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5040, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x79f04c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5060, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x79f04c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5080, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x79f04c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x79f04c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x79f04c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x79f04c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x79f04c` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x79f04c` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x79f04c` | **CAST** | `(unique, 0x10000a8e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 225 | `0x79f050` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x79f050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x79f054` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x79f054` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x79f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x79f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x79f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x79f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x79f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x79f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x79f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x79f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x79f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x79f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x79f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x79f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x79f054` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x79f054` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x79f054` | **MULTIEQUAL** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x79f054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x79f058` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 246 | `0x79f05c` | **CBRANCH** | `` | `(ram, 0x79f08c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 247 | `0x79f06c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 248 | `0x79f06c` | **CBRANCH** | `` | `(ram, 0x79f08c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 249 | `0x79f074` | **PIECE** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001c7, 4), (unique, 0x100001c3, 4)` | Concatenate two values into a larger one |
| 250 | `0x79f074` | **PIECE** | `(unique, 0x100001c3, 12)` | `(unique, 0x100001cb, 4), (unique, 0x100001c3, 8)` | Concatenate two values into a larger one |
| 251 | `0x79f074` | **COPY** | `(unique, 0x100001cb, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 252 | `0x79f074` | **COPY** | `(unique, 0x100001c7, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 253 | `0x79f074` | **COPY** | `(unique, 0x100001c3, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 254 | `0x79f07c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10000a96, 8), (unique, 0x100001c3, 12)` | Direct function call |
| 255 | `0x79f07c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x79f07c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x79f07c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x79f07c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x79f07c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x79f07c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x79f07c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x79f07c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x79f07c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x79f07c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x79f07c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x79f07c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x79f07c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x79f07c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x79f07c` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x79f07c` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x79f07c` | **CAST** | `(unique, 0x10000a96, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 272 | `0x79f080` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x79f084` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x79f084` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 275 | `0x79f088` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x79f088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x79f08c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x79f08c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x79f08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x79f08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x79f08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x79f08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x79f08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x79f08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x79f08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x79f08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x79f08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x79f08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x79f08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x79f08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x79f08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x79f08c` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x79f08c` | **MULTIEQUAL** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x79f08c` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x79f08c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000045c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x79f090` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 297 | `0x79f094` | **CBRANCH** | `` | `(ram, 0x79f0c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 298 | `0x79f0a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 299 | `0x79f0a4` | **CBRANCH** | `` | `(ram, 0x79f0c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 300 | `0x79f0ac` | **PIECE** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001ef, 4), (unique, 0x100001eb, 4)` | Concatenate two values into a larger one |
| 301 | `0x79f0ac` | **PIECE** | `(unique, 0x100001eb, 12)` | `(unique, 0x100001f3, 4), (unique, 0x100001eb, 8)` | Concatenate two values into a larger one |
| 302 | `0x79f0ac` | **COPY** | `(unique, 0x100001f3, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 303 | `0x79f0ac` | **COPY** | `(unique, 0x100001ef, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 304 | `0x79f0ac` | **COPY** | `(unique, 0x100001eb, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 305 | `0x79f0b4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10000a9e, 8), (unique, 0x100001eb, 12)` | Direct function call |
| 306 | `0x79f0b4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x79f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x79f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x79f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x79f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x79f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x79f0b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x79f0b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x79f0b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x79f0b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x79f0b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x79f0b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x79f0b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x79f0b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x79f0b4` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x79f0b4` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x79f0b4` | **CAST** | `(unique, 0x10000a9e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 323 | `0x79f0b8` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x79f0b8` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 325 | `0x79f0bc` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x79f0c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x79f0c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x79f0c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x79f0c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x79f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x79f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x79f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x79f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x79f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x79f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x79f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x79f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x79f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x79f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x79f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x79f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x79f0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x79f0c4` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x79f0c4` | **MULTIEQUAL** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x79f0c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x79f0c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 347 | `0x79f0cc` | **CBRANCH** | `` | `(ram, 0x79f158, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 348 | `0x79f0dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 349 | `0x79f0dc` | **CBRANCH** | `` | `(ram, 0x79f158, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 350 | `0x79f0e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x79f0e0` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x79f0e0` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x79f0e0` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x1000070c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x79f0e0` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x10000896, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x79f0e0` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x1000095e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x79f0e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x79f0e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 358 | `0x79f0e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 359 | `0x79f0e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x79f0e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x79f0e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 362 | `0x79f0e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x79f0f0` | **FLOAT_NEG** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000284, 4)` | Floating-point negation (unary minus) |
| 364 | `0x79f0f4` | **FLOAT_NEG** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000288, 4)` | Floating-point negation (unary minus) |
| 365 | `0x79f0f8` | **FLOAT_NEG** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000028c, 4)` | Floating-point negation (unary minus) |
| 366 | `0x79f104` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x79f104` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x79f104` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x100004a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x79f104` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x1000071c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x79f104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x79f110` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3eb33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 372 | `0x79f110` | **CBRANCH** | `` | `(ram, 0x79f130, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 373 | `0x79f110` | **COPY** | `(unique, 0x10000a4e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 374 | `0x79f114` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000072c, 8)` | Load value from memory address |
| 375 | `0x79f114` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x79f114` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x79f114` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x79f114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x79f118` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x79f118` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x79f118` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x100004cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x79f118` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x1000073c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x79f118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x79f12c` | **COPY** | `(unique, 0x10000a52, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 385 | `0x79f130` | **MULTIEQUAL** | `(unique, 0x10000284, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x79f130` | **MULTIEQUAL** | `(unique, 0x10000288, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x79f130` | **MULTIEQUAL** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000a4e, 4), (unique, 0x10000a52, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x79f138` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 389 | `0x79f13c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x79f140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x79f148` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x79f148` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000aa6, 8)` | Type cast without changing bit representation |
| 393 | `0x79f150` | **CALL** | `` | `(ram, 0x31bb30, 8), (unique, 0x10000aae, 8), (ram, 0x98dc68, 4), (sta...` | Direct function call |
| 394 | `0x79f150` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x79f150` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x79f150` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x79f150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x79f150` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x79f150` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x79f150` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x79f150` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x79f150` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x79f150` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x79f150` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x79f150` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x79f150` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x79f150` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x79f150` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x79f150` | **CAST** | `(unique, 0x10000aae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 410 | `0x79f154` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 411 | `0x79f154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x79f158` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 413 | `0x79f158` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x79f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x79f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x79f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x79f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x79f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x79f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x79f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x79f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x79f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x79f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x79f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x79f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x79f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x79f158` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x79f158` | **MULTIEQUAL** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x79f158` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x79f158` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004fc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x79f15c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 432 | `0x79f160` | **CBRANCH** | `` | `(ram, 0x79f1f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 433 | `0x79f170` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 434 | `0x79f170` | **CBRANCH** | `` | `(ram, 0x79f1f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 435 | `0x79f174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x79f174` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x79f174` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x79f174` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x10000754, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x79f174` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x100008c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x79f174` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x1000097e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x79f174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x79f178` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 443 | `0x79f178` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 444 | `0x79f178` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x79f178` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x79f17c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 447 | `0x79f17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x79f184` | **FLOAT_NEG** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000290, 4)` | Floating-point negation (unary minus) |
| 449 | `0x79f188` | **FLOAT_NEG** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000294, 4)` | Floating-point negation (unary minus) |
| 450 | `0x79f18c` | **FLOAT_NEG** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000298, 4)` | Floating-point negation (unary minus) |
| 451 | `0x79f198` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 452 | `0x79f198` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x79f198` | **PTRADD** | `(unique, 0x10000764, 8)` | `(unique, 0x10000534, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x79f198` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000764, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x79f198` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(unique, 0x1000076c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x79f198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x79f1a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3eb33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 458 | `0x79f1a4` | **CBRANCH** | `` | `(ram, 0x79f1c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 459 | `0x79f1a4` | **COPY** | `(unique, 0x10000a56, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 460 | `0x79f1a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077c, 8)` | Load value from memory address |
| 461 | `0x79f1a8` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x79f1a8` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x79f1a8` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0x10000554, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x79f1a8` | **PTRADD** | `(unique, 0x10000784, 8)` | `(unique, 0x10000544, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x79f1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000784, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x79f1ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 467 | `0x79f1ac` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x79f1ac` | **PTRADD** | `(unique, 0x10000794, 8)` | `(unique, 0x1000055c, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x79f1ac` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000794, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x79f1ac` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(unique, 0x1000079c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x79f1ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x79f1c0` | **COPY** | `(unique, 0x10000a5a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 473 | `0x79f1c4` | **MULTIEQUAL** | `(unique, 0x10000290, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x79f1c4` | **MULTIEQUAL** | `(unique, 0x10000294, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x79f1c4` | **MULTIEQUAL** | `(unique, 0x10000298, 4)` | `(unique, 0x10000a56, 4), (unique, 0x10000a5a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x79f1cc` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 477 | `0x79f1d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x79f1e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x79f1e8` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x79f1ec` | **CALL** | `` | `(ram, 0x31bb30, 8), (unique, 0x10000ab6, 8), (ram, 0x98dc68, 4), (sta...` | Direct function call |
| 481 | `0x79f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x79f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x79f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x79f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x79f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x79f1ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x79f1ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x79f1ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x79f1ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x79f1ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x79f1ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x79f1ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x79f1ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x79f1ec` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x79f1ec` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x79f1ec` | **CAST** | `(unique, 0x10000ab6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 497 | `0x79f1f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 498 | `0x79f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x79f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x79f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x79f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x79f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x79f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x79f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x79f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x79f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x79f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x79f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x79f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x79f1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x79f1f0` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x79f1f0` | **MULTIEQUAL** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x79f1f0` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x79f1f0` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x79f1f0` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(unique, 0x100007b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x79f1f0` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x100008f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x79f1f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000099e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x79f1f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000abe, 1), (const, 0xf0, 1)` | Bitwise AND |
| 519 | `0x79f1f4` | **CAST** | `(unique, 0x10000abe, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 520 | `0x79f1f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x50, 1)` | Integer inequality comparison (!=) |
| 521 | `0x79f1fc` | **CBRANCH** | `` | `(ram, 0x79f33c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 522 | `0x79f200` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x79f200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000059c, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x79f20c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 525 | `0x79f20c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x79f20c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x79f20c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x79f20c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x79f20c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x79f20c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x79f20c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x79f20c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x79f20c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x79f20c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x79f20c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x79f20c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x79f20c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x79f20c` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x79f20c` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x79f210` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 541 | `0x79f210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x79f214` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 543 | `0x79f214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x79f21c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 545 | `0x79f220` | **CBRANCH** | `` | `(ram, 0x79f25c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 546 | `0x79f230` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 547 | `0x79f230` | **CBRANCH** | `` | `(ram, 0x79f25c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 548 | `0x79f238` | **PIECE** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001db, 4), (unique, 0x100001d7, 4)` | Concatenate two values into a larger one |
| 549 | `0x79f238` | **PIECE** | `(unique, 0x100001d7, 12)` | `(unique, 0x100001df, 4), (unique, 0x100001d7, 8)` | Concatenate two values into a larger one |
| 550 | `0x79f238` | **COPY** | `(unique, 0x100001df, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 551 | `0x79f238` | **COPY** | `(unique, 0x100001db, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 552 | `0x79f238` | **COPY** | `(unique, 0x100001d7, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 553 | `0x79f240` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10000abf, 8), (unique, 0x100001d7, 12)` | Direct function call |
| 554 | `0x79f240` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 555 | `0x79f240` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x79f240` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x79f240` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x79f240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x79f240` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x79f240` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x79f240` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x79f240` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x79f240` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x79f240` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x79f240` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x79f240` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x79f240` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x79f240` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x79f240` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x79f240` | **CAST** | `(unique, 0x10000abf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 571 | `0x79f244` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 572 | `0x79f248` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 573 | `0x79f248` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 574 | `0x79f254` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 575 | `0x79f258` | **BRANCH** | `` | `(ram, 0x79f268, 1)` | Unconditional jump to target address |
| 576 | `0x79f25c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 577 | `0x79f268` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 578 | `0x79f268` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x79f268` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x79f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x79f268` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x79f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x79f268` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x79f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x79f268` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x79f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x79f268` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x79f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x79f268` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x79f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x79f268` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x79f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x79f268` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x79f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x79f268` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x79f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x79f268` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x79f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x79f268` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x79f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x79f268` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x79f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x79f268` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x79f268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x79f268` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x79f268` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x79f268` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x79f268` | **MULTIEQUAL** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (ram, 0x98dc68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x79f274` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 610 | `0x79f274` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x79f274` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x79f274` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x79f274` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x79f274` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x79f274` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x79f274` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x79f274` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x79f274` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x79f274` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x79f274` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x79f274` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x79f274` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x79f274` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x79f274` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x79f278` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 626 | `0x79f278` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x79f278` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005bc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 628 | `0x79f27c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 629 | `0x79f27c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x79f284` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 631 | `0x79f288` | **CBRANCH** | `` | `(ram, 0x79f2c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 632 | `0x79f298` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 633 | `0x79f298` | **CBRANCH** | `` | `(ram, 0x79f2c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 634 | `0x79f2a0` | **PIECE** | `(unique, 0x100001ff, 8)` | `(unique, 0x10000203, 4), (unique, 0x100001ff, 4)` | Concatenate two values into a larger one |
| 635 | `0x79f2a0` | **PIECE** | `(unique, 0x100001ff, 12)` | `(unique, 0x10000207, 4), (unique, 0x100001ff, 8)` | Concatenate two values into a larger one |
| 636 | `0x79f2a0` | **COPY** | `(unique, 0x10000207, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 637 | `0x79f2a0` | **COPY** | `(unique, 0x10000203, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 638 | `0x79f2a0` | **COPY** | `(unique, 0x100001ff, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 639 | `0x79f2a8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10000ac7, 8), (unique, 0x100001ff, 12)` | Direct function call |
| 640 | `0x79f2a8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 641 | `0x79f2a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x79f2a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x79f2a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x79f2a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x79f2a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x79f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x79f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x79f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x79f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x79f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x79f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x79f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x79f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x79f2a8` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x79f2a8` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x79f2a8` | **CAST** | `(unique, 0x10000ac7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 657 | `0x79f2b4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 658 | `0x79f2b8` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 659 | `0x79f2b8` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 660 | `0x79f2bc` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 661 | `0x79f2c0` | **BRANCH** | `` | `(ram, 0x79f2d0, 1)` | Unconditional jump to target address |
| 662 | `0x79f2c8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 663 | `0x79f2d0` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (register,...` | Direct function call |
| 664 | `0x79f2d0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x79f2d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x79f2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x79f2d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x79f2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x79f2d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x79f2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x79f2d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x79f2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x79f2d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x79f2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x79f2d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x79f2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x79f2d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x79f2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x79f2d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x79f2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x79f2d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x79f2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x79f2d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x79f2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x79f2d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x79f2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x79f2d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x79f2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x79f2d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x79f2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x79f2d0` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x79f2d0` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x79f2d0` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x79f2d0` | **MULTIEQUAL** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (ram, 0x98dc68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x79f2d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 696 | `0x79f2d4` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x79f2d4` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x79f2d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d4, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x79f2e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 700 | `0x79f2e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x79f2f0` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x79f2f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000acf, 8)` | Type cast without changing bit representation |
| 703 | `0x79f2f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3b83126e, 4)` | Floating-point multiplication |
| 704 | `0x79f2fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 705 | `0x79f304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x79f318` | **CALL** | `` | `(ram, 0x3319d0, 8), (unique, 0x10000ad7, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 707 | `0x79f318` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x79f318` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x79f318` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x79f318` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x79f318` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x79f318` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x79f318` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x79f318` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x79f318` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x79f318` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x79f318` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x79f318` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x79f318` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x79f318` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x79f318` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x79f318` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 723 | `0x79f31c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 724 | `0x79f328` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 725 | `0x79f328` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x79f328` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x79f328` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x79f328` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x79f328` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x79f328` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x79f328` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x79f328` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x79f328` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x79f328` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x79f328` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x79f328` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x79f328` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x79f328` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x79f328` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x79f32c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 741 | `0x79f338` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 742 | `0x79f338` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x79f338` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x79f338` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x79f338` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x79f338` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x79f338` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x79f338` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x79f338` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x79f338` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x79f338` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x79f338` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x79f338` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x79f338` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x79f338` | **INDIRECT** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x79f338` | **INDIRECT** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x79f33c` | **MULTIEQUAL** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x79f33c` | **MULTIEQUAL** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x79f34c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 760 | `0x79f34c` | **COPY** | `(ram, 0x98dc64, 4)` | `(ram, 0x98dc64, 4)` | Direct copy/assignment of a value |
| 761 | `0x79f34c` | **COPY** | `(ram, 0x98dc68, 4)` | `(ram, 0x98dc68, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_5c | (register, 0x5040, 4) | ? | — | 459 | 3407 | 2948 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3327 | 3429 | 102 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3406 | 3429 | 23 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3428 | 3429 | 1 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3407 | 3428 | 21 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3408 | 3428 | 20 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3408 | 3427 | 19 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3409 | 4151 | 742 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3409 | 3426 | 17 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3410 | 3426 | 16 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3410 | 3425 | 15 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3411 | 3425 | 14 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3411 | 3424 | 13 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3412 | 3424 | 12 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3412 | 3423 | 11 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3413 | 3423 | 10 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3414 | 3415 | 1 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3414 | 3423 | 9 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3415 | 4157 | 742 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3416 | 3421 | 5 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3417 | 3418 | 1 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3417 | 3421 | 4 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3418 | 3419 | 1 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3419 | 3420 | 1 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 3420 | 3420 | 0 |
| CVar7 | (unique, 0x100001c3, 12) | ? | — | 586 | 3317 | 2731 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 586 | 3485 | 2899 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 661 | 3551 | 2890 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 1157 | 3487 | 2330 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 1245 | 3553 | 2308 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 4132 | 4160 | 28 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1576 | 3942 | 2366 |
| pCVar2 | (unique, 0x10000a2e, 8) | ? | — | 1576 | 4158 | 2582 |
| pCVar2 | (unique, 0x10000a36, 8) | ? | — | 1576 | 4159 | 2583 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1578 | 3910 | 2332 |
| pCVar1 | (unique, 0x10000a3e, 8) | ? | — | 1578 | 4160 | 2582 |
| pCVar1 | (unique, 0x10000a46, 8) | ? | — | 1578 | 4161 | 2583 |
| this_00 | (unique, 0x23700, 8) | ? | — | 1087 | 4058 | 2971 |
| local_78 | (unique, 0x10000284, 4) | ? | — | 737 | 3835 | 3098 |
| local_78 | (unique, 0x10000290, 4) | ? | — | 926 | 3838 | 2912 |
| local_78 | (register, 0x5000, 4) | ? | — | 192 | 3236 | 3044 |
| local_78 | (register, 0x5000, 4) | ? | — | 719 | 3835 | 3116 |
| local_78 | (register, 0x5000, 4) | ? | — | 908 | 3838 | 2930 |
| local_78 | (register, 0x5020, 4) | ? | — | 786 | 3835 | 3049 |
| local_78 | (register, 0x5020, 4) | ? | — | 975 | 3838 | 2863 |
| local_78 | (register, 0x5040, 4) | ? | — | 403 | 3237 | 2834 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3235 | 3235 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3235 | 3261 | 26 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3236 | 3261 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3260 | 3261 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3237 | 3260 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3238 | 3260 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3238 | 3259 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3239 | 3259 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3239 | 3258 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3256 | 3258 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 737 | 3240 | 2503 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3240 | 3256 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3254 | 3256 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 926 | 3241 | 2315 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3241 | 3254 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3242 | 3254 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3242 | 3253 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3243 | 3253 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3244 | 3245 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3244 | 3253 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3245 | 3251 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3246 | 3251 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3247 | 3248 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3247 | 3251 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3248 | 3249 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3249 | 3250 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3250 | 3250 | 0 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1087 | 1329 | 242 |
| vecOffset_01 | (unique, 0x100001ff, 12) | ? | — | 1245 | 3323 | 2078 |
| vecOffset_00 | (unique, 0x100001eb, 12) | ? | — | 661 | 3321 | 2660 |
| vecOffset | (unique, 0x100001d7, 12) | ? | — | 1157 | 3319 | 2162 |
| fVar6 | (register, 0x5000, 4) | ? | — | 903 | 3163 | 2260 |
| fVar6 | (register, 0x5000, 4) | ? | — | 714 | 3143 | 2429 |
| fVar6 | (register, 0x5000, 4) | ? | — | 858 | 2189 | 1331 |
| fVar6 | (register, 0x5000, 4) | ? | — | 639 | 3130 | 2491 |
| fVar6 | (register, 0x5000, 4) | ? | — | 669 | 2191 | 1522 |
| fVar6 | (register, 0x5000, 4) | ? | — | 564 | 3117 | 2553 |
| fVar6 | (register, 0x5000, 4) | ? | — | 594 | 2192 | 1598 |
| fVar6 | (register, 0x5000, 4) | ? | — | 345 | 3103 | 2758 |
| fVar6 | (register, 0x5000, 4) | ? | — | 519 | 2193 | 1674 |
| fVar6 | (register, 0x5000, 4) | ? | — | 88 | 3089 | 3001 |
| fVar6 | (register, 0x5000, 4) | ? | — | 300 | 2194 | 1894 |
| fVar6 | (register, 0x5000, 4) | ? | — | 759 | 4163 | 3404 |
| fVar6 | (register, 0x5000, 4) | ? | — | 948 | 4165 | 3217 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3489 | 4140 | 651 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3489 | 3512 | 23 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3490 | 3512 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3490 | 3511 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3491 | 3511 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3491 | 3491 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3485 | 3510 | 25 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3492 | 3510 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3492 | 3509 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3493 | 3509 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3493 | 3508 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3494 | 3508 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3494 | 3507 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3495 | 3507 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3495 | 3506 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3496 | 3496 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3487 | 3506 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3497 | 3498 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3497 | 3506 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3498 | 3504 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3499 | 3504 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3500 | 3501 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3500 | 3504 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3501 | 3502 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3502 | 3503 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3503 | 3503 | 0 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 137 | 3906 | 3769 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 348 | 3931 | 3583 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 717 | 3957 | 3240 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 906 | 3975 | 3069 |
| Status | (register, 0x4010, 4) | ? | — | 1258 | 3222 | 1964 |
| Status | (register, 0x4010, 4) | ? | — | 3221 | 3222 | 1 |
| Status | (register, 0x4010, 4) | ? | — | 3222 | 3223 | 1 |
| local_68 | (register, 0x5040, 4) | ? | — | 261 | 3356 | 3095 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3325 | 3379 | 54 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3356 | 3379 | 23 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3357 | 3379 | 22 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3357 | 3378 | 21 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3358 | 4147 | 789 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3358 | 3377 | 19 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3359 | 3377 | 18 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3359 | 3376 | 17 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3360 | 3376 | 16 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3360 | 3375 | 15 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3361 | 3375 | 14 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3361 | 3374 | 13 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3362 | 3374 | 12 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3362 | 4153 | 791 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3363 | 3373 | 10 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3364 | 3365 | 1 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3364 | 3373 | 9 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3365 | 3371 | 6 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3366 | 3371 | 5 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3367 | 3368 | 1 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3367 | 3371 | 4 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3368 | 3369 | 1 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3369 | 3370 | 1 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3370 | 3370 | 0 |
| this | (register, 0x4000, 8) | ? | — | 3893 | 4182 | 289 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1175 | 1336 | 161 |
| uVar4 | (register, 0x4010, 4) | ? | — | 1171 | 3204 | 2033 |
| uVar4 | (register, 0x4010, 4) | ? | — | 3203 | 3204 | 1 |
| uVar4 | (register, 0x4010, 4) | ? | — | 3204 | 3205 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3582 | 4137 | 555 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3582 | 3605 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3583 | 3605 | 22 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3583 | 3604 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3584 | 3604 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3584 | 3603 | 19 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3585 | 3603 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3585 | 3602 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3579 | 3602 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3586 | 3601 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3580 | 3601 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3587 | 3600 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3588 | 3600 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3588 | 3599 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3589 | 3599 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3590 | 3591 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3590 | 3599 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3591 | 3597 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3592 | 3597 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3593 | 3594 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3593 | 3597 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3594 | 3595 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3595 | 3596 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 3596 | 3596 | 0 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3555 | 4143 | 588 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3555 | 3578 | 23 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3556 | 3578 | 22 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3556 | 3577 | 21 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3557 | 3577 | 20 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3557 | 3576 | 19 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3558 | 3576 | 18 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3558 | 3558 | 0 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3551 | 3575 | 24 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3559 | 3575 | 16 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3559 | 3574 | 15 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3560 | 3574 | 14 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3560 | 3573 | 13 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3561 | 3573 | 12 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3561 | 3572 | 11 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3562 | 3572 | 10 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3563 | 3564 | 1 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3563 | 3572 | 9 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3564 | 3570 | 6 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3565 | 3565 | 0 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3553 | 3570 | 17 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3566 | 3567 | 1 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3566 | 3570 | 4 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3567 | 3568 | 1 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3568 | 3569 | 1 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3569 | 3569 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrailer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x79efac | MULTIEQUAL@0x79f054, MULTIEQUAL@0x79f054 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x79f054 | INDIRECT@0x79f07c, MULTIEQUAL@0x79f08c, MULTIEQUAL@0x79f08c |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x79f08c | COPY@0x79f0ac, INDIRECT@0x79f0b4, MULTIEQUAL@0x79f0c4, MULTIEQUAL@0x79f0c4 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x79f0c4 | INDIRECT@0x79f150, MULTIEQUAL@0x79f158, MULTIEQUAL@0x79f158 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x79f158 | INDIRECT@0x79f1ec, MULTIEQUAL@0x79f1f0, MULTIEQUAL@0x79f1f0 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x79f1f0 | INDIRECT@0x79f20c |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x79f268 | INDIRECT@0x79f268 |
| CStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x79f2d0 | INDIRECT@0x79f2d0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x79eff4 | PTRSUB@0x79f004, PTRSUB@0x79f004, PTRSUB@0x79f01c |
| pCVar1 | (unique, 0x3b500, 8) | 0x79ef54 | PTRSUB@0x79ef60, PTRSUB@0x79ef60, PTRSUB@0x79ef64 |
| local_78 | (unique, 0x10000284, 4) | 0x79f130 | FLOAT_NEG@0x79f0f0 |
| local_78 | (unique, 0x10000290, 4) | 0x79f1c4 | FLOAT_NEG@0x79f184 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x79efac | MULTIEQUAL@0x79f054, MULTIEQUAL@0x79f054 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x79f054 | INDIRECT@0x79f07c, MULTIEQUAL@0x79f08c, MULTIEQUAL@0x79f08c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x79f08c | INDIRECT@0x79f0b4, MULTIEQUAL@0x79f0c4, MULTIEQUAL@0x79f0c4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x79f0c4 | MULTIEQUAL@0x79f158, MULTIEQUAL@0x79f158 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x79f158 | MULTIEQUAL@0x79f1f0, MULTIEQUAL@0x79f1f0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x79f1f0 | INDIRECT@0x79f20c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x79f268 | INDIRECT@0x79f268 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x79f2d0 | INDIRECT@0x79f2d0 |
| fVar6 | (register, 0x5000, 4) | 0x79f158 | FLOAT_LESS@0x79f15c, FLOAT_LESS@0x79f170 |
| fVar6 | (register, 0x5000, 4) | 0x79f0c4 | FLOAT_LESS@0x79f0c8, FLOAT_LESS@0x79f0dc, MULTIEQUAL@0x79f158, MULTIEQUAL@0x79f158 |
| fVar6 | (register, 0x5000, 4) | 0x79f08c | FLOAT_LESS@0x79f090, FLOAT_LESS@0x79f0a4, MULTIEQUAL@0x79f0c4, MULTIEQUAL@0x79f0c4 |
| fVar6 | (register, 0x5000, 4) | 0x79f054 | FLOAT_LESS@0x79f058, FLOAT_LESS@0x79f06c, MULTIEQUAL@0x79f08c, MULTIEQUAL@0x79f08c |
| fVar6 | (register, 0x5000, 4) | 0x79efac | FLOAT_LESS@0x79efb0, FLOAT_LESS@0x79efc4, FLOAT_DIV@0x79efcc, MULTIEQUAL@0x79f054, MULT... |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x79efac | INDIRECT@0x79f04c, MULTIEQUAL@0x79f054, MULTIEQUAL@0x79f054 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x79f054 | INDIRECT@0x79f07c, MULTIEQUAL@0x79f08c, MULTIEQUAL@0x79f08c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x79f08c | INDIRECT@0x79f0b4, MULTIEQUAL@0x79f0c4, MULTIEQUAL@0x79f0c4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x79f0c4 | INDIRECT@0x79f150, MULTIEQUAL@0x79f158, MULTIEQUAL@0x79f158 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x79f158 | INDIRECT@0x79f1ec, MULTIEQUAL@0x79f1f0, MULTIEQUAL@0x79f1f0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x79f1f0 | INDIRECT@0x79f20c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x79f268 | INDIRECT@0x79f268 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x79f2d0 | INDIRECT@0x79f2d0 |
| Status | (register, 0x4010, 4) | 0x79f2d0 | CALL@0x79f2d0 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | 0x79efac | INDIRECT@0x79f04c, MULTIEQUAL@0x79f054, MULTIEQUAL@0x79f054 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | 0x79f054 | COPY@0x79f074, INDIRECT@0x79f07c, MULTIEQUAL@0x79f08c, MULTIEQUAL@0x79f08c |
| local_68 | (stack, 0xffffffffffffff9c, 4) | 0x79f08c | INDIRECT@0x79f0b4, MULTIEQUAL@0x79f0c4, MULTIEQUAL@0x79f0c4 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | 0x79f0c4 | INDIRECT@0x79f150, MULTIEQUAL@0x79f158, MULTIEQUAL@0x79f158 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | 0x79f158 | INDIRECT@0x79f1ec, MULTIEQUAL@0x79f1f0, MULTIEQUAL@0x79f1f0 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | 0x79f1f0 | INDIRECT@0x79f20c |
| local_68 | (stack, 0xffffffffffffff9c, 4) | 0x79f268 | INDIRECT@0x79f268 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | 0x79f2d0 | INDIRECT@0x79f2d0 |
| uVar4 | (register, 0x4010, 4) | 0x79f268 | CALL@0x79f268 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x79efac | INDIRECT@0x79f04c, MULTIEQUAL@0x79f054, MULTIEQUAL@0x79f054 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x79f054 | INDIRECT@0x79f07c, MULTIEQUAL@0x79f08c, MULTIEQUAL@0x79f08c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x79f08c | INDIRECT@0x79f0b4, MULTIEQUAL@0x79f0c4, MULTIEQUAL@0x79f0c4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x79f0c4 | SUBPIECE@0x79f138, INDIRECT@0x79f150, MULTIEQUAL@0x79f158, MULTIEQUAL@0x79f158 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x79f158 | SUBPIECE@0x79f1cc, INDIRECT@0x79f1ec, MULTIEQUAL@0x79f1f0, MULTIEQUAL@0x79f1f0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x79f1f0 | INDIRECT@0x79f20c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x79f268 | INDIRECT@0x79f268 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x79f2d0 | INDIRECT@0x79f2d0 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | 0x79efac | INDIRECT@0x79f04c, MULTIEQUAL@0x79f054, MULTIEQUAL@0x79f054 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | 0x79f054 | INDIRECT@0x79f07c, MULTIEQUAL@0x79f08c, MULTIEQUAL@0x79f08c |
| local_44 | (stack, 0xffffffffffffffc0, 8) | 0x79f08c | INDIRECT@0x79f0b4, MULTIEQUAL@0x79f0c4, MULTIEQUAL@0x79f0c4 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | 0x79f0c4 | INDIRECT@0x79f150, MULTIEQUAL@0x79f158, MULTIEQUAL@0x79f158 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | 0x79f158 | INDIRECT@0x79f1ec, MULTIEQUAL@0x79f1f0, MULTIEQUAL@0x79f1f0 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | 0x79f1f0 | INDIRECT@0x79f20c |
| local_44 | (stack, 0xffffffffffffffc0, 8) | 0x79f268 | INDIRECT@0x79f268 |
| local_44 | (stack, 0xffffffffffffffc0, 8) | 0x79f2d0 | INDIRECT@0x79f2d0 |

### SSA Def-Use Graph

Nodes: 203 | Edges: 572

## Decompiler AST

Nodes: 1563 | Edges: 1562

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79eec0 | — |
| block_1 | BlockNode | B1 | 0x79eef0 | — |
| block_2 | BlockNode | B2 | 0x79ef18 | — |
| block_3 | BlockNode | B3 | 0x79ef28 | — |
| block_4 | BlockNode | B4 | 0x79ef54 | — |
| block_5 | BlockNode | B5 | 0x79ef54 | — |
| block_6 | BlockNode | B6 | 0x79efac | — |
| block_7 | BlockNode | B7 | 0x79efb8 | — |
| block_8 | BlockNode | B8 | 0x79efc8 | — |
| block_9 | BlockNode | B9 | 0x79eff4 | — |
| block_10 | BlockNode | B10 | 0x79eff4 | — |
| block_11 | BlockNode | B11 | 0x79f054 | — |
| block_12 | BlockNode | B12 | 0x79f060 | — |
| block_13 | BlockNode | B13 | 0x79f070 | — |
| block_14 | BlockNode | B14 | 0x79f08c | — |
| block_15 | BlockNode | B15 | 0x79f098 | — |
| block_16 | BlockNode | B16 | 0x79f0a8 | — |
| block_17 | BlockNode | B17 | 0x79f0c4 | — |
| block_18 | BlockNode | B18 | 0x79f0d0 | — |
| block_19 | BlockNode | B19 | 0x79f0e0 | — |
| block_20 | BlockNode | B20 | 0x79f114 | — |
| block_21 | BlockNode | B21 | 0x79f130 | — |
| block_22 | BlockNode | B22 | 0x79f158 | — |
| block_23 | BlockNode | B23 | 0x79f164 | — |
| block_24 | BlockNode | B24 | 0x79f174 | — |
| block_25 | BlockNode | B25 | 0x79f1a8 | — |
| block_26 | BlockNode | B26 | 0x79f1c4 | — |
| block_27 | BlockNode | B27 | 0x79f1f0 | — |
| block_28 | BlockNode | B28 | 0x79f200 | — |
| block_29 | BlockNode | B29 | 0x79f224 | — |
| block_30 | BlockNode | B30 | 0x79f25c | — |
| block_31 | BlockNode | B31 | 0x79f234 | — |
| block_32 | BlockNode | B32 | 0x79f268 | — |
| block_33 | BlockNode | B33 | 0x79f28c | — |
| block_34 | BlockNode | B34 | 0x79f2c4 | — |
| block_35 | BlockNode | B35 | 0x79f29c | — |
| block_36 | BlockNode | B36 | 0x79f2d0 | — |
| block_37 | BlockNode | B37 | 0x79f33c | — |
| stmt_0 | StmtNode | call | 0x79eed8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32d360, 8), (unique, 0x10000a5e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79eed8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x79eed8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x79eed8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x79eed8 | 4 |
| expr_9 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x79eed8 | 5 |
| expr_11 | ExprNode | (ram, 0x98dc68, 4) (ram, 0x98dc68, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x79eed8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000a5e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x79eee0 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79eee0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79eee8 | 9 |
| expr_19 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x79eeec | 10 |
| expr_21 | ExprNode | None (ram, 0x79f33c, 1), (register, 0x101, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x79eef0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x79eef0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x79eef0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x79eef4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79eef4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x79eef4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x79eef4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x79eef8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x79eef8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x79eef8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x79eefc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x79eefc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x79eefc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x79eefc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x79ef00 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x79ef00 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x79ef04 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x79ef04 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc20, 8) | — | — |
| stmt_58 | StmtNode | load | 0x79ef08 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x79ef08 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x79ef0c | 31 |
| expr_63 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x79ef0c | 32 |
| expr_65 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x79ef0c | 33 |
| expr_67 | ExprNode | (unique, 0x100007e6, 8) (unique, 0x100005fc, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79ef0c | 34 |
| expr_69 | ExprNode | (unique, 0x1000090e, 8) (unique, 0x100007e6, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x79ef0c | 35 |
| expr_71 | ExprNode | (unique, 0x100009ae, 8) (unique, 0x1000090e, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x79ef0c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009ae, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x79ef10 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x79ef14 | 38 |
| expr_77 | ExprNode | None (ram, 0x79efac, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x79ef24 | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x79ef24 | 40 |
| expr_81 | ExprNode | None (ram, 0x79efac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | load | 0x79ef28 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x79ef28 | 42 |
| expr_85 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x79ef28 | 43 |
| expr_87 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x79ef28 | 44 |
| expr_89 | ExprNode | (unique, 0x100007f6, 8) (unique, 0x1000060c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x79ef28 | 45 |
| expr_91 | ExprNode | (unique, 0x1000091e, 8) (unique, 0x100007f6, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79ef28 | 46 |
| expr_93 | ExprNode | (unique, 0x100009be, 8) (unique, 0x1000091e, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79ef28 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009be, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x79ef2c | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x79ef30 | 49 |
| expr_99 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79ef30 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d4, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x79ef34 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_104 | StmtNode | load | 0x79ef38 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_106 | StmtNode | load | 0x79ef38 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x79ef38 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x79ef38 | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_112 | StmtNode | load | 0x79ef3c | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79ef3c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x79ef40 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x79ef44 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x79ef48 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x79ef4c | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x79ef50 | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x79ef54 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x79ef54 | 64 |
| expr_129 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a3e, 8), (unique, 0x10000a46, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x79ef54 | 65 |
| expr_131 | ExprNode | (unique, 0x10000a3e, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x79ef54 | 66 |
| expr_133 | ExprNode | (unique, 0x10000a46, 8) (unique, 0x10000a66, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x79ef54 | 67 |
| expr_135 | ExprNode | (unique, 0x10000a66, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | load | 0x79ef60 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000806, 8) | — | — |
| stmt_138 | StmtNode | load | 0x79ef60 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x79ef60 | 70 |
| expr_141 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x79ef60 | 71 |
| expr_143 | ExprNode | (unique, 0x10000314, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x79ef60 | 72 |
| expr_145 | ExprNode | (unique, 0x10000624, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x79ef60 | 73 |
| expr_147 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x79ef60 | 74 |
| expr_149 | ExprNode | (unique, 0x10000806, 8) (unique, 0x10000624, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x79ef60 | 75 |
| expr_151 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000062c, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x79ef64 | 76 |
| expr_153 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x79ef64 | 77 |
| expr_155 | ExprNode | (unique, 0x10000324, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x79ef64 | 78 |
| expr_157 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x79ef64 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000063c, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x79ef6c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000081e, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x79ef6c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x79ef6c | 82 |
| expr_165 | ExprNode | (unique, 0x1000033c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x79ef6c | 83 |
| expr_167 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x79ef6c | 84 |
| expr_169 | ExprNode | (unique, 0x1000081e, 8) (unique, 0x1000064c, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x79ef70 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x79ef70 | 86 |
| expr_173 | ExprNode | (unique, 0x10000344, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x79ef70 | 87 |
| expr_175 | ExprNode | (unique, 0x10000654, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x79ef70 | 88 |
| expr_177 | ExprNode | (unique, 0x10000826, 8) (unique, 0x10000654, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x79ef70 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000826, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x79ef74 | 90 |
| expr_181 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x79ef74 | 91 |
| expr_183 | ExprNode | (unique, 0x10000354, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x79ef74 | 92 |
| expr_185 | ExprNode | (unique, 0x10000664, 8) (unique, 0x10000354, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x79ef74 | 93 |
| expr_187 | ExprNode | (unique, 0x10000836, 8) (unique, 0x10000664, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x79ef74 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000836, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x79ef7c | 95 |
| expr_191 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x79ef80 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x79ef84 | 97 |
| expr_195 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x79ef94 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x79ef98 | 99 |
| expr_199 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x79efa4 | 100 |
| expr_201 | ExprNode | None (ram, 0x31f670, 8), (unique, 0x10000a6e, 8), (ram, 0x98dc64, 4), (unique... | — | — |
| stmt_202 | StmtNode | assignment | 0x79efa4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x12a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x79efa4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x5040, 4), (const, 0x12a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x79efa4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5060, 4), (const, 0x12a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79efa4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5060, 4), (const, 0x12a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x79efa4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5040, 4), (const, 0x12a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x79efa4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5080, 4), (const, 0x12a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x79efa4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x12a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x79efa4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x12a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x79efa4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x12a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x79efa4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x12a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x79efa4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x12a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x79efa4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x12a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x79efa4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x12a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x79efa4 | 114 |
| expr_229 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0x12a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x79efa4 | 115 |
| expr_231 | ExprNode | (ram, 0x98dc68, 4) (ram, 0x98dc68, 4), (const, 0x12a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x79efa4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000a6e, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | load | 0x79efa8 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x79efa8 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc30, 8) | — | — |
| stmt_238 | StmtNode | load | 0x79efac | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x79efac | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x79efac | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x79efac | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x79efac | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x79efac | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x79efac | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x79efac | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x79efac | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x79efac | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x79efac | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x79efac | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x79efac | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x79efac | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x79efac | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x79efac | 134 |
| expr_269 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x79efac | 135 |
| expr_271 | ExprNode | (ram, 0x98dc68, 4) (ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x79efac | 136 |
| expr_273 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4000, 8), (const, 0xc20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x79efac | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x79efb0 | 138 |
| expr_277 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x79efb4 | 139 |
| expr_279 | ExprNode | None (ram, 0x79f054, 1), (register, 0x100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x79efc4 | 140 |
| expr_281 | ExprNode | (unique, 0x2b00, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x79efc4 | 141 |
| expr_283 | ExprNode | None (ram, 0x79f054, 1), (unique, 0x2b00, 1) | — | — |
| stmt_284 | StmtNode | load | 0x79efc8 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x79efc8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x79efc8 | 144 |
| expr_289 | ExprNode | (unique, 0x1000067c, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x79efc8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000846, 8) (unique, 0x1000067c, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x79efc8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000093e, 8) (unique, 0x10000846, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x79efc8 | 147 |
| expr_295 | ExprNode | (unique, 0x100009ce, 8) (unique, 0x1000093e, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x79efc8 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009ce, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x79efcc | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x79efd0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x79efd0 | 151 |
| expr_303 | ExprNode | (unique, 0x1000068c, 8) (unique, 0x1000039c, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_304 | StmtNode | assignment | 0x79efd0 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000068c, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x79efd4 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_308 | StmtNode | load | 0x79efd8 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_310 | StmtNode | load | 0x79efd8 | 155 |
| expr_311 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x79efd8 | 156 |
| expr_313 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x79efd8 | 157 |
| expr_315 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_316 | StmtNode | load | 0x79efdc | 158 |
| expr_317 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x79efdc | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x79efe0 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x79efe4 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x79efe8 | 162 |
| expr_325 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x79efec | 163 |
| expr_327 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x79eff0 | 164 |
| expr_329 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x79eff4 | 165 |
| expr_331 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x79eff4 | 166 |
| expr_333 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a2e, 8), (unique, 0x10000a36, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x79eff4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000a2e, 8) (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x79eff4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000a36, 8) (unique, 0x10000a76, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x79eff4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000a76, 8) (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | load | 0x79f000 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000856, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x79f000 | 171 |
| expr_343 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x79f000 | 172 |
| expr_345 | ExprNode | (unique, 0x100003e4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x79f000 | 173 |
| expr_347 | ExprNode | (unique, 0x1000069c, 8) (unique, 0x100003e4, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x79f000 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d4, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x79f000 | 175 |
| expr_351 | ExprNode | (unique, 0x10000856, 8) (unique, 0x1000069c, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | load | 0x79f004 | 176 |
| expr_353 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000085e, 8) | — | — |
| stmt_354 | StmtNode | load | 0x79f004 | 177 |
| expr_355 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x79f004 | 178 |
| expr_357 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x79f004 | 179 |
| expr_359 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x79f004 | 180 |
| expr_361 | ExprNode | (unique, 0x100006ac, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x79f004 | 181 |
| expr_363 | ExprNode | (unique, 0x100006b4, 8) (unique, 0x100003f4, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x79f004 | 182 |
| expr_365 | ExprNode | (unique, 0x1000085e, 8) (unique, 0x100006ac, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x79f004 | 183 |
| expr_367 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006b4, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | load | 0x79f008 | 184 |
| expr_369 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x79f008 | 185 |
| expr_371 | ExprNode | (unique, 0x10000404, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x79f008 | 186 |
| expr_373 | ExprNode | (unique, 0x100006c4, 8) (unique, 0x10000404, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_374 | StmtNode | assignment | 0x79f008 | 187 |
| expr_375 | ExprNode | (unique, 0x100006cc, 8) (unique, 0x100006c4, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x79f008 | 188 |
| expr_377 | ExprNode | (unique, 0x1000086e, 8) (unique, 0x100006cc, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x79f008 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000086e, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | load | 0x79f010 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x79f010 | 191 |
| expr_383 | ExprNode | (unique, 0x10000414, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x79f010 | 192 |
| expr_385 | ExprNode | (unique, 0x100006dc, 8) (unique, 0x10000414, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_386 | StmtNode | assignment | 0x79f010 | 193 |
| expr_387 | ExprNode | (unique, 0x100006e4, 8) (unique, 0x100006dc, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x79f010 | 194 |
| expr_389 | ExprNode | (unique, 0x1000087e, 8) (unique, 0x100006e4, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x79f010 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000087e, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x79f014 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x79f018 | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_396 | StmtNode | load | 0x79f01c | 198 |
| expr_397 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x79f01c | 199 |
| expr_399 | ExprNode | (unique, 0x10000424, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x79f01c | 200 |
| expr_401 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x10000424, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x79f01c | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006f4, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x79f028 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x79f02c | 203 |
| expr_407 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x79f034 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x79f03c | 205 |
| expr_411 | ExprNode | (unique, 0x10000a86, 8) (unique, 0x10000a7e, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x79f03c | 206 |
| expr_413 | ExprNode | (unique, 0x10000a7e, 8) (register, 0x4048, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x79f03c | 207 |
| expr_415 | ExprNode | (register, 0x4020, 8) (unique, 0x10000a86, 8) | — | — |
| stmt_416 | StmtNode | call | 0x79f04c | 208 |
| expr_417 | ExprNode | None (ram, 0x31f670, 8), (unique, 0x10000a8e, 8), (ram, 0x98dc64, 4), (unique... | — | — |
| stmt_418 | StmtNode | assignment | 0x79f04c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x205, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x79f04c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x5060, 4), (const, 0x205, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x79f04c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5080, 4), (const, 0x205, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x79f04c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x205, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x79f04c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x205, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x79f04c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x205, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x79f04c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5040, 4), (const, 0x205, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x79f04c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5060, 4), (const, 0x205, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x79f04c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5080, 4), (const, 0x205, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x79f04c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x205, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x79f04c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x205, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x79f04c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x205, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x79f04c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x205, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x79f04c | 222 |
| expr_445 | ExprNode | (ram, 0x98dc64, 4) (ram, 0x98dc64, 4), (const, 0x205, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x79f04c | 223 |
| expr_447 | ExprNode | (ram, 0x98dc68, 4) (ram, 0x98dc68, 4), (const, 0x205, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x79f04c | 224 |
| expr_449 | ExprNode | (unique, 0x10000a8e, 8) (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | load | 0x79f050 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x79f050 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc30, 8) | — | — |
| stmt_454 | StmtNode | load | 0x79f054 | 227 |
| expr_455 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x79f054 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_458 | StmtNode | assignment | 0x79f054 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x79f054 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79eed8 | (ram, 0x32d360, 8)((unique, 0x10000a5e, 8)) |  | (ram, 0x32d360, 8), (unique, 0x10000a5e, 8) | inferred |
| 1 | 0x79eed8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c, 4) | inferred |
| 2 | 0x79eed8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4) | inferred |
| 3 | 0x79eed8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c, 4) | inferred |
| 4 | 0x79eed8 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x1c, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x1c, 4) | inferred |
| 5 | 0x79eed8 | (ram, 0x98dc68, 4) = indirect((ram, 0x98dc68, 4), (const, 0x1c, 4)) | (ram, 0x98dc68, 4) | (ram, 0x98dc68, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x79eed8 | (unique, 0x10000a5e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a5e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x79eee0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x79eee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 9 | 0x79eee8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 10 | 0x79eeec | if ((register, 0x101, 1)) goto (ram, 0x79f33c, 1) |  | (ram, 0x79f33c, 1), (register, 0x101, 1) | inferred |
| 11 | 0x79eef0 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 12 | 0x79eef0 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x79eef0 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x79eef4 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x79eef4 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 16 | 0x79eef4 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x79eef4 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x79eef8 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 19 | 0x79eef8 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x79eef8 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x79eefc | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x79eefc | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x79eefc | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x79eefc | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x79ef00 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x79ef00 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x79ef04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x79ef04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 29 | 0x79ef08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x79ef08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc30, 8) | inferred |
| 31 | 0x79ef0c | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x79ef0c | (unique, 0x100005fc, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 33 | 0x79ef0c | (unique, 0x100007e6, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x0, 8)) | (unique, 0x100007e6, 8) | (unique, 0x100005fc, 8), (const, 0x0, 8) | inferred |
| 34 | 0x79ef0c | (unique, 0x1000090e, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x0, 8)) | (unique, 0x1000090e, 8) | (unique, 0x100007e6, 8), (const, 0x0, 8) | inferred |
| 35 | 0x79ef0c | (unique, 0x100009ae, 8) = ptrsub((unique, 0x1000090e, 8), (const, 0x0, 8)) | (unique, 0x100009ae, 8) | (unique, 0x1000090e, 8), (const, 0x0, 8) | inferred |
| 36 | 0x79ef0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100009ae, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009ae, 8), (const, 0x8, 8) | inferred |
| 37 | 0x79ef10 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x79ef14 | if ((register, 0x100, 1)) goto (ram, 0x79efac, 1) |  | (ram, 0x79efac, 1), (register, 0x100, 1) | inferred |
| 39 | 0x79ef24 | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x79ef24 | if ((unique, 0x2b00, 1)) goto (ram, 0x79efac, 1) |  | (ram, 0x79efac, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x79ef28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x79ef28 | (unique, 0x100002c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x79ef28 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 44 | 0x79ef28 | (unique, 0x100007f6, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (unique, 0x1000060c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x79ef28 | (unique, 0x1000091e, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x0, 8)) | (unique, 0x1000091e, 8) | (unique, 0x100007f6, 8), (const, 0x0, 8) | inferred |
| 46 | 0x79ef28 | (unique, 0x100009be, 8) = ptrsub((unique, 0x1000091e, 8), (const, 0x0, 8)) | (unique, 0x100009be, 8) | (unique, 0x1000091e, 8), (const, 0x0, 8) | inferred |
| 47 | 0x79ef28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009be, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009be, 8), (const, 0x18, 8) | inferred |
| 48 | 0x79ef2c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x79ef30 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 50 | 0x79ef30 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d4, 8), (const, 0x10, 8) | inferred |
| 51 | 0x79ef34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 52 | 0x79ef38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 53 | 0x79ef38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x79ef38 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 55 | 0x79ef38 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 56 | 0x79ef3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x79ef3c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 58 | 0x79ef40 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 59 | 0x79ef44 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x79ef48 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x79ef4c | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 62 | 0x79ef50 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 63 | 0x79ef54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x79ef54 | (unique, 0x3b500, 8) = phi((unique, 0x10000a3e, 8), (unique, 0x10000a46, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a3e, 8), (unique, 0x10000a46, 8) | inferred |
| 65 | 0x79ef54 | (unique, 0x10000a3e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a3e, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x79ef54 | (unique, 0x10000a46, 8) = copy((unique, 0x10000a66, 8)) | (unique, 0x10000a46, 8) | (unique, 0x10000a66, 8) | inferred |
| 67 | 0x79ef54 | (unique, 0x10000a66, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a66, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x79ef60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000806, 8) | exact |
| 69 | 0x79ef60 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 70 | 0x79ef60 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x79ef60 | (unique, 0x10000314, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x79ef60 | (unique, 0x10000624, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 73 | 0x79ef60 | (unique, 0x1000062c, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x1000062c, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 74 | 0x79ef60 | (unique, 0x10000806, 8) = ptrsub((unique, 0x10000624, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (unique, 0x10000624, 8), (const, 0x0, 8) | inferred |
| 75 | 0x79ef60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000062c, 8), (const, 0x4, 8) | inferred |
| 76 | 0x79ef64 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x79ef64 | (unique, 0x10000324, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x79ef64 | (unique, 0x1000063c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 79 | 0x79ef64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000063c, 8), (const, 0x8, 8) | inferred |
| 80 | 0x79ef6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000081e, 8) | exact |
| 81 | 0x79ef6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 82 | 0x79ef6c | (unique, 0x1000033c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x79ef6c | (unique, 0x1000064c, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 84 | 0x79ef6c | (unique, 0x1000081e, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x0, 8)) | (unique, 0x1000081e, 8) | (unique, 0x1000064c, 8), (const, 0x0, 8) | inferred |
| 85 | 0x79ef70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x79ef70 | (unique, 0x10000344, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x10000344, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 87 | 0x79ef70 | (unique, 0x10000654, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 88 | 0x79ef70 | (unique, 0x10000826, 8) = ptrsub((unique, 0x10000654, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x10000654, 8), (const, 0x0, 8) | inferred |
| 89 | 0x79ef70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000826, 8), (const, 0x4, 8) | inferred |
| 90 | 0x79ef74 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x79ef74 | (unique, 0x10000354, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x10000354, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 92 | 0x79ef74 | (unique, 0x10000664, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (unique, 0x10000354, 8), (const, 0x0, 8) | inferred |
| 93 | 0x79ef74 | (unique, 0x10000836, 8) = ptrsub((unique, 0x10000664, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (unique, 0x10000664, 8), (const, 0x0, 8) | inferred |
| 94 | 0x79ef74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000836, 8), (const, 0x8, 8) | inferred |
| 95 | 0x79ef7c | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 96 | 0x79ef80 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x79ef84 | (register, 0x5080, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 98 | 0x79ef94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 99 | 0x79ef98 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 100 | 0x79efa4 | (ram, 0x31f670, 8)((unique, 0x10000a6e, 8), (ram, 0x98dc64, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5020, 4), (const, 0x3f800000, 4), (unique, 0x23700, 8), (register, 0x4020, 8)) |  | (ram, 0x31f670, 8), (unique, 0x10000a6e, 8), (ram, 0x98dc64, 4), (u... | inferred |
| 101 | 0x79efa4 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x12a, 4) | inferred |
| 102 | 0x79efa4 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5040, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5040, 4), (const, 0x12a, 4) | inferred |
| 103 | 0x79efa4 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5060, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5060, 4), (const, 0x12a, 4) | inferred |
| 104 | 0x79efa4 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5060, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5060, 4), (const, 0x12a, 4) | inferred |
| 105 | 0x79efa4 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5040, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5040, 4), (const, 0x12a, 4) | inferred |
| 106 | 0x79efa4 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5080, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5080, 4), (const, 0x12a, 4) | inferred |
| 107 | 0x79efa4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x12a, 4) | inferred |
| 108 | 0x79efa4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x12a, 4) | inferred |
| 109 | 0x79efa4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x12a, 4) | inferred |
| 110 | 0x79efa4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x12a, 4) | inferred |
| 111 | 0x79efa4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x12a, 4) | inferred |
| 112 | 0x79efa4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x12a, 4) | inferred |
| 113 | 0x79efa4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x12a, 4) | inferred |
| 114 | 0x79efa4 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x12a, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x12a, 4) | inferred |
| 115 | 0x79efa4 | (ram, 0x98dc68, 4) = indirect((ram, 0x98dc68, 4), (const, 0x12a, 4)) | (ram, 0x98dc68, 4) | (ram, 0x98dc68, 4), (const, 0x12a, 4) | inferred |
| 116 | 0x79efa4 | (unique, 0x10000a6e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a6e, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x79efa8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x79efa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc30, 8) | inferred |
| 119 | 0x79efac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x79efac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x79efac | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 122 | 0x79efac | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 123 | 0x79efac | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 124 | 0x79efac | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 125 | 0x79efac | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 126 | 0x79efac | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 127 | 0x79efac | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 128 | 0x79efac | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 129 | 0x79efac | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 130 | 0x79efac | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 131 | 0x79efac | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 132 | 0x79efac | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 133 | 0x79efac | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 134 | 0x79efac | (ram, 0x98dc64, 4) = phi((ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | inferred |
| 135 | 0x79efac | (ram, 0x98dc68, 4) = phi((ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4)) | (ram, 0x98dc68, 4) | (ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4) | inferred |
| 136 | 0x79efac | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 137 | 0x79efac | (unique, 0xc000, 8) = ptradd((unique, 0x1000037c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 138 | 0x79efb0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x79efb4 | if ((register, 0x100, 1)) goto (ram, 0x79f054, 1) |  | (ram, 0x79f054, 1), (register, 0x100, 1) | inferred |
| 140 | 0x79efc4 | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x79efc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x79f054, 1) |  | (ram, 0x79f054, 1), (unique, 0x2b00, 1) | inferred |
| 142 | 0x79efc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x79efc8 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x79efc8 | (unique, 0x1000067c, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x1000067c, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 145 | 0x79efc8 | (unique, 0x10000846, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x1000067c, 8), (const, 0x0, 8) | inferred |
| 146 | 0x79efc8 | (unique, 0x1000093e, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x0, 8)) | (unique, 0x1000093e, 8) | (unique, 0x10000846, 8), (const, 0x0, 8) | inferred |
| 147 | 0x79efc8 | (unique, 0x100009ce, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x0, 8)) | (unique, 0x100009ce, 8) | (unique, 0x1000093e, 8), (const, 0x0, 8) | inferred |
| 148 | 0x79efc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009ce, 8), (const, 0x18, 8) | inferred |
| 149 | 0x79efcc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x79efd0 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 151 | 0x79efd0 | (unique, 0x1000068c, 8) = ptradd((unique, 0x1000039c, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x1000068c, 8) | (unique, 0x1000039c, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 152 | 0x79efd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000068c, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000068c, 8), (const, 0x10, 8) | inferred |
| 153 | 0x79efd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 154 | 0x79efd8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 155 | 0x79efd8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 156 | 0x79efd8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 157 | 0x79efd8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 158 | 0x79efdc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x79efdc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 160 | 0x79efe0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 161 | 0x79efe4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x79efe8 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 163 | 0x79efec | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 164 | 0x79eff0 | (register, 0x5080, 4) = float_neg((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 165 | 0x79eff4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 166 | 0x79eff4 | (unique, 0x3b500, 8) = phi((unique, 0x10000a2e, 8), (unique, 0x10000a36, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a2e, 8), (unique, 0x10000a36, 8) | inferred |
| 167 | 0x79eff4 | (unique, 0x10000a2e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a2e, 8) | (unique, 0x23700, 8) | inferred |
| 168 | 0x79eff4 | (unique, 0x10000a36, 8) = copy((unique, 0x10000a76, 8)) | (unique, 0x10000a36, 8) | (unique, 0x10000a76, 8) | inferred |
| 169 | 0x79eff4 | (unique, 0x10000a76, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a76, 8) | (unique, 0x23700, 8) | inferred |
| 170 | 0x79f000 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000856, 8) | exact |
| 171 | 0x79f000 | (unique, 0x100003d4, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x100003d4, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 172 | 0x79f000 | (unique, 0x100003e4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x79f000 | (unique, 0x1000069c, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x0, 8)) | (unique, 0x1000069c, 8) | (unique, 0x100003e4, 8), (const, 0x0, 8) | inferred |
| 174 | 0x79f000 | (unique, 0xc000, 8) = ptradd((unique, 0x100003d4, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d4, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 175 | 0x79f000 | (unique, 0x10000856, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (unique, 0x1000069c, 8), (const, 0x0, 8) | inferred |
| 176 | 0x79f004 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000085e, 8) | exact |
| 177 | 0x79f004 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 178 | 0x79f004 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 179 | 0x79f004 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 180 | 0x79f004 | (unique, 0x100006ac, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 181 | 0x79f004 | (unique, 0x100006b4, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x0, 8)) | (unique, 0x100006b4, 8) | (unique, 0x100003f4, 8), (const, 0x0, 8) | inferred |
| 182 | 0x79f004 | (unique, 0x1000085e, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x0, 8)) | (unique, 0x1000085e, 8) | (unique, 0x100006ac, 8), (const, 0x0, 8) | inferred |
| 183 | 0x79f004 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006b4, 8), (const, 0x4, 8) | inferred |
| 184 | 0x79f008 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x79f008 | (unique, 0x10000404, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 186 | 0x79f008 | (unique, 0x100006c4, 8) = ptradd((unique, 0x10000404, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x100006c4, 8) | (unique, 0x10000404, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 187 | 0x79f008 | (unique, 0x100006cc, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x0, 8)) | (unique, 0x100006cc, 8) | (unique, 0x100006c4, 8), (const, 0x0, 8) | inferred |
| 188 | 0x79f008 | (unique, 0x1000086e, 8) = ptrsub((unique, 0x100006cc, 8), (const, 0x0, 8)) | (unique, 0x1000086e, 8) | (unique, 0x100006cc, 8), (const, 0x0, 8) | inferred |
| 189 | 0x79f008 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000086e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000086e, 8), (const, 0x4, 8) | inferred |
| 190 | 0x79f010 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x79f010 | (unique, 0x10000414, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 192 | 0x79f010 | (unique, 0x100006dc, 8) = ptradd((unique, 0x10000414, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x100006dc, 8) | (unique, 0x10000414, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 193 | 0x79f010 | (unique, 0x100006e4, 8) = ptrsub((unique, 0x100006dc, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100006dc, 8), (const, 0x0, 8) | inferred |
| 194 | 0x79f010 | (unique, 0x1000087e, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x0, 8)) | (unique, 0x1000087e, 8) | (unique, 0x100006e4, 8), (const, 0x0, 8) | inferred |
| 195 | 0x79f010 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000087e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000087e, 8), (const, 0x8, 8) | inferred |
| 196 | 0x79f014 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 197 | 0x79f018 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 198 | 0x79f01c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x79f01c | (unique, 0x10000424, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 200 | 0x79f01c | (unique, 0x100006f4, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 201 | 0x79f01c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f4, 8), (const, 0x8, 8) | inferred |
| 202 | 0x79f028 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 203 | 0x79f02c | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 204 | 0x79f034 | (register, 0x4048, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4048, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 205 | 0x79f03c | (unique, 0x10000a86, 8) = int_or((unique, 0x10000a7e, 8), (const, 0x4, 8)) | (unique, 0x10000a86, 8) | (unique, 0x10000a7e, 8), (const, 0x4, 8) | inferred |
| 206 | 0x79f03c | (unique, 0x10000a7e, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000a7e, 8) | (register, 0x4048, 8) | inferred |
| 207 | 0x79f03c | (register, 0x4020, 8) = cast((unique, 0x10000a86, 8)) | (register, 0x4020, 8) | (unique, 0x10000a86, 8) | inferred |
| 208 | 0x79f04c | (ram, 0x31f670, 8)((unique, 0x10000a8e, 8), (ram, 0x98dc64, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5020, 4), (const, 0x3f800000, 4), (unique, 0x23700, 8), (register, 0x4020, 8)) |  | (ram, 0x31f670, 8), (unique, 0x10000a8e, 8), (ram, 0x98dc64, 4), (u... | inferred |
| 209 | 0x79f04c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x205, 4) | inferred |
| 210 | 0x79f04c | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5060, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5060, 4), (const, 0x205, 4) | inferred |
| 211 | 0x79f04c | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5080, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5080, 4), (const, 0x205, 4) | inferred |
| 212 | 0x79f04c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x205, 4) | inferred |
| 213 | 0x79f04c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x205, 4) | inferred |
| 214 | 0x79f04c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x205, 4) | inferred |
| 215 | 0x79f04c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5040, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5040, 4), (const, 0x205, 4) | inferred |
| 216 | 0x79f04c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5060, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5060, 4), (const, 0x205, 4) | inferred |
| 217 | 0x79f04c | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5080, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5080, 4), (const, 0x205, 4) | inferred |
| 218 | 0x79f04c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x205, 4) | inferred |
| 219 | 0x79f04c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x205, 4) | inferred |
| 220 | 0x79f04c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x205, 4) | inferred |
| 221 | 0x79f04c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x205, 4) | inferred |
| 222 | 0x79f04c | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x205, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x205, 4) | inferred |
| 223 | 0x79f04c | (ram, 0x98dc68, 4) = indirect((ram, 0x98dc68, 4), (const, 0x205, 4)) | (ram, 0x98dc68, 4) | (ram, 0x98dc68, 4), (const, 0x205, 4) | inferred |
| 224 | 0x79f04c | (unique, 0x10000a8e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a8e, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x79f050 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x79f050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc30, 8) | inferred |
| 227 | 0x79f054 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x79f054 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 229 | 0x79f054 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 230 | 0x79f054 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 231 | 0x79f054 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 232 | 0x79f054 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 233 | 0x79f054 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 234 | 0x79f054 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 235 | 0x79f054 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 236 | 0x79f054 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 237 | 0x79f054 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 238 | 0x79f054 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 239 | 0x79f054 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 240 | 0x79f054 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 241 | 0x79f054 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 242 | 0x79f054 | (ram, 0x98dc64, 4) = phi((ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | inferred |
| 243 | 0x79f054 | (ram, 0x98dc68, 4) = phi((ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4)) | (ram, 0x98dc68, 4) | (ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4) | inferred |
| 244 | 0x79f054 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 245 | 0x79f058 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 246 | 0x79f05c | if ((register, 0x100, 1)) goto (ram, 0x79f08c, 1) |  | (ram, 0x79f08c, 1), (register, 0x100, 1) | inferred |
| 247 | 0x79f06c | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x79f06c | if ((unique, 0x2b00, 1)) goto (ram, 0x79f08c, 1) |  | (ram, 0x79f08c, 1), (unique, 0x2b00, 1) | inferred |
| 249 | 0x79f074 | (unique, 0x100001c3, 8) = piece((unique, 0x100001c7, 4), (unique, 0x100001c3, 4)) | (unique, 0x100001c3, 8) | (unique, 0x100001c7, 4), (unique, 0x100001c3, 4) | inferred |
| 250 | 0x79f074 | (unique, 0x100001c3, 12) = piece((unique, 0x100001cb, 4), (unique, 0x100001c3, 8)) | (unique, 0x100001c3, 12) | (unique, 0x100001cb, 4), (unique, 0x100001c3, 8) | inferred |
| 251 | 0x79f074 | (unique, 0x100001cb, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x100001cb, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 252 | 0x79f074 | (unique, 0x100001c7, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (unique, 0x100001c7, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 253 | 0x79f074 | (unique, 0x100001c3, 4) = copy((stack, 0xffffffffffffff98, 4)) | (unique, 0x100001c3, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 254 | 0x79f07c | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x10000a96, 8), (unique, 0x100001c3, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x10000a96, 8), (unique, 0x100001c3, 12) | inferred |
| 255 | 0x79f07c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 256 | 0x79f07c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x24a, 4) | inferred |
| 257 | 0x79f07c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x24a, 4) | inferred |
| 258 | 0x79f07c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x24a, 4) | inferred |
| 259 | 0x79f07c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x24a, 4) | inferred |
| 260 | 0x79f07c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x24a, 4) | inferred |
| 261 | 0x79f07c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x24a, 4) | inferred |
| 262 | 0x79f07c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x24a, 4) | inferred |
| 263 | 0x79f07c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x24a, 4) | inferred |
| 264 | 0x79f07c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x24a, 4) | inferred |
| 265 | 0x79f07c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x24a, 4) | inferred |
| 266 | 0x79f07c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x24a, 4) | inferred |
| 267 | 0x79f07c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x24a, 4) | inferred |
| 268 | 0x79f07c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x24a, 4) | inferred |
| 269 | 0x79f07c | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x24a, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x24a, 4) | inferred |
| 270 | 0x79f07c | (ram, 0x98dc68, 4) = indirect((ram, 0x98dc68, 4), (const, 0x24a, 4)) | (ram, 0x98dc68, 4) | (ram, 0x98dc68, 4), (const, 0x24a, 4) | inferred |
| 271 | 0x79f07c | (unique, 0x10000a96, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a96, 8) | (register, 0x4000, 8) | inferred |
| 272 | 0x79f080 | (stack, 0xffffffffffffffb0, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 273 | 0x79f084 | (stack, 0xffffffffffffffbc, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x4, 8) | inferred |
| 274 | 0x79f084 | (stack, 0xffffffffffffffb8, 8) = piece((stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4) | inferred |
| 275 | 0x79f088 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x79f088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc30, 8) | inferred |
| 277 | 0x79f08c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x79f08c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 279 | 0x79f08c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 280 | 0x79f08c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 281 | 0x79f08c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 282 | 0x79f08c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 283 | 0x79f08c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 284 | 0x79f08c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 285 | 0x79f08c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 286 | 0x79f08c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 287 | 0x79f08c | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 288 | 0x79f08c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 289 | 0x79f08c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 290 | 0x79f08c | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 291 | 0x79f08c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 292 | 0x79f08c | (ram, 0x98dc64, 4) = phi((ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | inferred |
| 293 | 0x79f08c | (ram, 0x98dc68, 4) = phi((ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4)) | (ram, 0x98dc68, 4) | (ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4) | inferred |
| 294 | 0x79f08c | (unique, 0x1000045c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0x1000045c, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 295 | 0x79f08c | (unique, 0xc000, 8) = ptradd((unique, 0x1000045c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 296 | 0x79f090 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 297 | 0x79f094 | if ((register, 0x100, 1)) goto (ram, 0x79f0c4, 1) |  | (ram, 0x79f0c4, 1), (register, 0x100, 1) | inferred |
| 298 | 0x79f0a4 | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 299 | 0x79f0a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x79f0c4, 1) |  | (ram, 0x79f0c4, 1), (unique, 0x2b00, 1) | inferred |
| 300 | 0x79f0ac | (unique, 0x100001eb, 8) = piece((unique, 0x100001ef, 4), (unique, 0x100001eb, 4)) | (unique, 0x100001eb, 8) | (unique, 0x100001ef, 4), (unique, 0x100001eb, 4) | inferred |
| 301 | 0x79f0ac | (unique, 0x100001eb, 12) = piece((unique, 0x100001f3, 4), (unique, 0x100001eb, 8)) | (unique, 0x100001eb, 12) | (unique, 0x100001f3, 4), (unique, 0x100001eb, 8) | inferred |
| 302 | 0x79f0ac | (unique, 0x100001f3, 4) = copy((stack, 0xffffffffffffffac, 4)) | (unique, 0x100001f3, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 303 | 0x79f0ac | (unique, 0x100001ef, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x100001ef, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 304 | 0x79f0ac | (unique, 0x100001eb, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (unique, 0x100001eb, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 305 | 0x79f0b4 | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x10000a9e, 8), (unique, 0x100001eb, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x10000a9e, 8), (unique, 0x100001eb, 12) | inferred |
| 306 | 0x79f0b4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 307 | 0x79f0b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x295, 4) | inferred |
| 308 | 0x79f0b4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x295, 4) | inferred |
| 309 | 0x79f0b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x295, 4) | inferred |
| 310 | 0x79f0b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x295, 4) | inferred |
| 311 | 0x79f0b4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x295, 4) | inferred |
| 312 | 0x79f0b4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x295, 4) | inferred |
| 313 | 0x79f0b4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x295, 4) | inferred |
| 314 | 0x79f0b4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x295, 4) | inferred |
| 315 | 0x79f0b4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x295, 4) | inferred |
| 316 | 0x79f0b4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x295, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x295, 4) | inferred |
| 317 | 0x79f0b4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x295, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x295, 4) | inferred |
| 318 | 0x79f0b4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x295, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x295, 4) | inferred |
| 319 | 0x79f0b4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x295, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x295, 4) | inferred |
| 320 | 0x79f0b4 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x295, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x295, 4) | inferred |
| 321 | 0x79f0b4 | (ram, 0x98dc68, 4) = indirect((ram, 0x98dc68, 4), (const, 0x295, 4)) | (ram, 0x98dc68, 4) | (ram, 0x98dc68, 4), (const, 0x295, 4) | inferred |
| 322 | 0x79f0b4 | (unique, 0x10000a9e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a9e, 8) | (register, 0x4000, 8) | inferred |
| 323 | 0x79f0b8 | (stack, 0xffffffffffffffb8, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 324 | 0x79f0b8 | (stack, 0xffffffffffffffb8, 8) = piece((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 325 | 0x79f0bc | (stack, 0xffffffffffffffc0, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (stack, 0xffffffffffffffc0, 8) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 326 | 0x79f0c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x79f0c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc30, 8) | inferred |
| 328 | 0x79f0c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x79f0c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 330 | 0x79f0c4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 331 | 0x79f0c4 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 332 | 0x79f0c4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 333 | 0x79f0c4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 334 | 0x79f0c4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 335 | 0x79f0c4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 336 | 0x79f0c4 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 337 | 0x79f0c4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 338 | 0x79f0c4 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 339 | 0x79f0c4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 340 | 0x79f0c4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 341 | 0x79f0c4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 342 | 0x79f0c4 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 343 | 0x79f0c4 | (ram, 0x98dc64, 4) = phi((ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | inferred |
| 344 | 0x79f0c4 | (ram, 0x98dc68, 4) = phi((ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4)) | (ram, 0x98dc68, 4) | (ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4) | inferred |
| 345 | 0x79f0c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 346 | 0x79f0c8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 347 | 0x79f0cc | if ((register, 0x100, 1)) goto (ram, 0x79f158, 1) |  | (ram, 0x79f158, 1), (register, 0x100, 1) | inferred |
| 348 | 0x79f0dc | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 349 | 0x79f0dc | if ((unique, 0x2b00, 1)) goto (ram, 0x79f158, 1) |  | (ram, 0x79f158, 1), (unique, 0x2b00, 1) | inferred |
| 350 | 0x79f0e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x79f0e0 | (unique, 0x1000047c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x79f0e0 | (unique, 0x1000070c, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x1000070c, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 353 | 0x79f0e0 | (unique, 0x10000896, 8) = ptrsub((unique, 0x1000070c, 8), (const, 0x0, 8)) | (unique, 0x10000896, 8) | (unique, 0x1000070c, 8), (const, 0x0, 8) | inferred |
| 354 | 0x79f0e0 | (unique, 0x1000095e, 8) = ptrsub((unique, 0x10000896, 8), (const, 0x0, 8)) | (unique, 0x1000095e, 8) | (unique, 0x10000896, 8), (const, 0x0, 8) | inferred |
| 355 | 0x79f0e0 | (unique, 0x100009de, 8) = ptrsub((unique, 0x1000095e, 8), (const, 0x0, 8)) | (unique, 0x100009de, 8) | (unique, 0x1000095e, 8), (const, 0x0, 8) | inferred |
| 356 | 0x79f0e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009de, 8), (const, 0x18, 8) | inferred |
| 357 | 0x79f0e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 358 | 0x79f0e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 359 | 0x79f0e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 360 | 0x79f0e4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 361 | 0x79f0e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 362 | 0x79f0e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 363 | 0x79f0f0 | (stack, 0xffffffffffffff88, 4) = float_neg((unique, 0x10000284, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000284, 4) | inferred |
| 364 | 0x79f0f4 | (stack, 0xffffffffffffff8c, 4) = float_neg((unique, 0x10000288, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000288, 4) | inferred |
| 365 | 0x79f0f8 | (stack, 0xffffffffffffff90, 4) = float_neg((unique, 0x1000028c, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000028c, 4) | inferred |
| 366 | 0x79f104 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x79f104 | (unique, 0x100004a4, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x100004a4, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 368 | 0x79f104 | (unique, 0x1000071c, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x10, 8)) | (unique, 0x1000071c, 8) | (unique, 0x100004a4, 8), (const, 0x10, 8) | inferred |
| 369 | 0x79f104 | (unique, 0x100008a6, 8) = ptrsub((unique, 0x1000071c, 8), (const, 0x0, 8)) | (unique, 0x100008a6, 8) | (unique, 0x1000071c, 8), (const, 0x0, 8) | inferred |
| 370 | 0x79f104 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a6, 8), (const, 0x8, 8) | inferred |
| 371 | 0x79f110 | (unique, 0x2b00, 1) = float_less((const, 0x3eb33333, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3eb33333, 4), (register, 0x5000, 4) | inferred |
| 372 | 0x79f110 | if ((unique, 0x2b00, 1)) goto (ram, 0x79f130, 1) |  | (ram, 0x79f130, 1), (unique, 0x2b00, 1) | inferred |
| 373 | 0x79f110 | (unique, 0x10000a4e, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000a4e, 4) | (register, 0x5040, 4) | inferred |
| 374 | 0x79f114 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000072c, 8) | exact |
| 375 | 0x79f114 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x100004b4, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 376 | 0x79f114 | (unique, 0x100004c4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 377 | 0x79f114 | (unique, 0x1000072c, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 378 | 0x79f114 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b4, 8), (const, 0x10, 8) | inferred |
| 379 | 0x79f118 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 380 | 0x79f118 | (unique, 0x100004cc, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x100004cc, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 381 | 0x79f118 | (unique, 0x1000073c, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x10, 8)) | (unique, 0x1000073c, 8) | (unique, 0x100004cc, 8), (const, 0x10, 8) | inferred |
| 382 | 0x79f118 | (unique, 0x100008b6, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (unique, 0x1000073c, 8), (const, 0x0, 8) | inferred |
| 383 | 0x79f118 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008b6, 8), (const, 0x4, 8) | inferred |
| 384 | 0x79f12c | (unique, 0x10000a52, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a52, 4) | (register, 0x5000, 4) | inferred |
| 385 | 0x79f130 | (unique, 0x10000284, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x10000284, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 386 | 0x79f130 | (unique, 0x10000288, 4) = phi((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x10000288, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 387 | 0x79f130 | (unique, 0x1000028c, 4) = phi((unique, 0x10000a4e, 4), (unique, 0x10000a52, 4)) | (unique, 0x1000028c, 4) | (unique, 0x10000a4e, 4), (unique, 0x10000a52, 4) | inferred |
| 388 | 0x79f138 | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 389 | 0x79f13c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 390 | 0x79f140 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 391 | 0x79f148 | (unique, 0x10000aa6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x10000aa6, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 392 | 0x79f148 | (unique, 0x23700, 8) = cast((unique, 0x10000aa6, 8)) | (unique, 0x23700, 8) | (unique, 0x10000aa6, 8) | inferred |
| 393 | 0x79f150 | (ram, 0x31bb30, 8)((unique, 0x10000aae, 8), (ram, 0x98dc68, 4), (stack, 0xffffffffffffffc8, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bb30, 8), (unique, 0x10000aae, 8), (ram, 0x98dc68, 4), (s... | inferred |
| 394 | 0x79f150 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x358, 4) | inferred |
| 395 | 0x79f150 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x358, 4) | inferred |
| 396 | 0x79f150 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x358, 4) | inferred |
| 397 | 0x79f150 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x358, 4) | inferred |
| 398 | 0x79f150 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x358, 4) | inferred |
| 399 | 0x79f150 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x358, 4) | inferred |
| 400 | 0x79f150 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x358, 4) | inferred |
| 401 | 0x79f150 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x358, 4) | inferred |
| 402 | 0x79f150 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x358, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x358, 4) | inferred |
| 403 | 0x79f150 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x358, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x358, 4) | inferred |
| 404 | 0x79f150 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x358, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x358, 4) | inferred |
| 405 | 0x79f150 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x358, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x358, 4) | inferred |
| 406 | 0x79f150 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x358, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x358, 4) | inferred |
| 407 | 0x79f150 | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x358, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x358, 4) | inferred |
| 408 | 0x79f150 | (ram, 0x98dc68, 4) = indirect((ram, 0x98dc68, 4), (const, 0x358, 4)) | (ram, 0x98dc68, 4) | (ram, 0x98dc68, 4), (const, 0x358, 4) | inferred |
| 409 | 0x79f150 | (unique, 0x10000aae, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000aae, 8) | (register, 0x4000, 8) | inferred |
| 410 | 0x79f154 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 411 | 0x79f154 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc30, 8) | inferred |
| 412 | 0x79f158 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 413 | 0x79f158 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 414 | 0x79f158 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 415 | 0x79f158 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 416 | 0x79f158 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 417 | 0x79f158 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 418 | 0x79f158 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 419 | 0x79f158 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 420 | 0x79f158 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 421 | 0x79f158 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 422 | 0x79f158 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 423 | 0x79f158 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 424 | 0x79f158 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 425 | 0x79f158 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 426 | 0x79f158 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 427 | 0x79f158 | (ram, 0x98dc64, 4) = phi((ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (ram, 0x98dc64, 4), (ram, 0x98dc64, 4) | inferred |
| 428 | 0x79f158 | (ram, 0x98dc68, 4) = phi((ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4)) | (ram, 0x98dc68, 4) | (ram, 0x98dc68, 4), (ram, 0x98dc68, 4), (ram, 0x98dc68, 4) | inferred |
| 429 | 0x79f158 | (unique, 0x100004fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0x100004fc, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 430 | 0x79f158 | (unique, 0xc000, 8) = ptradd((unique, 0x100004fc, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fc, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 431 | 0x79f15c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 432 | 0x79f160 | if ((register, 0x100, 1)) goto (ram, 0x79f1f0, 1) |  | (ram, 0x79f1f0, 1), (register, 0x100, 1) | inferred |
| 433 | 0x79f170 | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 434 | 0x79f170 | if ((unique, 0x2b00, 1)) goto (ram, 0x79f1f0, 1) |  | (ram, 0x79f1f0, 1), (unique, 0x2b00, 1) | inferred |
| 435 | 0x79f174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x79f174 | (unique, 0x1000050c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 437 | 0x79f174 | (unique, 0x10000754, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (unique, 0x1000050c, 8), (const, 0x0, 8) | inferred |
| 438 | 0x79f174 | (unique, 0x100008c6, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (unique, 0x10000754, 8), (const, 0x0, 8) | inferred |
| 439 | 0x79f174 | (unique, 0x1000097e, 8) = ptrsub((unique, 0x100008c6, 8), (const, 0x0, 8)) | (unique, 0x1000097e, 8) | (unique, 0x100008c6, 8), (const, 0x0, 8) | inferred |
| 440 | 0x79f174 | (unique, 0x100009ee, 8) = ptrsub((unique, 0x1000097e, 8), (const, 0x0, 8)) | (unique, 0x100009ee, 8) | (unique, 0x1000097e, 8), (const, 0x0, 8) | inferred |
| 441 | 0x79f174 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009ee, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009ee, 8), (const, 0x18, 8) | inferred |
| 442 | 0x79f178 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 443 | 0x79f178 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 444 | 0x79f178 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 445 | 0x79f178 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 446 | 0x79f17c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 447 | 0x79f17c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 448 | 0x79f184 | (stack, 0xffffffffffffff88, 4) = float_neg((unique, 0x10000290, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000290, 4) | inferred |
| 449 | 0x79f188 | (stack, 0xffffffffffffff8c, 4) = float_neg((unique, 0x10000294, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000294, 4) | inferred |
| 450 | 0x79f18c | (stack, 0xffffffffffffff90, 4) = float_neg((unique, 0x10000298, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000298, 4) | inferred |
| 451 | 0x79f198 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 452 | 0x79f198 | (unique, 0x10000534, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x10000534, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 453 | 0x79f198 | (unique, 0x10000764, 8) = ptradd((unique, 0x10000534, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000764, 8) | (unique, 0x10000534, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 454 | 0x79f198 | (unique, 0x1000076c, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x10, 8)) | (unique, 0x1000076c, 8) | (unique, 0x10000764, 8), (const, 0x10, 8) | inferred |
| 455 | 0x79f198 | (unique, 0x100008d6, 8) = ptrsub((unique, 0x1000076c, 8), (const, 0x0, 8)) | (unique, 0x100008d6, 8) | (unique, 0x1000076c, 8), (const, 0x0, 8) | inferred |
| 456 | 0x79f198 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d6, 8), (const, 0x8, 8) | inferred |
| 457 | 0x79f1a4 | (unique, 0x2b00, 1) = float_less((const, 0x3eb33333, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3eb33333, 4), (register, 0x5000, 4) | inferred |
| 458 | 0x79f1a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x79f1c4, 1) |  | (ram, 0x79f1c4, 1), (unique, 0x2b00, 1) | inferred |
| 459 | 0x79f1a4 | (unique, 0x10000a56, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000a56, 4) | (register, 0x5040, 4) | inferred |
| 460 | 0x79f1a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000077c, 8) | exact |
| 461 | 0x79f1a8 | (unique, 0x10000544, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x10000544, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 462 | 0x79f1a8 | (unique, 0x10000554, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x79f1a8 | (unique, 0x1000077c, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (unique, 0x10000554, 8), (const, 0x0, 8) | inferred |
| 464 | 0x79f1a8 | (unique, 0x10000784, 8) = ptradd((unique, 0x10000544, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000784, 8) | (unique, 0x10000544, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 465 | 0x79f1a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000784, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000784, 8), (const, 0x10, 8) | inferred |
| 466 | 0x79f1ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 467 | 0x79f1ac | (unique, 0x1000055c, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x1000055c, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 468 | 0x79f1ac | (unique, 0x10000794, 8) = ptradd((unique, 0x1000055c, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000794, 8) | (unique, 0x1000055c, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 469 | 0x79f1ac | (unique, 0x1000079c, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x10, 8)) | (unique, 0x1000079c, 8) | (unique, 0x10000794, 8), (const, 0x10, 8) | inferred |
| 470 | 0x79f1ac | (unique, 0x100008e6, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x0, 8)) | (unique, 0x100008e6, 8) | (unique, 0x1000079c, 8), (const, 0x0, 8) | inferred |
| 471 | 0x79f1ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100008e6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008e6, 8), (const, 0x4, 8) | inferred |
| 472 | 0x79f1c0 | (unique, 0x10000a5a, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a5a, 4) | (register, 0x5000, 4) | inferred |
| 473 | 0x79f1c4 | (unique, 0x10000290, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x10000290, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 474 | 0x79f1c4 | (unique, 0x10000294, 4) = phi((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x10000294, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 475 | 0x79f1c4 | (unique, 0x10000298, 4) = phi((unique, 0x10000a56, 4), (unique, 0x10000a5a, 4)) | (unique, 0x10000298, 4) | (unique, 0x10000a56, 4), (unique, 0x10000a5a, 4) | inferred |
| 476 | 0x79f1cc | (stack, 0xffffffffffffffcc, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | inferred |
| 477 | 0x79f1d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 478 | 0x79f1e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 479 | 0x79f1e8 | (unique, 0x1000057c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x1000057c, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 480 | 0x79f1ec | (ram, 0x31bb30, 8)((unique, 0x10000ab6, 8), (ram, 0x98dc68, 4), (stack, 0xffffffffffffffcc, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000057c, 8)) |  | (ram, 0x31bb30, 8), (unique, 0x10000ab6, 8), (ram, 0x98dc68, 4), (s... | inferred |
| 481 | 0x79f1ec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x423, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x423, 4) | inferred |
| 482 | 0x79f1ec | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x423, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x423, 4) | inferred |
| 483 | 0x79f1ec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x423, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x423, 4) | inferred |
| 484 | 0x79f1ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x423, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x423, 4) | inferred |
| 485 | 0x79f1ec | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x423, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x423, 4) | inferred |
| 486 | 0x79f1ec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x423, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x423, 4) | inferred |
| 487 | 0x79f1ec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x423, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x423, 4) | inferred |
| 488 | 0x79f1ec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x423, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x423, 4) | inferred |
| 489 | 0x79f1ec | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x423, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x423, 4) | inferred |
| 490 | 0x79f1ec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x423, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x423, 4) | inferred |
| 491 | 0x79f1ec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x423, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x423, 4) | inferred |
| 492 | 0x79f1ec | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x423, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x423, 4) | inferred |
| 493 | 0x79f1ec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x423, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x423, 4) | inferred |
| 494 | 0x79f1ec | (ram, 0x98dc64, 4) = indirect((ram, 0x98dc64, 4), (const, 0x423, 4)) | (ram, 0x98dc64, 4) | (ram, 0x98dc64, 4), (const, 0x423, 4) | inferred |
| 495 | 0x79f1ec | (ram, 0x98dc68, 4) = indirect((ram, 0x98dc68, 4), (const, 0x423, 4)) | (ram, 0x98dc68, 4) | (ram, 0x98dc68, 4), (const, 0x423, 4) | inferred |
| 496 | 0x79f1ec | (unique, 0x10000ab6, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ab6, 8) | (register, 0x4000, 8) | inferred |
| 497 | 0x79f1f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 498 | 0x79f1f0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 499 | 0x79f1f0 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x79eec0\n0x79eeec"]
    BB1["Block 1\n0x79eef0\n0x79ef14"]
    BB2["Block 2\n0x79ef18\n0x79ef24"]
    BB3["Block 3\n0x79ef28\n0x79ef54"]
    BB4["Block 4\n0x79ef54\n0x79ef54"]
    BB5["Block 5\n0x79ef54\n0x79efa8"]
    BB6["Block 6\n0x79efac\n0x79efb4"]
    BB7["Block 7\n0x79efb8\n0x79efc4"]
    BB8["Block 8\n0x79efc8\n0x79eff4"]
    BB9["Block 9\n0x79eff4\n0x79eff4"]
    BB10["Block 10\n0x79eff4\n0x79f050"]
    BB11["Block 11\n0x79f054\n0x79f05c"]
    BB12["Block 12\n0x79f060\n0x79f06c"]
    BB13["Block 13\n0x79f070\n0x79f088"]
    BB14["Block 14\n0x79f08c\n0x79f094"]
    BB15["Block 15\n0x79f098\n0x79f0a4"]
    BB16["Block 16\n0x79f0a8\n0x79f0c0"]
    BB17["Block 17\n0x79f0c4\n0x79f0cc"]
    BB18["Block 18\n0x79f0d0\n0x79f0dc"]
    BB19["Block 19\n0x79f0e0\n0x79f110"]
    BB20["Block 20\n0x79f114\n0x79f12c"]
    BB21["Block 21\n0x79f130\n0x79f154"]
    BB22["Block 22\n0x79f158\n0x79f160"]
    BB23["Block 23\n0x79f164\n0x79f170"]
    BB24["Block 24\n0x79f174\n0x79f1a4"]
    BB25["Block 25\n0x79f1a8\n0x79f1c0"]
    BB26["Block 26\n0x79f1c4\n0x79f1ec"]
    BB27["Block 27\n0x79f1f0\n0x79f1fc"]
    BB28["Block 28\n0x79f200\n0x79f220"]
    BB29["Block 29\n0x79f224\n0x79f230"]
    BB30["Block 30\n0x79f25c\n0x79f264"]
    BB31["Block 31\n0x79f234\n0x79f258"]
    BB32["Block 32\n0x79f268\n0x79f288"]
    BB33["Block 33\n0x79f28c\n0x79f298"]
    BB34["Block 34\n0x79f2c4\n0x79f2cc"]
    BB35["Block 35\n0x79f29c\n0x79f2c0"]
    BB36["Block 36\n0x79f2d0\n0x79f338"]
    BB37["Block 37\n0x79f33c\n0x79f34c"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79eec0 | 0x79eeec | 0 | 2 |
| 1 | 0x79eef0 | 0x79ef14 | 1 | 2 |
| 2 | 0x79ef18 | 0x79ef24 | 1 | 2 |
| 3 | 0x79ef28 | 0x79ef54 | 1 | 2 |
| 4 | 0x79ef54 | 0x79ef54 | 1 | 1 |
| 5 | 0x79ef54 | 0x79efa8 | 2 | 1 |
| 6 | 0x79efac | 0x79efb4 | 3 | 2 |
| 7 | 0x79efb8 | 0x79efc4 | 1 | 2 |
| 8 | 0x79efc8 | 0x79eff4 | 1 | 2 |
| 9 | 0x79eff4 | 0x79eff4 | 1 | 1 |
| 10 | 0x79eff4 | 0x79f050 | 2 | 1 |
| 11 | 0x79f054 | 0x79f05c | 3 | 2 |
| 12 | 0x79f060 | 0x79f06c | 1 | 2 |
| 13 | 0x79f070 | 0x79f088 | 1 | 1 |
| 14 | 0x79f08c | 0x79f094 | 3 | 2 |
| 15 | 0x79f098 | 0x79f0a4 | 1 | 2 |
| 16 | 0x79f0a8 | 0x79f0c0 | 1 | 1 |
| 17 | 0x79f0c4 | 0x79f0cc | 3 | 2 |
| 18 | 0x79f0d0 | 0x79f0dc | 1 | 2 |
| 19 | 0x79f0e0 | 0x79f110 | 1 | 2 |
| 20 | 0x79f114 | 0x79f12c | 1 | 1 |
| 21 | 0x79f130 | 0x79f154 | 2 | 1 |
| 22 | 0x79f158 | 0x79f160 | 3 | 2 |
| 23 | 0x79f164 | 0x79f170 | 1 | 2 |
| 24 | 0x79f174 | 0x79f1a4 | 1 | 2 |
| 25 | 0x79f1a8 | 0x79f1c0 | 1 | 1 |
| 26 | 0x79f1c4 | 0x79f1ec | 2 | 1 |
| 27 | 0x79f1f0 | 0x79f1fc | 3 | 2 |
| 28 | 0x79f200 | 0x79f220 | 1 | 2 |
| 29 | 0x79f224 | 0x79f230 | 1 | 2 |
| 30 | 0x79f25c | 0x79f264 | 2 | 1 |
| 31 | 0x79f234 | 0x79f258 | 1 | 1 |
| 32 | 0x79f268 | 0x79f288 | 2 | 2 |
| 33 | 0x79f28c | 0x79f298 | 1 | 2 |
| 34 | 0x79f2c4 | 0x79f2cc | 2 | 1 |
| 35 | 0x79f29c | 0x79f2c0 | 1 | 1 |
| 36 | 0x79f2d0 | 0x79f338 | 2 | 1 |
| 37 | 0x79f33c | 0x79f34c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x79eec0\n0x79eeef"]
    BB1["Block 1\n0x79eef0\n0x79ef17"]
    BB2["Block 2\n0x79ef18\n0x79ef27"]
    BB3["Block 3\n0x79ef28\n0x79efab"]
    BB4["Block 4\n0x79efac\n0x79efb7"]
    BB5["Block 5\n0x79efb8\n0x79efc7"]
    BB6["Block 6\n0x79efc8\n0x79f053"]
    BB7["Block 7\n0x79f054\n0x79f05f"]
    BB8["Block 8\n0x79f060\n0x79f06f"]
    BB9["Block 9\n0x79f070\n0x79f08b"]
    BB10["Block 10\n0x79f08c\n0x79f097"]
    BB11["Block 11\n0x79f098\n0x79f0a7"]
    BB12["Block 12\n0x79f0a8\n0x79f0c3"]
    BB13["Block 13\n0x79f0c4\n0x79f0cf"]
    BB14["Block 14\n0x79f0d0\n0x79f0df"]
    BB15["Block 15\n0x79f0e0\n0x79f113"]
    BB16["Block 16\n0x79f114\n0x79f12f"]
    BB17["Block 17\n0x79f130\n0x79f157"]
    BB18["Block 18\n0x79f158\n0x79f163"]
    BB19["Block 19\n0x79f164\n0x79f173"]
    BB20["Block 20\n0x79f174\n0x79f1a7"]
    BB21["Block 21\n0x79f1a8\n0x79f1c3"]
    BB22["Block 22\n0x79f1c4\n0x79f1ef"]
    BB23["Block 23\n0x79f1f0\n0x79f1ff"]
    BB24["Block 24\n0x79f200\n0x79f223"]
    BB25["Block 25\n0x79f224\n0x79f233"]
    BB26["Block 26\n0x79f234\n0x79f25b"]
    BB27["Block 27\n0x79f25c\n0x79f267"]
    BB28["Block 28\n0x79f268\n0x79f28b"]
    BB29["Block 29\n0x79f28c\n0x79f29b"]
    BB30["Block 30\n0x79f29c\n0x79f2c3"]
    BB31["Block 31\n0x79f2c4\n0x79f2cf"]
    BB32["Block 32\n0x79f2d0\n0x79f33b"]
    BB33["Block 33\n0x79f33c\n0x79f34f"]
    BB0 -->|"CONDITIONAL JUMP"| BB33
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
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79eec0 | 0x79eeef | 12 |
| 1 | 0x79eef0 | 0x79ef17 | 10 |
| 2 | 0x79ef18 | 0x79ef27 | 4 |
| 3 | 0x79ef28 | 0x79efab | 33 |
| 4 | 0x79efac | 0x79efb7 | 3 |
| 5 | 0x79efb8 | 0x79efc7 | 4 |
| 6 | 0x79efc8 | 0x79f053 | 35 |
| 7 | 0x79f054 | 0x79f05f | 3 |
| 8 | 0x79f060 | 0x79f06f | 4 |
| 9 | 0x79f070 | 0x79f08b | 7 |
| 10 | 0x79f08c | 0x79f097 | 3 |
| 11 | 0x79f098 | 0x79f0a7 | 4 |
| 12 | 0x79f0a8 | 0x79f0c3 | 7 |
| 13 | 0x79f0c4 | 0x79f0cf | 3 |
| 14 | 0x79f0d0 | 0x79f0df | 4 |
| 15 | 0x79f0e0 | 0x79f113 | 13 |
| 16 | 0x79f114 | 0x79f12f | 7 |
| 17 | 0x79f130 | 0x79f157 | 10 |
| 18 | 0x79f158 | 0x79f163 | 3 |
| 19 | 0x79f164 | 0x79f173 | 4 |
| 20 | 0x79f174 | 0x79f1a7 | 13 |
| 21 | 0x79f1a8 | 0x79f1c3 | 7 |
| 22 | 0x79f1c4 | 0x79f1ef | 11 |
| 23 | 0x79f1f0 | 0x79f1ff | 4 |
| 24 | 0x79f200 | 0x79f223 | 9 |
| 25 | 0x79f224 | 0x79f233 | 4 |
| 26 | 0x79f234 | 0x79f25b | 10 |
| 27 | 0x79f25c | 0x79f267 | 3 |
| 28 | 0x79f268 | 0x79f28b | 9 |
| 29 | 0x79f28c | 0x79f29b | 4 |
| 30 | 0x79f29c | 0x79f2c3 | 10 |
| 31 | 0x79f2c4 | 0x79f2cf | 3 |
| 32 | 0x79f2d0 | 0x79f33b | 27 |
| 33 | 0x79f33c | 0x79f34f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 6 | 7 |
| 7 | 8 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 17 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 22 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 29 | 31 |
| 28 | 32 |
| 32 | 33 |
| 32 | 34 |
| 33 | 35 |
| 32 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrailer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d360, 8) |
| call_arg | callee: (ram, 0x31f670, 8) |
| call_arg | callee: (ram, 0x31f670, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x31bb30, 8) |
| call_arg | callee: (ram, 0x31bb30, 8) |
| call_arg | callee: (ram, 0x32fac0, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x32fac0, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3319d0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessSuspension["ProcessSuspension"]
    ProcessSuspension_callee["ProcessSuspension"]
    ProcessSuspension -->|"call"| ProcessSuspension_callee
    ApplySpringCollisionAlt_callee["ApplySpringCollisionAlt"]
    ProcessSuspension -->|"call"| ApplySpringCollisionAlt_callee
    ApplySpringCollisionAlt_callee["ApplySpringCollisionAlt"]
    ProcessSuspension -->|"call"| ApplySpringCollisionAlt_callee
    GetSpeed_callee["GetSpeed"]
    ProcessSuspension -->|"call"| GetSpeed_callee
    GetSpeed_callee["GetSpeed"]
    ProcessSuspension -->|"call"| GetSpeed_callee
    ApplySpringDampening_callee["ApplySpringDampening"]
    ProcessSuspension -->|"call"| ApplySpringDampening_callee
    ApplySpringDampening_callee["ApplySpringDampening"]
    ProcessSuspension -->|"call"| ApplySpringDampening_callee
    GetWheelStatus_callee["GetWheelStatus"]
    ProcessSuspension -->|"call"| GetWheelStatus_callee
    GetSpeed_callee["GetSpeed"]
    ProcessSuspension -->|"call"| GetSpeed_callee
    SetWheelStatus_callee["SetWheelStatus"]
    ProcessSuspension -->|"call"| SetWheelStatus_callee
    GetWheelStatus_callee["GetWheelStatus"]
    ProcessSuspension -->|"call"| GetWheelStatus_callee
    GetSpeed_callee["GetSpeed"]
    ProcessSuspension -->|"call"| GetSpeed_callee
    SetWheelStatus_callee["SetWheelStatus"]
    ProcessSuspension -->|"call"| SetWheelStatus_callee
    ProcessCarWheelPair_callee["ProcessCarWheelPair"]
    ProcessSuspension -->|"call"| ProcessCarWheelPair_callee
    SetWheelStatus_callee["SetWheelStatus"]
    ProcessSuspension -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    ProcessSuspension -->|"call"| SetWheelStatus_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessSuspension` | `CAutomobile` | `0x32d360` | `0x79eed8` | No | Yes | ProcessSuspension |
| `ApplySpringCollisionAlt` | `CPhysical` | `0x31f670` | `0x79efa4` | No | Yes | ApplySpringCollisionAlt |
| `ApplySpringCollisionAlt` | `CPhysical` | `0x31f670` | `0x79f04c` | No | Yes | ApplySpringCollisionAlt |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x79f07c` | No | Yes | GetSpeed |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x79f0b4` | No | Yes | GetSpeed |
| `ApplySpringDampening` | `CPhysical` | `0x31bb30` | `0x79f150` | No | Yes | ApplySpringDampening |
| `ApplySpringDampening` | `CPhysical` | `0x31bb30` | `0x79f1ec` | No | Yes | ApplySpringDampening |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x79f20c` | No | Yes | GetWheelStatus |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x79f240` | No | Yes | GetSpeed |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x79f268` | No | Yes | SetWheelStatus |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x79f274` | No | Yes | GetWheelStatus |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x79f2a8` | No | Yes | GetSpeed |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x79f2d0` | No | Yes | SetWheelStatus |
| `ProcessCarWheelPair` | `CAutomobile` | `0x3319d0` | `0x79f318` | No | Yes | ProcessCarWheelPair |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x79f328` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x79f338` | No | Yes | SetWheelStatus |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885528` | — | — | INDIRECTION | No | Yes |
| `0x905ce8` | — | — | DATA | No | Yes |
| `0x93d040` | — | — | DATA | No | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
