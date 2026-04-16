# Function: `DoNitroEffect`

> **Qualified Name:** `CAutomobile::DoNitroEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77efe8` |
| **Signature** | `void DoNitroEffect(CAutomobile * this, float keyframeTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x77efe8` .. `0x77f22f` |

## Function Metadata

**Comment:**

Automobile.cpp:10366
DWARF DIE: 10db492
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoNitroEffect(CAutomobile * this, float keyframeTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77efe8
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void DoNitroEffect(CAutomobile * this, float keyframeTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: GetHasDualExhausts @ 0x31c070 | CVehicle
 * CALLEE: SetConstTime @ 0x32b990 | FxSystem_c
 * CALLEE: GetPlayStatus @ 0x321b50 | FxSystem_c
 * CALLEE: Stop @ 0x32bed0 | FxSystem_c
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: SetLocalParticles @ 0x32c550 | FxSystem_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: _func_int * | _func_int
 * TYPE: RwMatrix * | RwMatrix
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
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: RwObject * | RwObject
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: float | float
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
/* Automobile.cpp:10366
   DWARF DIE: 10db492
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoNitroEffect(CAutomobile * this, float keyframeTime) */

void __thiscall CAutomobile::DoNitroEffect(CAutomobile *this,float keyframeTime)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int32 iVar4;
  FxSystem_c *pFVar5;
  RwObject *pRVar6;
  RwMatrix *parentMat;
  CVector CVar7;
  float local_64;
  RwV3d local_60;
  _func_int *local_50;
  RwReal local_48;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: bool8 inWater2@[???]
                       Unresolved local var: bool8 inWater1@[???]
                       Unresolved local var: CVector exhaustPos@[???]
                       Unresolved local var: CVector exhaustPos2@[???]
                       Unresolved local var: RwMatrix * pParentMat@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  local_48 = *(RwReal *)
              (CModelInfo::ms_modelInfoPtrs
               [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][2].
               _vptr_CBaseModelInfo + 10);
  local_50 = CModelInfo::ms_modelInfoPtrs
             [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][2].
             _vptr_CBaseModelInfo[9];
  if (((byte)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x3 >> 3 & 1) == 0) {
    bVar1 = false;
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector exhaustPosWld@[???]
                       Unresolved local var: float waterLevel@[???] */
    CVar7 = operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
                      (CVector *)&local_50);
    bVar1 = CWaterLevel::GetWaterLevel
                      (CVar7.super_RwV3d.x,CVar7.super_RwV3d.y,CVar7.super_RwV3d.z,&local_60.x,true,
                       (CVector *)0x0);
    bVar1 = bVar1 && CVar7.super_RwV3d.z <= local_60.x;
  }
  bVar2 = CVehicle::GetHasDualExhausts(&this->super_CVehicle);
  if (bVar2) {
    local_60.x = SUB84(local_50,0);
    local_60.z = local_48;
    local_60.y = (RwReal)((ulong)local_50 >> 0x20);
    local_60.x = -local_60.x;
    if (((byte)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x3 >> 3 & 1) == 0)
    goto LAB_0077f09c;
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector exhaustPos2Wld@[???]
                       Unresolved local var: float waterLevel@[???] */
    CVar7 = operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
                      (CVector *)&local_60);
    bVar2 = CWaterLevel::GetWaterLevel
                      (CVar7.super_RwV3d.x,CVar7.super_RwV3d.y,CVar7.super_RwV3d.z,&local_64,true,
                       (CVector *)0x0);
    bVar2 = bVar2 && CVar7.super_RwV3d.z <= local_64;
    pRVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject;
    if (pRVar6 == (RwObject *)0x0) goto LAB_0077f134;
LAB_0077f0a8:
    parentMat = (RwMatrix *)((long)pRVar6->parent + 0x20);
    pFVar5 = this->m_pFxSysNitro1;
    if (pFVar5 == (FxSystem_c *)0x0) goto LAB_0077f140;
LAB_0077f0b8:
    FxSystem_c::SetConstTime(pFVar5,'\x01',ABS(keyframeTime));
    iVar4 = FxSystem_c::GetPlayStatus(this->m_pFxSysNitro1);
    if ((bVar1) && (iVar4 == 0)) {
      FxSystem_c::Stop(this->m_pFxSysNitro1);
      goto LAB_0077f180;
    }
    iVar4 = FxSystem_c::GetPlayStatus(this->m_pFxSysNitro1);
    if ((bVar1) || (iVar4 != 1)) goto LAB_0077f180;
  }
  else {
LAB_0077f09c:
    bVar2 = false;
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    pRVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject;
    if (pRVar6 != (RwObject *)0x0) goto LAB_0077f0a8;
LAB_0077f134:
    parentMat = (RwMatrix *)0x0;
    pFVar5 = this->m_pFxSysNitro1;
    if (pFVar5 != (FxSystem_c *)0x0) goto LAB_0077f0b8;
LAB_0077f140:
    if ((bVar1) || (parentMat == (RwMatrix *)0x0)) goto LAB_0077f180;
    pFVar5 = FxManager_c::CreateFxSystem(&g_fxMan,"nitro",(RwV3d *)&local_50,parentMat,'\x01');
    this->m_pFxSysNitro1 = pFVar5;
    if (pFVar5 == (FxSystem_c *)0x0) goto LAB_0077f180;
    FxSystem_c::SetLocalParticles(pFVar5,'\x01');
  }
  FxSystem_c::Play(this->m_pFxSysNitro1);
