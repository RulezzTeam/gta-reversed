# Function: `SetUpWheelColModel`

> **Qualified Name:** `CBike::SetUpWheelColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78787c` |
| **Signature** | `bool SetUpWheelColModel(CBike * this, CColModel * pColModel)` |
| **Return Type** | `bool` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x78787c` .. `0x787a03` |

## Function Metadata

**Comment:**

Bike.cpp:4874
DWARF DIE: 10f657c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetUpWheelColModel(CBike * this, CColModel * pColModel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78787c
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: bool SetUpWheelColModel(CBike * this, CColModel * pColModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: RwMatrixTransform @ 0x325550 | (global)
 * CALLEE: Set @ 0x32b450 | CColSphere
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CColModel * | CColModel
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CBike * | CBike
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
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
/* Bike.cpp:4874
   DWARF DIE: 10f657c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetUpWheelColModel(CBike * this, CColModel * pColModel) */

bool __thiscall CBike::SetUpWheelColModel(CBike *this,CColModel *pColModel)

{
  RwReal RVar1;
  RwReal RVar2;
  CColModel *pCVar3;
  RwFrame *pRVar4;
  RwFrame *pRVar5;
  CCollisionData *pCVar6;
  CBaseModelInfo *pCVar7;
  RwFrame *pRVar8;
  RwV3d local_90;
  RwMatrix local_80;
  
                    /* Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwMatrix tempNodeMatrx@[???]
                       Unresolved local var: CVector posn@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pRVar8 = this->m_aBikeNodes[1];
  pCVar6 = pColModel->m_pColData;
  pCVar7 = CModelInfo::ms_modelInfoPtrs
           [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
  pCVar3 = CEntity::GetColModel((CEntity *)this);
  RVar1 = (pCVar3->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x;
  RVar2 = (pCVar3->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y;
  *(undefined8 *)&(pColModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z =
       *(undefined8 *)&(pCVar3->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z;
  (pColModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x = RVar1;
  (pColModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y = RVar2;
  RVar1 = (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  RVar2 = (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  *(undefined8 *)&(pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z =
       *(undefined8 *)&(pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  (pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x = RVar1;
  (pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y = RVar2;
  RVar1 = (pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  (pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y =
       (pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  (pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z = RVar1;
  pRVar4 = this->m_aBikeNodes[4];
  local_80._56_8_ = *(undefined8 *)&(pRVar4->modelling).pos.z;
  local_90.x = (pRVar4->modelling).pos.x;
  local_90.y = (pRVar4->modelling).pos.y;
  local_80._40_8_ = *(undefined8 *)&(pRVar4->modelling).at.z;
  local_80.at.x = (pRVar4->modelling).at.x;
  local_80.at.y = (pRVar4->modelling).at.y;
  local_80._24_8_ = *(undefined8 *)&(pRVar4->modelling).up.z;
  local_80.up.x = (pRVar4->modelling).up.x;
  local_80.up.y = (pRVar4->modelling).up.y;
  local_80._8_8_ = *(undefined8 *)&(pRVar4->modelling).right.z;
  local_80.right.x = (pRVar4->modelling).right.x;
  local_80.right.y = (pRVar4->modelling).right.y;
  pRVar4 = (pRVar4->object).parent;
  while (local_80.pos._0_8_ = local_90._0_8_, pRVar4 != (RwFrame *)0x0) {
    RwMatrixTransform(&local_80,&pRVar4->modelling,rwCOMBINEPOSTCONCAT);
    pRVar5 = (pRVar4->object).parent;
    pRVar4 = (RwFrame *)0x0;
    local_90._0_8_ = local_80.pos._0_8_;
    if (pRVar5 != pRVar8) {
      pRVar4 = pRVar5;
    }
  }
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  local_90.z = local_80.pos.z;
  CColSphere::Set(pCVar6->m_pSphereArray,*(float *)&pCVar7[1].m_n2dEffects * 0.5,
                  (CVector *)&local_90,'C','\r',0xff);
  pRVar4 = this->m_aBikeNodes[5];
  local_80._56_8_ = *(undefined8 *)&(pRVar4->modelling).pos.z;
  local_80.pos.x = (pRVar4->modelling).pos.x;
  local_80.pos.y = (pRVar4->modelling).pos.y;
  local_80._40_8_ = *(undefined8 *)&(pRVar4->modelling).at.z;
  local_80.at.x = (pRVar4->modelling).at.x;
  local_80.at.y = (pRVar4->modelling).at.y;
  local_80._24_8_ = *(undefined8 *)&(pRVar4->modelling).up.z;
  local_80.up.x = (pRVar4->modelling).up.x;
  local_80.up.y = (pRVar4->modelling).up.y;
  local_80._8_8_ = *(undefined8 *)&(pRVar4->modelling).right.z;
  local_80.right.x = (pRVar4->modelling).right.x;
  local_80.right.y = (pRVar4->modelling).right.y;
  pRVar4 = (pRVar4->object).parent;
  while (pRVar4 != (RwFrame *)0x0) {
    RwMatrixTransform(&local_80,&pRVar4->modelling,rwCOMBINEPOSTCONCAT);
    pRVar5 = (pRVar4->object).parent;
    pRVar4 = (RwFrame *)0x0;
    if (pRVar5 != pRVar8) {
      pRVar4 = pRVar5;
    }
  }
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  local_90.z = local_80.pos.z;
  local_90._0_8_ = local_80.pos._0_8_;
  CColSphere::Set(pCVar6->m_pSphereArray + 1,*(float *)&pCVar7[1].m_flags * 0.5,(CVector *)&local_90
                  ,'C','\x0f',0xff);
  pCVar6->m_nNoOfSpheres = 2;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78787c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x78787c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7878a4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x7878a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7878a4` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7878a4` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7878a4` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7878a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005b7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7878a8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7878a8` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7878a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001af, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7878ac` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7878ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7878b4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x7878b4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7878b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000187, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7878b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000a97, 8)` | Direct function call |
| 17 | `0x7878b8` | **CAST** | `(unique, 0x10000a97, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x7878bc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a9f, 8)` | Load value from memory address |
| 19 | `0x7878bc` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7878bc` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7878bc` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x100001e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7878bc` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7878bc` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7878bc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x1000067f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7878bc` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x100001cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7878bc` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x1000071f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7878bc` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7878bc` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x1000072f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7878bc` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x100001cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7878bc` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x1000073f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7878bc` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7878bc` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x1000074f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7878bc` | **LOAD** | `(unique, 0x1000075f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000737, 8)` | Load value from memory address |
| 34 | `0x7878bc` | **LOAD** | `(unique, 0x10000763, 4)` | `(const, 0x1b1, 4), (unique, 0x10000757, 8)` | Load value from memory address |
| 35 | `0x7878bc` | **CAST** | `(unique, 0x10000a9f, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 36 | `0x7878c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa7, 8), (register, 0x5008, 8)` | Store value to memory address |
| 37 | `0x7878c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077f, 8), (unique, 0x1000075f, 4)` | Store value to memory address |
| 38 | `0x7878c0` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7878c0` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7878c0` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x1000020f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7878c0` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x10000457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7878c0` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x100005d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7878c0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000068f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7878c0` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x100001f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7878c0` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000767, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7878c0` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(unique, 0x1000076f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7878c0` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7878c0` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x100001f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7878c0` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x10000787, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7878c0` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x1000078f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7878c0` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x10000797, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7878c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079f, 8), (unique, 0x10000763, 4)` | Store value to memory address |
| 53 | `0x7878c0` | **CAST** | `(unique, 0x10000aa7, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 54 | `0x7878c4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aaf, 8)` | Load value from memory address |
| 55 | `0x7878c4` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7878c4` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7878c4` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7878c4` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7878c4` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x100005ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7878c4` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x100006a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7878c4` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7878c4` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0x100007a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7878c4` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x100007af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7878c4` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x100007b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7878c4` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7878c4` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x100007c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7878c4` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x100007cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7878c4` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x100007d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7878c4` | **LOAD** | `(unique, 0x100007e7, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bf, 8)` | Load value from memory address |
| 70 | `0x7878c4` | **LOAD** | `(unique, 0x100007eb, 4)` | `(const, 0x1b1, 4), (unique, 0x100007df, 8)` | Load value from memory address |
| 71 | `0x7878c4` | **CAST** | `(unique, 0x10000aaf, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 72 | `0x7878c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab7, 8), (register, 0x5008, 8)` | Store value to memory address |
| 73 | `0x7878c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000807, 8), (unique, 0x100007e7, 4)` | Store value to memory address |
| 74 | `0x7878c8` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7878c8` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7878c8` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7878c8` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7878c8` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x10000607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7878c8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x100006bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7878c8` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7878c8` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x100007ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7878c8` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x100007f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7878c8` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x100007ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7878c8` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7878c8` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x1000080f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7878c8` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0x10000817, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7878c8` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x1000081f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7878c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000827, 8), (unique, 0x100007eb, 4)` | Store value to memory address |
| 89 | `0x7878c8` | **CAST** | `(unique, 0x10000ab7, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 90 | `0x7878cc` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7878cc` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7878cc` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x1000082f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7878cc` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000837, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7878cc` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x1000083f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7878cc` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7878cc` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0x1000084f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7878cc` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x10000857, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7878cc` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7878cc` | **LOAD** | `(unique, 0x1000086f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000847, 8)` | Load value from memory address |
| 100 | `0x7878cc` | **LOAD** | `(unique, 0x10000873, 4)` | `(const, 0x1b1, 4), (unique, 0x10000867, 8)` | Load value from memory address |
| 101 | `0x7878d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088f, 8), (unique, 0x1000086f, 4)` | Store value to memory address |
| 102 | `0x7878d0` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7878d0` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7878d0` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x10000877, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7878d0` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0x1000087f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7878d0` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x10000887, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7878d0` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7878d0` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x10000897, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7878d0` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x1000089f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7878d0` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x100008a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7878d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008af, 8), (unique, 0x10000873, 4)` | Store value to memory address |
| 112 | `0x7878d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x7878d4` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7878d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000026f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7878d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000abf, 8)` | Load value from memory address |
| 116 | `0x7878d8` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7878d8` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x1000028f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7878d8` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x100004c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7878d8` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7878d8` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0x100008b7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7878d8` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x100008bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7878d8` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7878d8` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x100008cf, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7878d8` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x100008d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7878d8` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 126 | `0x7878d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c7, 8)` | Load value from memory address |
| 127 | `0x7878d8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100008df, 8)` | Load value from memory address |
| 128 | `0x7878d8` | **CAST** | `(unique, 0x10000abf, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 129 | `0x7878e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ac7, 8)` | Load value from memory address |
| 130 | `0x7878e0` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7878e0` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100002af, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7878e0` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x100004df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7878e0` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7878e0` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x100008e7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7878e0` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x100008ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7878e0` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7878e0` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x100008ff, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7878e0` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x10000907, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7878e0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 140 | `0x7878e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f7, 8)` | Load value from memory address |
| 141 | `0x7878e0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000090f, 8)` | Load value from memory address |
| 142 | `0x7878e0` | **CAST** | `(unique, 0x10000ac7, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 143 | `0x7878e8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000acf, 8)` | Load value from memory address |
| 144 | `0x7878e8` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7878e8` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x100002cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7878e8` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x100004f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7878e8` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7878e8` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x10000917, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7878e8` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x1000091f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7878e8` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7878e8` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x1000092f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7878e8` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x10000937, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7878e8` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 154 | `0x7878e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000927, 8)` | Load value from memory address |
| 155 | `0x7878e8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000093f, 8)` | Load value from memory address |
| 156 | `0x7878e8` | **CAST** | `(unique, 0x10000acf, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 157 | `0x7878f0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad7, 8)` | Load value from memory address |
| 158 | `0x7878f0` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7878f0` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7878f0` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x10000507, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7878f0` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7878f0` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x10000947, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7878f0` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x1000094f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7878f0` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7878f0` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x1000095f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7878f0` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(unique, 0x10000967, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7878f0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 168 | `0x7878f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000957, 8)` | Load value from memory address |
| 169 | `0x7878f0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000096f, 8)` | Load value from memory address |
| 170 | `0x7878f0` | **CAST** | `(unique, 0x10000ad7, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 171 | `0x7878f8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x7878f8` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7878f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7878fc` | **INT_NOTEQUAL** | `(unique, 0x100000f1, 1)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x7878fc` | **CBRANCH** | `` | `(ram, 0x787920, 1), (unique, 0x100000f1, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7878fc` | **MULTIEQUAL** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000a4f, 8), (unique, 0x10000a57, 8), (unique, 0x10000a5f...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7878fc` | **MULTIEQUAL** | `(unique, 0x100000f2, 8)` | `(register, 0x5000, 8), (unique, 0x10000a67, 8), (unique, 0x10000a67, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7878fc` | **MULTIEQUAL** | `(unique, 0x100000fa, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7878fc` | **MULTIEQUAL** | `(unique, 0x10000102, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7878fc` | **MULTIEQUAL** | `(unique, 0x1000010a, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7878fc` | **MULTIEQUAL** | `(unique, 0x10000112, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7878fc` | **MULTIEQUAL** | `(unique, 0x1000011a, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7878fc` | **MULTIEQUAL** | `(unique, 0x10000122, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7878fc` | **MULTIEQUAL** | `(unique, 0x1000012a, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7878fc` | **COPY** | `(unique, 0x10000a4f, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 186 | `0x7878fc` | **COPY** | `(unique, 0x10000a8f, 8)` | `(unique, 0x100000f2, 8)` | Direct copy/assignment of a value |
| 187 | `0x787900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x787904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x78790c` | **CALL** | `` | `(ram, 0x325550, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 190 | `0x78790c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000122, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x78790c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000012a, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x78790c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000112, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x78790c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000011a, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x78790c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000102, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x78790c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x1000010a, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x78790c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000a8f, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x78790c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000fa, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x787910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x787910` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x787910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x787914` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 202 | `0x787918` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 203 | `0x787918` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x787918` | **COPY** | `(unique, 0x10000a57, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 205 | `0x787918` | **COPY** | `(unique, 0x10000a5f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 206 | `0x787918` | **COPY** | `(unique, 0x10000a67, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Direct copy/assignment of a value |
| 207 | `0x787920` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000adf, 8)` | Load value from memory address |
| 208 | `0x787920` | **PTRADD** | `(unique, 0x10000527, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x787920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000527, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x787920` | **CAST** | `(unique, 0x10000adf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 211 | `0x787924` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x787924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x787928` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x787938` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 215 | `0x787950` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 216 | `0x787958` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 217 | `0x787958` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100000f2, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x787958` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x787958` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000122, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x787958` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000012a, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x787958` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000112, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x787958` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000011a, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x787958` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000102, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x787958` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x1000010a, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x787958` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000a8f, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x787958` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000fa, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x787958` | **CAST** | `(unique, 0x10000ae7, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 228 | `0x78795c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x78795c` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x78795c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000337, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x787960` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aef, 8)` | Load value from memory address |
| 232 | `0x787960` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x787960` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x10000357, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x787960` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000547, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x787960` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x787960` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(unique, 0x10000977, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x787960` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x1000097f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x787960` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x787960` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x1000098f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x787960` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(unique, 0x10000997, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x787960` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 242 | `0x787960` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000987, 8)` | Load value from memory address |
| 243 | `0x787960` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099f, 8)` | Load value from memory address |
| 244 | `0x787960` | **CAST** | `(unique, 0x10000aef, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 245 | `0x787968` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000af7, 8)` | Load value from memory address |
| 246 | `0x787968` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x787968` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(unique, 0x10000377, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x787968` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000055f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x787968` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x787968` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(unique, 0x100009a7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x787968` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x100009af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x787968` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x787968` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x100009bf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x787968` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x100009c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x787968` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 256 | `0x787968` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b7, 8)` | Load value from memory address |
| 257 | `0x787968` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100009cf, 8)` | Load value from memory address |
| 258 | `0x787968` | **CAST** | `(unique, 0x10000af7, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 259 | `0x787970` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aff, 8)` | Load value from memory address |
| 260 | `0x787970` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x787970` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x10000397, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x787970` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000577, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x787970` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x787970` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(unique, 0x100009d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x787970` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(unique, 0x100009df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x787970` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x787970` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(unique, 0x100009ef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x787970` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x100009f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x787970` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 270 | `0x787970` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e7, 8)` | Load value from memory address |
| 271 | `0x787970` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ff, 8)` | Load value from memory address |
| 272 | `0x787970` | **CAST** | `(unique, 0x10000aff, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 273 | `0x787978` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b07, 8)` | Load value from memory address |
| 274 | `0x787978` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x787978` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x787978` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000587, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x787978` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x787978` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x10000a07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x787978` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(unique, 0x10000a0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x787978` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x787978` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(unique, 0x10000a1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x787978` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x10000a27, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x787978` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 284 | `0x787978` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a17, 8)` | Load value from memory address |
| 285 | `0x787978` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a2f, 8)` | Load value from memory address |
| 286 | `0x787978` | **CAST** | `(unique, 0x10000b07, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 287 | `0x787980` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x787980` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x787980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x787984` | **INT_NOTEQUAL** | `(unique, 0x1000013a, 1)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x787984` | **CBRANCH** | `` | `(ram, 0x7879a8, 1), (unique, 0x1000013a, 1)` | Conditional branch based on boolean condition |
| 292 | `0x787984` | **MULTIEQUAL** | `(unique, 0x10000132, 8)` | `(unique, 0x10000a77, 8), (unique, 0x10000a7f, 8), (unique, 0x10000a87...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x787984` | **MULTIEQUAL** | `(unique, 0x1000013b, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x787984` | **MULTIEQUAL** | `(unique, 0x10000143, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x787984` | **MULTIEQUAL** | `(unique, 0x1000014b, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x787984` | **MULTIEQUAL** | `(unique, 0x10000153, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x787984` | **MULTIEQUAL** | `(unique, 0x1000015b, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x787984` | **MULTIEQUAL** | `(unique, 0x10000163, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x787984` | **MULTIEQUAL** | `(unique, 0x1000016b, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x787984` | **MULTIEQUAL** | `(unique, 0x10000173, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x787984` | **MULTIEQUAL** | `(unique, 0x1000017b, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x787984` | **MULTIEQUAL** | `(unique, 0x10000183, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x787984` | **COPY** | `(unique, 0x10000a77, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 304 | `0x787988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000132, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x78798c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x787994` | **CALL** | `` | `(ram, 0x325550, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 307 | `0x787994` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000017b, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x787994` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000183, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x787994` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000016b, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x787994` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000173, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x787994` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000015b, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x787994` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000163, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x787994` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000014b, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x787994` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000153, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x787994` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x1000013b, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x787994` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000143, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x787998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x787998` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x787998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x78799c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 321 | `0x7879a0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 322 | `0x7879a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x7879a0` | **COPY** | `(unique, 0x10000a7f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 324 | `0x7879a0` | **COPY** | `(unique, 0x10000a87, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 325 | `0x7879a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x7879a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7879ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b0f, 8)` | Load value from memory address |
| 328 | `0x7879ac` | **PTRADD** | `(unique, 0x100005a7, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x7879ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a7, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7879ac` | **CAST** | `(unique, 0x10000b0f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 331 | `0x7879b0` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 332 | `0x7879b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x7879bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 334 | `0x7879d0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 335 | `0x7879d8` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 336 | `0x7879d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000a37, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7879d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7879d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000016b, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7879d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000173, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7879d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000015b, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7879d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000163, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7879d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000014b, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7879d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000153, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7879d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x1000013b, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7879d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000143, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7879d8` | **COPY** | `(unique, 0x10000a37, 8)` | `(unique, 0x1000013b, 8)` | Direct copy/assignment of a value |
| 347 | `0x7879d8` | **CAST** | `(unique, 0x10000b17, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 348 | `0x7879e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000407, 8), (const, 0x2, 2)` | Store value to memory address |
| 349 | `0x7879e0` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x787a00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 351 | `0x787a00` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (unique, 0x100000e9, 8) | ? | — | 93 | 945 | 852 |
| pRVar4 | (unique, 0x10000132, 8) | ? | — | 207 | 970 | 763 |
| pRVar4 | (unique, 0x10000a4f, 8) | ? | — | 872 | 1205 | 333 |
| pRVar4 | (unique, 0x10000a57, 8) | ? | — | 872 | 1206 | 334 |
| pRVar4 | (unique, 0x10000a5f, 8) | ? | — | 872 | 1207 | 335 |
| pRVar4 | (unique, 0x10000a77, 8) | ? | — | 882 | 1210 | 328 |
| pRVar4 | (unique, 0x10000a7f, 8) | ? | — | 882 | 1211 | 329 |
| pRVar4 | (unique, 0x10000a87, 8) | ? | — | 882 | 1212 | 330 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 66 | 1160 | 1094 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 180 | 1196 | 1016 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 113 | 1207 | 1094 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 227 | 1212 | 985 |
| RVar2 | (unique, 0x10000763, 4) | ? | — | 1082 | 1091 | 9 |
| RVar2 | (unique, 0x100007eb, 4) | ? | — | 1101 | 1110 | 9 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 48 | 919 | 871 |
| pRVar8 | (register, 0x40b8, 8) | ? | — | 37 | 232 | 195 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 39 | 974 | 935 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 46 | 1026 | 980 |
| this | (register, 0x4000, 8) | ? | — | 897 | 1214 | 317 |
| local_80 | (unique, 0x100000fa, 8) | ? | — | 783 | 875 | 92 |
| local_80 | (unique, 0x10000143, 8) | ? | — | 784 | 885 | 101 |
| local_80 | (register, 0x5008, 8) | ? | — | 338 | 875 | 537 |
| local_80 | (register, 0x5008, 8) | ? | — | 350 | 885 | 535 |
| local_80 | (stack, 0xffffffffffffffb8, 8) | ? | — | 786 | 875 | 89 |
| local_80 | (stack, 0xffffffffffffffb8, 8) | ? | — | 787 | 787 | 0 |
| local_80 | (stack, 0xffffffffffffffb8, 8) | ? | — | 788 | 885 | 97 |
| local_80 | (stack, 0xffffffffffffffb8, 8) | ? | — | 789 | 789 | 0 |
| RVar1 | (unique, 0x1000075f, 4) | ? | — | 363 | 1081 | 718 |
| RVar1 | (unique, 0x100007e7, 4) | ? | — | 366 | 1100 | 734 |
| RVar1 | (unique, 0x10000873, 4) | ? | — | 1120 | 1129 | 9 |
| local_90 | (unique, 0x100000f2, 8) | ? | — | 704 | 1213 | 509 |
| local_90 | (unique, 0x1000017b, 8) | ? | — | 705 | 892 | 187 |
| local_90 | (unique, 0x10000a37, 8) | ? | — | 706 | 1202 | 496 |
| local_90 | (unique, 0x10000a67, 8) | ? | — | 874 | 1208 | 334 |
| local_90 | (register, 0x5000, 8) | ? | — | 874 | 1136 | 262 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 704 | 892 | 188 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 705 | 892 | 187 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 706 | 706 | 0 |
| pColModel | (register, 0x4008, 8) | ? | — | 901 | 921 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |
| pColModel | CColModel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (unique, 0x100000e9, 8) | 0x7878fc | INT_NOTEQUAL@0x7878fc, PTRSUB@0x787900, PTRSUB@0x787910 |
| pRVar4 | (unique, 0x10000132, 8) | 0x787984 | INT_NOTEQUAL@0x787984, PTRSUB@0x787988, PTRSUB@0x787998 |
| local_80 | (unique, 0x100000fa, 8) | 0x7878fc | INDIRECT@0x78790c, SUBPIECE@0x787928, INDIRECT@0x787958 |
| local_80 | (unique, 0x10000143, 8) | 0x787984 | INDIRECT@0x787994, SUBPIECE@0x7879b0, INDIRECT@0x7879d8 |
| local_90 | (unique, 0x100000f2, 8) | 0x7878fc | COPY@0x7878fc, INDIRECT@0x787958 |
| local_90 | (unique, 0x1000017b, 8) | 0x787984 | INDIRECT@0x787994 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 129

## Decompiler AST

Nodes: 714 | Edges: 713

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78787c | — |
| block_1 | BlockNode | B1 | 0x7878fc | — |
| block_2 | BlockNode | B2 | 0x787900 | — |
| block_3 | BlockNode | B3 | 0x787918 | — |
| block_4 | BlockNode | B4 | 0x787920 | — |
| block_5 | BlockNode | B5 | 0x787984 | — |
| block_6 | BlockNode | B6 | 0x787988 | — |
| block_7 | BlockNode | B7 | 0x7879a0 | — |
| block_8 | BlockNode | B8 | 0x7879a8 | — |
| stmt_0 | StmtNode | assignment | 0x78787c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78787c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7878a4 | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7878a4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7878a4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7878a4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7878a4 | 6 |
| expr_13 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x1000040f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7878a4 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005b7, 8), (const, 0x32, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7878a8 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7878a8 | 9 |
| expr_19 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7878a8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001af, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7878ac | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7878ac | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7878b4 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7878b4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000187, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7878b4 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000187, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | call | 0x7878b8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000a97, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7878b8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000a97, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7878bc | 18 |
| expr_37 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000a9f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7878bc | 19 |
| expr_39 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7878bc | 20 |
| expr_41 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7878bc | 21 |
| expr_43 | ExprNode | (unique, 0x10000437, 8) (unique, 0x100001e7, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7878bc | 22 |
| expr_45 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x10000437, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7878bc | 23 |
| expr_47 | ExprNode | (unique, 0x1000067f, 8) (unique, 0x100005c7, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7878bc | 24 |
| expr_49 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x1000067f, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7878bc | 25 |
| expr_51 | ExprNode | (unique, 0x1000071f, 8) (unique, 0x100001cf, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7878bc | 26 |
| expr_53 | ExprNode | (unique, 0x10000727, 8) (unique, 0x1000071f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7878bc | 27 |
| expr_55 | ExprNode | (unique, 0x1000072f, 8) (unique, 0x10000727, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7878bc | 28 |
| expr_57 | ExprNode | (unique, 0x10000737, 8) (unique, 0x1000072f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7878bc | 29 |
| expr_59 | ExprNode | (unique, 0x1000073f, 8) (unique, 0x100001cf, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7878bc | 30 |
| expr_61 | ExprNode | (unique, 0x10000747, 8) (unique, 0x1000073f, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7878bc | 31 |
| expr_63 | ExprNode | (unique, 0x1000074f, 8) (unique, 0x10000747, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7878bc | 32 |
| expr_65 | ExprNode | (unique, 0x10000757, 8) (unique, 0x1000074f, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7878bc | 33 |
| expr_67 | ExprNode | (unique, 0x1000075f, 4) (const, 0x1b1, 4), (unique, 0x10000737, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7878bc | 34 |
| expr_69 | ExprNode | (unique, 0x10000763, 4) (const, 0x1b1, 4), (unique, 0x10000757, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7878bc | 35 |
| expr_71 | ExprNode | (unique, 0x10000a9f, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_72 | StmtNode | store | 0x7878c0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000aa7, 8), (register, 0x5008, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7878c0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000077f, 8), (unique, 0x1000075f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7878c0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7878c0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7878c0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000457, 8) (unique, 0x1000020f, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7878c0 | 41 |
| expr_83 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x10000457, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7878c0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000068f, 8) (unique, 0x100005d7, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7878c0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000068f, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7878c0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000767, 8) (unique, 0x100001f7, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7878c0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000076f, 8) (unique, 0x10000767, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7878c0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000777, 8) (unique, 0x1000076f, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7878c0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000077f, 8) (unique, 0x10000777, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7878c0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000787, 8) (unique, 0x100001f7, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7878c0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000078f, 8) (unique, 0x10000787, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7878c0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000797, 8) (unique, 0x1000078f, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7878c0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000079f, 8) (unique, 0x10000797, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | store | 0x7878c0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000079f, 8), (unique, 0x10000763, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7878c0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000aa7, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7878c4 | 54 |
| expr_109 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000aaf, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7878c4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7878c4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7878c4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7878c4 | 58 |
| expr_117 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x1000046f, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7878c4 | 59 |
| expr_119 | ExprNode | (unique, 0x100006a7, 8) (unique, 0x100005ef, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7878c4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000035, 8) (unique, 0x100006a7, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7878c4 | 61 |
| expr_123 | ExprNode | (unique, 0x100007a7, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7878c4 | 62 |
| expr_125 | ExprNode | (unique, 0x100007af, 8) (unique, 0x100007a7, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7878c4 | 63 |
| expr_127 | ExprNode | (unique, 0x100007b7, 8) (unique, 0x100007af, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7878c4 | 64 |
| expr_129 | ExprNode | (unique, 0x100007bf, 8) (unique, 0x100007b7, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7878c4 | 65 |
| expr_131 | ExprNode | (unique, 0x100007c7, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7878c4 | 66 |
| expr_133 | ExprNode | (unique, 0x100007cf, 8) (unique, 0x100007c7, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7878c4 | 67 |
| expr_135 | ExprNode | (unique, 0x100007d7, 8) (unique, 0x100007cf, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7878c4 | 68 |
| expr_137 | ExprNode | (unique, 0x100007df, 8) (unique, 0x100007d7, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7878c4 | 69 |
| expr_139 | ExprNode | (unique, 0x100007e7, 4) (const, 0x1b1, 4), (unique, 0x100007bf, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7878c4 | 70 |
| expr_141 | ExprNode | (unique, 0x100007eb, 4) (const, 0x1b1, 4), (unique, 0x100007df, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7878c4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000aaf, 8) (unique, 0x10000035, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7878c8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ab7, 8), (register, 0x5008, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7878c8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000807, 8), (unique, 0x100007e7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7878c8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000237, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7878c8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7878c8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7878c8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000607, 8) (unique, 0x10000487, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7878c8 | 78 |
| expr_157 | ExprNode | (unique, 0x100006bf, 8) (unique, 0x10000607, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7878c8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000085, 8) (unique, 0x100006bf, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7878c8 | 80 |
| expr_161 | ExprNode | (unique, 0x100007ef, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7878c8 | 81 |
| expr_163 | ExprNode | (unique, 0x100007f7, 8) (unique, 0x100007ef, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7878c8 | 82 |
| expr_165 | ExprNode | (unique, 0x100007ff, 8) (unique, 0x100007f7, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7878c8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000807, 8) (unique, 0x100007ff, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7878c8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000080f, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7878c8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000817, 8) (unique, 0x1000080f, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7878c8 | 86 |
| expr_173 | ExprNode | (unique, 0x1000081f, 8) (unique, 0x10000817, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7878c8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000827, 8) (unique, 0x1000081f, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | store | 0x7878c8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000827, 8), (unique, 0x100007eb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7878c8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000ab7, 8) (unique, 0x10000085, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7878cc | 90 |
| expr_181 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7878cc | 91 |
| expr_183 | ExprNode | (unique, 0x1000082f, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7878cc | 92 |
| expr_185 | ExprNode | (unique, 0x10000837, 8) (unique, 0x1000082f, 8), (const, 0xc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7878cc | 93 |
| expr_187 | ExprNode | (unique, 0x1000083f, 8) (unique, 0x10000837, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7878cc | 94 |
| expr_189 | ExprNode | (unique, 0x10000847, 8) (unique, 0x1000083f, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7878cc | 95 |
| expr_191 | ExprNode | (unique, 0x1000084f, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7878cc | 96 |
| expr_193 | ExprNode | (unique, 0x10000857, 8) (unique, 0x1000084f, 8), (const, 0xc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7878cc | 97 |
| expr_195 | ExprNode | (unique, 0x1000085f, 8) (unique, 0x10000857, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7878cc | 98 |
| expr_197 | ExprNode | (unique, 0x10000867, 8) (unique, 0x1000085f, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7878cc | 99 |
| expr_199 | ExprNode | (unique, 0x1000086f, 4) (const, 0x1b1, 4), (unique, 0x10000847, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7878cc | 100 |
| expr_201 | ExprNode | (unique, 0x10000873, 4) (const, 0x1b1, 4), (unique, 0x10000867, 8) | — | — |
| stmt_202 | StmtNode | store | 0x7878d0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000088f, 8), (unique, 0x1000086f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7878d0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7878d0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000877, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7878d0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000087f, 8) (unique, 0x10000877, 8), (const, 0xc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7878d0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000887, 8) (unique, 0x1000087f, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7878d0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000088f, 8) (unique, 0x10000887, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7878d0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000897, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7878d0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000089f, 8) (unique, 0x10000897, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7878d0 | 109 |
| expr_219 | ExprNode | (unique, 0x100008a7, 8) (unique, 0x1000089f, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7878d0 | 110 |
| expr_221 | ExprNode | (unique, 0x100008af, 8) (unique, 0x100008a7, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | store | 0x7878d0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008af, 8), (unique, 0x10000873, 4) | — | — |
| stmt_224 | StmtNode | load | 0x7878d4 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7878d4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7878d4 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026f, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7878d8 | 115 |
| expr_231 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000abf, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7878d8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7878d8 | 117 |
| expr_235 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x1000028f, 8), (const, 0x30, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7878d8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x100004c7, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7878d8 | 119 |
| expr_239 | ExprNode | (unique, 0x100008b7, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7878d8 | 120 |
| expr_241 | ExprNode | (unique, 0x100008bf, 8) (unique, 0x100008b7, 8), (const, 0x30, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7878d8 | 121 |
| expr_243 | ExprNode | (unique, 0x100008c7, 8) (unique, 0x100008bf, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7878d8 | 122 |
| expr_245 | ExprNode | (unique, 0x100008cf, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7878d8 | 123 |
| expr_247 | ExprNode | (unique, 0x100008d7, 8) (unique, 0x100008cf, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7878d8 | 124 |
| expr_249 | ExprNode | (unique, 0x100008df, 8) (unique, 0x100008d7, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7878d8 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | load | 0x7878d8 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100008c7, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7878d8 | 127 |
| expr_255 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100008df, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7878d8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000abf, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7878e0 | 129 |
| expr_259 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000ac7, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7878e0 | 130 |
| expr_261 | ExprNode | (unique, 0x100002af, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7878e0 | 131 |
| expr_263 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100002af, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7878e0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000045, 8) (unique, 0x100004df, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7878e0 | 133 |
| expr_267 | ExprNode | (unique, 0x100008e7, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7878e0 | 134 |
| expr_269 | ExprNode | (unique, 0x100008ef, 8) (unique, 0x100008e7, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7878e0 | 135 |
| expr_271 | ExprNode | (unique, 0x100008f7, 8) (unique, 0x100008ef, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7878e0 | 136 |
| expr_273 | ExprNode | (unique, 0x100008ff, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7878e0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000907, 8) (unique, 0x100008ff, 8), (const, 0x20, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7878e0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000090f, 8) (unique, 0x10000907, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7878e0 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | load | 0x7878e0 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100008f7, 8) | — | — |
| stmt_282 | StmtNode | load | 0x7878e0 | 141 |
| expr_283 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000090f, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7878e0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000ac7, 8) (unique, 0x10000045, 8) | — | — |
| stmt_286 | StmtNode | load | 0x7878e8 | 143 |
| expr_287 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000acf, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7878e8 | 144 |
| expr_289 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7878e8 | 145 |
| expr_291 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x100002cf, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7878e8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x100004f7, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7878e8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000917, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7878e8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000091f, 8) (unique, 0x10000917, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7878e8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000927, 8) (unique, 0x1000091f, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7878e8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000092f, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7878e8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000937, 8) (unique, 0x1000092f, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7878e8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000093f, 8) (unique, 0x10000937, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7878e8 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | load | 0x7878e8 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000927, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7878e8 | 155 |
| expr_311 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000093f, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7878e8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000acf, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_314 | StmtNode | load | 0x7878f0 | 157 |
| expr_315 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000ad7, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7878f0 | 158 |
| expr_317 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7878f0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7878f0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000507, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7878f0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000947, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7878f0 | 162 |
| expr_325 | ExprNode | (unique, 0x1000094f, 8) (unique, 0x10000947, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7878f0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000957, 8) (unique, 0x1000094f, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7878f0 | 164 |
| expr_329 | ExprNode | (unique, 0x1000095f, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7878f0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000967, 8) (unique, 0x1000095f, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7878f0 | 166 |
| expr_333 | ExprNode | (unique, 0x1000096f, 8) (unique, 0x10000967, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7878f0 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | load | 0x7878f0 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000957, 8) | — | — |
| stmt_338 | StmtNode | load | 0x7878f0 | 169 |
| expr_339 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000096f, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7878f0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000ad7, 8) (unique, 0x10000055, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7878f8 | 171 |
| expr_343 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7878f8 | 172 |
| expr_345 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7878f8 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ff, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7878fc | 174 |
| expr_349 | ExprNode | (unique, 0x100000f1, 1) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x7878fc | 175 |
| expr_351 | ExprNode | None (ram, 0x787920, 1), (unique, 0x100000f1, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7878fc | 176 |
| expr_353 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000a4f, 8), (unique, 0x10000a57, 8), (un... | — | — |
| stmt_354 | StmtNode | assignment | 0x7878fc | 177 |
| expr_355 | ExprNode | (unique, 0x100000f2, 8) (register, 0x5000, 8), (unique, 0x10000a67, 8), (uniq... | — | — |
| stmt_356 | StmtNode | assignment | 0x7878fc | 178 |
| expr_357 | ExprNode | (unique, 0x100000fa, 8) (register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8)... | — | — |
| stmt_358 | StmtNode | assignment | 0x7878fc | 179 |
| expr_359 | ExprNode | (unique, 0x10000102, 8) (register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8)... | — | — |
| stmt_360 | StmtNode | assignment | 0x7878fc | 180 |
| expr_361 | ExprNode | (unique, 0x1000010a, 8) (register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8)... | — | — |
| stmt_362 | StmtNode | assignment | 0x7878fc | 181 |
| expr_363 | ExprNode | (unique, 0x10000112, 8) (register, 0x5000, 8), (stack, 0xffffffffffffff90, 8)... | — | — |
| stmt_364 | StmtNode | assignment | 0x7878fc | 182 |
| expr_365 | ExprNode | (unique, 0x1000011a, 8) (register, 0x5008, 8), (stack, 0xffffffffffffff98, 8)... | — | — |
| stmt_366 | StmtNode | assignment | 0x7878fc | 183 |
| expr_367 | ExprNode | (unique, 0x10000122, 8) (register, 0x5000, 8), (stack, 0xffffffffffffff80, 8)... | — | — |
| stmt_368 | StmtNode | assignment | 0x7878fc | 184 |
| expr_369 | ExprNode | (unique, 0x1000012a, 8) (register, 0x5008, 8), (stack, 0xffffffffffffff88, 8)... | — | — |
| stmt_370 | StmtNode | assignment | 0x7878fc | 185 |
| expr_371 | ExprNode | (unique, 0x10000a4f, 8) (register, 0x40a0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7878fc | 186 |
| expr_373 | ExprNode | (unique, 0x10000a8f, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x787900 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e9, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x787904 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_378 | StmtNode | call | 0x78790c | 189 |
| expr_379 | ExprNode | None (ram, 0x325550, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_380 | StmtNode | assignment | 0x78790c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10000122, 8), (const, 0x6f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x78790c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x1000012a, 8), (const, 0x6f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x78790c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x10000112, 8), (const, 0x6f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x78790c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x1000011a, 8), (const, 0x6f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x78790c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x10000102, 8), (const, 0x6f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x78790c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x1000010a, 8), (const, 0x6f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x78790c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x10000a8f, 8), (const, 0x6f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x78790c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000fa, 8), (const, 0x6f, 4) | — | — |
| stmt_396 | StmtNode | load | 0x787910 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x787910 | 199 |
| expr_399 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x787910 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031f, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x787914 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x787918 | 202 |
| expr_405 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x787918 | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x787918 | 204 |
| expr_409 | ExprNode | (unique, 0x10000a57, 8) (unique, 0x3b500, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x787918 | 205 |
| expr_411 | ExprNode | (unique, 0x10000a5f, 8) (register, 0x4040, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x787918 | 206 |
| expr_413 | ExprNode | (unique, 0x10000a67, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_414 | StmtNode | load | 0x787920 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000adf, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x787920 | 208 |
| expr_417 | ExprNode | (unique, 0x10000527, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x787920 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000527, 8), (const, 0x28, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x787920 | 210 |
| expr_421 | ExprNode | (unique, 0x10000adf, 8) (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | load | 0x787924 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x787924 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x787928 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x787938 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x787950 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_432 | StmtNode | call | 0x787958 | 216 |
| expr_433 | ExprNode | None (ram, 0x32b450, 8), (register, 0x4000, 8), (register, 0x5000, 4), (uniqu... | — | — |
| stmt_434 | StmtNode | assignment | 0x787958 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x100000f2, 8), (const, 0xb2, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x787958 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x787958 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10000122, 8), (const, 0xb2, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x787958 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x1000012a, 8), (const, 0xb2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x787958 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x10000112, 8), (const, 0xb2, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x787958 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x1000011a, 8), (const, 0xb2, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x787958 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x10000102, 8), (const, 0xb2, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x787958 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x1000010a, 8), (const, 0xb2, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x787958 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x10000a8f, 8), (const, 0xb2, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x787958 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000fa, 8), (const, 0xb2, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x787958 | 227 |
| expr_455 | ExprNode | (unique, 0x10000ae7, 8) (register, 0x8, 8) | — | — |
| stmt_456 | StmtNode | load | 0x78795c | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x78795c | 229 |
| expr_459 | ExprNode | (unique, 0x10000337, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x78795c | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000337, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | load | 0x787960 | 231 |
| expr_463 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000aef, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x787960 | 232 |
| expr_465 | ExprNode | (unique, 0x10000357, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x787960 | 233 |
| expr_467 | ExprNode | (unique, 0x10000547, 8) (unique, 0x10000357, 8), (const, 0x30, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x787960 | 234 |
| expr_469 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000547, 8), (const, 0x8, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x787960 | 235 |
| expr_471 | ExprNode | (unique, 0x10000977, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x787960 | 236 |
| expr_473 | ExprNode | (unique, 0x1000097f, 8) (unique, 0x10000977, 8), (const, 0x30, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x787960 | 237 |
| expr_475 | ExprNode | (unique, 0x10000987, 8) (unique, 0x1000097f, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x787960 | 238 |
| expr_477 | ExprNode | (unique, 0x1000098f, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x787960 | 239 |
| expr_479 | ExprNode | (unique, 0x10000997, 8) (unique, 0x1000098f, 8), (const, 0x30, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x787960 | 240 |
| expr_481 | ExprNode | (unique, 0x1000099f, 8) (unique, 0x10000997, 8), (const, 0x4, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x787960 | 241 |
| expr_483 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_484 | StmtNode | load | 0x787960 | 242 |
| expr_485 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000987, 8) | — | — |
| stmt_486 | StmtNode | load | 0x787960 | 243 |
| expr_487 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000099f, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x787960 | 244 |
| expr_489 | ExprNode | (unique, 0x10000aef, 8) (unique, 0x1000005d, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78787c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x78787c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x7878a4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x7878a4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x7878a4 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7878a4 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7878a4 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7878a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005b7, 8), (const, 0x32, 8) | inferred |
| 8 | 0x7878a8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7878a8 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 10 | 0x7878a8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001af, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001af, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7878ac | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7878ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7878b4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x7878b4 | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 15 | 0x7878b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000187, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000187, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7878b8 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000a97, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000a97, 8) | inferred |
| 17 | 0x7878b8 | (unique, 0x10000a97, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a97, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x7878bc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000a9f, 8) | exact |
| 19 | 0x7878bc | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7878bc | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7878bc | (unique, 0x10000437, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x18, 8)) | (unique, 0x10000437, 8) | (unique, 0x100001e7, 8), (const, 0x18, 8) | inferred |
| 22 | 0x7878bc | (unique, 0x100005c7, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7878bc | (unique, 0x1000067f, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x100005c7, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7878bc | (unique, 0x1000002d, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x8, 8)) | (unique, 0x1000002d, 8) | (unique, 0x1000067f, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7878bc | (unique, 0x1000071f, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x18, 8)) | (unique, 0x1000071f, 8) | (unique, 0x100001cf, 8), (const, 0x18, 8) | inferred |
| 26 | 0x7878bc | (unique, 0x10000727, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x0, 8)) | (unique, 0x10000727, 8) | (unique, 0x1000071f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7878bc | (unique, 0x1000072f, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (unique, 0x10000727, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7878bc | (unique, 0x10000737, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x0, 8)) | (unique, 0x10000737, 8) | (unique, 0x1000072f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7878bc | (unique, 0x1000073f, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x18, 8)) | (unique, 0x1000073f, 8) | (unique, 0x100001cf, 8), (const, 0x18, 8) | inferred |
| 30 | 0x7878bc | (unique, 0x10000747, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (unique, 0x1000073f, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7878bc | (unique, 0x1000074f, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (unique, 0x10000747, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7878bc | (unique, 0x10000757, 8) = ptrsub((unique, 0x1000074f, 8), (const, 0x4, 8)) | (unique, 0x10000757, 8) | (unique, 0x1000074f, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7878bc | (unique, 0x1000075f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000075f, 4) | (const, 0x1b1, 4), (unique, 0x10000737, 8) | exact |
| 34 | 0x7878bc | (unique, 0x10000763, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000763, 4) | (const, 0x1b1, 4), (unique, 0x10000757, 8) | exact |
| 35 | 0x7878bc | (unique, 0x10000a9f, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000a9f, 8) | (unique, 0x1000002d, 8) | inferred |
| 36 | 0x7878c0 | *((unique, 0x10000aa7, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000aa7, 8), (register, 0x5008, 8) | exact |
| 37 | 0x7878c0 | *((unique, 0x1000077f, 8)) = (unique, 0x1000075f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000077f, 8), (unique, 0x1000075f, 4) | exact |
| 38 | 0x7878c0 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7878c0 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7878c0 | (unique, 0x10000457, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x18, 8)) | (unique, 0x10000457, 8) | (unique, 0x1000020f, 8), (const, 0x18, 8) | inferred |
| 41 | 0x7878c0 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x10000457, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7878c0 | (unique, 0x1000068f, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (unique, 0x100005d7, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7878c0 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x8, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000068f, 8), (const, 0x8, 8) | inferred |
| 44 | 0x7878c0 | (unique, 0x10000767, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x18, 8)) | (unique, 0x10000767, 8) | (unique, 0x100001f7, 8), (const, 0x18, 8) | inferred |
| 45 | 0x7878c0 | (unique, 0x1000076f, 8) = ptrsub((unique, 0x10000767, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000767, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7878c0 | (unique, 0x10000777, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x0, 8)) | (unique, 0x10000777, 8) | (unique, 0x1000076f, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7878c0 | (unique, 0x1000077f, 8) = ptrsub((unique, 0x10000777, 8), (const, 0x0, 8)) | (unique, 0x1000077f, 8) | (unique, 0x10000777, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7878c0 | (unique, 0x10000787, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x18, 8)) | (unique, 0x10000787, 8) | (unique, 0x100001f7, 8), (const, 0x18, 8) | inferred |
| 49 | 0x7878c0 | (unique, 0x1000078f, 8) = ptrsub((unique, 0x10000787, 8), (const, 0x0, 8)) | (unique, 0x1000078f, 8) | (unique, 0x10000787, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7878c0 | (unique, 0x10000797, 8) = ptrsub((unique, 0x1000078f, 8), (const, 0x0, 8)) | (unique, 0x10000797, 8) | (unique, 0x1000078f, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7878c0 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x10000797, 8), (const, 0x4, 8)) | (unique, 0x1000079f, 8) | (unique, 0x10000797, 8), (const, 0x4, 8) | inferred |
| 52 | 0x7878c0 | *((unique, 0x1000079f, 8)) = (unique, 0x10000763, 4) |  | (const, 0x1b1, 4), (unique, 0x1000079f, 8), (unique, 0x10000763, 4) | exact |
| 53 | 0x7878c0 | (unique, 0x10000aa7, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x10000aa7, 8) | (unique, 0x1000007d, 8) | inferred |
| 54 | 0x7878c4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000aaf, 8) | exact |
| 55 | 0x7878c4 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7878c4 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7878c4 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7878c4 | (unique, 0x100005ef, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7878c4 | (unique, 0x100006a7, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x100005ef, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7878c4 | (unique, 0x10000035, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x8, 8)) | (unique, 0x10000035, 8) | (unique, 0x100006a7, 8), (const, 0x8, 8) | inferred |
| 61 | 0x7878c4 | (unique, 0x100007a7, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x100007a7, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7878c4 | (unique, 0x100007af, 8) = ptrsub((unique, 0x100007a7, 8), (const, 0x0, 8)) | (unique, 0x100007af, 8) | (unique, 0x100007a7, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7878c4 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x100007af, 8), (const, 0x0, 8)) | (unique, 0x100007b7, 8) | (unique, 0x100007af, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7878c4 | (unique, 0x100007bf, 8) = ptrsub((unique, 0x100007b7, 8), (const, 0x0, 8)) | (unique, 0x100007bf, 8) | (unique, 0x100007b7, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7878c4 | (unique, 0x100007c7, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x100007c7, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7878c4 | (unique, 0x100007cf, 8) = ptrsub((unique, 0x100007c7, 8), (const, 0x0, 8)) | (unique, 0x100007cf, 8) | (unique, 0x100007c7, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7878c4 | (unique, 0x100007d7, 8) = ptrsub((unique, 0x100007cf, 8), (const, 0x0, 8)) | (unique, 0x100007d7, 8) | (unique, 0x100007cf, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7878c4 | (unique, 0x100007df, 8) = ptrsub((unique, 0x100007d7, 8), (const, 0x4, 8)) | (unique, 0x100007df, 8) | (unique, 0x100007d7, 8), (const, 0x4, 8) | inferred |
| 69 | 0x7878c4 | (unique, 0x100007e7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007e7, 4) | (const, 0x1b1, 4), (unique, 0x100007bf, 8) | exact |
| 70 | 0x7878c4 | (unique, 0x100007eb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007eb, 4) | (const, 0x1b1, 4), (unique, 0x100007df, 8) | exact |
| 71 | 0x7878c4 | (unique, 0x10000aaf, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x10000aaf, 8) | (unique, 0x10000035, 8) | inferred |
| 72 | 0x7878c8 | *((unique, 0x10000ab7, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ab7, 8), (register, 0x5008, 8) | exact |
| 73 | 0x7878c8 | *((unique, 0x10000807, 8)) = (unique, 0x100007e7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000807, 8), (unique, 0x100007e7, 4) | exact |
| 74 | 0x7878c8 | (unique, 0x10000237, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7878c8 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7878c8 | (unique, 0x10000487, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7878c8 | (unique, 0x10000607, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (unique, 0x10000487, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7878c8 | (unique, 0x100006bf, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x0, 8)) | (unique, 0x100006bf, 8) | (unique, 0x10000607, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7878c8 | (unique, 0x10000085, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x8, 8)) | (unique, 0x10000085, 8) | (unique, 0x100006bf, 8), (const, 0x8, 8) | inferred |
| 80 | 0x7878c8 | (unique, 0x100007ef, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x100007ef, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7878c8 | (unique, 0x100007f7, 8) = ptrsub((unique, 0x100007ef, 8), (const, 0x0, 8)) | (unique, 0x100007f7, 8) | (unique, 0x100007ef, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7878c8 | (unique, 0x100007ff, 8) = ptrsub((unique, 0x100007f7, 8), (const, 0x0, 8)) | (unique, 0x100007ff, 8) | (unique, 0x100007f7, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7878c8 | (unique, 0x10000807, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x0, 8)) | (unique, 0x10000807, 8) | (unique, 0x100007ff, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7878c8 | (unique, 0x1000080f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x1000080f, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7878c8 | (unique, 0x10000817, 8) = ptrsub((unique, 0x1000080f, 8), (const, 0x0, 8)) | (unique, 0x10000817, 8) | (unique, 0x1000080f, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7878c8 | (unique, 0x1000081f, 8) = ptrsub((unique, 0x10000817, 8), (const, 0x0, 8)) | (unique, 0x1000081f, 8) | (unique, 0x10000817, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7878c8 | (unique, 0x10000827, 8) = ptrsub((unique, 0x1000081f, 8), (const, 0x4, 8)) | (unique, 0x10000827, 8) | (unique, 0x1000081f, 8), (const, 0x4, 8) | inferred |
| 88 | 0x7878c8 | *((unique, 0x10000827, 8)) = (unique, 0x100007eb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000827, 8), (unique, 0x100007eb, 4) | exact |
| 89 | 0x7878c8 | (unique, 0x10000ab7, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x10000ab7, 8) | (unique, 0x10000085, 8) | inferred |
| 90 | 0x7878cc | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7878cc | (unique, 0x1000082f, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x1000082f, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7878cc | (unique, 0x10000837, 8) = ptrsub((unique, 0x1000082f, 8), (const, 0xc, 8)) | (unique, 0x10000837, 8) | (unique, 0x1000082f, 8), (const, 0xc, 8) | inferred |
| 93 | 0x7878cc | (unique, 0x1000083f, 8) = ptrsub((unique, 0x10000837, 8), (const, 0x0, 8)) | (unique, 0x1000083f, 8) | (unique, 0x10000837, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7878cc | (unique, 0x10000847, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0x4, 8)) | (unique, 0x10000847, 8) | (unique, 0x1000083f, 8), (const, 0x4, 8) | inferred |
| 95 | 0x7878cc | (unique, 0x1000084f, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x1000084f, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7878cc | (unique, 0x10000857, 8) = ptrsub((unique, 0x1000084f, 8), (const, 0xc, 8)) | (unique, 0x10000857, 8) | (unique, 0x1000084f, 8), (const, 0xc, 8) | inferred |
| 97 | 0x7878cc | (unique, 0x1000085f, 8) = ptrsub((unique, 0x10000857, 8), (const, 0x0, 8)) | (unique, 0x1000085f, 8) | (unique, 0x10000857, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7878cc | (unique, 0x10000867, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x8, 8)) | (unique, 0x10000867, 8) | (unique, 0x1000085f, 8), (const, 0x8, 8) | inferred |
| 99 | 0x7878cc | (unique, 0x1000086f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000086f, 4) | (const, 0x1b1, 4), (unique, 0x10000847, 8) | exact |
| 100 | 0x7878cc | (unique, 0x10000873, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000873, 4) | (const, 0x1b1, 4), (unique, 0x10000867, 8) | exact |
| 101 | 0x7878d0 | *((unique, 0x1000088f, 8)) = (unique, 0x1000086f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000088f, 8), (unique, 0x1000086f, 4) | exact |
| 102 | 0x7878d0 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7878d0 | (unique, 0x10000877, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000877, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7878d0 | (unique, 0x1000087f, 8) = ptrsub((unique, 0x10000877, 8), (const, 0xc, 8)) | (unique, 0x1000087f, 8) | (unique, 0x10000877, 8), (const, 0xc, 8) | inferred |
| 105 | 0x7878d0 | (unique, 0x10000887, 8) = ptrsub((unique, 0x1000087f, 8), (const, 0x0, 8)) | (unique, 0x10000887, 8) | (unique, 0x1000087f, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7878d0 | (unique, 0x1000088f, 8) = ptrsub((unique, 0x10000887, 8), (const, 0x4, 8)) | (unique, 0x1000088f, 8) | (unique, 0x10000887, 8), (const, 0x4, 8) | inferred |
| 107 | 0x7878d0 | (unique, 0x10000897, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000897, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7878d0 | (unique, 0x1000089f, 8) = ptrsub((unique, 0x10000897, 8), (const, 0xc, 8)) | (unique, 0x1000089f, 8) | (unique, 0x10000897, 8), (const, 0xc, 8) | inferred |
| 109 | 0x7878d0 | (unique, 0x100008a7, 8) = ptrsub((unique, 0x1000089f, 8), (const, 0x0, 8)) | (unique, 0x100008a7, 8) | (unique, 0x1000089f, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7878d0 | (unique, 0x100008af, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x8, 8)) | (unique, 0x100008af, 8) | (unique, 0x100008a7, 8), (const, 0x8, 8) | inferred |
| 111 | 0x7878d0 | *((unique, 0x100008af, 8)) = (unique, 0x10000873, 4) |  | (const, 0x1b1, 4), (unique, 0x100008af, 8), (unique, 0x10000873, 4) | exact |
| 112 | 0x7878d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x7878d4 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 114 | 0x7878d4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000026f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 115 | 0x7878d8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000abf, 8) | exact |
| 116 | 0x7878d8 | (unique, 0x1000028f, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000028f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 117 | 0x7878d8 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x30, 8)) | (unique, 0x100004c7, 8) | (unique, 0x1000028f, 8), (const, 0x30, 8) | inferred |
| 118 | 0x7878d8 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x8, 8)) | (unique, 0x1000003d, 8) | (unique, 0x100004c7, 8), (const, 0x8, 8) | inferred |
| 119 | 0x7878d8 | (unique, 0x100008b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100008b7, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 120 | 0x7878d8 | (unique, 0x100008bf, 8) = ptrsub((unique, 0x100008b7, 8), (const, 0x30, 8)) | (unique, 0x100008bf, 8) | (unique, 0x100008b7, 8), (const, 0x30, 8) | inferred |
| 121 | 0x7878d8 | (unique, 0x100008c7, 8) = ptrsub((unique, 0x100008bf, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0x100008bf, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7878d8 | (unique, 0x100008cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100008cf, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 123 | 0x7878d8 | (unique, 0x100008d7, 8) = ptrsub((unique, 0x100008cf, 8), (const, 0x30, 8)) | (unique, 0x100008d7, 8) | (unique, 0x100008cf, 8), (const, 0x30, 8) | inferred |
| 124 | 0x7878d8 | (unique, 0x100008df, 8) = ptrsub((unique, 0x100008d7, 8), (const, 0x4, 8)) | (unique, 0x100008df, 8) | (unique, 0x100008d7, 8), (const, 0x4, 8) | inferred |
| 125 | 0x7878d8 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x7878d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008c7, 8) | exact |
| 127 | 0x7878d8 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100008df, 8) | exact |
| 128 | 0x7878d8 | (unique, 0x10000abf, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x10000abf, 8) | (unique, 0x1000003d, 8) | inferred |
| 129 | 0x7878e0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000ac7, 8) | exact |
| 130 | 0x7878e0 | (unique, 0x100002af, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100002af, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 131 | 0x7878e0 | (unique, 0x100004df, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x20, 8)) | (unique, 0x100004df, 8) | (unique, 0x100002af, 8), (const, 0x20, 8) | inferred |
| 132 | 0x7878e0 | (unique, 0x10000045, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x8, 8)) | (unique, 0x10000045, 8) | (unique, 0x100004df, 8), (const, 0x8, 8) | inferred |
| 133 | 0x7878e0 | (unique, 0x100008e7, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100008e7, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 134 | 0x7878e0 | (unique, 0x100008ef, 8) = ptrsub((unique, 0x100008e7, 8), (const, 0x20, 8)) | (unique, 0x100008ef, 8) | (unique, 0x100008e7, 8), (const, 0x20, 8) | inferred |
| 135 | 0x7878e0 | (unique, 0x100008f7, 8) = ptrsub((unique, 0x100008ef, 8), (const, 0x0, 8)) | (unique, 0x100008f7, 8) | (unique, 0x100008ef, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7878e0 | (unique, 0x100008ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100008ff, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 137 | 0x7878e0 | (unique, 0x10000907, 8) = ptrsub((unique, 0x100008ff, 8), (const, 0x20, 8)) | (unique, 0x10000907, 8) | (unique, 0x100008ff, 8), (const, 0x20, 8) | inferred |
| 138 | 0x7878e0 | (unique, 0x1000090f, 8) = ptrsub((unique, 0x10000907, 8), (const, 0x4, 8)) | (unique, 0x1000090f, 8) | (unique, 0x10000907, 8), (const, 0x4, 8) | inferred |
| 139 | 0x7878e0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x7878e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008f7, 8) | exact |
| 141 | 0x7878e0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000090f, 8) | exact |
| 142 | 0x7878e0 | (unique, 0x10000ac7, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x10000ac7, 8) | (unique, 0x10000045, 8) | inferred |
| 143 | 0x7878e8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000acf, 8) | exact |
| 144 | 0x7878e8 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100002cf, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 145 | 0x7878e8 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x10, 8)) | (unique, 0x100004f7, 8) | (unique, 0x100002cf, 8), (const, 0x10, 8) | inferred |
| 146 | 0x7878e8 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x8, 8)) | (unique, 0x1000004d, 8) | (unique, 0x100004f7, 8), (const, 0x8, 8) | inferred |
| 147 | 0x7878e8 | (unique, 0x10000917, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000917, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 148 | 0x7878e8 | (unique, 0x1000091f, 8) = ptrsub((unique, 0x10000917, 8), (const, 0x10, 8)) | (unique, 0x1000091f, 8) | (unique, 0x10000917, 8), (const, 0x10, 8) | inferred |
| 149 | 0x7878e8 | (unique, 0x10000927, 8) = ptrsub((unique, 0x1000091f, 8), (const, 0x0, 8)) | (unique, 0x10000927, 8) | (unique, 0x1000091f, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7878e8 | (unique, 0x1000092f, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000092f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 151 | 0x7878e8 | (unique, 0x10000937, 8) = ptrsub((unique, 0x1000092f, 8), (const, 0x10, 8)) | (unique, 0x10000937, 8) | (unique, 0x1000092f, 8), (const, 0x10, 8) | inferred |
| 152 | 0x7878e8 | (unique, 0x1000093f, 8) = ptrsub((unique, 0x10000937, 8), (const, 0x4, 8)) | (unique, 0x1000093f, 8) | (unique, 0x10000937, 8), (const, 0x4, 8) | inferred |
| 153 | 0x7878e8 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x7878e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000927, 8) | exact |
| 155 | 0x7878e8 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000093f, 8) | exact |
| 156 | 0x7878e8 | (unique, 0x10000acf, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x10000acf, 8) | (unique, 0x1000004d, 8) | inferred |
| 157 | 0x7878f0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000ad7, 8) | exact |
| 158 | 0x7878f0 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100002ef, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 159 | 0x7878f0 | (unique, 0x10000507, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7878f0 | (unique, 0x10000055, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x8, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000507, 8), (const, 0x8, 8) | inferred |
| 161 | 0x7878f0 | (unique, 0x10000947, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000947, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 162 | 0x7878f0 | (unique, 0x1000094f, 8) = ptrsub((unique, 0x10000947, 8), (const, 0x0, 8)) | (unique, 0x1000094f, 8) | (unique, 0x10000947, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7878f0 | (unique, 0x10000957, 8) = ptrsub((unique, 0x1000094f, 8), (const, 0x0, 8)) | (unique, 0x10000957, 8) | (unique, 0x1000094f, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7878f0 | (unique, 0x1000095f, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000095f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 165 | 0x7878f0 | (unique, 0x10000967, 8) = ptrsub((unique, 0x1000095f, 8), (const, 0x0, 8)) | (unique, 0x10000967, 8) | (unique, 0x1000095f, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7878f0 | (unique, 0x1000096f, 8) = ptrsub((unique, 0x10000967, 8), (const, 0x4, 8)) | (unique, 0x1000096f, 8) | (unique, 0x10000967, 8), (const, 0x4, 8) | inferred |
| 167 | 0x7878f0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x7878f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000957, 8) | exact |
| 169 | 0x7878f0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000096f, 8) | exact |
| 170 | 0x7878f0 | (unique, 0x10000ad7, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x10000ad7, 8) | (unique, 0x10000055, 8) | inferred |
| 171 | 0x7878f8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x7878f8 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7878f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ff, 8), (const, 0x8, 8) | inferred |
| 174 | 0x7878fc | (unique, 0x100000f1, 1) = int_notequal((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 1) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7878fc | if ((unique, 0x100000f1, 1)) goto (ram, 0x787920, 1) |  | (ram, 0x787920, 1), (unique, 0x100000f1, 1) | inferred |
| 176 | 0x7878fc | (unique, 0x100000e9, 8) = phi((unique, 0x10000a4f, 8), (unique, 0x10000a57, 8), (unique, 0x10000a5f, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000a4f, 8), (unique, 0x10000a57, 8), (unique, 0x10000a... | inferred |
| 177 | 0x7878fc | (unique, 0x100000f2, 8) = phi((register, 0x5000, 8), (unique, 0x10000a67, 8), (unique, 0x10000a67, 8)) | (unique, 0x100000f2, 8) | (register, 0x5000, 8), (unique, 0x10000a67, 8), (unique, 0x10000a67... | inferred |
| 178 | 0x7878fc | (unique, 0x100000fa, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x100000fa, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xff... | inferred |
| 179 | 0x7878fc | (unique, 0x10000102, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x10000102, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xff... | inferred |
| 180 | 0x7878fc | (unique, 0x1000010a, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x1000010a, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xff... | inferred |
| 181 | 0x7878fc | (unique, 0x10000112, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x10000112, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xff... | inferred |
| 182 | 0x7878fc | (unique, 0x1000011a, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x1000011a, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff... | inferred |
| 183 | 0x7878fc | (unique, 0x10000122, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x10000122, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xff... | inferred |
| 184 | 0x7878fc | (unique, 0x1000012a, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x1000012a, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xff... | inferred |
| 185 | 0x7878fc | (unique, 0x10000a4f, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000a4f, 8) | (register, 0x40a0, 8) | inferred |
| 186 | 0x7878fc | (unique, 0x10000a8f, 8) = copy((unique, 0x100000f2, 8)) | (unique, 0x10000a8f, 8) | (unique, 0x100000f2, 8) | inferred |
| 187 | 0x787900 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e9, 8), (const, 0x20, 8) | inferred |
| 188 | 0x787904 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 189 | 0x78790c | (ram, 0x325550, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x325550, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 190 | 0x78790c | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x10000122, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000122, 8), (const, 0x6f, 4) | inferred |
| 191 | 0x78790c | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x1000012a, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x1000012a, 8), (const, 0x6f, 4) | inferred |
| 192 | 0x78790c | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x10000112, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000112, 8), (const, 0x6f, 4) | inferred |
| 193 | 0x78790c | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x1000011a, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x1000011a, 8), (const, 0x6f, 4) | inferred |
| 194 | 0x78790c | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x10000102, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000102, 8), (const, 0x6f, 4) | inferred |
| 195 | 0x78790c | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x1000010a, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x1000010a, 8), (const, 0x6f, 4) | inferred |
| 196 | 0x78790c | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x10000a8f, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000a8f, 8), (const, 0x6f, 4) | inferred |
| 197 | 0x78790c | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000fa, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000fa, 8), (const, 0x6f, 4) | inferred |
| 198 | 0x787910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x787910 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 200 | 0x787910 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031f, 8), (const, 0x8, 8) | inferred |
| 201 | 0x787914 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 202 | 0x787918 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 203 | 0x787918 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 204 | 0x787918 | (unique, 0x10000a57, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000a57, 8) | (unique, 0x3b500, 8) | inferred |
| 205 | 0x787918 | (unique, 0x10000a5f, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000a5f, 8) | (register, 0x4040, 8) | inferred |
| 206 | 0x787918 | (unique, 0x10000a67, 8) = copy((stack, 0xffffffffffffffb0, 8)) | (unique, 0x10000a67, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 207 | 0x787920 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000adf, 8) | exact |
| 208 | 0x787920 | (unique, 0x10000527, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000527, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 209 | 0x787920 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000527, 8), (const, 0x28, 8) | inferred |
| 210 | 0x787920 | (unique, 0x10000adf, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000adf, 8) | (unique, 0xc000, 8) | inferred |
| 211 | 0x787924 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x787924 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 213 | 0x787928 | (stack, 0xffffffffffffffb8, 4) = subpiece((unique, 0x100000fa, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 214 | 0x787938 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 215 | 0x787950 | (stack, 0xffffffffffffff78, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 216 | 0x787958 | (ram, 0x32b450, 8)((register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x10000ae7, 8), (const, 0x43, 1), (const, 0xd, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 217 | 0x787958 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100000f2, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100000f2, 8), (const, 0xb2, 4) | inferred |
| 218 | 0x787958 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb2, 4) | inferred |
| 219 | 0x787958 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x10000122, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000122, 8), (const, 0xb2, 4) | inferred |
| 220 | 0x787958 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x1000012a, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x1000012a, 8), (const, 0xb2, 4) | inferred |
| 221 | 0x787958 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x10000112, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000112, 8), (const, 0xb2, 4) | inferred |
| 222 | 0x787958 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x1000011a, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x1000011a, 8), (const, 0xb2, 4) | inferred |
| 223 | 0x787958 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x10000102, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000102, 8), (const, 0xb2, 4) | inferred |
| 224 | 0x787958 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x1000010a, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x1000010a, 8), (const, 0xb2, 4) | inferred |
| 225 | 0x787958 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x10000a8f, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000a8f, 8), (const, 0xb2, 4) | inferred |
| 226 | 0x787958 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000fa, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000fa, 8), (const, 0xb2, 4) | inferred |
| 227 | 0x787958 | (unique, 0x10000ae7, 8) = cast((register, 0x8, 8)) | (unique, 0x10000ae7, 8) | (register, 0x8, 8) | inferred |
| 228 | 0x78795c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x78795c | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 230 | 0x78795c | (unique, 0xc200, 8) = ptradd((unique, 0x10000337, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000337, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 231 | 0x787960 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000aef, 8) | exact |
| 232 | 0x787960 | (unique, 0x10000357, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000357, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 233 | 0x787960 | (unique, 0x10000547, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x30, 8)) | (unique, 0x10000547, 8) | (unique, 0x10000357, 8), (const, 0x30, 8) | inferred |
| 234 | 0x787960 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x8, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000547, 8), (const, 0x8, 8) | inferred |
| 235 | 0x787960 | (unique, 0x10000977, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000977, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 236 | 0x787960 | (unique, 0x1000097f, 8) = ptrsub((unique, 0x10000977, 8), (const, 0x30, 8)) | (unique, 0x1000097f, 8) | (unique, 0x10000977, 8), (const, 0x30, 8) | inferred |
| 237 | 0x787960 | (unique, 0x10000987, 8) = ptrsub((unique, 0x1000097f, 8), (const, 0x0, 8)) | (unique, 0x10000987, 8) | (unique, 0x1000097f, 8), (const, 0x0, 8) | inferred |
| 238 | 0x787960 | (unique, 0x1000098f, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000098f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 239 | 0x787960 | (unique, 0x10000997, 8) = ptrsub((unique, 0x1000098f, 8), (const, 0x30, 8)) | (unique, 0x10000997, 8) | (unique, 0x1000098f, 8), (const, 0x30, 8) | inferred |
| 240 | 0x787960 | (unique, 0x1000099f, 8) = ptrsub((unique, 0x10000997, 8), (const, 0x4, 8)) | (unique, 0x1000099f, 8) | (unique, 0x10000997, 8), (const, 0x4, 8) | inferred |
| 241 | 0x787960 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 242 | 0x787960 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000987, 8) | exact |
| 243 | 0x787960 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000099f, 8) | exact |
| 244 | 0x787960 | (unique, 0x10000aef, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x10000aef, 8) | (unique, 0x1000005d, 8) | inferred |
| 245 | 0x787968 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000af7, 8) | exact |
| 246 | 0x787968 | (unique, 0x10000377, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000377, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 247 | 0x787968 | (unique, 0x1000055f, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x20, 8)) | (unique, 0x1000055f, 8) | (unique, 0x10000377, 8), (const, 0x20, 8) | inferred |
| 248 | 0x787968 | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x8, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000055f, 8), (const, 0x8, 8) | inferred |
| 249 | 0x787968 | (unique, 0x100009a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100009a7, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 250 | 0x787968 | (unique, 0x100009af, 8) = ptrsub((unique, 0x100009a7, 8), (const, 0x20, 8)) | (unique, 0x100009af, 8) | (unique, 0x100009a7, 8), (const, 0x20, 8) | inferred |
| 251 | 0x787968 | (unique, 0x100009b7, 8) = ptrsub((unique, 0x100009af, 8), (const, 0x0, 8)) | (unique, 0x100009b7, 8) | (unique, 0x100009af, 8), (const, 0x0, 8) | inferred |
| 252 | 0x787968 | (unique, 0x100009bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100009bf, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 253 | 0x787968 | (unique, 0x100009c7, 8) = ptrsub((unique, 0x100009bf, 8), (const, 0x20, 8)) | (unique, 0x100009c7, 8) | (unique, 0x100009bf, 8), (const, 0x20, 8) | inferred |
| 254 | 0x787968 | (unique, 0x100009cf, 8) = ptrsub((unique, 0x100009c7, 8), (const, 0x4, 8)) | (unique, 0x100009cf, 8) | (unique, 0x100009c7, 8), (const, 0x4, 8) | inferred |
| 255 | 0x787968 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x787968 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009b7, 8) | exact |
| 257 | 0x787968 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100009cf, 8) | exact |
| 258 | 0x787968 | (unique, 0x10000af7, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x10000af7, 8) | (unique, 0x10000065, 8) | inferred |
| 259 | 0x787970 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000aff, 8) | exact |
| 260 | 0x787970 | (unique, 0x10000397, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000397, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 261 | 0x787970 | (unique, 0x10000577, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x10, 8)) | (unique, 0x10000577, 8) | (unique, 0x10000397, 8), (const, 0x10, 8) | inferred |
| 262 | 0x787970 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x8, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000577, 8), (const, 0x8, 8) | inferred |
| 263 | 0x787970 | (unique, 0x100009d7, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100009d7, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 264 | 0x787970 | (unique, 0x100009df, 8) = ptrsub((unique, 0x100009d7, 8), (const, 0x10, 8)) | (unique, 0x100009df, 8) | (unique, 0x100009d7, 8), (const, 0x10, 8) | inferred |
| 265 | 0x787970 | (unique, 0x100009e7, 8) = ptrsub((unique, 0x100009df, 8), (const, 0x0, 8)) | (unique, 0x100009e7, 8) | (unique, 0x100009df, 8), (const, 0x0, 8) | inferred |
| 266 | 0x787970 | (unique, 0x100009ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100009ef, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 267 | 0x787970 | (unique, 0x100009f7, 8) = ptrsub((unique, 0x100009ef, 8), (const, 0x10, 8)) | (unique, 0x100009f7, 8) | (unique, 0x100009ef, 8), (const, 0x10, 8) | inferred |
| 268 | 0x787970 | (unique, 0x100009ff, 8) = ptrsub((unique, 0x100009f7, 8), (const, 0x4, 8)) | (unique, 0x100009ff, 8) | (unique, 0x100009f7, 8), (const, 0x4, 8) | inferred |
| 269 | 0x787970 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 270 | 0x787970 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009e7, 8) | exact |
| 271 | 0x787970 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100009ff, 8) | exact |
| 272 | 0x787970 | (unique, 0x10000aff, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x10000aff, 8) | (unique, 0x1000006d, 8) | inferred |
| 273 | 0x787978 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000b07, 8) | exact |
| 274 | 0x787978 | (unique, 0x100003b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003b7, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 275 | 0x787978 | (unique, 0x10000587, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 276 | 0x787978 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x8, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000587, 8), (const, 0x8, 8) | inferred |
| 277 | 0x787978 | (unique, 0x10000a07, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000a07, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 278 | 0x787978 | (unique, 0x10000a0f, 8) = ptrsub((unique, 0x10000a07, 8), (const, 0x0, 8)) | (unique, 0x10000a0f, 8) | (unique, 0x10000a07, 8), (const, 0x0, 8) | inferred |
| 279 | 0x787978 | (unique, 0x10000a17, 8) = ptrsub((unique, 0x10000a0f, 8), (const, 0x0, 8)) | (unique, 0x10000a17, 8) | (unique, 0x10000a0f, 8), (const, 0x0, 8) | inferred |
| 280 | 0x787978 | (unique, 0x10000a1f, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000a1f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 281 | 0x787978 | (unique, 0x10000a27, 8) = ptrsub((unique, 0x10000a1f, 8), (const, 0x0, 8)) | (unique, 0x10000a27, 8) | (unique, 0x10000a1f, 8), (const, 0x0, 8) | inferred |
| 282 | 0x787978 | (unique, 0x10000a2f, 8) = ptrsub((unique, 0x10000a27, 8), (const, 0x4, 8)) | (unique, 0x10000a2f, 8) | (unique, 0x10000a27, 8), (const, 0x4, 8) | inferred |
| 283 | 0x787978 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 284 | 0x787978 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a17, 8) | exact |
| 285 | 0x787978 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000a2f, 8) | exact |
| 286 | 0x787978 | (unique, 0x10000b07, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x10000b07, 8) | (unique, 0x10000075, 8) | inferred |
| 287 | 0x787980 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x787980 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 289 | 0x787980 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c7, 8), (const, 0x8, 8) | inferred |
| 290 | 0x787984 | (unique, 0x1000013a, 1) = int_notequal((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 1) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 291 | 0x787984 | if ((unique, 0x1000013a, 1)) goto (ram, 0x7879a8, 1) |  | (ram, 0x7879a8, 1), (unique, 0x1000013a, 1) | inferred |
| 292 | 0x787984 | (unique, 0x10000132, 8) = phi((unique, 0x10000a77, 8), (unique, 0x10000a7f, 8), (unique, 0x10000a87, 8)) | (unique, 0x10000132, 8) | (unique, 0x10000a77, 8), (unique, 0x10000a7f, 8), (unique, 0x10000a... | inferred |
| 293 | 0x787984 | (unique, 0x1000013b, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (unique, 0x1000013b, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xff... | inferred |
| 294 | 0x787984 | (unique, 0x10000143, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000143, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xff... | inferred |
| 295 | 0x787984 | (unique, 0x1000014b, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x1000014b, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xff... | inferred |
| 296 | 0x787984 | (unique, 0x10000153, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000153, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xff... | inferred |
| 297 | 0x787984 | (unique, 0x1000015b, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x1000015b, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xff... | inferred |
| 298 | 0x787984 | (unique, 0x10000163, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000163, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff... | inferred |
| 299 | 0x787984 | (unique, 0x1000016b, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x1000016b, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xff... | inferred |
| 300 | 0x787984 | (unique, 0x10000173, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x10000173, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xff... | inferred |
| 301 | 0x787984 | (unique, 0x1000017b, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x1000017b, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 302 | 0x787984 | (unique, 0x10000183, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x10000183, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 303 | 0x787984 | (unique, 0x10000a77, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000a77, 8) | (register, 0x4098, 8) | inferred |
| 304 | 0x787988 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000132, 8), (const, 0x20, 8) | inferred |
| 305 | 0x78798c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 306 | 0x787994 | (ram, 0x325550, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x325550, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 307 | 0x787994 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x1000017b, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000017b, 8), (const, 0xe1, 4) | inferred |
| 308 | 0x787994 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000183, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000183, 4), (const, 0xe1, 4) | inferred |
| 309 | 0x787994 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x1000016b, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000016b, 8), (const, 0xe1, 4) | inferred |
| 310 | 0x787994 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000173, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000173, 8), (const, 0xe1, 4) | inferred |
| 311 | 0x787994 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000015b, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000015b, 8), (const, 0xe1, 4) | inferred |
| 312 | 0x787994 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000163, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000163, 8), (const, 0xe1, 4) | inferred |
| 313 | 0x787994 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x1000014b, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x1000014b, 8), (const, 0xe1, 4) | inferred |
| 314 | 0x787994 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x10000153, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000153, 8), (const, 0xe1, 4) | inferred |
| 315 | 0x787994 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x1000013b, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x1000013b, 8), (const, 0xe1, 4) | inferred |
| 316 | 0x787994 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000143, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000143, 8), (const, 0xe1, 4) | inferred |
| 317 | 0x787998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x787998 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 319 | 0x787998 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e7, 8), (const, 0x8, 8) | inferred |
| 320 | 0x78799c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 321 | 0x7879a0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 322 | 0x7879a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 323 | 0x7879a0 | (unique, 0x10000a7f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000a7f, 8) | (unique, 0x3b500, 8) | inferred |
| 324 | 0x7879a0 | (unique, 0x10000a87, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000a87, 8) | (register, 0x4040, 8) | inferred |
| 325 | 0x7879a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x7879a8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 327 | 0x7879ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b0f, 8) | exact |
| 328 | 0x7879ac | (unique, 0x100005a7, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100005a7, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 329 | 0x7879ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a7, 8), (const, 0x2c, 8) | inferred |
| 330 | 0x7879ac | (unique, 0x10000b0f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000b0f, 8) | (unique, 0xc000, 8) | inferred |
| 331 | 0x7879b0 | (stack, 0xffffffffffffffb8, 4) = subpiece((unique, 0x10000143, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7879b8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 333 | 0x7879bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 334 | 0x7879d0 | (stack, 0xffffffffffffff78, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 335 | 0x7879d8 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x10000b17, 8), (const, 0x43, 1), (const, 0xf, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 336 | 0x7879d8 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000a37, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000a37, 8), (const, 0x11a, 4) | inferred |
| 337 | 0x7879d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11a, 4) | inferred |
| 338 | 0x7879d8 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x1000016b, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000016b, 8), (const, 0x11a, 4) | inferred |
| 339 | 0x7879d8 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000173, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000173, 8), (const, 0x11a, 4) | inferred |
| 340 | 0x7879d8 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000015b, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000015b, 8), (const, 0x11a, 4) | inferred |
| 341 | 0x7879d8 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000163, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000163, 8), (const, 0x11a, 4) | inferred |
| 342 | 0x7879d8 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x1000014b, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x1000014b, 8), (const, 0x11a, 4) | inferred |
| 343 | 0x7879d8 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x10000153, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000153, 8), (const, 0x11a, 4) | inferred |
| 344 | 0x7879d8 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x1000013b, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x1000013b, 8), (const, 0x11a, 4) | inferred |
| 345 | 0x7879d8 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000143, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000143, 8), (const, 0x11a, 4) | inferred |
| 346 | 0x7879d8 | (unique, 0x10000a37, 8) = copy((unique, 0x1000013b, 8)) | (unique, 0x10000a37, 8) | (unique, 0x1000013b, 8) | inferred |
| 347 | 0x7879d8 | (unique, 0x10000b17, 8) = cast((register, 0x8, 8)) | (unique, 0x10000b17, 8) | (register, 0x8, 8) | inferred |
| 348 | 0x7879e0 | *((unique, 0x10000407, 8)) = (const, 0x2, 2) |  | (const, 0x1b1, 4), (unique, 0x10000407, 8), (const, 0x2, 2) | exact |
| 349 | 0x7879e0 | (unique, 0x10000407, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 350 | 0x787a00 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 351 | 0x787a00 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x78787c\n0x7878fc"]
    BB1["Block 1\n0x7878fc\n0x7878fc"]
    BB2["Block 2\n0x787900\n0x787918"]
    BB3["Block 3\n0x787918\n0x787918"]
    BB4["Block 4\n0x787920\n0x787984"]
    BB5["Block 5\n0x787984\n0x787984"]
    BB6["Block 6\n0x787988\n0x7879a0"]
    BB7["Block 7\n0x7879a0\n0x7879a0"]
    BB8["Block 8\n0x7879a8\n0x787a00"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB5
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78787c | 0x7878fc | 0 | 1 |
| 1 | 0x7878fc | 0x7878fc | 3 | 2 |
| 2 | 0x787900 | 0x787918 | 1 | 2 |
| 3 | 0x787918 | 0x787918 | 1 | 1 |
| 4 | 0x787920 | 0x787984 | 1 | 1 |
| 5 | 0x787984 | 0x787984 | 3 | 2 |
| 6 | 0x787988 | 0x7879a0 | 1 | 2 |
| 7 | 0x7879a0 | 0x7879a0 | 1 | 1 |
| 8 | 0x7879a8 | 0x787a00 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x78787c\n0x7878ff"]
    BB1["Block 1\n0x787900\n0x78791f"]
    BB2["Block 2\n0x787920\n0x787987"]
    BB3["Block 3\n0x787988\n0x7879a7"]
    BB4["Block 4\n0x7879a8\n0x787a03"]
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
| 0 | 0x78787c | 0x7878ff | 33 |
| 1 | 0x787900 | 0x78791f | 8 |
| 2 | 0x787920 | 0x787987 | 26 |
| 3 | 0x787988 | 0x7879a7 | 8 |
| 4 | 0x7879a8 | 0x787a03 | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |
| parameter | pColModel | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x10000aa7, 8) |
| global_write | addr: (unique, 0x1000077f, 8) |
| global_write | addr: (unique, 0x1000079f, 8) |
| global_write | addr: (unique, 0x10000ab7, 8) |
| global_write | addr: (unique, 0x10000807, 8) |
| global_write | addr: (unique, 0x10000827, 8) |
| global_write | addr: (unique, 0x1000088f, 8) |
| global_write | addr: (unique, 0x100008af, 8) |
| call_arg | callee: (ram, 0x325550, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x325550, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| global_write | addr: (unique, 0x10000407, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetUpWheelColModel["SetUpWheelColModel"]
    GetColModel_callee["GetColModel"]
    SetUpWheelColModel -->|"call"| GetColModel_callee
    RwMatrixTransform_callee["RwMatrixTransform"]
    SetUpWheelColModel -->|"call"| RwMatrixTransform_callee
    Set_callee["Set"]
    SetUpWheelColModel -->|"call"| Set_callee
    RwMatrixTransform_callee["RwMatrixTransform"]
    SetUpWheelColModel -->|"call"| RwMatrixTransform_callee
    Set_callee["Set"]
    SetUpWheelColModel -->|"call"| Set_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x7878b8` | No | Yes | GetColModel |
| `RwMatrixTransform` | `—` | `0x325550` | `0x78790c` | No | Yes | RwMatrixTransform |
| `Set` | `CColSphere` | `0x32b450` | `0x787958` | No | Yes | Set |
| `RwMatrixTransform` | `—` | `0x325550` | `0x787994` | No | Yes | RwMatrixTransform |
| `Set` | `CColSphere` | `0x32b450` | `0x7879d8` | No | Yes | Set |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884d20` | — | — | INDIRECTION | No | Yes |
| `0x903c40` | — | — | DATA | No | Yes |
| `0x93bfa0` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
