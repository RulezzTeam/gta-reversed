# Function: `CBmx`

> **Qualified Name:** `CBmx::CBmx`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a7d8` |
| **Signature** | `void CBmx(CBmx * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CBmx` |
| **Class** | `CBmx` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x78a7d8` .. `0x78a933` |

## Function Metadata

**Comment:**

Bmx.cpp:31
DWARF DIE: 11009d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CBmx(CBmx * this, int nModelIndex, UInt8 CreatedBy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78a7d8
 * Qualified namespace: CBmx
 * Class / struct (namespace): CBmx
 * Signature: void CBmx(CBmx * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CBike @ 0x31a190 | CBike
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwMatrixTransform @ 0x325550 | (global)
 * TYPE: CBmx * | CBmx
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: int | int
 * TYPE: RwFrame * | RwFrame
 * TYPE: float | float
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: AssocGroupId | AssocGroupId
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bmx.cpp:31
   DWARF DIE: 11009d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CBmx(CBmx * this, int nModelIndex, UInt8 CreatedBy) */

void __thiscall CBmx::CBmx(CBmx *this,int nModelIndex,UInt8 CreatedBy)

{
  AssocGroupId AVar1;
  AssocGroupId AVar2;
  RwFrame *pRVar3;
  RwReal RVar4;
  uint uVar5;
  CBaseModelInfo *pCVar6;
  RwFrame *pRVar7;
  RwFrame *pRVar8;
  float fVar9;
  RwMatrix local_70;
  
  CBike::CBike(&this->super_CBike,nModelIndex,CreatedBy);
  (this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
       = (_func_int **)&PTR__CBmx_0093c070;
                    /* Begin: lexical_block_0
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwMatrix tempNodeMatrx@[???]
                       Unresolved local var: CVector posnF@[???]
                       Unresolved local var: CVector posnR@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar6 = CModelInfo::ms_modelInfoPtrs[nModelIndex];
  (this->super_CBike).super_CVehicle.m_vehicleType = 10;
  uVar5 = (*pCVar6->_vptr_CBaseModelInfo[0xf])();
  AVar2 = *(AssocGroupId *)
           (CAnimManager::ms_aAnimBlocks[0].m_name + ((long)((ulong)uVar5 << 0x20) >> 0x1b) + 0x1c);
  (this->super_CBike).m_nFixLeftHand = '\0';
  (this->super_CBike).m_nFixRightHand = '\0';
  this->m_bIsFreewheeling = false;
  this->m_fPedalAngleL = 0.0;
  this->m_fPedalAngleR = 0.0;
  AVar1 = ANIM_BMX_PED;
  if (AVar2 - ANIM_BMX_PED < 3) {
    AVar1 = AVar2;
  }
  (this->super_CBike).RideAnimData.m_animGroup = AVar1;
  this->m_fSprintLeanAngle = 0.0;
  this->m_fCrankAngle = 0.0;
  this->m_fControlJump = 0.0;
  this->m_fControlPedaling = 0.0;
  pRVar8 = (this->super_CBike).m_aBikeNodes[4];
  local_70._56_8_ = *(undefined8 *)&(pRVar8->modelling).pos.z;
  local_70.pos.x = (pRVar8->modelling).pos.x;
  local_70.pos.y = (pRVar8->modelling).pos.y;
  local_70._40_8_ = *(undefined8 *)&(pRVar8->modelling).at.z;
  local_70.at.x = (pRVar8->modelling).at.x;
  local_70.at.y = (pRVar8->modelling).at.y;
  local_70._24_8_ = *(undefined8 *)&(pRVar8->modelling).up.z;
  local_70.up.x = (pRVar8->modelling).up.x;
  local_70.up.y = (pRVar8->modelling).up.y;
  local_70._8_8_ = *(undefined8 *)&(pRVar8->modelling).right.z;
  local_70.right.x = (pRVar8->modelling).right.x;
  local_70.right.y = (pRVar8->modelling).right.y;
  pRVar3 = (pRVar8->object).parent;
  while (pRVar3 != (RwFrame *)0x0) {
    RwMatrixTransform(&local_70,&pRVar3->modelling,rwCOMBINEPOSTCONCAT);
    pRVar7 = (pRVar3->object).parent;
    pRVar3 = (RwFrame *)0x0;
    if (pRVar7 != pRVar8) {
      pRVar3 = pRVar7;
    }
  }
  pRVar8 = (this->super_CBike).m_aBikeNodes[5];
  RVar4 = local_70.pos.y;
  local_70._40_8_ = *(undefined8 *)&(pRVar8->modelling).at.z;
  local_70.at.x = (pRVar8->modelling).at.x;
  local_70.at.y = (pRVar8->modelling).at.y;
  local_70._24_8_ = *(undefined8 *)&(pRVar8->modelling).up.z;
  local_70.up.x = (pRVar8->modelling).up.x;
  local_70.up.y = (pRVar8->modelling).up.y;
  local_70._8_8_ = *(undefined8 *)&(pRVar8->modelling).right.z;
  local_70.right.x = (pRVar8->modelling).right.x;
  local_70.right.y = (pRVar8->modelling).right.y;
  local_70._56_8_ = *(undefined8 *)&(pRVar8->modelling).pos.z;
  local_70.pos.x = (pRVar8->modelling).pos.x;
  local_70.pos.y = (pRVar8->modelling).pos.y;
  pRVar3 = (pRVar8->object).parent;
  while (pRVar3 != (RwFrame *)0x0) {
    RwMatrixTransform(&local_70,&pRVar3->modelling,rwCOMBINEPOSTCONCAT);
    pRVar7 = (pRVar3->object).parent;
    pRVar3 = (RwFrame *)0x0;
    if (pRVar7 != pRVar8) {
      pRVar3 = pRVar7;
    }
  }
  fVar9 = RVar4 - local_70.pos.y;
  this->m_fMidWheelDistY = fVar9;
  this->m_fMidWheelFracY = RVar4 / fVar9;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a7d8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x78a7d8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78a7f8` | **CALL** | `` | `(ram, 0x31a190, 8), (unique, 0x1000073f, 8), (register, 0x4008, 4), (...` | Direct function call |
| 3 | `0x78a7f8` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x78a808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8), (unique, 0x10000747, 8)` | Store value to memory address |
| 5 | `0x78a808` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0x93c070, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78a808` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78a808` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78a808` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78a808` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78a808` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x78a808` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x78a808` | **CAST** | `(unique, 0x10000747, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 13 | `0x78a814` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x78a814` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x78a814` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x78a814` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x78a81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4)` | Store value to memory address |
| 18 | `0x78a81c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x78a81c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x78a81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b3, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x78a820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000503, 8)` | Load value from memory address |
| 22 | `0x78a820` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x78a824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x78a824` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x78a828` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x78a828` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x78a834` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Left bit shift |
| 28 | `0x78a83c` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x1000074f, 8), (const, 0x1b, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x78a83c` | **CAST** | `(unique, 0x1000074f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 30 | `0x78a840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000757, 8)` | Load value from memory address |
| 31 | `0x78a840` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x78a840` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x8c00, 8), (const, 0x1c, 8)` | Integer addition |
| 33 | `0x78a840` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x78a840` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004eb, 8), (unique, 0x100001cb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x78a840` | **CAST** | `(unique, 0x10000757, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 36 | `0x78a844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x78a844` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x78a844` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x10000533, 8), (const, 0x9a4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x78a844` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x78a844` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x10000543, 8), (const, 0x9a5, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x78a844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x78a848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x78a848` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa38, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x78a84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000553, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x78a84c` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8), (const, 0xa28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x78a84c` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8), (const, 0xa2c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x78a84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055b, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x78a850` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 49 | `0x78a858` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 50 | `0x78a85c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 51 | `0x78a85c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x78a85c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000707, 4), (unique, 0x1000070b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x78a85c` | **COPY** | `(unique, 0x10000707, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 54 | `0x78a85c` | **COPY** | `(unique, 0x1000070b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 55 | `0x78a864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 56 | `0x78a864` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x78a864` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x78a864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000203, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x78a868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000563, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x78a868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000573, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x78a868` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(register, 0x4000, 8), (const, 0xa20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x78a868` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(register, 0x4000, 8), (const, 0xa24, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x78a868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x78a868` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4000, 8), (const, 0xa18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x78a868` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x78a868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057b, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x78a86c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x78a86c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x78a86c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x1000022b, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x78a86c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000023b, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x78a870` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075f, 8)` | Load value from memory address |
| 72 | `0x78a870` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x78a870` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000263, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x78a870` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000027b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x78a870` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x78a870` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000583, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x78a870` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x78a870` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x78a870` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000059b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x78a870` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100005a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x78a870` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 82 | `0x78a870` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000593, 8)` | Load value from memory address |
| 83 | `0x78a870` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8)` | Load value from memory address |
| 84 | `0x78a870` | **CAST** | `(unique, 0x1000075f, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 85 | `0x78a878` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000767, 8)` | Load value from memory address |
| 86 | `0x78a878` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x78a878` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002a3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x78a878` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x100002bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x78a878` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x78a878` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005b3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x78a878` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x78a878` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x78a878` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005cb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x78a878` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100005d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x78a878` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 96 | `0x78a878` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8)` | Load value from memory address |
| 97 | `0x78a878` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100005db, 8)` | Load value from memory address |
| 98 | `0x78a878` | **CAST** | `(unique, 0x10000767, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 99 | `0x78a880` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076f, 8)` | Load value from memory address |
| 100 | `0x78a880` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x78a880` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x78a880` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x100002fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x78a880` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x78a880` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x100005e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x78a880` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x100005eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x78a880` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x78a880` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100005fb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x78a880` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000603, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x78a880` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 110 | `0x78a880` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f3, 8)` | Load value from memory address |
| 111 | `0x78a880` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8)` | Load value from memory address |
| 112 | `0x78a880` | **CAST** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 113 | `0x78a888` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000777, 8)` | Load value from memory address |
| 114 | `0x78a888` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x78a888` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x78a888` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000333, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x78a888` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x78a888` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x10000613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x78a888` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x1000061b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x78a888` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x78a888` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x1000062b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x78a888` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x10000633, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x78a888` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 124 | `0x78a888` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000623, 8)` | Load value from memory address |
| 125 | `0x78a888` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063b, 8)` | Load value from memory address |
| 126 | `0x78a888` | **CAST** | `(unique, 0x10000777, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 127 | `0x78a890` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x78a890` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x78a890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x78a894` | **INT_NOTEQUAL** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x78a894` | **CBRANCH** | `` | `(ram, 0x78a8b8, 1), (unique, 0x100000d9, 1)` | Conditional branch based on boolean condition |
| 132 | `0x78a894` | **MULTIEQUAL** | `(unique, 0x100000d1, 8)` | `(unique, 0x1000070f, 8), (unique, 0x10000717, 8), (unique, 0x1000071f...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x78a894` | **MULTIEQUAL** | `(unique, 0x100000da, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x78a894` | **MULTIEQUAL** | `(unique, 0x100000e2, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x78a894` | **MULTIEQUAL** | `(unique, 0x100000ea, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x78a894` | **MULTIEQUAL** | `(unique, 0x100000f2, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x78a894` | **MULTIEQUAL** | `(unique, 0x100000fa, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x78a894` | **MULTIEQUAL** | `(unique, 0x10000102, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x78a894` | **MULTIEQUAL** | `(unique, 0x1000010a, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x78a894` | **MULTIEQUAL** | `(unique, 0x10000112, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x78a894` | **COPY** | `(unique, 0x1000070f, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 142 | `0x78a898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x78a8a4` | **CALL** | `` | `(ram, 0x325550, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 144 | `0x78a8a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000010a, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x78a8a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000112, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x78a8a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000fa, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x78a8a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000102, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x78a8a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x100000ea, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x78a8a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000f2, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x78a8a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x100000da, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x78a8a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x100000e2, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x78a8a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x78a8a8` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x78a8a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x78a8ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x78a8b0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x78a8b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x78a8b0` | **COPY** | `(unique, 0x10000717, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 159 | `0x78a8b0` | **COPY** | `(unique, 0x1000071f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 160 | `0x78a8b8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x78a8b8` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x78a8b8` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x10000383, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x78a8b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000393, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x78a8bc` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000da, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x78a8bc` | **COPY** | `(unique, 0x10000703, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 166 | `0x78a8c0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000077f, 8)` | Load value from memory address |
| 167 | `0x78a8c0` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x78a8c0` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003bb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x78a8c0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x78a8c0` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x78a8c0` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000643, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x78a8c0` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x1000064b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x78a8c0` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x78a8c0` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x1000065b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x78a8c0` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x10000663, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x78a8c0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 177 | `0x78a8c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000653, 8)` | Load value from memory address |
| 178 | `0x78a8c0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066b, 8)` | Load value from memory address |
| 179 | `0x78a8c0` | **CAST** | `(unique, 0x1000077f, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 180 | `0x78a8c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000787, 8)` | Load value from memory address |
| 181 | `0x78a8c8` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x78a8c8` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x100003fb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x78a8c8` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000413, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x78a8c8` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x78a8c8` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x10000673, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x78a8c8` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x78a8c8` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x78a8c8` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x1000068b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x78a8c8` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x10000693, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x78a8c8` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 191 | `0x78a8c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000683, 8)` | Load value from memory address |
| 192 | `0x78a8c8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069b, 8)` | Load value from memory address |
| 193 | `0x78a8c8` | **CAST** | `(unique, 0x10000787, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 194 | `0x78a8d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000078f, 8)` | Load value from memory address |
| 195 | `0x78a8d0` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x78a8d0` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x78a8d0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000044b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x78a8d0` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x78a8d0` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x100006a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x78a8d0` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x100006ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x78a8d0` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x78a8d0` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x78a8d0` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x100006c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x78a8d0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 205 | `0x78a8d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b3, 8)` | Load value from memory address |
| 206 | `0x78a8d0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100006cb, 8)` | Load value from memory address |
| 207 | `0x78a8d0` | **CAST** | `(unique, 0x1000078f, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 208 | `0x78a8d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000797, 8)` | Load value from memory address |
| 209 | `0x78a8d8` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x78a8d8` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000473, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x78a8d8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000048b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x78a8d8` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x78a8d8` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x100006d3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x78a8d8` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x100006db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x78a8d8` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x78a8d8` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x100006eb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x78a8d8` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x100006f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x78a8d8` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 219 | `0x78a8d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e3, 8)` | Load value from memory address |
| 220 | `0x78a8d8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fb, 8)` | Load value from memory address |
| 221 | `0x78a8d8` | **CAST** | `(unique, 0x10000797, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 222 | `0x78a8e0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x78a8e0` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x78a8e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x78a8e4` | **INT_NOTEQUAL** | `(unique, 0x10000122, 1)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x78a8e4` | **CBRANCH** | `` | `(ram, 0x78a908, 1), (unique, 0x10000122, 1)` | Conditional branch based on boolean condition |
| 227 | `0x78a8e4` | **MULTIEQUAL** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000727, 8), (unique, 0x1000072f, 8), (unique, 0x10000737...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x78a8e4` | **MULTIEQUAL** | `(unique, 0x10000123, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x78a8e4` | **MULTIEQUAL** | `(unique, 0x1000012b, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x78a8e4` | **MULTIEQUAL** | `(unique, 0x10000133, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x78a8e4` | **MULTIEQUAL** | `(unique, 0x1000013b, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x78a8e4` | **MULTIEQUAL** | `(unique, 0x10000143, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x78a8e4` | **MULTIEQUAL** | `(unique, 0x1000014b, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x78a8e4` | **MULTIEQUAL** | `(unique, 0x10000153, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x78a8e4` | **MULTIEQUAL** | `(unique, 0x1000015b, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x78a8e4` | **COPY** | `(unique, 0x10000727, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 237 | `0x78a8e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x78a8f4` | **CALL** | `` | `(ram, 0x325550, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 239 | `0x78a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000143, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x78a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000014b, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x78a8f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000133, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x78a8f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x1000013b, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x78a8f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000123, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x78a8f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000012b, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x78a8f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x10000153, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x78a8f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x1000015b, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x78a8f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x78a8f8` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x78a8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x78a8fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 251 | `0x78a900` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 252 | `0x78a900` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x78a900` | **COPY** | `(unique, 0x1000072f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 254 | `0x78a900` | **COPY** | `(unique, 0x10000737, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 255 | `0x78a908` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000153, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x78a90c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000703, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point subtraction |
| 257 | `0x78a910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 258 | `0x78a910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa30, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x78a914` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x10000703, 4), (register, 0x5000, 4)` | Floating-point division |
| 260 | `0x78a918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 261 | `0x78a918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa34, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x78a930` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 769 | 980 | 211 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 27 | 27 | 0 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 27 | 43 | 16 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 163 | 976 | 813 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 228 | 979 | 751 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 122 | 929 | 807 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 181 | 965 | 784 |
| fVar9 | (register, 0x5000, 4) | ? | — | 251 | 258 | 7 |
| local_70 | (unique, 0x100000da, 8) | ? | — | 670 | 745 | 75 |
| local_70 | (unique, 0x10000153, 8) | ? | — | 671 | 761 | 90 |
| local_70 | (register, 0x5000, 8) | ? | — | 745 | 905 | 160 |
| local_70 | (register, 0x5000, 8) | ? | — | 761 | 968 | 207 |
| local_70 | (stack, 0xffffffffffffffc0, 8) | ? | — | 674 | 745 | 71 |
| local_70 | (stack, 0xffffffffffffffc0, 8) | ? | — | 675 | 761 | 86 |
| pRVar3 | (unique, 0x100000d1, 8) | ? | — | 149 | 828 | 679 |
| pRVar3 | (unique, 0x1000011a, 8) | ? | — | 214 | 871 | 657 |
| pRVar3 | (unique, 0x1000070f, 8) | ? | — | 743 | 974 | 231 |
| pRVar3 | (unique, 0x10000717, 8) | ? | — | 743 | 975 | 232 |
| pRVar3 | (unique, 0x1000071f, 8) | ? | — | 743 | 976 | 233 |
| pRVar3 | (unique, 0x10000727, 8) | ? | — | 753 | 977 | 224 |
| pRVar3 | (unique, 0x1000072f, 8) | ? | — | 753 | 978 | 225 |
| pRVar3 | (unique, 0x10000737, 8) | ? | — | 753 | 979 | 226 |
| RVar4 | (unique, 0x10000703, 4) | ? | — | 251 | 971 | 720 |
| uVar5 | (register, 0x4000, 4) | ? | — | 57 | 462 | 405 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 47 | 879 | 832 |
| AVar1 | (unique, 0x3b200, 4) | ? | — | 118 | 379 | 261 |
| AVar1 | (unique, 0x10000707, 4) | ? | — | 379 | 972 | 593 |
| AVar1 | (unique, 0x1000070b, 4) | ? | — | 379 | 973 | 594 |
| AVar2 | (unique, 0x48f00, 4) | ? | — | 76 | 973 | 897 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBmx * | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |
| nModelIndex | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (unique, 0x100000da, 8) | 0x78a894 | INDIRECT@0x78a8a4, SUBPIECE@0x78a8bc |
| local_70 | (unique, 0x10000153, 8) | 0x78a8e4 | INDIRECT@0x78a8f4, SUBPIECE@0x78a908 |
| pRVar3 | (unique, 0x100000d1, 8) | 0x78a894 | INT_NOTEQUAL@0x78a894, PTRSUB@0x78a898, PTRSUB@0x78a8a8 |
| pRVar3 | (unique, 0x1000011a, 8) | 0x78a8e4 | INT_NOTEQUAL@0x78a8e4, PTRSUB@0x78a8e8, PTRSUB@0x78a8f8 |
| AVar1 | (unique, 0x3b200, 4) | 0x78a85c | STORE@0x78a864 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 111

## Decompiler AST

Nodes: 538 | Edges: 537

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78a7d8 | — |
| block_1 | BlockNode | B1 | 0x78a85c | — |
| block_2 | BlockNode | B2 | 0x78a85c | — |
| block_3 | BlockNode | B3 | 0x78a894 | — |
| block_4 | BlockNode | B4 | 0x78a898 | — |
| block_5 | BlockNode | B5 | 0x78a8b0 | — |
| block_6 | BlockNode | B6 | 0x78a8b8 | — |
| block_7 | BlockNode | B7 | 0x78a8e4 | — |
| block_8 | BlockNode | B8 | 0x78a8e8 | — |
| block_9 | BlockNode | B9 | 0x78a900 | — |
| block_10 | BlockNode | B10 | 0x78a908 | — |
| stmt_0 | StmtNode | assignment | 0x78a7d8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78a7d8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | call | 0x78a7f8 | 2 |
| expr_5 | ExprNode | None (ram, 0x31a190, 8), (unique, 0x1000073f, 8), (register, 0x4008, 4), (reg... | — | — |
| stmt_6 | StmtNode | assignment | 0x78a7f8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000073f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | store | 0x78a808 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052b, 8), (unique, 0x10000747, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x78a808 | 5 |
| expr_11 | ExprNode | (unique, 0x10000163, 8) (const, 0x0, 8), (const, 0x93c070, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78a808 | 6 |
| expr_13 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78a808 | 7 |
| expr_15 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78a808 | 8 |
| expr_17 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x100004fb, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78a808 | 9 |
| expr_19 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x1000050b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78a808 | 10 |
| expr_21 | ExprNode | (unique, 0x10000523, 8) (unique, 0x1000051b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78a808 | 11 |
| expr_23 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x10000523, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x78a808 | 12 |
| expr_25 | ExprNode | (unique, 0x10000747, 8) (unique, 0x10000163, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78a814 | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | load | 0x78a814 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78a814 | 15 |
| expr_31 | ExprNode | (unique, 0x1000016b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78a814 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | store | 0x78a81c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x78a81c | 18 |
| expr_37 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78a81c | 19 |
| expr_39 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78a81c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b3, 8), (const, 0x738, 8) | — | — |
| stmt_42 | StmtNode | load | 0x78a820 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000503, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x78a820 | 22 |
| expr_45 | ExprNode | (unique, 0x10000503, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x78a824 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x78a824 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x78a828 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x78a828 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x78a834 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x78a83c | 28 |
| expr_57 | ExprNode | (unique, 0x8c00, 8) (unique, 0x1000074f, 8), (const, 0x1b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x78a83c | 29 |
| expr_59 | ExprNode | (unique, 0x1000074f, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | load | 0x78a840 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000757, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78a840 | 31 |
| expr_63 | ExprNode | (unique, 0x10000173, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x78a840 | 32 |
| expr_65 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x8c00, 8), (const, 0x1c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x78a840 | 33 |
| expr_67 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x78a840 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004eb, 8), (unique, 0x100001cb, 8), (const,... | — | — |
| stmt_70 | StmtNode | assignment | 0x78a840 | 35 |
| expr_71 | ExprNode | (unique, 0x10000757, 8) (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x78a844 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x78a844 | 37 |
| expr_75 | ExprNode | (unique, 0x10000533, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x78a844 | 38 |
| expr_77 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x10000533, 8), (const, 0x9a4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x78a844 | 39 |
| expr_79 | ExprNode | (unique, 0x10000543, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x78a844 | 40 |
| expr_81 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x10000543, 8), (const, 0x9a5, 8) | — | — |
| stmt_82 | StmtNode | store | 0x78a844 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054b, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | store | 0x78a848 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x78a848 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa38, 8) | — | — |
| stmt_88 | StmtNode | store | 0x78a84c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000553, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x78a84c | 45 |
| expr_91 | ExprNode | (unique, 0x10000553, 8) (register, 0x4000, 8), (const, 0xa28, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x78a84c | 46 |
| expr_93 | ExprNode | (unique, 0x1000055b, 8) (register, 0x4000, 8), (const, 0xa2c, 8) | — | — |
| stmt_94 | StmtNode | store | 0x78a84c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055b, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x78a850 | 48 |
| expr_97 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x78a858 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 4) (const, 0x7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x78a85c | 50 |
| expr_101 | ExprNode | (unique, 0x3600, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x78a85c | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x78a85c | 52 |
| expr_105 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000707, 4), (unique, 0x1000070b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x78a85c | 53 |
| expr_107 | ExprNode | (unique, 0x10000707, 4) (register, 0x4048, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x78a85c | 54 |
| expr_109 | ExprNode | (unique, 0x1000070b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | store | 0x78a864 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x3b200, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x78a864 | 56 |
| expr_113 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x78a864 | 57 |
| expr_115 | ExprNode | (unique, 0x10000213, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x78a864 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000203, 8), (const, 0x830, 8) | — | — |
| stmt_118 | StmtNode | store | 0x78a868 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000563, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | store | 0x78a868 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000573, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x78a868 | 61 |
| expr_123 | ExprNode | (unique, 0x10000563, 8) (register, 0x4000, 8), (const, 0xa20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x78a868 | 62 |
| expr_125 | ExprNode | (unique, 0x1000056b, 8) (register, 0x4000, 8), (const, 0xa24, 8) | — | — |
| stmt_126 | StmtNode | store | 0x78a868 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056b, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x78a868 | 64 |
| expr_129 | ExprNode | (unique, 0x10000573, 8) (register, 0x4000, 8), (const, 0xa18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x78a868 | 65 |
| expr_131 | ExprNode | (unique, 0x1000057b, 8) (register, 0x4000, 8), (const, 0xa1c, 8) | — | — |
| stmt_132 | StmtNode | store | 0x78a868 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057b, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | load | 0x78a86c | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x78a86c | 68 |
| expr_137 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x78a86c | 69 |
| expr_139 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x1000022b, 8), (const, 0x758, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x78a86c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023b, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x78a870 | 71 |
| expr_143 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000075f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x78a870 | 72 |
| expr_145 | ExprNode | (unique, 0x10000263, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x78a870 | 73 |
| expr_147 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000263, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78a870 | 74 |
| expr_149 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000027b, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x78a870 | 75 |
| expr_151 | ExprNode | (unique, 0x10000583, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x78a870 | 76 |
| expr_153 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x10000583, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x78a870 | 77 |
| expr_155 | ExprNode | (unique, 0x10000593, 8) (unique, 0x1000058b, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x78a870 | 78 |
| expr_157 | ExprNode | (unique, 0x1000059b, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x78a870 | 79 |
| expr_159 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x1000059b, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x78a870 | 80 |
| expr_161 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x100005a3, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x78a870 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | load | 0x78a870 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000593, 8) | — | — |
| stmt_166 | StmtNode | load | 0x78a870 | 83 |
| expr_167 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100005ab, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78a870 | 84 |
| expr_169 | ExprNode | (unique, 0x1000075f, 8) (unique, 0x10000024, 8) | — | — |
| stmt_170 | StmtNode | load | 0x78a878 | 85 |
| expr_171 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000767, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x78a878 | 86 |
| expr_173 | ExprNode | (unique, 0x100002a3, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x78a878 | 87 |
| expr_175 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002a3, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x78a878 | 88 |
| expr_177 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x100002bb, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x78a878 | 89 |
| expr_179 | ExprNode | (unique, 0x100005b3, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x78a878 | 90 |
| expr_181 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x100005b3, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x78a878 | 91 |
| expr_183 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100005bb, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x78a878 | 92 |
| expr_185 | ExprNode | (unique, 0x100005cb, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x78a878 | 93 |
| expr_187 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x100005cb, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x78a878 | 94 |
| expr_189 | ExprNode | (unique, 0x100005db, 8) (unique, 0x100005d3, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x78a878 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | load | 0x78a878 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005c3, 8) | — | — |
| stmt_194 | StmtNode | load | 0x78a878 | 97 |
| expr_195 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100005db, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x78a878 | 98 |
| expr_197 | ExprNode | (unique, 0x10000767, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_198 | StmtNode | load | 0x78a880 | 99 |
| expr_199 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000076f, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x78a880 | 100 |
| expr_201 | ExprNode | (unique, 0x100002e3, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x78a880 | 101 |
| expr_203 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002e3, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x78a880 | 102 |
| expr_205 | ExprNode | (unique, 0x10000034, 8) (unique, 0x100002fb, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x78a880 | 103 |
| expr_207 | ExprNode | (unique, 0x100005e3, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x78a880 | 104 |
| expr_209 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x100005e3, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x78a880 | 105 |
| expr_211 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x100005eb, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x78a880 | 106 |
| expr_213 | ExprNode | (unique, 0x100005fb, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x78a880 | 107 |
| expr_215 | ExprNode | (unique, 0x10000603, 8) (unique, 0x100005fb, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x78a880 | 108 |
| expr_217 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x10000603, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x78a880 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | load | 0x78a880 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005f3, 8) | — | — |
| stmt_222 | StmtNode | load | 0x78a880 | 111 |
| expr_223 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000060b, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x78a880 | 112 |
| expr_225 | ExprNode | (unique, 0x1000076f, 8) (unique, 0x10000034, 8) | — | — |
| stmt_226 | StmtNode | load | 0x78a888 | 113 |
| expr_227 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000777, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x78a888 | 114 |
| expr_229 | ExprNode | (unique, 0x10000323, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x78a888 | 115 |
| expr_231 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x78a888 | 116 |
| expr_233 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000333, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x78a888 | 117 |
| expr_235 | ExprNode | (unique, 0x10000613, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x78a888 | 118 |
| expr_237 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x10000613, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x78a888 | 119 |
| expr_239 | ExprNode | (unique, 0x10000623, 8) (unique, 0x1000061b, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x78a888 | 120 |
| expr_241 | ExprNode | (unique, 0x1000062b, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x78a888 | 121 |
| expr_243 | ExprNode | (unique, 0x10000633, 8) (unique, 0x1000062b, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x78a888 | 122 |
| expr_245 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x10000633, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x78a888 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | load | 0x78a888 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000623, 8) | — | — |
| stmt_250 | StmtNode | load | 0x78a888 | 125 |
| expr_251 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000063b, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x78a888 | 126 |
| expr_253 | ExprNode | (unique, 0x10000777, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_254 | StmtNode | load | 0x78a890 | 127 |
| expr_255 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x78a890 | 128 |
| expr_257 | ExprNode | (unique, 0x1000034b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x78a890 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034b, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x78a894 | 130 |
| expr_261 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x78a894 | 131 |
| expr_263 | ExprNode | None (ram, 0x78a8b8, 1), (unique, 0x100000d9, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x78a894 | 132 |
| expr_265 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x1000070f, 8), (unique, 0x10000717, 8), (un... | — | — |
| stmt_266 | StmtNode | assignment | 0x78a894 | 133 |
| expr_267 | ExprNode | (unique, 0x100000da, 8) (register, 0x5000, 8), (stack, 0xffffffffffffffc0, 8)... | — | — |
| stmt_268 | StmtNode | assignment | 0x78a894 | 134 |
| expr_269 | ExprNode | (unique, 0x100000e2, 8) (register, 0x5008, 8), (stack, 0xffffffffffffffc8, 8)... | — | — |
| stmt_270 | StmtNode | assignment | 0x78a894 | 135 |
| expr_271 | ExprNode | (unique, 0x100000ea, 8) (register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8)... | — | — |
| stmt_272 | StmtNode | assignment | 0x78a894 | 136 |
| expr_273 | ExprNode | (unique, 0x100000f2, 8) (register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8)... | — | — |
| stmt_274 | StmtNode | assignment | 0x78a894 | 137 |
| expr_275 | ExprNode | (unique, 0x100000fa, 8) (register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8)... | — | — |
| stmt_276 | StmtNode | assignment | 0x78a894 | 138 |
| expr_277 | ExprNode | (unique, 0x10000102, 8) (register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8)... | — | — |
| stmt_278 | StmtNode | assignment | 0x78a894 | 139 |
| expr_279 | ExprNode | (unique, 0x1000010a, 8) (register, 0x5000, 8), (stack, 0xffffffffffffff90, 8)... | — | — |
| stmt_280 | StmtNode | assignment | 0x78a894 | 140 |
| expr_281 | ExprNode | (unique, 0x10000112, 8) (register, 0x5008, 8), (stack, 0xffffffffffffff98, 8)... | — | — |
| stmt_282 | StmtNode | assignment | 0x78a894 | 141 |
| expr_283 | ExprNode | (unique, 0x1000070f, 8) (register, 0x40a8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x78a898 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d1, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | call | 0x78a8a4 | 143 |
| expr_287 | ExprNode | None (ram, 0x325550, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x78a8a4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x1000010a, 8), (const, 0xa1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x78a8a4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000112, 8), (const, 0xa1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x78a8a4 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000fa, 8), (const, 0xa1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x78a8a4 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x10000102, 8), (const, 0xa1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x78a8a4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x100000ea, 8), (const, 0xa1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x78a8a4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000f2, 8), (const, 0xa1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x78a8a4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc0, 8) (unique, 0x100000da, 8), (const, 0xa1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x78a8a4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x100000e2, 8), (const, 0xa1, 4) | — | — |
| stmt_304 | StmtNode | load | 0x78a8a8 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x78a8a8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x78a8a8 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036b, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x78a8ac | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x78a8b0 | 156 |
| expr_313 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x78a8b0 | 157 |
| expr_315 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x78a8b0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000717, 8) (unique, 0x3b500, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x78a8b0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000071f, 8) (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | load | 0x78a8b8 | 160 |
| expr_321 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x78a8b8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x78a8b8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000393, 8) (unique, 0x10000383, 8), (const, 0x758, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x78a8b8 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000393, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x78a8bc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x100000da, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x78a8bc | 165 |
| expr_331 | ExprNode | (unique, 0x10000703, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_332 | StmtNode | load | 0x78a8c0 | 166 |
| expr_333 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000077f, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x78a8c0 | 167 |
| expr_335 | ExprNode | (unique, 0x100003bb, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x78a8c0 | 168 |
| expr_337 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003bb, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x78a8c0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000044, 8) (unique, 0x100003d3, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x78a8c0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000643, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x78a8c0 | 171 |
| expr_343 | ExprNode | (unique, 0x1000064b, 8) (unique, 0x10000643, 8), (const, 0x20, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x78a8c0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000653, 8) (unique, 0x1000064b, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x78a8c0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000065b, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x78a8c0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000663, 8) (unique, 0x1000065b, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x78a8c0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x10000663, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x78a8c0 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | load | 0x78a8c0 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000653, 8) | — | — |
| stmt_356 | StmtNode | load | 0x78a8c0 | 178 |
| expr_357 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000066b, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x78a8c0 | 179 |
| expr_359 | ExprNode | (unique, 0x1000077f, 8) (unique, 0x10000044, 8) | — | — |
| stmt_360 | StmtNode | load | 0x78a8c8 | 180 |
| expr_361 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000787, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x78a8c8 | 181 |
| expr_363 | ExprNode | (unique, 0x100003fb, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x78a8c8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000413, 8) (unique, 0x100003fb, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x78a8c8 | 183 |
| expr_367 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000413, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x78a8c8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000673, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x78a8c8 | 185 |
| expr_371 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x10000673, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x78a8c8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000683, 8) (unique, 0x1000067b, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x78a8c8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000068b, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x78a8c8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000693, 8) (unique, 0x1000068b, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x78a8c8 | 189 |
| expr_379 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x10000693, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x78a8c8 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | load | 0x78a8c8 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000683, 8) | — | — |
| stmt_384 | StmtNode | load | 0x78a8c8 | 192 |
| expr_385 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000069b, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x78a8c8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000787, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_388 | StmtNode | load | 0x78a8d0 | 194 |
| expr_389 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000078f, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x78a8d0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000043b, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x78a8d0 | 196 |
| expr_393 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x1000043b, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x78a8d0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000044b, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x78a8d0 | 198 |
| expr_397 | ExprNode | (unique, 0x100006a3, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x78a8d0 | 199 |
| expr_399 | ExprNode | (unique, 0x100006ab, 8) (unique, 0x100006a3, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x78a8d0 | 200 |
| expr_401 | ExprNode | (unique, 0x100006b3, 8) (unique, 0x100006ab, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x78a8d0 | 201 |
| expr_403 | ExprNode | (unique, 0x100006bb, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x78a8d0 | 202 |
| expr_405 | ExprNode | (unique, 0x100006c3, 8) (unique, 0x100006bb, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x78a8d0 | 203 |
| expr_407 | ExprNode | (unique, 0x100006cb, 8) (unique, 0x100006c3, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x78a8d0 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | load | 0x78a8d0 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006b3, 8) | — | — |
| stmt_412 | StmtNode | load | 0x78a8d0 | 206 |
| expr_413 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100006cb, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x78a8d0 | 207 |
| expr_415 | ExprNode | (unique, 0x1000078f, 8) (unique, 0x10000054, 8) | — | — |
| stmt_416 | StmtNode | load | 0x78a8d8 | 208 |
| expr_417 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000797, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x78a8d8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000473, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x78a8d8 | 210 |
| expr_421 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000473, 8), (const, 0x30, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x78a8d8 | 211 |
| expr_423 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000048b, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x78a8d8 | 212 |
| expr_425 | ExprNode | (unique, 0x100006d3, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x78a8d8 | 213 |
| expr_427 | ExprNode | (unique, 0x100006db, 8) (unique, 0x100006d3, 8), (const, 0x30, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x78a8d8 | 214 |
| expr_429 | ExprNode | (unique, 0x100006e3, 8) (unique, 0x100006db, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x78a8d8 | 215 |
| expr_431 | ExprNode | (unique, 0x100006eb, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x78a8d8 | 216 |
| expr_433 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x100006eb, 8), (const, 0x30, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x78a8d8 | 217 |
| expr_435 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x100006f3, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x78a8d8 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | load | 0x78a8d8 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006e3, 8) | — | — |
| stmt_440 | StmtNode | load | 0x78a8d8 | 220 |
| expr_441 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100006fb, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x78a8d8 | 221 |
| expr_443 | ExprNode | (unique, 0x10000797, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_444 | StmtNode | load | 0x78a8e0 | 222 |
| expr_445 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x78a8e0 | 223 |
| expr_447 | ExprNode | (unique, 0x100004a3, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x78a8e0 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a3, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x78a8e4 | 225 |
| expr_451 | ExprNode | (unique, 0x10000122, 1) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x78a8e4 | 226 |
| expr_453 | ExprNode | None (ram, 0x78a908, 1), (unique, 0x10000122, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x78a8e4 | 227 |
| expr_455 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000727, 8), (unique, 0x1000072f, 8), (un... | — | — |
| stmt_456 | StmtNode | assignment | 0x78a8e4 | 228 |
| expr_457 | ExprNode | (unique, 0x10000123, 8) (register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8)... | — | — |
| stmt_458 | StmtNode | assignment | 0x78a8e4 | 229 |
| expr_459 | ExprNode | (unique, 0x1000012b, 8) (register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8)... | — | — |
| stmt_460 | StmtNode | assignment | 0x78a8e4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000133, 8) (register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8)... | — | — |
| stmt_462 | StmtNode | assignment | 0x78a8e4 | 231 |
| expr_463 | ExprNode | (unique, 0x1000013b, 8) (register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8)... | — | — |
| stmt_464 | StmtNode | assignment | 0x78a8e4 | 232 |
| expr_465 | ExprNode | (unique, 0x10000143, 8) (register, 0x5000, 8), (stack, 0xffffffffffffff90, 8)... | — | — |
| stmt_466 | StmtNode | assignment | 0x78a8e4 | 233 |
| expr_467 | ExprNode | (unique, 0x1000014b, 8) (register, 0x5008, 8), (stack, 0xffffffffffffff98, 8)... | — | — |
| stmt_468 | StmtNode | assignment | 0x78a8e4 | 234 |
| expr_469 | ExprNode | (unique, 0x10000153, 8) (register, 0x5000, 8), (stack, 0xffffffffffffffc0, 8)... | — | — |
| stmt_470 | StmtNode | assignment | 0x78a8e4 | 235 |
| expr_471 | ExprNode | (unique, 0x1000015b, 8) (register, 0x5008, 8), (stack, 0xffffffffffffffc8, 8)... | — | — |
| stmt_472 | StmtNode | assignment | 0x78a8e4 | 236 |
| expr_473 | ExprNode | (unique, 0x10000727, 8) (register, 0x40a8, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x78a8e8 | 237 |
| expr_475 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011a, 8), (const, 0x20, 8) | — | — |
| stmt_476 | StmtNode | call | 0x78a8f4 | 238 |
| expr_477 | ExprNode | None (ram, 0x325550, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_478 | StmtNode | assignment | 0x78a8f4 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x10000143, 8), (const, 0xe2, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x78a8f4 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x1000014b, 8), (const, 0xe2, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x78a8f4 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x10000133, 8), (const, 0xe2, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x78a8f4 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x1000013b, 8), (const, 0xe2, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x78a8f4 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x10000123, 8), (const, 0xe2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78a7d8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x78a7d8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x78a7f8 | (ram, 0x31a190, 8)((unique, 0x1000073f, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x31a190, 8), (unique, 0x1000073f, 8), (register, 0x4008, 4),... | inferred |
| 3 | 0x78a7f8 | (unique, 0x1000073f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000073f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x78a808 | *((unique, 0x1000052b, 8)) = (unique, 0x10000747, 8) |  | (const, 0x1b1, 4), (unique, 0x1000052b, 8), (unique, 0x10000747, 8) | exact |
| 5 | 0x78a808 | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0x93c070, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0x93c070, 8) | inferred |
| 6 | 0x78a808 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x78a808 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78a808 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 9 | 0x78a808 | (unique, 0x1000051b, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (unique, 0x1000050b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x78a808 | (unique, 0x10000523, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x1000051b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x78a808 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 12 | 0x78a808 | (unique, 0x10000747, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x10000747, 8) | (unique, 0x10000163, 8) | inferred |
| 13 | 0x78a814 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x78a814 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x78a814 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 16 | 0x78a814 | (unique, 0xe300, 8) = ptradd((unique, 0x1000016b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 17 | 0x78a81c | *((unique, 0xc000, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | exact |
| 18 | 0x78a81c | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x78a81c | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 20 | 0x78a81c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b3, 8), (const, 0x738, 8) | inferred |
| 21 | 0x78a820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000503, 8) | exact |
| 22 | 0x78a820 | (unique, 0x10000503, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x78a824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x78a824 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 25 | 0x78a828 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 26 | 0x78a828 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 27 | 0x78a834 | (register, 0x4040, 8) = int_left((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x78a83c | (unique, 0x8c00, 8) = int_sright((unique, 0x1000074f, 8), (const, 0x1b, 4)) | (unique, 0x8c00, 8) | (unique, 0x1000074f, 8), (const, 0x1b, 4) | inferred |
| 29 | 0x78a83c | (unique, 0x1000074f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000074f, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x78a840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000757, 8) | exact |
| 31 | 0x78a840 | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 32 | 0x78a840 | (unique, 0x100001cb, 8) = (unique, 0x8c00, 8) + (const, 0x1c, 8) | (unique, 0x100001cb, 8) | (unique, 0x8c00, 8), (const, 0x1c, 8) | exact |
| 33 | 0x78a840 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 34 | 0x78a840 | (unique, 0xc000, 8) = ptradd((unique, 0x100004eb, 8), (unique, 0x100001cb, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100004eb, 8), (unique, 0x100001cb, 8), (const, 0x1, 8) | inferred |
| 35 | 0x78a840 | (unique, 0x10000757, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000757, 8) | (unique, 0xc000, 8) | inferred |
| 36 | 0x78a844 | *((unique, 0x1000053b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0x0, 1) | exact |
| 37 | 0x78a844 | (unique, 0x10000533, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x78a844 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x9a4, 8)) | (unique, 0x1000053b, 8) | (unique, 0x10000533, 8), (const, 0x9a4, 8) | inferred |
| 39 | 0x78a844 | (unique, 0x10000543, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x78a844 | (unique, 0x1000054b, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x9a5, 8)) | (unique, 0x1000054b, 8) | (unique, 0x10000543, 8), (const, 0x9a5, 8) | inferred |
| 41 | 0x78a844 | *((unique, 0x1000054b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000054b, 8), (const, 0x0, 1) | exact |
| 42 | 0x78a848 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 43 | 0x78a848 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa38, 8) | inferred |
| 44 | 0x78a84c | *((unique, 0x10000553, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000553, 8), (const, 0x0, 4) | exact |
| 45 | 0x78a84c | (unique, 0x10000553, 8) = ptrsub((register, 0x4000, 8), (const, 0xa28, 8)) | (unique, 0x10000553, 8) | (register, 0x4000, 8), (const, 0xa28, 8) | inferred |
| 46 | 0x78a84c | (unique, 0x1000055b, 8) = ptrsub((register, 0x4000, 8), (const, 0xa2c, 8)) | (unique, 0x1000055b, 8) | (register, 0x4000, 8), (const, 0xa2c, 8) | inferred |
| 47 | 0x78a84c | *((unique, 0x1000055b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055b, 8), (const, 0x0, 4) | exact |
| 48 | 0x78a850 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 49 | 0x78a858 | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 50 | 0x78a85c | (unique, 0x3600, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x3600, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 51 | 0x78a85c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 52 | 0x78a85c | (unique, 0x3b200, 4) = phi((unique, 0x10000707, 4), (unique, 0x1000070b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000707, 4), (unique, 0x1000070b, 4) | inferred |
| 53 | 0x78a85c | (unique, 0x10000707, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000707, 4) | (register, 0x4048, 4) | inferred |
| 54 | 0x78a85c | (unique, 0x1000070b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000070b, 4) | (unique, 0x48f00, 4) | inferred |
| 55 | 0x78a864 | *((unique, 0x10000213, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x3b200, 4) | exact |
| 56 | 0x78a864 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x78a864 | (unique, 0x10000213, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x78a864 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x830, 8)) | (unique, 0xc000, 8) | (unique, 0x10000203, 8), (const, 0x830, 8) | inferred |
| 59 | 0x78a868 | *((unique, 0x10000563, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000563, 8), (const, 0x0, 4) | exact |
| 60 | 0x78a868 | *((unique, 0x10000573, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000573, 8), (const, 0x0, 4) | exact |
| 61 | 0x78a868 | (unique, 0x10000563, 8) = ptrsub((register, 0x4000, 8), (const, 0xa20, 8)) | (unique, 0x10000563, 8) | (register, 0x4000, 8), (const, 0xa20, 8) | inferred |
| 62 | 0x78a868 | (unique, 0x1000056b, 8) = ptrsub((register, 0x4000, 8), (const, 0xa24, 8)) | (unique, 0x1000056b, 8) | (register, 0x4000, 8), (const, 0xa24, 8) | inferred |
| 63 | 0x78a868 | *((unique, 0x1000056b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056b, 8), (const, 0x0, 4) | exact |
| 64 | 0x78a868 | (unique, 0x10000573, 8) = ptrsub((register, 0x4000, 8), (const, 0xa18, 8)) | (unique, 0x10000573, 8) | (register, 0x4000, 8), (const, 0xa18, 8) | inferred |
| 65 | 0x78a868 | (unique, 0x1000057b, 8) = ptrsub((register, 0x4000, 8), (const, 0xa1c, 8)) | (unique, 0x1000057b, 8) | (register, 0x4000, 8), (const, 0xa1c, 8) | inferred |
| 66 | 0x78a868 | *((unique, 0x1000057b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057b, 8), (const, 0x0, 4) | exact |
| 67 | 0x78a86c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x78a86c | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x78a86c | (unique, 0x1000023b, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x758, 8)) | (unique, 0x1000023b, 8) | (unique, 0x1000022b, 8), (const, 0x758, 8) | inferred |
| 70 | 0x78a86c | (unique, 0xc200, 8) = ptradd((unique, 0x1000023b, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023b, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 71 | 0x78a870 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000075f, 8) | exact |
| 72 | 0x78a870 | (unique, 0x10000263, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000263, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 73 | 0x78a870 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x30, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000263, 8), (const, 0x30, 8) | inferred |
| 74 | 0x78a870 | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000027b, 8), (const, 0x8, 8) | inferred |
| 75 | 0x78a870 | (unique, 0x10000583, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000583, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 76 | 0x78a870 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x30, 8)) | (unique, 0x1000058b, 8) | (unique, 0x10000583, 8), (const, 0x30, 8) | inferred |
| 77 | 0x78a870 | (unique, 0x10000593, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 78 | 0x78a870 | (unique, 0x1000059b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000059b, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 79 | 0x78a870 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x30, 8)) | (unique, 0x100005a3, 8) | (unique, 0x1000059b, 8), (const, 0x30, 8) | inferred |
| 80 | 0x78a870 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x4, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100005a3, 8), (const, 0x4, 8) | inferred |
| 81 | 0x78a870 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x78a870 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000593, 8) | exact |
| 83 | 0x78a870 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100005ab, 8) | exact |
| 84 | 0x78a870 | (unique, 0x1000075f, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000075f, 8) | (unique, 0x10000024, 8) | inferred |
| 85 | 0x78a878 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000767, 8) | exact |
| 86 | 0x78a878 | (unique, 0x100002a3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100002a3, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 87 | 0x78a878 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x20, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002a3, 8), (const, 0x20, 8) | inferred |
| 88 | 0x78a878 | (unique, 0x1000002c, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x100002bb, 8), (const, 0x8, 8) | inferred |
| 89 | 0x78a878 | (unique, 0x100005b3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100005b3, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 90 | 0x78a878 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x20, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100005b3, 8), (const, 0x20, 8) | inferred |
| 91 | 0x78a878 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005bb, 8), (const, 0x0, 8) | inferred |
| 92 | 0x78a878 | (unique, 0x100005cb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100005cb, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 93 | 0x78a878 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x20, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005cb, 8), (const, 0x20, 8) | inferred |
| 94 | 0x78a878 | (unique, 0x100005db, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x4, 8)) | (unique, 0x100005db, 8) | (unique, 0x100005d3, 8), (const, 0x4, 8) | inferred |
| 95 | 0x78a878 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x78a878 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005c3, 8) | exact |
| 97 | 0x78a878 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100005db, 8) | exact |
| 98 | 0x78a878 | (unique, 0x10000767, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x10000767, 8) | (unique, 0x1000002c, 8) | inferred |
| 99 | 0x78a880 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000076f, 8) | exact |
| 100 | 0x78a880 | (unique, 0x100002e3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100002e3, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 101 | 0x78a880 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x10, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100002e3, 8), (const, 0x10, 8) | inferred |
| 102 | 0x78a880 | (unique, 0x10000034, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (unique, 0x100002fb, 8), (const, 0x8, 8) | inferred |
| 103 | 0x78a880 | (unique, 0x100005e3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100005e3, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 104 | 0x78a880 | (unique, 0x100005eb, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x10, 8)) | (unique, 0x100005eb, 8) | (unique, 0x100005e3, 8), (const, 0x10, 8) | inferred |
| 105 | 0x78a880 | (unique, 0x100005f3, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (unique, 0x100005eb, 8), (const, 0x0, 8) | inferred |
| 106 | 0x78a880 | (unique, 0x100005fb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100005fb, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 107 | 0x78a880 | (unique, 0x10000603, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x10, 8)) | (unique, 0x10000603, 8) | (unique, 0x100005fb, 8), (const, 0x10, 8) | inferred |
| 108 | 0x78a880 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x4, 8)) | (unique, 0x1000060b, 8) | (unique, 0x10000603, 8), (const, 0x4, 8) | inferred |
| 109 | 0x78a880 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x78a880 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005f3, 8) | exact |
| 111 | 0x78a880 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000060b, 8) | exact |
| 112 | 0x78a880 | (unique, 0x1000076f, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000034, 8) | inferred |
| 113 | 0x78a888 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000777, 8) | exact |
| 114 | 0x78a888 | (unique, 0x10000323, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000323, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 115 | 0x78a888 | (unique, 0x10000333, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 116 | 0x78a888 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000333, 8), (const, 0x8, 8) | inferred |
| 117 | 0x78a888 | (unique, 0x10000613, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000613, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 118 | 0x78a888 | (unique, 0x1000061b, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x10000613, 8), (const, 0x0, 8) | inferred |
| 119 | 0x78a888 | (unique, 0x10000623, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x0, 8)) | (unique, 0x10000623, 8) | (unique, 0x1000061b, 8), (const, 0x0, 8) | inferred |
| 120 | 0x78a888 | (unique, 0x1000062b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000062b, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 121 | 0x78a888 | (unique, 0x10000633, 8) = ptrsub((unique, 0x1000062b, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (unique, 0x1000062b, 8), (const, 0x0, 8) | inferred |
| 122 | 0x78a888 | (unique, 0x1000063b, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x4, 8)) | (unique, 0x1000063b, 8) | (unique, 0x10000633, 8), (const, 0x4, 8) | inferred |
| 123 | 0x78a888 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x78a888 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000623, 8) | exact |
| 125 | 0x78a888 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000063b, 8) | exact |
| 126 | 0x78a888 | (unique, 0x10000777, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x10000777, 8) | (unique, 0x1000003c, 8) | inferred |
| 127 | 0x78a890 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x78a890 | (unique, 0x1000034b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x78a890 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034b, 8), (const, 0x8, 8) | inferred |
| 130 | 0x78a894 | (unique, 0x100000d9, 1) = int_notequal((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 1) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 131 | 0x78a894 | if ((unique, 0x100000d9, 1)) goto (ram, 0x78a8b8, 1) |  | (ram, 0x78a8b8, 1), (unique, 0x100000d9, 1) | inferred |
| 132 | 0x78a894 | (unique, 0x100000d1, 8) = phi((unique, 0x1000070f, 8), (unique, 0x10000717, 8), (unique, 0x1000071f, 8)) | (unique, 0x100000d1, 8) | (unique, 0x1000070f, 8), (unique, 0x10000717, 8), (unique, 0x100007... | inferred |
| 133 | 0x78a894 | (unique, 0x100000da, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (unique, 0x100000da, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xff... | inferred |
| 134 | 0x78a894 | (unique, 0x100000e2, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (unique, 0x100000e2, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xff... | inferred |
| 135 | 0x78a894 | (unique, 0x100000ea, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (unique, 0x100000ea, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xff... | inferred |
| 136 | 0x78a894 | (unique, 0x100000f2, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x100000f2, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xff... | inferred |
| 137 | 0x78a894 | (unique, 0x100000fa, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x100000fa, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xff... | inferred |
| 138 | 0x78a894 | (unique, 0x10000102, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000102, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xff... | inferred |
| 139 | 0x78a894 | (unique, 0x1000010a, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x1000010a, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xff... | inferred |
| 140 | 0x78a894 | (unique, 0x10000112, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000112, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff... | inferred |
| 141 | 0x78a894 | (unique, 0x1000070f, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000070f, 8) | (register, 0x40a8, 8) | inferred |
| 142 | 0x78a898 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d1, 8), (const, 0x20, 8) | inferred |
| 143 | 0x78a8a4 | (ram, 0x325550, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x325550, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 144 | 0x78a8a4 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000010a, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000010a, 8), (const, 0xa1, 4) | inferred |
| 145 | 0x78a8a4 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000112, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000112, 8), (const, 0xa1, 4) | inferred |
| 146 | 0x78a8a4 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100000fa, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000fa, 8), (const, 0xa1, 4) | inferred |
| 147 | 0x78a8a4 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x10000102, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000102, 8), (const, 0xa1, 4) | inferred |
| 148 | 0x78a8a4 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x100000ea, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x100000ea, 8), (const, 0xa1, 4) | inferred |
| 149 | 0x78a8a4 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000f2, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000f2, 8), (const, 0xa1, 4) | inferred |
| 150 | 0x78a8a4 | (stack, 0xffffffffffffffc0, 8) = indirect((unique, 0x100000da, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x100000da, 8), (const, 0xa1, 4) | inferred |
| 151 | 0x78a8a4 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x100000e2, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x100000e2, 8), (const, 0xa1, 4) | inferred |
| 152 | 0x78a8a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x78a8a8 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 154 | 0x78a8a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036b, 8), (const, 0x8, 8) | inferred |
| 155 | 0x78a8ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 156 | 0x78a8b0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x78a8b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 158 | 0x78a8b0 | (unique, 0x10000717, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000717, 8) | (unique, 0x3b500, 8) | inferred |
| 159 | 0x78a8b0 | (unique, 0x1000071f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000071f, 8) | (register, 0x4040, 8) | inferred |
| 160 | 0x78a8b8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x78a8b8 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x78a8b8 | (unique, 0x10000393, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x758, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000383, 8), (const, 0x758, 8) | inferred |
| 163 | 0x78a8b8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000393, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000393, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 164 | 0x78a8bc | (stack, 0xffffffffffffffc4, 4) = subpiece((unique, 0x100000da, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x100000da, 8), (const, 0x4, 8) | inferred |
| 165 | 0x78a8bc | (unique, 0x10000703, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (unique, 0x10000703, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 166 | 0x78a8c0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000077f, 8) | exact |
| 167 | 0x78a8c0 | (unique, 0x100003bb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100003bb, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 168 | 0x78a8c0 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x20, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003bb, 8), (const, 0x20, 8) | inferred |
| 169 | 0x78a8c0 | (unique, 0x10000044, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (unique, 0x10000044, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 170 | 0x78a8c0 | (unique, 0x10000643, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000643, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 171 | 0x78a8c0 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x20, 8)) | (unique, 0x1000064b, 8) | (unique, 0x10000643, 8), (const, 0x20, 8) | inferred |
| 172 | 0x78a8c0 | (unique, 0x10000653, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (unique, 0x1000064b, 8), (const, 0x0, 8) | inferred |
| 173 | 0x78a8c0 | (unique, 0x1000065b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000065b, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 174 | 0x78a8c0 | (unique, 0x10000663, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x20, 8)) | (unique, 0x10000663, 8) | (unique, 0x1000065b, 8), (const, 0x20, 8) | inferred |
| 175 | 0x78a8c0 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x4, 8)) | (unique, 0x1000066b, 8) | (unique, 0x10000663, 8), (const, 0x4, 8) | inferred |
| 176 | 0x78a8c0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x78a8c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000653, 8) | exact |
| 178 | 0x78a8c0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000066b, 8) | exact |
| 179 | 0x78a8c0 | (unique, 0x1000077f, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x1000077f, 8) | (unique, 0x10000044, 8) | inferred |
| 180 | 0x78a8c8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000787, 8) | exact |
| 181 | 0x78a8c8 | (unique, 0x100003fb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100003fb, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 182 | 0x78a8c8 | (unique, 0x10000413, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x10, 8)) | (unique, 0x10000413, 8) | (unique, 0x100003fb, 8), (const, 0x10, 8) | inferred |
| 183 | 0x78a8c8 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x8, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000413, 8), (const, 0x8, 8) | inferred |
| 184 | 0x78a8c8 | (unique, 0x10000673, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000673, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 185 | 0x78a8c8 | (unique, 0x1000067b, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x10, 8)) | (unique, 0x1000067b, 8) | (unique, 0x10000673, 8), (const, 0x10, 8) | inferred |
| 186 | 0x78a8c8 | (unique, 0x10000683, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0x1000067b, 8), (const, 0x0, 8) | inferred |
| 187 | 0x78a8c8 | (unique, 0x1000068b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000068b, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 188 | 0x78a8c8 | (unique, 0x10000693, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x10, 8)) | (unique, 0x10000693, 8) | (unique, 0x1000068b, 8), (const, 0x10, 8) | inferred |
| 189 | 0x78a8c8 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x4, 8)) | (unique, 0x1000069b, 8) | (unique, 0x10000693, 8), (const, 0x4, 8) | inferred |
| 190 | 0x78a8c8 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x78a8c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000683, 8) | exact |
| 192 | 0x78a8c8 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000069b, 8) | exact |
| 193 | 0x78a8c8 | (unique, 0x10000787, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x10000787, 8) | (unique, 0x1000004c, 8) | inferred |
| 194 | 0x78a8d0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000078f, 8) | exact |
| 195 | 0x78a8d0 | (unique, 0x1000043b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x1000043b, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 196 | 0x78a8d0 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 197 | 0x78a8d0 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x8, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000044b, 8), (const, 0x8, 8) | inferred |
| 198 | 0x78a8d0 | (unique, 0x100006a3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100006a3, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 199 | 0x78a8d0 | (unique, 0x100006ab, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (unique, 0x100006a3, 8), (const, 0x0, 8) | inferred |
| 200 | 0x78a8d0 | (unique, 0x100006b3, 8) = ptrsub((unique, 0x100006ab, 8), (const, 0x0, 8)) | (unique, 0x100006b3, 8) | (unique, 0x100006ab, 8), (const, 0x0, 8) | inferred |
| 201 | 0x78a8d0 | (unique, 0x100006bb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100006bb, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 202 | 0x78a8d0 | (unique, 0x100006c3, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100006bb, 8), (const, 0x0, 8) | inferred |
| 203 | 0x78a8d0 | (unique, 0x100006cb, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x4, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100006c3, 8), (const, 0x4, 8) | inferred |
| 204 | 0x78a8d0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x78a8d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006b3, 8) | exact |
| 206 | 0x78a8d0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100006cb, 8) | exact |
| 207 | 0x78a8d0 | (unique, 0x1000078f, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x1000078f, 8) | (unique, 0x10000054, 8) | inferred |
| 208 | 0x78a8d8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000797, 8) | exact |
| 209 | 0x78a8d8 | (unique, 0x10000473, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000473, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 210 | 0x78a8d8 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x30, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000473, 8), (const, 0x30, 8) | inferred |
| 211 | 0x78a8d8 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000048b, 8), (const, 0x8, 8) | inferred |
| 212 | 0x78a8d8 | (unique, 0x100006d3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100006d3, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 213 | 0x78a8d8 | (unique, 0x100006db, 8) = ptrsub((unique, 0x100006d3, 8), (const, 0x30, 8)) | (unique, 0x100006db, 8) | (unique, 0x100006d3, 8), (const, 0x30, 8) | inferred |
| 214 | 0x78a8d8 | (unique, 0x100006e3, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x0, 8)) | (unique, 0x100006e3, 8) | (unique, 0x100006db, 8), (const, 0x0, 8) | inferred |
| 215 | 0x78a8d8 | (unique, 0x100006eb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x100006eb, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 216 | 0x78a8d8 | (unique, 0x100006f3, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0x30, 8)) | (unique, 0x100006f3, 8) | (unique, 0x100006eb, 8), (const, 0x30, 8) | inferred |
| 217 | 0x78a8d8 | (unique, 0x100006fb, 8) = ptrsub((unique, 0x100006f3, 8), (const, 0x4, 8)) | (unique, 0x100006fb, 8) | (unique, 0x100006f3, 8), (const, 0x4, 8) | inferred |
| 218 | 0x78a8d8 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x78a8d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006e3, 8) | exact |
| 220 | 0x78a8d8 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100006fb, 8) | exact |
| 221 | 0x78a8d8 | (unique, 0x10000797, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x10000797, 8) | (unique, 0x1000005c, 8) | inferred |
| 222 | 0x78a8e0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x78a8e0 | (unique, 0x100004a3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 224 | 0x78a8e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a3, 8), (const, 0x8, 8) | inferred |
| 225 | 0x78a8e4 | (unique, 0x10000122, 1) = int_notequal((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 1) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 226 | 0x78a8e4 | if ((unique, 0x10000122, 1)) goto (ram, 0x78a908, 1) |  | (ram, 0x78a908, 1), (unique, 0x10000122, 1) | inferred |
| 227 | 0x78a8e4 | (unique, 0x1000011a, 8) = phi((unique, 0x10000727, 8), (unique, 0x1000072f, 8), (unique, 0x10000737, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000727, 8), (unique, 0x1000072f, 8), (unique, 0x100007... | inferred |
| 228 | 0x78a8e4 | (unique, 0x10000123, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (unique, 0x10000123, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xff... | inferred |
| 229 | 0x78a8e4 | (unique, 0x1000012b, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x1000012b, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xff... | inferred |
| 230 | 0x78a8e4 | (unique, 0x10000133, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x10000133, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xff... | inferred |
| 231 | 0x78a8e4 | (unique, 0x1000013b, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x1000013b, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xff... | inferred |
| 232 | 0x78a8e4 | (unique, 0x10000143, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x10000143, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xff... | inferred |
| 233 | 0x78a8e4 | (unique, 0x1000014b, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x1000014b, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff... | inferred |
| 234 | 0x78a8e4 | (unique, 0x10000153, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (unique, 0x10000153, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xff... | inferred |
| 235 | 0x78a8e4 | (unique, 0x1000015b, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (unique, 0x1000015b, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xff... | inferred |
| 236 | 0x78a8e4 | (unique, 0x10000727, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000727, 8) | (register, 0x40a8, 8) | inferred |
| 237 | 0x78a8e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011a, 8), (const, 0x20, 8) | inferred |
| 238 | 0x78a8f4 | (ram, 0x325550, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x325550, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 239 | 0x78a8f4 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x10000143, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000143, 8), (const, 0xe2, 4) | inferred |
| 240 | 0x78a8f4 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x1000014b, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x1000014b, 8), (const, 0xe2, 4) | inferred |
| 241 | 0x78a8f4 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x10000133, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000133, 8), (const, 0xe2, 4) | inferred |
| 242 | 0x78a8f4 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x1000013b, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x1000013b, 8), (const, 0xe2, 4) | inferred |
| 243 | 0x78a8f4 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x10000123, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000123, 8), (const, 0xe2, 4) | inferred |
| 244 | 0x78a8f4 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x1000012b, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x1000012b, 8), (const, 0xe2, 4) | inferred |
| 245 | 0x78a8f4 | (stack, 0xffffffffffffffc0, 8) = indirect((unique, 0x10000153, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x10000153, 8), (const, 0xe2, 4) | inferred |
| 246 | 0x78a8f4 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x1000015b, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x1000015b, 8), (const, 0xe2, 4) | inferred |
| 247 | 0x78a8f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x78a8f8 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 249 | 0x78a8f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c3, 8), (const, 0x8, 8) | inferred |
| 250 | 0x78a8fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 251 | 0x78a900 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 252 | 0x78a900 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 253 | 0x78a900 | (unique, 0x1000072f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000072f, 8) | (unique, 0x3b500, 8) | inferred |
| 254 | 0x78a900 | (unique, 0x10000737, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000737, 8) | (register, 0x4040, 8) | inferred |
| 255 | 0x78a908 | (stack, 0xffffffffffffffc4, 4) = subpiece((unique, 0x10000153, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000153, 8), (const, 0x4, 8) | inferred |
| 256 | 0x78a90c | (register, 0x5000, 4) = float_sub((unique, 0x10000703, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5000, 4) | (unique, 0x10000703, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 257 | 0x78a910 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 258 | 0x78a910 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa30, 8) | inferred |
| 259 | 0x78a914 | (register, 0x5000, 4) = float_div((unique, 0x10000703, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000703, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x78a918 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 261 | 0x78a918 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa34, 8) | inferred |
| 262 | 0x78a930 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x78a7d8\n0x78a85c"]
    BB1["Block 1\n0x78a85c\n0x78a85c"]
    BB2["Block 2\n0x78a85c\n0x78a894"]
    BB3["Block 3\n0x78a894\n0x78a894"]
    BB4["Block 4\n0x78a898\n0x78a8b0"]
    BB5["Block 5\n0x78a8b0\n0x78a8b0"]
    BB6["Block 6\n0x78a8b8\n0x78a8e4"]
    BB7["Block 7\n0x78a8e4\n0x78a8e4"]
    BB8["Block 8\n0x78a8e8\n0x78a900"]
    BB9["Block 9\n0x78a900\n0x78a900"]
    BB10["Block 10\n0x78a908\n0x78a930"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB7
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a7d8 | 0x78a85c | 0 | 2 |
| 1 | 0x78a85c | 0x78a85c | 1 | 1 |
| 2 | 0x78a85c | 0x78a894 | 2 | 1 |
| 3 | 0x78a894 | 0x78a894 | 3 | 2 |
| 4 | 0x78a898 | 0x78a8b0 | 1 | 2 |
| 5 | 0x78a8b0 | 0x78a8b0 | 1 | 1 |
| 6 | 0x78a8b8 | 0x78a8e4 | 1 | 1 |
| 7 | 0x78a8e4 | 0x78a8e4 | 3 | 2 |
| 8 | 0x78a8e8 | 0x78a900 | 1 | 2 |
| 9 | 0x78a900 | 0x78a900 | 1 | 1 |
| 10 | 0x78a908 | 0x78a930 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x78a7d8\n0x78a897"]
    BB1["Block 1\n0x78a898\n0x78a8b7"]
    BB2["Block 2\n0x78a8b8\n0x78a8e7"]
    BB3["Block 3\n0x78a8e8\n0x78a907"]
    BB4["Block 4\n0x78a908\n0x78a933"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78a7d8 | 0x78a897 | 48 |
| 1 | 0x78a898 | 0x78a8b7 | 8 |
| 2 | 0x78a8b8 | 0x78a8e7 | 12 |
| 3 | 0x78a8e8 | 0x78a907 | 8 |
| 4 | 0x78a908 | 0x78a933 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBmx * |
| parameter | CreatedBy | typedef UInt8 uchar |
| parameter | nModelIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a190, 8) |
| global_write | addr: (unique, 0x1000052b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000053b, 8) |
| global_write | addr: (unique, 0x1000054b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000553, 8) |
| global_write | addr: (unique, 0x1000055b, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x10000563, 8) |
| global_write | addr: (unique, 0x10000573, 8) |
| global_write | addr: (unique, 0x1000056b, 8) |
| global_write | addr: (unique, 0x1000057b, 8) |
| call_arg | callee: (ram, 0x325550, 8) |
| call_arg | callee: (ram, 0x325550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CBmx["CBmx"]
    CBmx_caller["CBmx"]
    CBmx_caller --> CBmx
    CBike_callee["CBike"]
    CBmx -->|"call"| CBike_callee
    None_callee[""]
    CBmx --->|"indirect"| None_callee
    RwMatrixTransform_callee["RwMatrixTransform"]
    CBmx -->|"call"| RwMatrixTransform_callee
    RwMatrixTransform_callee["RwMatrixTransform"]
    CBmx -->|"call"| RwMatrixTransform_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CBmx` | `CBmx` | `0x32f510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CBike` | `CBike` | `0x31a190` | `0x78a7f8` | No | Yes | CBike |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x78a828` | Yes | No |  |
| `RwMatrixTransform` | `—` | `0x325550` | `0x78a8a4` | No | Yes | RwMatrixTransform |
| `RwMatrixTransform` | `—` | `0x325550` | `0x78a8f4` | No | Yes | RwMatrixTransform |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b38` | — | — | DATA | No | Yes |
| `0x32f51c` | CBmx::CBmx | CBmx | COMPUTED_CALL | Yes | Yes |
| `0x884e20` | — | — | INDIRECTION | No | Yes |
| `0x904040` | — | — | DATA | No | Yes |

## Class Context: `CBmx`

```mermaid
classDiagram
    class CBmx {
        CBike super_CBike
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CBmx()
        CBmx()
        virtual ~CBmx()
        virtual ~CBmx()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c060`