LAB_0077f180:
  bVar3 = CVehicle::GetHasDualExhausts(&this->super_CVehicle);
  if (!bVar3) {
    return;
  }
  if (this->m_pFxSysNitro2 == (FxSystem_c *)0x0) {
    if (bVar1) {
      return;
    }
    if (parentMat == (RwMatrix *)0x0) {
      return;
    }
    pFVar5 = FxManager_c::CreateFxSystem(&g_fxMan,"nitro",&local_60,parentMat,'\x01');
    this->m_pFxSysNitro2 = pFVar5;
    if (pFVar5 == (FxSystem_c *)0x0) {
      return;
    }
    FxSystem_c::SetLocalParticles(pFVar5,'\x01');
  }
  else {
    FxSystem_c::SetConstTime(this->m_pFxSysNitro2,'\x01',ABS(keyframeTime));
    iVar4 = FxSystem_c::GetPlayStatus(this->m_pFxSysNitro2);
    if ((bVar2) && (iVar4 == 0)) {
      FxSystem_c::Stop(this->m_pFxSysNitro2);
      return;
    }
    iVar4 = FxSystem_c::GetPlayStatus(this->m_pFxSysNitro2);
    if (bVar2) {
      return;
    }
    if (iVar4 != 1) {
      return;
    }
  }
  FxSystem_c::Play(this->m_pFxSysNitro2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77f008` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x77f008` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x77f008` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77f008` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77f008` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77f008` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002cf, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x77f014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x77f014` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x77f014` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000135, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x77f018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 10 | `0x77f018` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x77f018` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77f01c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8)` | Load value from memory address |
| 13 | `0x77f01c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x77f01c` | **CAST** | `(unique, 0x100003b7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 15 | `0x77f024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x77f024` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x77f02c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x77f02c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x77f02c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x77f02c` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x1000026a, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x77f02c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ef, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x77f030` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x77f030` | **CBRANCH** | `` | `(ram, 0x77f03c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x77f030` | **INT_RIGHT** | `(unique, 0x100000f2, 1)` | `(unique, 0x100003bf, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x77f030` | **INT_AND** | `(unique, 0x100000f3, 1)` | `(unique, 0x100000f2, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x77f030` | **CAST** | `(unique, 0x100003bf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 27 | `0x77f034` | **COPY** | `(unique, 0x10000101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x77f038` | **BRANCH** | `` | `(ram, 0x77f06c, 1)` | Unconditional jump to target address |
| 29 | `0x77f03c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x77f03c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x77f03c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x77f03c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x77f03c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x77f03c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x77f040` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x77f040` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003c0, 8)` | Type cast without changing bit representation |
| 37 | `0x77f044` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x77f044` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x77f044` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x77f044` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x77f044` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x77f044` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x77f044` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x77f044` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x77f044` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x77f048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x77f058` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 48 | `0x77f058` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x77f058` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x77f058` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x77f058` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x77f058` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x77f058` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x77f05c` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x77f060` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point less-than-or-equal |
| 56 | `0x77f068` | **BOOL_AND** | `(unique, 0x100000f4, 1)` | `(register, 0x4000, 1), (register, 0x100, 1)` | Boolean AND |
| 57 | `0x77f06c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x77f06c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x77f06c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x77f06c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x77f06c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x77f06c` | **MULTIEQUAL** | `(unique, 0x100000fe, 1)` | `(unique, 0x10000101, 1), (unique, 0x100000f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x77f070` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c070, 8), (unique, 0x100003d0, 8)` | Direct function call |
| 64 | `0x77f070` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x77f070` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x77f070` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x77f070` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x77f070` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x77f070` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x77f074` | **CBRANCH** | `` | `(ram, 0x77f09c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 71 | `0x77f084` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x77f088` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 73 | `0x77f08c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Floating-point negation (unary minus) |
| 74 | `0x77f090` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100003af, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x77f090` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 76 | `0x77f090` | **INT_RIGHT** | `(unique, 0x100003af, 8)` | `(unique, 0x100003d8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x77f090` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 78 | `0x77f090` | **CAST** | `(unique, 0x100003d8, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Type cast without changing bit representation |
| 79 | `0x77f094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x77f094` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x77f094` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x77f094` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x1000028a, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x77f094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x77f098` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x77f098` | **CBRANCH** | `` | `(ram, 0x77f0fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x77f098` | **INT_RIGHT** | `(unique, 0x100000f5, 1)` | `(unique, 0x100003e0, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x77f098` | **INT_AND** | `(unique, 0x100000f6, 1)` | `(unique, 0x100000f5, 1), (const, 0x1, 1)` | Bitwise AND |
| 88 | `0x77f098` | **CAST** | `(unique, 0x100003e0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 89 | `0x77f09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x77f09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x77f09c` | **COPY** | `(unique, 0x1000010f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x77f0a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x77f0a0` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x77f0a0` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x77f0a0` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x77f0a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x77f0a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x77f0a4` | **CBRANCH** | `` | `(ram, 0x77f134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x77f0a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x77f0a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x77f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x77f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x77f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x77f0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x77f0a8` | **MULTIEQUAL** | `(unique, 0x10000110, 1)` | `(unique, 0x1000010f, 1), (unique, 0x100000f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x77f0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x77f0ac` | **INT_ADD** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0x20, 8)` | Integer addition |
| 108 | `0x77f0ac` | **CAST** | `(unique, 0x100003e9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 109 | `0x77f0ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003f1, 8)` | Type cast without changing bit representation |
| 110 | `0x77f0b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x77f0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x77f0b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 113 | `0x77f0b4` | **CBRANCH** | `` | `(ram, 0x77f140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x77f0b8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 115 | `0x77f0b8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x77f0b8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x77f0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x77f0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x77f0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x77f0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x77f0b8` | **MULTIEQUAL** | `(unique, 0x10000112, 1)` | `(unique, 0x10000110, 1), (unique, 0x1000010d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x77f0c0` | **CALL** | `` | `(ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 123 | `0x77f0c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x77f0c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x77f0c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x77f0c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x77f0c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x77f0c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x77f0c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b50, 8), (register, 0x4000, 8)` | Direct function call |
| 130 | `0x77f0c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x77f0c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x77f0c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x77f0c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x77f0cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x77f0cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x77f0d0` | **CBRANCH** | `` | `(ram, 0x77f0e4, 1), (unique, 0x100000fe, 1)` | Conditional branch based on boolean condition |
| 137 | `0x77f0d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x77f0d4` | **CBRANCH** | `` | `(ram, 0x77f0e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x77f0dc` | **CALL** | `` | `(ram, 0x32bed0, 8), (register, 0x4040, 8)` | Direct function call |
| 140 | `0x77f0dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x77f0dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x77f0dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x77f0dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x77f0e0` | **BRANCH** | `` | `(ram, 0x77f180, 1)` | Unconditional jump to target address |
| 145 | `0x77f0e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b50, 8), (register, 0x4040, 8)` | Direct function call |
| 146 | `0x77f0e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x77f0e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x77f0e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x77f0e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x77f0ec` | **CBRANCH** | `` | `(ram, 0x77f180, 1), (unique, 0x100000fe, 1)` | Conditional branch based on boolean condition |
| 151 | `0x77f0f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 152 | `0x77f0f4` | **CBRANCH** | `` | `(ram, 0x77f178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x77f0fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x77f0fc` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x77f0fc` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x77f0fc` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x77f0fc` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x77f0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x77f100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x77f104` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003e1, 8)` | Direct function call |
| 161 | `0x77f104` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x77f104` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x77f104` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x77f104` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x77f104` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x77f104` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x77f104` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x77f104` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x77f104` | **CAST** | `(unique, 0x100003e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 170 | `0x77f108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x77f118` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 172 | `0x77f118` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x77f118` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x77f118` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x77f118` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x77f118` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x77f120` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point less-than-or-equal |
| 178 | `0x77f128` | **BOOL_AND** | `(unique, 0x100000f7, 1)` | `(register, 0x4000, 1), (register, 0x100, 1)` | Boolean AND |
| 179 | `0x77f12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x77f12c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x77f12c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x77f12c` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x77f12c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x77f130` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 185 | `0x77f130` | **CBRANCH** | `` | `(ram, 0x77f0a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 186 | `0x77f134` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 187 | `0x77f134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x77f134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x77f134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x77f134` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x77f134` | **MULTIEQUAL** | `(unique, 0x1000010d, 1)` | `(unique, 0x1000010f, 1), (unique, 0x100000f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x77f138` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x77f138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x77f13c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x77f13c` | **CBRANCH** | `` | `(ram, 0x77f0b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 196 | `0x77f140` | **CBRANCH** | `` | `(ram, 0x77f180, 1), (unique, 0x100000fe, 1)` | Conditional branch based on boolean condition |
| 197 | `0x77f140` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x77f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x77f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x77f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x77f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x77f140` | **MULTIEQUAL** | `(unique, 0x1000010c, 1)` | `(unique, 0x10000110, 1), (unique, 0x1000010d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x77f144` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 204 | `0x77f144` | **CBRANCH** | `` | `(ram, 0x77f180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 205 | `0x77f158` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x77f158` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003f9, 8)` | Type cast without changing bit representation |
| 207 | `0x77f164` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000125, 8), (unique, 0x10000115, 8),...` | Direct function call |
| 208 | `0x77f164` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x77f164` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x77f164` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x77f164` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x77f164` | **COPY** | `(unique, 0x10000115, 8)` | `(const, 0x83cd85, 8)` | Direct copy/assignment of a value |
| 213 | `0x77f164` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x77f168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 215 | `0x77f168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x77f16c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 217 | `0x77f16c` | **CBRANCH** | `` | `(ram, 0x77f180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x77f174` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 219 | `0x77f174` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x77f174` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x77f174` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x77f174` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x77f178` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x77f178` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x77f178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x77f178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x77f178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x77f178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x77f178` | **MULTIEQUAL** | `(unique, 0x10000111, 1)` | `(unique, 0x10000112, 1), (unique, 0x1000010c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x77f178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x77f17c` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 232 | `0x77f17c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x77f17c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x77f17c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x77f17c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x77f180` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x77f180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x77f180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x77f180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x77f180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x77f180` | **MULTIEQUAL** | `(unique, 0x1000010a, 1)` | `(unique, 0x10000112, 1), (unique, 0x10000112, 1), (unique, 0x10000111...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x77f184` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c070, 8), (unique, 0x10000401, 8)` | Direct function call |
| 243 | `0x77f184` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x77f184` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x77f184` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x77f184` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x77f184` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x77f188` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 249 | `0x77f188` | **CBRANCH** | `` | `(ram, 0x77f218, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 250 | `0x77f18c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x77f18c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x77f190` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 253 | `0x77f190` | **CBRANCH** | `` | `(ram, 0x77f1c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 254 | `0x77f194` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 255 | `0x77f19c` | **CALL** | `` | `(ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 256 | `0x77f19c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x77f19c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x77f19c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x77f19c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x77f1a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x77f1a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x77f1a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b50, 8), (register, 0x4000, 8)` | Direct function call |
| 263 | `0x77f1a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x77f1a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x77f1a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x77f1a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x77f1a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 268 | `0x77f1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x77f1ac` | **CBRANCH** | `` | `(ram, 0x77f1fc, 1), (unique, 0x1000010a, 1)` | Conditional branch based on boolean condition |
| 270 | `0x77f1b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 271 | `0x77f1b0` | **CBRANCH** | `` | `(ram, 0x77f1fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 272 | `0x77f1b8` | **CALL** | `` | `(ram, 0x32bed0, 8), (register, 0x4040, 8)` | Direct function call |
| 273 | `0x77f1b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x77f1b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x77f1b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x77f1b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x77f1c0` | **CBRANCH** | `` | `(ram, 0x77f218, 1), (unique, 0x100000fe, 1)` | Conditional branch based on boolean condition |
| 278 | `0x77f1c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 279 | `0x77f1c4` | **CBRANCH** | `` | `(ram, 0x77f218, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 280 | `0x77f1d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x77f1e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x1000012d, 8), (unique, 0x1000011d, 8),...` | Direct function call |
| 282 | `0x77f1e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x77f1e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x77f1e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x77f1e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x77f1e4` | **COPY** | `(unique, 0x1000011d, 8)` | `(const, 0x83cd85, 8)` | Direct copy/assignment of a value |
| 287 | `0x77f1e4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x77f1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 289 | `0x77f1e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x77f1ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 291 | `0x77f1ec` | **CBRANCH** | `` | `(ram, 0x77f218, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 292 | `0x77f1f4` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 293 | `0x77f1f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x77f1f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x77f1f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x77f1f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x77f1f8` | **BRANCH** | `` | `(ram, 0x77f210, 1)` | Unconditional jump to target address |
| 298 | `0x77f200` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b50, 8), (register, 0x4040, 8)` | Direct function call |
| 299 | `0x77f200` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x77f200` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x77f200` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x77f200` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x77f204` | **CBRANCH** | `` | `(ram, 0x77f218, 1), (unique, 0x1000010a, 1)` | Conditional branch based on boolean condition |
| 304 | `0x77f208` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 305 | `0x77f20c` | **CBRANCH** | `` | `(ram, 0x77f218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x77f210` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x77f210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x77f210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x77f210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x77f210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x77f210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x77f214` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 313 | `0x77f214` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x77f214` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x77f214` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x77f214` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x77f22c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 318 | `0x77f22c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 319 | `0x77f22c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 320 | `0x77f22c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 321 | `0x77f22c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 322 | `0x77f22c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 323 | `0x77f22c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 324 | `0x77f22c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_AND | Boolean AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| FLOAT_ABS | Floating-point absolute value |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (unique, 0x48f00, 4) | ? | — | 48 | 1853 | 1805 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1825 | 1826 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1826 | 1853 | 27 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1827 | 1853 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 89 | 1850 | 1761 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1850 | 1852 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1832 | 1852 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1832 | 1833 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1833 | 1836 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1836 | 1848 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1834 | 1848 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1828 | 1829 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1829 | 1850 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1849 | 1852 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1830 | 1851 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1830 | 1848 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1831 | 1847 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1835 | 1847 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1835 | 1848 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1837 | 1848 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1837 | 1840 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1840 | 1841 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1841 | 1844 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1844 | 1844 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1838 | 1839 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1839 | 1845 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1842 | 1845 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1843 | 1845 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1843 | 1843 | 0 |
| local_50 | (register, 0x4040, 8) | ? | — | 53 | 1824 | 1771 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1796 | 1797 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1797 | 1824 | 27 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1798 | 1824 | 26 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1733 | 2228 | 495 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1821 | 1823 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1803 | 1823 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1803 | 1804 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1804 | 1807 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1807 | 1819 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1805 | 1819 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1799 | 1800 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1800 | 1821 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1820 | 1823 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1801 | 1822 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1801 | 1819 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1802 | 1818 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1806 | 1818 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1806 | 1819 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1808 | 1819 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1808 | 1811 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1811 | 1812 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1812 | 1815 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1815 | 1815 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1809 | 1810 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1810 | 1816 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1813 | 1816 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1814 | 1816 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1814 | 1814 | 0 |
| parentMat | (unique, 0x23700, 8) | ? | — | 1174 | 2232 | 1058 |
| parentMat | (register, 0x40a0, 8) | ? | — | 240 | 1177 | 937 |
| parentMat | (register, 0x40a0, 8) | ? | — | 1176 | 1177 | 1 |
| parentMat | (register, 0x40a0, 8) | ? | — | 1175 | 1177 | 2 |
| parentMat | (register, 0x40a0, 8) | ? | — | 295 | 1177 | 882 |
| parentMat | (register, 0x40a0, 8) | ? | — | 326 | 1175 | 849 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 392 | 480 | 88 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 341 | 484 | 143 |
| pFVar5 | (register, 0x4000, 8) | ? | — | 131 | 982 | 851 |
| pFVar5 | (register, 0x4000, 8) | ? | — | 121 | 982 | 861 |
| pFVar5 | (register, 0x4000, 8) | ? | — | 328 | 982 | 654 |
| pFVar5 | (register, 0x4000, 8) | ? | — | 318 | 325 | 7 |
| pFVar5 | (register, 0x4000, 8) | ? | — | 263 | 270 | 7 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 1137 | 2133 | 996 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 108 | 1137 | 1029 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 379 | 1137 | 758 |
| bVar3 | (register, 0x4000, 1) | ? | — | 148 | 151 | 3 |
| iVar4 | (register, 0x4000, 4) | ? | — | 135 | 140 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 274 | 282 | 8 |
| iVar4 | (register, 0x4000, 4) | ? | — | 169 | 174 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 219 | 227 | 8 |
| bVar1 | (unique, 0x100000f4, 1) | ? | — | 1699 | 2092 | 393 |
| bVar1 | (unique, 0x100000fe, 1) | ? | — | 139 | 2092 | 1953 |
| bVar1 | (unique, 0x10000101, 1) | ? | — | 2092 | 2095 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 406 | 1699 | 1293 |
| bVar2 | (unique, 0x100000f7, 1) | ? | — | 1702 | 2110 | 408 |
| bVar2 | (unique, 0x1000010a, 1) | ? | — | 173 | 2104 | 1931 |
| bVar2 | (unique, 0x1000010c, 1) | ? | — | 2104 | 2111 | 7 |
| bVar2 | (unique, 0x1000010d, 1) | ? | — | 2106 | 2112 | 6 |
| bVar2 | (unique, 0x1000010f, 1) | ? | — | 2107 | 2110 | 3 |
| bVar2 | (unique, 0x10000110, 1) | ? | — | 2106 | 2112 | 6 |
| bVar2 | (unique, 0x10000111, 1) | ? | — | 2104 | 2111 | 7 |
| bVar2 | (unique, 0x10000112, 1) | ? | — | 2104 | 2112 | 8 |
| bVar2 | (register, 0x4000, 1) | ? | — | 69 | 74 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 355 | 1702 | 1347 |
| this | (register, 0x4000, 8) | ? | — | 2120 | 2234 | 114 |
| keyframeTime | (register, 0x5000, 4) | ? | — | 124 | 158 | 34 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1703 | 1731 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1703 | 1704 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1704 | 1731 | 27 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1705 | 1731 | 26 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1705 | 1706 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1706 | 1707 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1689 | 1707 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1736 | 1765 | 29 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1736 | 1737 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1732 | 1765 | 33 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1738 | 1765 | 27 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1738 | 1764 | 26 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1735 | 1764 | 29 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1760 | 1764 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1761 | 1763 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1743 | 1763 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1743 | 1744 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1744 | 1747 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1747 | 1759 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1745 | 1759 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1739 | 1740 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1740 | 1761 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1760 | 1763 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1741 | 1762 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1741 | 1759 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1742 | 1758 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1746 | 1758 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1746 | 1759 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1748 | 1759 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1748 | 1751 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1751 | 1752 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1752 | 1755 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1755 | 1755 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1749 | 1750 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1750 | 1756 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1753 | 1756 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1754 | 1756 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1754 | 1754 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| keyframeTime | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x77f06c | INDIRECT@0x77f070 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x77f0a8 | MULTIEQUAL@0x77f0b8, MULTIEQUAL@0x77f140 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x77f0b8 | INDIRECT@0x77f0c0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x77f134 | MULTIEQUAL@0x77f0b8, MULTIEQUAL@0x77f140 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x77f140 | INDIRECT@0x77f164, MULTIEQUAL@0x77f180, MULTIEQUAL@0x77f180 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x77f178 | INDIRECT@0x77f17c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x77f180 | INDIRECT@0x77f184 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x77f210 | INDIRECT@0x77f214 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x77f06c | INDIRECT@0x77f070 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x77f0a8 | MULTIEQUAL@0x77f0b8, MULTIEQUAL@0x77f140 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x77f0b8 | INDIRECT@0x77f0c0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x77f134 | MULTIEQUAL@0x77f0b8, MULTIEQUAL@0x77f140 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x77f140 | INDIRECT@0x77f164, MULTIEQUAL@0x77f180, MULTIEQUAL@0x77f180 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x77f178 | INDIRECT@0x77f17c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x77f180 | INDIRECT@0x77f184 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x77f210 | INDIRECT@0x77f214 |
| parentMat | (register, 0x40a0, 8) | 0x77f180 | INT_EQUAL@0x77f1c4, CALL@0x77f1e4 |
| parentMat | (register, 0x40a0, 8) | 0x77f178 | MULTIEQUAL@0x77f180 |
| parentMat | (register, 0x40a0, 8) | 0x77f0b8 | MULTIEQUAL@0x77f178, MULTIEQUAL@0x77f180, MULTIEQUAL@0x77f180, MULTIEQUAL@0x77f180 |
| parentMat | (register, 0x40a0, 8) | 0x77f140 | INT_EQUAL@0x77f144, CALL@0x77f164, MULTIEQUAL@0x77f178, MULTIEQUAL@0x77f180, MULTIEQUAL... |
| pFVar5 | (register, 0x4000, 8) | 0x77f0b8 | CALL@0x77f0c0 |
| pRVar6 | (register, 0x4040, 8) | 0x77f0a8 | PTRSUB@0x77f0a8 |
| bVar1 | (unique, 0x100000fe, 1) | 0x77f06c | CBRANCH@0x77f0d0, CBRANCH@0x77f0ec, CBRANCH@0x77f140, CBRANCH@0x77f1c0 |
| bVar2 | (unique, 0x1000010a, 1) | 0x77f180 | CBRANCH@0x77f1ac, CBRANCH@0x77f204 |
| bVar2 | (unique, 0x1000010c, 1) | 0x77f140 | MULTIEQUAL@0x77f178, MULTIEQUAL@0x77f180, MULTIEQUAL@0x77f180, MULTIEQUAL@0x77f180 |
| bVar2 | (unique, 0x1000010d, 1) | 0x77f134 | MULTIEQUAL@0x77f0b8, MULTIEQUAL@0x77f140 |
| bVar2 | (unique, 0x10000110, 1) | 0x77f0a8 | MULTIEQUAL@0x77f0b8, MULTIEQUAL@0x77f140 |
| bVar2 | (unique, 0x10000111, 1) | 0x77f178 | MULTIEQUAL@0x77f180 |
| bVar2 | (unique, 0x10000112, 1) | 0x77f0b8 | MULTIEQUAL@0x77f178, MULTIEQUAL@0x77f180, MULTIEQUAL@0x77f180, MULTIEQUAL@0x77f180 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x77f06c | INDIRECT@0x77f070 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x77f06c | INDIRECT@0x77f070 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x77f09c | MULTIEQUAL@0x77f134, MULTIEQUAL@0x77f0a8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x77f0a8 | MULTIEQUAL@0x77f0b8, MULTIEQUAL@0x77f140 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x77f0b8 | INDIRECT@0x77f0c0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x77f134 | MULTIEQUAL@0x77f0b8, MULTIEQUAL@0x77f140 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x77f140 | INDIRECT@0x77f164, MULTIEQUAL@0x77f180, MULTIEQUAL@0x77f180 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x77f178 | INDIRECT@0x77f17c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x77f180 | INDIRECT@0x77f184 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x77f210 | INDIRECT@0x77f214 |

### SSA Def-Use Graph

Nodes: 133 | Edges: 360

## Decompiler AST

Nodes: 688 | Edges: 687

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77efe8 | — |
| block_1 | BlockNode | B1 | 0x77f03c | — |
| block_2 | BlockNode | B2 | 0x77f034 | — |
| block_3 | BlockNode | B3 | 0x77f06c | — |
| block_4 | BlockNode | B4 | 0x77f078 | — |
| block_5 | BlockNode | B5 | 0x77f09c | — |
| block_6 | BlockNode | B6 | 0x77f0fc | — |
| block_7 | BlockNode | B7 | 0x77f134 | — |
| block_8 | BlockNode | B8 | 0x77f0a8 | — |
| block_9 | BlockNode | B9 | 0x77f0b8 | — |
| block_10 | BlockNode | B10 | 0x77f0d4 | — |
| block_11 | BlockNode | B11 | 0x77f0e4 | — |
| block_12 | BlockNode | B12 | 0x77f0f0 | — |
| block_13 | BlockNode | B13 | 0x77f0d8 | — |
| block_14 | BlockNode | B14 | 0x77f140 | — |
| block_15 | BlockNode | B15 | 0x77f144 | — |
| block_16 | BlockNode | B16 | 0x77f148 | — |
| block_17 | BlockNode | B17 | 0x77f170 | — |
| block_18 | BlockNode | B18 | 0x77f178 | — |
| block_19 | BlockNode | B19 | 0x77f180 | — |
| block_20 | BlockNode | B20 | 0x77f218 | — |
| block_21 | BlockNode | B21 | 0x77f18c | — |
| block_22 | BlockNode | B22 | 0x77f1c0 | — |
| block_23 | BlockNode | B23 | 0x77f218 | — |
| block_24 | BlockNode | B24 | 0x77f1c4 | — |
| block_25 | BlockNode | B25 | 0x77f218 | — |
| block_26 | BlockNode | B26 | 0x77f1c8 | — |
| block_27 | BlockNode | B27 | 0x77f218 | — |
| block_28 | BlockNode | B28 | 0x77f1f0 | — |
| block_29 | BlockNode | B29 | 0x77f194 | — |
| block_30 | BlockNode | B30 | 0x77f1b0 | — |
| block_31 | BlockNode | B31 | 0x77f1b4 | — |
| block_32 | BlockNode | B32 | 0x77f1fc | — |
| block_33 | BlockNode | B33 | 0x77f218 | — |
| block_34 | BlockNode | B34 | 0x77f208 | — |
| block_35 | BlockNode | B35 | 0x77f218 | — |
| block_36 | BlockNode | B36 | 0x77f210 | — |
| stmt_0 | StmtNode | load | 0x77f008 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77f008 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x77f008 | 2 |
| expr_5 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77f008 | 3 |
| expr_7 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77f008 | 4 |
| expr_9 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77f008 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002cf, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | load | 0x77f014 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77f014 | 7 |
| expr_15 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77f014 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000135, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | load | 0x77f018 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77f018 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77f018 | 11 |
| expr_23 | ExprNode | (unique, 0x10000262, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x77f01c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003b7, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77f01c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77f01c | 14 |
| expr_29 | ExprNode | (unique, 0x100003b7, 8) (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x77f024 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77f024 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x77f02c | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x77f02c | 18 |
| expr_37 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77f02c | 19 |
| expr_39 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x77f02c | 20 |
| expr_41 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x1000026a, 8), (const, 0x64, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x77f02c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ef, 8), (const, 0x3, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x77f030 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f3, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x77f030 | 23 |
| expr_47 | ExprNode | None (ram, 0x77f03c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x77f030 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f2, 1) (unique, 0x100003bf, 1), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x77f030 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f3, 1) (unique, 0x100000f2, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x77f030 | 26 |
| expr_53 | ExprNode | (unique, 0x100003bf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x77f034 | 27 |
| expr_55 | ExprNode | (unique, 0x10000101, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x77f038 | 28 |
| expr_57 | ExprNode | None (ram, 0x77f06c, 1) | — | — |
| stmt_58 | StmtNode | load | 0x77f03c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x77f03c | 30 |
| expr_61 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x77f03c | 31 |
| expr_63 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77f03c | 32 |
| expr_65 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77f03c | 33 |
| expr_67 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x100002ff, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x77f03c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035f, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x77f040 | 35 |
| expr_71 | ExprNode | (unique, 0x100003c0, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x77f040 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c0, 8) | — | — |
| stmt_74 | StmtNode | call | 0x77f044 | 37 |
| expr_75 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_76 | StmtNode | assignment | 0x77f044 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x77f044 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x77f044 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x77f044 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x188, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x77f044 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x188, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x77f044 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x188, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x77f044 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (const, 0x188, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x77f044 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x188, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x77f048 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x77f058 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x77f058 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x196, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x77f058 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x196, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x77f058 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x196, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x77f058 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x196, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x77f058 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x196, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x77f058 | 53 |
| expr_107 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x77f05c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77f060 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x77f068 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f4, 1) (register, 0x4000, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x77f06c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x77f06c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x77f06c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x77f06c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x77f06c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x77f06c | 62 |
| expr_125 | ExprNode | (unique, 0x100000fe, 1) (unique, 0x10000101, 1), (unique, 0x100000f4, 1) | — | — |
| stmt_126 | StmtNode | call | 0x77f070 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (ram, 0x31c070, 8), (unique, 0x100003d0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77f070 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x45, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x77f070 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x45, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x77f070 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x77f070 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x45, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x77f070 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x45, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x77f070 | 69 |
| expr_139 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x77f074 | 70 |
| expr_141 | ExprNode | None (ram, 0x77f09c, 1), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x77f084 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x77f088 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x77f08c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x77f090 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x100003af, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x77f090 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x77f090 | 76 |
| expr_153 | ExprNode | (unique, 0x100003af, 8) (unique, 0x100003d8, 8), (const, 0x20, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x77f090 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x77f090 | 78 |
| expr_157 | ExprNode | (unique, 0x100003d8, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x77f094 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x77f094 | 80 |
| expr_161 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x77f094 | 81 |
| expr_163 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x77f094 | 82 |
| expr_165 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x1000028a, 8), (const, 0x64, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x77f094 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000030f, 8), (const, 0x3, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x77f098 | 84 |
| expr_169 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f6, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x77f098 | 85 |
| expr_171 | ExprNode | None (ram, 0x77f0fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x77f098 | 86 |
| expr_173 | ExprNode | (unique, 0x100000f5, 1) (unique, 0x100003e0, 1), (const, 0x3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x77f098 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f6, 1) (unique, 0x100000f5, 1), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x77f098 | 88 |
| expr_177 | ExprNode | (unique, 0x100003e0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x77f09c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x77f09c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x77f09c | 91 |
| expr_183 | ExprNode | (unique, 0x1000010f, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | load | 0x77f0a0 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x77f0a0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x77f0a0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x77f0a0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x77f0a0 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031f, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x77f0a4 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x77f0a4 | 98 |
| expr_197 | ExprNode | None (ram, 0x77f134, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | load | 0x77f0a8 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x77f0a8 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x77f0a8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x77f0a8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x77f0a8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x77f0a8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x77f0a8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000110, 1) (unique, 0x1000010f, 1), (unique, 0x100000f7, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x77f0a8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x77f0ac | 107 |
| expr_215 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003e9, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x77f0ac | 108 |
| expr_217 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x77f0ac | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f1, 8) | — | — |
| stmt_220 | StmtNode | load | 0x77f0b0 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x77f0b0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x77f0b4 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x77f0b4 | 113 |
| expr_227 | ExprNode | None (ram, 0x77f140, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x77f0b8 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x77f0b8 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x77f0b8 | 116 |
| expr_233 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x77f0b8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x77f0b8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x77f0b8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x77f0b8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x77f0b8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000112, 1) (unique, 0x10000110, 1), (unique, 0x1000010d, 1) | — | — |
| stmt_244 | StmtNode | call | 0x77f0c0 | 122 |
| expr_245 | ExprNode | None (ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (register, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x77f0c0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x83, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x77f0c0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x83, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x77f0c0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x83, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x77f0c0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x83, 4) | — | — |
| stmt_254 | StmtNode | load | 0x77f0c4 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x77f0c4 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_258 | StmtNode | call | 0x77f0c8 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (ram, 0x321b50, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x77f0c8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x87, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x77f0c8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x87, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x77f0c8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x87, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x77f0c8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x87, 4) | — | — |
| stmt_268 | StmtNode | load | 0x77f0cc | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x77f0cc | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x77f0d0 | 136 |
| expr_273 | ExprNode | None (ram, 0x77f0e4, 1), (unique, 0x100000fe, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x77f0d4 | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x77f0d4 | 138 |
| expr_277 | ExprNode | None (ram, 0x77f0e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | call | 0x77f0dc | 139 |
| expr_279 | ExprNode | None (ram, 0x32bed0, 8), (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x77f0dc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x90, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x77f0dc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x90, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x77f0dc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x77f0dc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x77f0e0 | 144 |
| expr_289 | ExprNode | None (ram, 0x77f180, 1) | — | — |
| stmt_290 | StmtNode | call | 0x77f0e8 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (ram, 0x321b50, 8), (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x77f0e8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x112, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x77f0e8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x112, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x77f0e8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x112, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x77f0e8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x112, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x77f0ec | 150 |
| expr_301 | ExprNode | None (ram, 0x77f180, 1), (unique, 0x100000fe, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x77f0f0 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x77f0f4 | 152 |
| expr_305 | ExprNode | None (ram, 0x77f178, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | load | 0x77f0fc | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x77f0fc | 154 |
| expr_309 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x77f0fc | 155 |
| expr_311 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x77f0fc | 156 |
| expr_313 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x77f0fc | 157 |
| expr_315 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x77f0fc | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037f, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x77f100 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_320 | StmtNode | call | 0x77f104 | 160 |
| expr_321 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_322 | StmtNode | assignment | 0x77f104 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x77f104 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x77f104 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x77f104 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x155, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x77f104 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x155, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x77f104 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x155, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x77f104 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x155, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x77f104 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x155, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x77f104 | 169 |
| expr_339 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x77f108 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_342 | StmtNode | call | 0x77f118 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_344 | StmtNode | assignment | 0x77f118 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x163, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x77f118 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x163, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x77f118 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x163, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x77f118 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x163, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x77f118 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x163, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x77f120 | 177 |
| expr_355 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x77f128 | 178 |
| expr_357 | ExprNode | (unique, 0x100000f7, 1) (register, 0x4000, 1), (register, 0x100, 1) | — | — |
| stmt_358 | StmtNode | load | 0x77f12c | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x77f12c | 180 |
| expr_361 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x77f12c | 181 |
| expr_363 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x77f12c | 182 |
| expr_365 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x77f12c | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033f, 8), (const, 0x20, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x77f130 | 184 |
| expr_369 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x77f130 | 185 |
| expr_371 | ExprNode | None (ram, 0x77f0a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x77f134 | 186 |
| expr_373 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x77f134 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x77f134 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x77f134 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x77f134 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x77f134 | 191 |
| expr_383 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x1000010f, 1), (unique, 0x100000f7, 1) | — | — |
| stmt_384 | StmtNode | load | 0x77f138 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x77f138 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x77f13c | 194 |
| expr_389 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x77f13c | 195 |
| expr_391 | ExprNode | None (ram, 0x77f0b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x77f140 | 196 |
| expr_393 | ExprNode | None (ram, 0x77f180, 1), (unique, 0x100000fe, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x77f140 | 197 |
| expr_395 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x77f140 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x77f140 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x77f140 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x77f140 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x77f140 | 202 |
| expr_405 | ExprNode | (unique, 0x1000010c, 1) (unique, 0x10000110, 1), (unique, 0x1000010d, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x77f144 | 203 |
| expr_407 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x77f144 | 204 |
| expr_409 | ExprNode | None (ram, 0x77f180, 1), (unique, 0x31600, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x77f158 | 205 |
| expr_411 | ExprNode | (unique, 0x100003f9, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x77f158 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f9, 8) | — | — |
| stmt_414 | StmtNode | call | 0x77f164 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000125, 8), (unique, 0... | — | — |
| stmt_416 | StmtNode | assignment | 0x77f164 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x13e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x77f164 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x13e, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x77f164 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x13e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x77f164 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x13e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x77f164 | 212 |
| expr_425 | ExprNode | (unique, 0x10000115, 8) (const, 0x83cd85, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x77f164 | 213 |
| expr_427 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_428 | StmtNode | store | 0x77f168 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x77f168 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x77f16c | 216 |
| expr_433 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x77f16c | 217 |
| expr_435 | ExprNode | None (ram, 0x77f180, 1), (unique, 0x31600, 1) | — | — |
| stmt_436 | StmtNode | call | 0x77f174 | 218 |
| expr_437 | ExprNode | None (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x77f174 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x145, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x77f174 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x145, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x77f174 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x145, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x77f174 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x145, 4) | — | — |
| stmt_446 | StmtNode | load | 0x77f178 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x77f178 | 224 |
| expr_449 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x77f178 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x77f178 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x77f178 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x77f178 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x77f178 | 229 |
| expr_459 | ExprNode | (unique, 0x10000111, 1) (unique, 0x10000112, 1), (unique, 0x1000010c, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x77f178 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77f008 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x77f008 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x77f008 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77f008 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77f008 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x77f008 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002cf, 8), (const, 0x32, 8) | inferred |
| 6 | 0x77f014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x77f014 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 8 | 0x77f014 | (unique, 0xe300, 8) = ptradd((unique, 0x10000135, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000135, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x77f018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 10 | 0x77f018 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 11 | 0x77f018 | (unique, 0x10000262, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 12 | 0x77f01c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003b7, 8) | exact |
| 13 | 0x77f01c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 14 | 0x77f01c | (unique, 0x100003b7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003b7, 8) | (unique, 0xc000, 8) | inferred |
| 15 | 0x77f024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x77f024 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 17 | 0x77f02c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x77f02c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x77f02c | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 20 | 0x77f02c | (unique, 0x100002ef, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x64, 8)) | (unique, 0x100002ef, 8) | (unique, 0x1000026a, 8), (const, 0x64, 8) | inferred |
| 21 | 0x77f02c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ef, 8), (const, 0x3, 8) | inferred |
| 22 | 0x77f030 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f3, 1), (const, 0x0, 1) | inferred |
| 23 | 0x77f030 | if ((unique, 0x30c00, 1)) goto (ram, 0x77f03c, 1) |  | (ram, 0x77f03c, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x77f030 | (unique, 0x100000f2, 1) = int_right((unique, 0x100003bf, 1), (const, 0x3, 4)) | (unique, 0x100000f2, 1) | (unique, 0x100003bf, 1), (const, 0x3, 4) | inferred |
| 25 | 0x77f030 | (unique, 0x100000f3, 1) = int_and((unique, 0x100000f2, 1), (const, 0x1, 1)) | (unique, 0x100000f3, 1) | (unique, 0x100000f2, 1), (const, 0x1, 1) | inferred |
| 26 | 0x77f030 | (unique, 0x100003bf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003bf, 1) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x77f034 | (unique, 0x10000101, 1) = copy((const, 0x0, 1)) | (unique, 0x10000101, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x77f038 | branch((ram, 0x77f06c, 1)) |  | (ram, 0x77f06c, 1) | inferred |
| 29 | 0x77f03c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x77f03c | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x77f03c | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 32 | 0x77f03c | (unique, 0x100002ff, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x77f03c | (unique, 0x1000035f, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 34 | 0x77f03c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035f, 8), (const, 0x18, 8) | inferred |
| 35 | 0x77f040 | (unique, 0x100003c0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x100003c0, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 36 | 0x77f040 | (unique, 0x23700, 8) = cast((unique, 0x100003c0, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c0, 8) | inferred |
| 37 | 0x77f044 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x77f044 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 39 | 0x77f044 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 40 | 0x77f044 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 41 | 0x77f044 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x188, 4) | inferred |
| 42 | 0x77f044 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x188, 4) | inferred |
| 43 | 0x77f044 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x188, 4) | inferred |
| 44 | 0x77f044 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0x188, 4) | inferred |
| 45 | 0x77f044 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x188, 4) | inferred |
| 46 | 0x77f048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 47 | 0x77f058 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x100003c8, 8), (const, 0x1, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 48 | 0x77f058 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x196, 4) | inferred |
| 49 | 0x77f058 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x196, 4) | inferred |
| 50 | 0x77f058 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x196, 4) | inferred |
| 51 | 0x77f058 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x196, 4) | inferred |
| 52 | 0x77f058 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x196, 4) | inferred |
| 53 | 0x77f058 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003c8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 54 | 0x77f05c | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x77f060 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 56 | 0x77f068 | (unique, 0x100000f4, 1) = bool_and((register, 0x4000, 1), (register, 0x100, 1)) | (unique, 0x100000f4, 1) | (register, 0x4000, 1), (register, 0x100, 1) | inferred |
| 57 | 0x77f06c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 58 | 0x77f06c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 59 | 0x77f06c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 60 | 0x77f06c | (stack, 0xffffffffffffffb0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 61 | 0x77f06c | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 62 | 0x77f06c | (unique, 0x100000fe, 1) = phi((unique, 0x10000101, 1), (unique, 0x100000f4, 1)) | (unique, 0x100000fe, 1) | (unique, 0x10000101, 1), (unique, 0x100000f4, 1) | inferred |
| 63 | 0x77f070 | (register, 0x4000, 1) = (ram, 0x31c070, 8)((unique, 0x100003d0, 8)) | (register, 0x4000, 1) | (ram, 0x31c070, 8), (unique, 0x100003d0, 8) | inferred |
| 64 | 0x77f070 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x45, 4) | inferred |
| 65 | 0x77f070 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x45, 4) | inferred |
| 66 | 0x77f070 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | inferred |
| 67 | 0x77f070 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x45, 4) | inferred |
| 68 | 0x77f070 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x45, 4) | inferred |
| 69 | 0x77f070 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x77f074 | if ((register, 0x4000, 1)) goto (ram, 0x77f09c, 1) |  | (ram, 0x77f09c, 1), (register, 0x4000, 1) | inferred |
| 71 | 0x77f084 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 72 | 0x77f088 | (stack, 0xffffffffffffffa8, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 73 | 0x77f08c | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 74 | 0x77f090 | (stack, 0xffffffffffffffa4, 4) = subpiece((unique, 0x100003af, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x100003af, 8), (const, 0x0, 4) | inferred |
| 75 | 0x77f090 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 76 | 0x77f090 | (unique, 0x100003af, 8) = int_right((unique, 0x100003d8, 8), (const, 0x20, 4)) | (unique, 0x100003af, 8) | (unique, 0x100003d8, 8), (const, 0x20, 4) | inferred |
| 77 | 0x77f090 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4) | inferred |
| 78 | 0x77f090 | (unique, 0x100003d8, 8) = cast((stack, 0xffffffffffffffb0, 8)) | (unique, 0x100003d8, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 79 | 0x77f094 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x77f094 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x77f094 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 82 | 0x77f094 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x64, 8)) | (unique, 0x1000030f, 8) | (unique, 0x1000028a, 8), (const, 0x64, 8) | inferred |
| 83 | 0x77f094 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030f, 8), (const, 0x3, 8) | inferred |
| 84 | 0x77f098 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f6, 1), (const, 0x0, 1) | inferred |
| 85 | 0x77f098 | if ((unique, 0x30c00, 1)) goto (ram, 0x77f0fc, 1) |  | (ram, 0x77f0fc, 1), (unique, 0x30c00, 1) | inferred |
| 86 | 0x77f098 | (unique, 0x100000f5, 1) = int_right((unique, 0x100003e0, 1), (const, 0x3, 4)) | (unique, 0x100000f5, 1) | (unique, 0x100003e0, 1), (const, 0x3, 4) | inferred |
| 87 | 0x77f098 | (unique, 0x100000f6, 1) = int_and((unique, 0x100000f5, 1), (const, 0x1, 1)) | (unique, 0x100000f6, 1) | (unique, 0x100000f5, 1), (const, 0x1, 1) | inferred |
| 88 | 0x77f098 | (unique, 0x100003e0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003e0, 1) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x77f09c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 90 | 0x77f09c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 91 | 0x77f09c | (unique, 0x1000010f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000010f, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x77f0a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x77f0a0 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x77f0a0 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 95 | 0x77f0a0 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 96 | 0x77f0a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031f, 8), (const, 0x20, 8) | inferred |
| 97 | 0x77f0a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x77f0a4 | if ((unique, 0x31600, 1)) goto (ram, 0x77f134, 1) |  | (ram, 0x77f134, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x77f0a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x77f0a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 101 | 0x77f0a8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 102 | 0x77f0a8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 103 | 0x77f0a8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 104 | 0x77f0a8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 105 | 0x77f0a8 | (unique, 0x10000110, 1) = phi((unique, 0x1000010f, 1), (unique, 0x100000f7, 1)) | (unique, 0x10000110, 1) | (unique, 0x1000010f, 1), (unique, 0x100000f7, 1) | inferred |
| 106 | 0x77f0a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 107 | 0x77f0ac | (unique, 0x100003f1, 8) = (unique, 0x100003e9, 8) + (const, 0x20, 8) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0x20, 8) | exact |
| 108 | 0x77f0ac | (unique, 0x100003e9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003e9, 8) | (register, 0x4040, 8) | inferred |
| 109 | 0x77f0ac | (unique, 0x23700, 8) = cast((unique, 0x100003f1, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f1, 8) | inferred |
| 110 | 0x77f0b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x77f0b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 112 | 0x77f0b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x77f0b4 | if ((unique, 0x31600, 1)) goto (ram, 0x77f140, 1) |  | (ram, 0x77f140, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x77f0b8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 115 | 0x77f0b8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x77f0b8 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 117 | 0x77f0b8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 118 | 0x77f0b8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 119 | 0x77f0b8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 120 | 0x77f0b8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 121 | 0x77f0b8 | (unique, 0x10000112, 1) = phi((unique, 0x10000110, 1), (unique, 0x1000010d, 1)) | (unique, 0x10000112, 1) | (unique, 0x10000110, 1), (unique, 0x1000010d, 1) | inferred |
| 122 | 0x77f0c0 | (ram, 0x32b990, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x5000, 4)) |  | (ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 123 | 0x77f0c0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x83, 4) | inferred |
| 124 | 0x77f0c0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x83, 4) | inferred |
| 125 | 0x77f0c0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x83, 4) | inferred |
| 126 | 0x77f0c0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x83, 4) | inferred |
| 127 | 0x77f0c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x77f0c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 129 | 0x77f0c8 | (register, 0x4000, 4) = (ram, 0x321b50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321b50, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x77f0c8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x87, 4) | inferred |
| 131 | 0x77f0c8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x87, 4) | inferred |
| 132 | 0x77f0c8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x87, 4) | inferred |
| 133 | 0x77f0c8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x87, 4) | inferred |
| 134 | 0x77f0cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x77f0cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 136 | 0x77f0d0 | if ((unique, 0x100000fe, 1)) goto (ram, 0x77f0e4, 1) |  | (ram, 0x77f0e4, 1), (unique, 0x100000fe, 1) | inferred |
| 137 | 0x77f0d4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 138 | 0x77f0d4 | if ((unique, 0x31300, 1)) goto (ram, 0x77f0e4, 1) |  | (ram, 0x77f0e4, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x77f0dc | (ram, 0x32bed0, 8)((register, 0x4040, 8)) |  | (ram, 0x32bed0, 8), (register, 0x4040, 8) | inferred |
| 140 | 0x77f0dc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x90, 4) | inferred |
| 141 | 0x77f0dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x90, 4) | inferred |
| 142 | 0x77f0dc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | inferred |
| 143 | 0x77f0dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | inferred |
| 144 | 0x77f0e0 | branch((ram, 0x77f180, 1)) |  | (ram, 0x77f180, 1) | inferred |
| 145 | 0x77f0e8 | (register, 0x4000, 4) = (ram, 0x321b50, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x321b50, 8), (register, 0x4040, 8) | inferred |
| 146 | 0x77f0e8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x112, 4) | inferred |
| 147 | 0x77f0e8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x112, 4) | inferred |
| 148 | 0x77f0e8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x112, 4) | inferred |
| 149 | 0x77f0e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x112, 4) | inferred |
| 150 | 0x77f0ec | if ((unique, 0x100000fe, 1)) goto (ram, 0x77f180, 1) |  | (ram, 0x77f180, 1), (unique, 0x100000fe, 1) | inferred |
| 151 | 0x77f0f0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 152 | 0x77f0f4 | if ((register, 0x108, 1)) goto (ram, 0x77f178, 1) |  | (ram, 0x77f178, 1), (register, 0x108, 1) | inferred |
| 153 | 0x77f0fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x77f0fc | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x77f0fc | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 156 | 0x77f0fc | (unique, 0x1000032f, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 157 | 0x77f0fc | (unique, 0x1000037f, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 158 | 0x77f0fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037f, 8), (const, 0x18, 8) | inferred |
| 159 | 0x77f100 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 160 | 0x77f104 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100003e1, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003e1, 8) | inferred |
| 161 | 0x77f104 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 162 | 0x77f104 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 163 | 0x77f104 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 164 | 0x77f104 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x155, 4) | inferred |
| 165 | 0x77f104 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x155, 4) | inferred |
| 166 | 0x77f104 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x155, 4) | inferred |
| 167 | 0x77f104 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x155, 4) | inferred |
| 168 | 0x77f104 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x155, 4) | inferred |
| 169 | 0x77f104 | (unique, 0x100003e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003e1, 8) | (unique, 0x23700, 8) | inferred |
| 170 | 0x77f108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 171 | 0x77f118 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 172 | 0x77f118 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x163, 4) | inferred |
| 173 | 0x77f118 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x163, 4) | inferred |
| 174 | 0x77f118 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x163, 4) | inferred |
| 175 | 0x77f118 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x163, 4) | inferred |
| 176 | 0x77f118 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x163, 4) | inferred |
| 177 | 0x77f120 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (stack, 0xffffffffffffff9c, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 178 | 0x77f128 | (unique, 0x100000f7, 1) = bool_and((register, 0x4000, 1), (register, 0x100, 1)) | (unique, 0x100000f7, 1) | (register, 0x4000, 1), (register, 0x100, 1) | inferred |
| 179 | 0x77f12c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x77f12c | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x77f12c | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 182 | 0x77f12c | (unique, 0x1000033f, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 183 | 0x77f12c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033f, 8), (const, 0x20, 8) | inferred |
| 184 | 0x77f130 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 185 | 0x77f130 | if ((unique, 0x31400, 1)) goto (ram, 0x77f0a8, 1) |  | (ram, 0x77f0a8, 1), (unique, 0x31400, 1) | inferred |
| 186 | 0x77f134 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 187 | 0x77f134 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 188 | 0x77f134 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 189 | 0x77f134 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 190 | 0x77f134 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 191 | 0x77f134 | (unique, 0x1000010d, 1) = phi((unique, 0x1000010f, 1), (unique, 0x100000f7, 1)) | (unique, 0x1000010d, 1) | (unique, 0x1000010f, 1), (unique, 0x100000f7, 1) | inferred |
| 192 | 0x77f138 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x77f138 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 194 | 0x77f13c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x77f13c | if ((unique, 0x31400, 1)) goto (ram, 0x77f0b8, 1) |  | (ram, 0x77f0b8, 1), (unique, 0x31400, 1) | inferred |
| 196 | 0x77f140 | if ((unique, 0x100000fe, 1)) goto (ram, 0x77f180, 1) |  | (ram, 0x77f180, 1), (unique, 0x100000fe, 1) | inferred |
| 197 | 0x77f140 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 198 | 0x77f140 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 199 | 0x77f140 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 200 | 0x77f140 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 201 | 0x77f140 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 202 | 0x77f140 | (unique, 0x1000010c, 1) = phi((unique, 0x10000110, 1), (unique, 0x1000010d, 1)) | (unique, 0x1000010c, 1) | (unique, 0x10000110, 1), (unique, 0x1000010d, 1) | inferred |
| 203 | 0x77f144 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 204 | 0x77f144 | if ((unique, 0x31600, 1)) goto (ram, 0x77f180, 1) |  | (ram, 0x77f180, 1), (unique, 0x31600, 1) | inferred |
| 205 | 0x77f158 | (unique, 0x100003f9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x100003f9, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 206 | 0x77f158 | (unique, 0x23700, 8) = cast((unique, 0x100003f9, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f9, 8) | inferred |
| 207 | 0x77f164 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000125, 8), (unique, 0x10000115, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000125, 8), (unique, 0x10000115, 8... | inferred |
| 208 | 0x77f164 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x13e, 4) | inferred |
| 209 | 0x77f164 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x13e, 4) | inferred |
| 210 | 0x77f164 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x13e, 4) | inferred |
| 211 | 0x77f164 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13e, 4) | inferred |
| 212 | 0x77f164 | (unique, 0x10000115, 8) = copy((const, 0x83cd85, 8)) | (unique, 0x10000115, 8) | (const, 0x83cd85, 8) | inferred |
| 213 | 0x77f164 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 214 | 0x77f168 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 215 | 0x77f168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 216 | 0x77f16c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x77f16c | if ((unique, 0x31600, 1)) goto (ram, 0x77f180, 1) |  | (ram, 0x77f180, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x77f174 | (ram, 0x32c550, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 219 | 0x77f174 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x145, 4) | inferred |
| 220 | 0x77f174 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x145, 4) | inferred |
| 221 | 0x77f174 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x145, 4) | inferred |
| 222 | 0x77f174 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x145, 4) | inferred |
| 223 | 0x77f178 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x77f178 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 225 | 0x77f178 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 226 | 0x77f178 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 227 | 0x77f178 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 228 | 0x77f178 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 229 | 0x77f178 | (unique, 0x10000111, 1) = phi((unique, 0x10000112, 1), (unique, 0x1000010c, 1)) | (unique, 0x10000111, 1) | (unique, 0x10000112, 1), (unique, 0x1000010c, 1) | inferred |
| 230 | 0x77f178 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 231 | 0x77f17c | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 232 | 0x77f17c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x124, 4) | inferred |
| 233 | 0x77f17c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x124, 4) | inferred |
| 234 | 0x77f17c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x124, 4) | inferred |
| 235 | 0x77f17c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x124, 4) | inferred |
| 236 | 0x77f180 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 237 | 0x77f180 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 238 | 0x77f180 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 239 | 0x77f180 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 240 | 0x77f180 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 241 | 0x77f180 | (unique, 0x1000010a, 1) = phi((unique, 0x10000112, 1), (unique, 0x10000112, 1), (unique, 0x10000111, 1), (unique, 0x1000010c, 1), (unique, 0x1000010c, 1), (unique, 0x1000010c, 1), (unique, 0x10000112, 1)) | (unique, 0x1000010a, 1) | (unique, 0x10000112, 1), (unique, 0x10000112, 1), (unique, 0x100001... | inferred |
| 242 | 0x77f184 | (register, 0x4000, 1) = (ram, 0x31c070, 8)((unique, 0x10000401, 8)) | (register, 0x4000, 1) | (ram, 0x31c070, 8), (unique, 0x10000401, 8) | inferred |
| 243 | 0x77f184 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x94, 4) | inferred |
| 244 | 0x77f184 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x94, 4) | inferred |
| 245 | 0x77f184 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x94, 4) | inferred |
| 246 | 0x77f184 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x94, 4) | inferred |
| 247 | 0x77f184 | (unique, 0x10000401, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 248 | 0x77f188 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 249 | 0x77f188 | if ((unique, 0x30c00, 1)) goto (ram, 0x77f218, 1) |  | (ram, 0x77f218, 1), (unique, 0x30c00, 1) | inferred |
| 250 | 0x77f18c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x77f18c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb8, 8) | inferred |
| 252 | 0x77f190 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x77f190 | if ((unique, 0x31600, 1)) goto (ram, 0x77f1c0, 1) |  | (ram, 0x77f1c0, 1), (unique, 0x31600, 1) | inferred |
| 254 | 0x77f194 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 255 | 0x77f19c | (ram, 0x32b990, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x5000, 4)) |  | (ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 256 | 0x77f19c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa5, 4) | inferred |
| 257 | 0x77f19c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa5, 4) | inferred |
| 258 | 0x77f19c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa5, 4) | inferred |
| 259 | 0x77f19c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4) | inferred |
| 260 | 0x77f1a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x77f1a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb8, 8) | inferred |
| 262 | 0x77f1a4 | (register, 0x4000, 4) = (ram, 0x321b50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321b50, 8), (register, 0x4000, 8) | inferred |
| 263 | 0x77f1a4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa9, 4) | inferred |
| 264 | 0x77f1a4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa9, 4) | inferred |
| 265 | 0x77f1a4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa9, 4) | inferred |
| 266 | 0x77f1a4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa9, 4) | inferred |
| 267 | 0x77f1a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 268 | 0x77f1a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb8, 8) | inferred |
| 269 | 0x77f1ac | if ((unique, 0x1000010a, 1)) goto (ram, 0x77f1fc, 1) |  | (ram, 0x77f1fc, 1), (unique, 0x1000010a, 1) | inferred |
| 270 | 0x77f1b0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 271 | 0x77f1b0 | if ((unique, 0x31300, 1)) goto (ram, 0x77f1fc, 1) |  | (ram, 0x77f1fc, 1), (unique, 0x31300, 1) | inferred |
| 272 | 0x77f1b8 | (ram, 0x32bed0, 8)((register, 0x4040, 8)) |  | (ram, 0x32bed0, 8), (register, 0x4040, 8) | inferred |
| 273 | 0x77f1b8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb2, 4) | inferred |
| 274 | 0x77f1b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4) | inferred |
| 275 | 0x77f1b8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb2, 4) | inferred |
| 276 | 0x77f1b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4) | inferred |
| 277 | 0x77f1c0 | if ((unique, 0x100000fe, 1)) goto (ram, 0x77f218, 1) |  | (ram, 0x77f218, 1), (unique, 0x100000fe, 1) | inferred |
| 278 | 0x77f1c4 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 279 | 0x77f1c4 | if ((unique, 0x31600, 1)) goto (ram, 0x77f218, 1) |  | (ram, 0x77f218, 1), (unique, 0x31600, 1) | inferred |
| 280 | 0x77f1d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 281 | 0x77f1e4 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x1000012d, 8), (unique, 0x1000011d, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x1000012d, 8), (unique, 0x1000011d, 8... | inferred |
| 282 | 0x77f1e4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x107, 4) | inferred |
| 283 | 0x77f1e4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x107, 4) | inferred |
| 284 | 0x77f1e4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x107, 4) | inferred |
| 285 | 0x77f1e4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x107, 4) | inferred |
| 286 | 0x77f1e4 | (unique, 0x1000011d, 8) = copy((const, 0x83cd85, 8)) | (unique, 0x1000011d, 8) | (const, 0x83cd85, 8) | inferred |
| 287 | 0x77f1e4 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 288 | 0x77f1e8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 289 | 0x77f1e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb8, 8) | inferred |
| 290 | 0x77f1ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x77f1ec | if ((unique, 0x31600, 1)) goto (ram, 0x77f218, 1) |  | (ram, 0x77f218, 1), (unique, 0x31600, 1) | inferred |
| 292 | 0x77f1f4 | (ram, 0x32c550, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 293 | 0x77f1f4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x10e, 4) | inferred |
| 294 | 0x77f1f4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x10e, 4) | inferred |
| 295 | 0x77f1f4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4) | inferred |
| 296 | 0x77f1f4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4) | inferred |
| 297 | 0x77f1f8 | branch((ram, 0x77f210, 1)) |  | (ram, 0x77f210, 1) | inferred |
| 298 | 0x77f200 | (register, 0x4000, 4) = (ram, 0x321b50, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x321b50, 8), (register, 0x4040, 8) | inferred |
| 299 | 0x77f200 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4) | inferred |
| 300 | 0x77f200 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdb, 4) | inferred |
| 301 | 0x77f200 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xdb, 4) | inferred |
| 302 | 0x77f200 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4) | inferred |
| 303 | 0x77f204 | if ((unique, 0x1000010a, 1)) goto (ram, 0x77f218, 1) |  | (ram, 0x77f218, 1), (unique, 0x1000010a, 1) | inferred |
| 304 | 0x77f208 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 305 | 0x77f20c | if ((register, 0x108, 1)) goto (ram, 0x77f218, 1) |  | (ram, 0x77f218, 1), (register, 0x108, 1) | inferred |
| 306 | 0x77f210 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x77f210 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 308 | 0x77f210 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 309 | 0x77f210 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 310 | 0x77f210 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 311 | 0x77f210 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb8, 8) | inferred |
| 312 | 0x77f214 | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x77f214 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xed, 4) | inferred |
| 314 | 0x77f214 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xed, 4) | inferred |
| 315 | 0x77f214 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xed, 4) | inferred |
| 316 | 0x77f214 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xed, 4) | inferred |
| 317 | 0x77f22c | return  |  | (const, 0x0, 8) | inferred |
| 318 | 0x77f22c | return  |  | (const, 0x0, 8) | inferred |
| 319 | 0x77f22c | return  |  | (const, 0x0, 8) | inferred |
| 320 | 0x77f22c | return  |  | (const, 0x0, 8) | inferred |
| 321 | 0x77f22c | return  |  | (const, 0x0, 8) | inferred |
| 322 | 0x77f22c | return  |  | (const, 0x0, 8) | inferred |
| 323 | 0x77f22c | return  |  | (const, 0x0, 8) | inferred |
| 324 | 0x77f22c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x77efe8\n0x77f030"]
    BB1["Block 1\n0x77f03c\n0x77f068"]
    BB2["Block 2\n0x77f034\n0x77f038"]
    BB3["Block 3\n0x77f06c\n0x77f074"]
    BB4["Block 4\n0x77f078\n0x77f098"]
    BB5["Block 5\n0x77f09c\n0x77f0a4"]
    BB6["Block 6\n0x77f0fc\n0x77f130"]
    BB7["Block 7\n0x77f134\n0x77f13c"]
    BB8["Block 8\n0x77f0a8\n0x77f0b4"]
    BB9["Block 9\n0x77f0b8\n0x77f0d0"]
    BB10["Block 10\n0x77f0d4\n0x77f0d4"]
    BB11["Block 11\n0x77f0e4\n0x77f0ec"]
    BB12["Block 12\n0x77f0f0\n0x77f0f4"]
    BB13["Block 13\n0x77f0d8\n0x77f0e0"]
    BB14["Block 14\n0x77f140\n0x77f140"]
    BB15["Block 15\n0x77f144\n0x77f144"]
    BB16["Block 16\n0x77f148\n0x77f16c"]
    BB17["Block 17\n0x77f170\n0x77f174"]
    BB18["Block 18\n0x77f178\n0x77f17c"]
    BB19["Block 19\n0x77f180\n0x77f188"]
    BB20["Block 20\n0x77f218\n0x77f22c"]
    BB21["Block 21\n0x77f18c\n0x77f190"]
    BB22["Block 22\n0x77f1c0\n0x77f1c0"]
    BB23["Block 23\n0x77f218\n0x77f22c"]
    BB24["Block 24\n0x77f1c4\n0x77f1c4"]
    BB25["Block 25\n0x77f218\n0x77f22c"]
    BB26["Block 26\n0x77f1c8\n0x77f1ec"]
    BB27["Block 27\n0x77f218\n0x77f22c"]
    BB28["Block 28\n0x77f1f0\n0x77f1f8"]
    BB29["Block 29\n0x77f194\n0x77f1ac"]
    BB30["Block 30\n0x77f1b0\n0x77f1b0"]
    BB31["Block 31\n0x77f1b4\n0x77f22c"]
    BB32["Block 32\n0x77f1fc\n0x77f204"]
    BB33["Block 33\n0x77f218\n0x77f22c"]
    BB34["Block 34\n0x77f208\n0x77f20c"]
    BB35["Block 35\n0x77f218\n0x77f22c"]
    BB36["Block 36\n0x77f210\n0x77f22c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB19
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB35
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB35
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB35
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB35
    BB28 -->|"fallthrough"| BB36
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77efe8 | 0x77f030 | 0 | 2 |
| 1 | 0x77f03c | 0x77f068 | 1 | 1 |
| 2 | 0x77f034 | 0x77f038 | 1 | 1 |
| 3 | 0x77f06c | 0x77f074 | 2 | 2 |
| 4 | 0x77f078 | 0x77f098 | 1 | 2 |
| 5 | 0x77f09c | 0x77f0a4 | 2 | 2 |
| 6 | 0x77f0fc | 0x77f130 | 1 | 2 |
| 7 | 0x77f134 | 0x77f13c | 2 | 2 |
| 8 | 0x77f0a8 | 0x77f0b4 | 2 | 2 |
| 9 | 0x77f0b8 | 0x77f0d0 | 2 | 2 |
| 10 | 0x77f0d4 | 0x77f0d4 | 1 | 2 |
| 11 | 0x77f0e4 | 0x77f0ec | 2 | 2 |
| 12 | 0x77f0f0 | 0x77f0f4 | 1 | 2 |
| 13 | 0x77f0d8 | 0x77f0e0 | 1 | 1 |
| 14 | 0x77f140 | 0x77f140 | 2 | 2 |
| 15 | 0x77f144 | 0x77f144 | 1 | 2 |
| 16 | 0x77f148 | 0x77f16c | 1 | 2 |
| 17 | 0x77f170 | 0x77f174 | 1 | 1 |
| 18 | 0x77f178 | 0x77f17c | 2 | 1 |
| 19 | 0x77f180 | 0x77f188 | 7 | 2 |
| 20 | 0x77f218 | 0x77f22c | 1 | 0 |
| 21 | 0x77f18c | 0x77f190 | 1 | 2 |
| 22 | 0x77f1c0 | 0x77f1c0 | 1 | 2 |
| 23 | 0x77f218 | 0x77f22c | 1 | 0 |
| 24 | 0x77f1c4 | 0x77f1c4 | 1 | 2 |
| 25 | 0x77f218 | 0x77f22c | 1 | 0 |
| 26 | 0x77f1c8 | 0x77f1ec | 1 | 2 |
| 27 | 0x77f218 | 0x77f22c | 1 | 0 |
| 28 | 0x77f1f0 | 0x77f1f8 | 1 | 1 |
| 29 | 0x77f194 | 0x77f1ac | 1 | 2 |
| 30 | 0x77f1b0 | 0x77f1b0 | 1 | 2 |
| 31 | 0x77f1b4 | 0x77f22c | 1 | 0 |
| 32 | 0x77f1fc | 0x77f204 | 2 | 2 |
| 33 | 0x77f218 | 0x77f22c | 1 | 0 |
| 34 | 0x77f208 | 0x77f20c | 1 | 2 |
| 35 | 0x77f218 | 0x77f22c | 1 | 0 |
| 36 | 0x77f210 | 0x77f22c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x77efe8\n0x77f033"]
    BB1["Block 1\n0x77f034\n0x77f03b"]
    BB2["Block 2\n0x77f03c\n0x77f06b"]
    BB3["Block 3\n0x77f06c\n0x77f077"]
    BB4["Block 4\n0x77f078\n0x77f09b"]
    BB5["Block 5\n0x77f09c\n0x77f0a7"]
    BB6["Block 6\n0x77f0a8\n0x77f0b7"]
    BB7["Block 7\n0x77f0b8\n0x77f0d3"]
    BB8["Block 8\n0x77f0d4\n0x77f0d7"]
    BB9["Block 9\n0x77f0d8\n0x77f0e3"]
    BB10["Block 10\n0x77f0e4\n0x77f0ef"]
    BB11["Block 11\n0x77f0f0\n0x77f0f7"]
    BB12["Block 12\n0x77f0f8\n0x77f0fb"]
    BB13["Block 13\n0x77f0fc\n0x77f133"]
    BB14["Block 14\n0x77f134\n0x77f13f"]
    BB15["Block 15\n0x77f140\n0x77f143"]
    BB16["Block 16\n0x77f144\n0x77f147"]
    BB17["Block 17\n0x77f148\n0x77f16f"]
    BB18["Block 18\n0x77f170\n0x77f177"]
    BB19["Block 19\n0x77f178\n0x77f17f"]
    BB20["Block 20\n0x77f180\n0x77f18b"]
    BB21["Block 21\n0x77f18c\n0x77f193"]
    BB22["Block 22\n0x77f194\n0x77f1af"]
    BB23["Block 23\n0x77f1b0\n0x77f1b3"]
    BB24["Block 24\n0x77f1b4\n0x77f1bf"]
    BB25["Block 25\n0x77f1c0\n0x77f1c3"]
    BB26["Block 26\n0x77f1c4\n0x77f1c7"]
    BB27["Block 27\n0x77f1c8\n0x77f1ef"]
    BB28["Block 28\n0x77f1f0\n0x77f1fb"]
    BB29["Block 29\n0x77f1fc\n0x77f207"]
    BB30["Block 30\n0x77f208\n0x77f20f"]
    BB31["Block 31\n0x77f210\n0x77f217"]
    BB32["Block 32\n0x77f218\n0x77f22f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB20
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"CONDITIONAL JUMP"| BB6
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB7
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB32
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77efe8 | 0x77f033 | 19 |
| 1 | 0x77f034 | 0x77f03b | 2 |
| 2 | 0x77f03c | 0x77f06b | 12 |
| 3 | 0x77f06c | 0x77f077 | 3 |
| 4 | 0x77f078 | 0x77f09b | 9 |
| 5 | 0x77f09c | 0x77f0a7 | 3 |
| 6 | 0x77f0a8 | 0x77f0b7 | 4 |
| 7 | 0x77f0b8 | 0x77f0d3 | 7 |
| 8 | 0x77f0d4 | 0x77f0d7 | 1 |
| 9 | 0x77f0d8 | 0x77f0e3 | 3 |
| 10 | 0x77f0e4 | 0x77f0ef | 3 |
| 11 | 0x77f0f0 | 0x77f0f7 | 2 |
| 12 | 0x77f0f8 | 0x77f0fb | 1 |
| 13 | 0x77f0fc | 0x77f133 | 14 |
| 14 | 0x77f134 | 0x77f13f | 3 |
| 15 | 0x77f140 | 0x77f143 | 1 |
| 16 | 0x77f144 | 0x77f147 | 1 |
| 17 | 0x77f148 | 0x77f16f | 10 |
| 18 | 0x77f170 | 0x77f177 | 2 |
| 19 | 0x77f178 | 0x77f17f | 2 |
| 20 | 0x77f180 | 0x77f18b | 3 |
| 21 | 0x77f18c | 0x77f193 | 2 |
| 22 | 0x77f194 | 0x77f1af | 7 |
| 23 | 0x77f1b0 | 0x77f1b3 | 1 |
| 24 | 0x77f1b4 | 0x77f1bf | 3 |
| 25 | 0x77f1c0 | 0x77f1c3 | 1 |
| 26 | 0x77f1c4 | 0x77f1c7 | 1 |
| 27 | 0x77f1c8 | 0x77f1ef | 10 |
| 28 | 0x77f1f0 | 0x77f1fb | 3 |
| 29 | 0x77f1fc | 0x77f207 | 3 |
| 30 | 0x77f208 | 0x77f20f | 2 |
| 31 | 0x77f210 | 0x77f217 | 2 |
| 32 | 0x77f218 | 0x77f22f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 3 | 7 |
| 3 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 10 | 13 |
| 3 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 3 | 18 |
| 3 | 19 |
| 19 | 21 |
| 21 | 22 |
| 22 | 24 |
| 24 | 26 |
| 26 | 28 |
| 21 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 34 |
| 19 | 35 |
| 21 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | keyframeTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x31c070, 8) |
| call_arg | callee: (ram, 0x32b990, 8) |
| call_arg | callee: (ram, 0x321b50, 8) |
| call_arg | callee: (ram, 0x32bed0, 8) |
| call_arg | callee: (ram, 0x321b50, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c550, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| call_arg | callee: (ram, 0x31c070, 8) |
| call_arg | callee: (ram, 0x32b990, 8) |
| call_arg | callee: (ram, 0x321b50, 8) |
| call_arg | callee: (ram, 0x32bed0, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c550, 8) |
| call_arg | callee: (ram, 0x321b50, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoNitroEffect["DoNitroEffect"]
    NitrousControl_caller["NitrousControl"]
    NitrousControl_caller --> DoNitroEffect
    operator__callee["operator*"]
    DoNitroEffect -->|"call"| operator__callee
    GetWaterLevel_callee["GetWaterLevel"]
    DoNitroEffect -->|"call"| GetWaterLevel_callee
    GetHasDualExhausts_callee["GetHasDualExhausts"]
    DoNitroEffect -->|"call"| GetHasDualExhausts_callee
    SetConstTime_callee["SetConstTime"]
    DoNitroEffect -->|"call"| SetConstTime_callee
    GetPlayStatus_callee["GetPlayStatus"]
    DoNitroEffect -->|"call"| GetPlayStatus_callee
    Stop_callee["Stop"]
    DoNitroEffect -->|"call"| Stop_callee
    GetPlayStatus_callee["GetPlayStatus"]
    DoNitroEffect -->|"call"| GetPlayStatus_callee
    operator__callee["operator*"]
    DoNitroEffect -->|"call"| operator__callee
    GetWaterLevel_callee["GetWaterLevel"]
    DoNitroEffect -->|"call"| GetWaterLevel_callee
    CreateFxSystem_callee["CreateFxSystem"]
    DoNitroEffect -->|"call"| CreateFxSystem_callee
    SetLocalParticles_callee["SetLocalParticles"]
    DoNitroEffect -->|"call"| SetLocalParticles_callee
    Play_callee["Play"]
    DoNitroEffect -->|"call"| Play_callee
    GetHasDualExhausts_callee["GetHasDualExhausts"]
    DoNitroEffect -->|"call"| GetHasDualExhausts_callee
    SetConstTime_callee["SetConstTime"]
    DoNitroEffect -->|"call"| SetConstTime_callee
    GetPlayStatus_callee["GetPlayStatus"]
    DoNitroEffect -->|"call"| GetPlayStatus_callee
    Stop_callee["Stop"]
    DoNitroEffect -->|"call"| Stop_callee
    CreateFxSystem_callee["CreateFxSystem"]
    DoNitroEffect -->|"call"| CreateFxSystem_callee
    SetLocalParticles_callee["SetLocalParticles"]
    DoNitroEffect -->|"call"| SetLocalParticles_callee
    GetPlayStatus_callee["GetPlayStatus"]
    DoNitroEffect -->|"call"| GetPlayStatus_callee
    Play_callee["Play"]
    DoNitroEffect -->|"call"| Play_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NitrousControl` | `CAutomobile` | `0x777034` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x77f044` | No | Yes | operator* |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x77f058` | No | Yes | GetWaterLevel |
| `GetHasDualExhausts` | `CVehicle` | `0x31c070` | `0x77f070` | No | Yes | GetHasDualExhausts |
| `SetConstTime` | `FxSystem_c` | `0x32b990` | `0x77f0c0` | No | Yes | SetConstTime |
| `GetPlayStatus` | `FxSystem_c` | `0x321b50` | `0x77f0c8` | No | Yes | GetPlayStatus |
| `Stop` | `FxSystem_c` | `0x32bed0` | `0x77f0dc` | No | Yes | Stop |
| `GetPlayStatus` | `FxSystem_c` | `0x321b50` | `0x77f0e8` | No | Yes | GetPlayStatus |
| `operator*` | `—` | `0x3272a0` | `0x77f104` | No | Yes | operator* |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x77f118` | No | Yes | GetWaterLevel |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x77f164` | No | Yes | CreateFxSystem |
| `SetLocalParticles` | `FxSystem_c` | `0x32c550` | `0x77f174` | No | Yes | SetLocalParticles |
| `Play` | `FxSystem_c` | `0x31b460` | `0x77f17c` | No | Yes | Play |
| `GetHasDualExhausts` | `CVehicle` | `0x31c070` | `0x77f184` | No | Yes | GetHasDualExhausts |
| `SetConstTime` | `FxSystem_c` | `0x32b990` | `0x77f19c` | No | Yes | SetConstTime |
| `GetPlayStatus` | `FxSystem_c` | `0x321b50` | `0x77f1a4` | No | Yes | GetPlayStatus |
| `Stop` | `FxSystem_c` | `0x32bed0` | `0x77f1b8` | No | Yes | Stop |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x77f1e4` | No | Yes | CreateFxSystem |
| `SetLocalParticles` | `FxSystem_c` | `0x32c550` | `0x77f1f4` | No | Yes | SetLocalParticles |
| `GetPlayStatus` | `FxSystem_c` | `0x321b50` | `0x77f200` | No | Yes | GetPlayStatus |
| `Play` | `FxSystem_c` | `0x31b460` | `0x77f214` | No | Yes | Play |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b30` | — | — | INDIRECTION | No | Yes |
| `0x903368` | — | — | DATA | No | Yes |
| `0x77725c` | CAutomobile::NitrousControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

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
