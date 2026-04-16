# Function: `SetUpWheelColModel`

> **Qualified Name:** `CAutomobile::SetUpWheelColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77db78` |
| **Signature** | `bool SetUpWheelColModel(CAutomobile * this, CColModel * pColModel)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x77db78` .. `0x77dd97` |

## Function Metadata

**Comment:**

Automobile.cpp:9123
DWARF DIE: 10da4a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetUpWheelColModel(CAutomobile * this, CColModel * pColModel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77db78
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool SetUpWheelColModel(CAutomobile * this, CColModel * pColModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CColModel * | CColModel
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CVector * | CVector
 * TYPE: uint | uint
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9123
   DWARF DIE: 10da4a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetUpWheelColModel(CAutomobile * this, CColModel * pColModel) */

bool __thiscall CAutomobile::SetUpWheelColModel(CAutomobile *this,CColModel *pColModel)

{
  CVector *vecCentre;
  uint uVar1;
  RwReal RVar2;
  RwReal RVar3;
  bool bVar4;
  CColModel *pCVar5;
  int16 iVar6;
  CCollisionData *pCVar7;
  CBaseModelInfo *pCVar8;
  undefined1[64] auStack_90 [64];
  RwMatrix *local_50;
  uint32 local_48;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CCollisionData * pColData2@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CCollisionData * pColData@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar8 = CModelInfo::ms_modelInfoPtrs
           [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
  pCVar5 = CEntity::GetColModel((CEntity *)this);
  pCVar7 = pColModel->m_pColData;
  uVar1 = (int)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex - 0x213;
  if ((uVar1 < 0x29) && ((1L << ((ulong)uVar1 & 0x3f) & 0x10000000003U) != 0)) {
    bVar4 = false;
  }
  else {
    RVar2 = (pCVar5->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x;
    RVar3 = (pCVar5->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y;
    *(undefined8 *)&(pColModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z =
         *(undefined8 *)&(pCVar5->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z;
    (pColModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x = RVar2;
    (pColModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y = RVar3;
    RVar2 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
    (pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y =
         (pCVar5->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
    (pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z = RVar2;
    RVar2 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    RVar3 = (pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
    *(undefined8 *)&(pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z =
         *(undefined8 *)&(pCVar5->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    (pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x = RVar2;
    (pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y = RVar3;
                    /* Begin: inline void CMatrix(CMatrix * this) */
    local_50 = (RwMatrix *)0x0;
    local_48 = 0;
    CMatrix::Attach((CMatrix *)auStack_90,&this->m_aCarNodes[5]->modelling,false);
    vecCentre = (CVector *)(auStack_90 + 0x30);
    CColSphere::Set(pCVar7->m_pSphereArray,*(float *)&pCVar8[1].m_n2dEffects * 0.5,vecCentre,'C',
                    '\r',0xff);
    CMatrix::Attach((CMatrix *)auStack_90,&this->m_aCarNodes[7]->modelling,false);
    CColSphere::Set(pCVar7->m_pSphereArray + 1,*(float *)&pCVar8[1].m_flags * 0.5,vecCentre,'C',
                    '\x0f',0xff);
    CMatrix::Attach((CMatrix *)auStack_90,&this->m_aCarNodes[2]->modelling,false);
    CColSphere::Set(pCVar7->m_pSphereArray + 2,*(float *)&pCVar8[1].m_n2dEffects * 0.5,vecCentre,'C'
                    ,'\x0e',0xff);
    CMatrix::Attach((CMatrix *)auStack_90,&this->m_aCarNodes[4]->modelling,false);
    CColSphere::Set(pCVar7->m_pSphereArray + 3,*(float *)&pCVar8[1].m_flags * 0.5,vecCentre,'C',
                    '\x10',0xff);
    if ((this->m_aCarNodes[6] == (RwFrame *)0x0) || (this->m_aCarNodes[3] == (RwFrame *)0x0)) {
      iVar6 = 4;
    }
    else {
      CMatrix::Attach((CMatrix *)auStack_90,&this->m_aCarNodes[6]->modelling,false);
      CColSphere::Set(pCVar7->m_pSphereArray + 4,*(float *)&pCVar8[1].m_flags * 0.5,vecCentre,'C',
                      '\x0f',0xff);
      CMatrix::Attach((CMatrix *)auStack_90,&this->m_aCarNodes[3]->modelling,false);
      CColSphere::Set(pCVar7->m_pSphereArray + 5,*(float *)&pCVar8[1].m_flags * 0.5,vecCentre,'C',
                      '\x10',0xff);
      iVar6 = 6;
    }
    pCVar7->m_nNoOfSpheres = iVar6;
    CMatrix::~CMatrix((CMatrix *)auStack_90);
    bVar4 = true;
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77db78` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77db78` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77db78` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77db78` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77db78` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77db78` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x77db78` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x77db78` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100006f6, 8)` | Type cast without changing bit representation |
| 8 | `0x77db78` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100006fe, 8)` | Type cast without changing bit representation |
| 9 | `0x77db78` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000706, 8)` | Type cast without changing bit representation |
| 10 | `0x77db78` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x1000070e, 8)` | Type cast without changing bit representation |
| 11 | `0x77db78` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000716, 8)` | Type cast without changing bit representation |
| 12 | `0x77db78` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x1000071e, 8)` | Type cast without changing bit representation |
| 13 | `0x77db78` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000726, 8)` | Type cast without changing bit representation |
| 14 | `0x77db98` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x77db98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x77db98` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x77db98` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x77db98` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x77db98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000041e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x77dba4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x77dba4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x77dba4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x77dba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000072e, 8)` | Direct function call |
| 24 | `0x77dba8` | **CAST** | `(unique, 0x1000072e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x77dbac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x77dbac` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x77dbac` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x77dbac` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x77dbac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000042e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x77dbb0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x77dbb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x77dbb4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x213, 4)` | Integer subtraction |
| 33 | `0x77dbb4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x77dbb4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x77dbbc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x29, 4)` | Unsigned integer less-than (<) |
| 36 | `0x77dbbc` | **CBRANCH** | `` | `(ram, 0x77dbe0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x77dbc4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 38 | `0x77dbc4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 39 | `0x77dbd0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10000000003, 8)` | Bitwise AND |
| 40 | `0x77dbd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x77dbd4` | **CBRANCH** | `` | `(ram, 0x77dbe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x77dbd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x77dbdc` | **BRANCH** | `` | `(ram, 0x77dd80, 1)` | Unconditional jump to target address |
| 44 | `0x77dbe0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000736, 8)` | Load value from memory address |
| 45 | `0x77dbe0` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x77dbe0` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x77dbe0` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x10000136, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x77dbe0` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x77dbe0` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x77dbe0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x100004be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x77dbe0` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x1000011e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x77dbe0` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x77dbe0` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x77dbe0` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x1000056e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x77dbe0` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x1000011e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x77dbe0` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x77dbe0` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x10000586, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x77dbe0` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x1000058e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x77dbe0` | **LOAD** | `(unique, 0x1000059e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000576, 8)` | Load value from memory address |
| 60 | `0x77dbe0` | **LOAD** | `(unique, 0x100005a2, 4)` | `(const, 0x1b1, 4), (unique, 0x10000596, 8)` | Load value from memory address |
| 61 | `0x77dbe0` | **CAST** | `(unique, 0x10000736, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 62 | `0x77dbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 63 | `0x77dbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005be, 8), (unique, 0x1000059e, 4)` | Store value to memory address |
| 64 | `0x77dbe8` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x77dbe8` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x77dbe8` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000015e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x77dbe8` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x77dbe8` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x77dbe8` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x100004ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x77dbe8` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x10000146, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x77dbe8` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x77dbe8` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x77dbe8` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x100005b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x77dbe8` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x10000146, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x77dbe8` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x100005c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x77dbe8` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x77dbe8` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x100005d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x77dbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005de, 8), (unique, 0x100005a2, 4)` | Store value to memory address |
| 79 | `0x77dbe8` | **CAST** | `(unique, 0x1000073e, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 80 | `0x77dbec` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x77dbec` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x77dbec` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x100005e6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x77dbec` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x77dbec` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x100005f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x77dbec` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x77dbec` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000606, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x77dbec` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x77dbec` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x77dbec` | **LOAD** | `(unique, 0x10000626, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8)` | Load value from memory address |
| 90 | `0x77dbec` | **LOAD** | `(unique, 0x1000062a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8)` | Load value from memory address |
| 91 | `0x77dbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000646, 8), (unique, 0x10000626, 4)` | Store value to memory address |
| 92 | `0x77dbf0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x77dbf0` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x77dbf0` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x1000062e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x77dbf0` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x77dbf0` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000063e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x77dbf0` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x77dbf0` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x1000064e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x77dbf0` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x77dbf0` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x1000065e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x77dbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000666, 8), (unique, 0x1000062a, 4)` | Store value to memory address |
| 102 | `0x77dbf4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000746, 8)` | Load value from memory address |
| 103 | `0x77dbf4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x77dbf4` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x77dbf4` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x77dbf4` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x77dbf4` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x77dbf4` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x10000506, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x77dbf4` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x77dbf4` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x77dbf4` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x77dbf4` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x77dbf4` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x77dbf4` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x1000068e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x77dbf4` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000696, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x77dbf4` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000069e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x77dbf4` | **LOAD** | `(unique, 0x100006ae, 4)` | `(const, 0x1b1, 4), (unique, 0x10000686, 8)` | Load value from memory address |
| 118 | `0x77dbf4` | **LOAD** | `(unique, 0x100006b2, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a6, 8)` | Load value from memory address |
| 119 | `0x77dbf4` | **CAST** | `(unique, 0x10000746, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 120 | `0x77dbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 121 | `0x77dbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ce, 8), (unique, 0x100006ae, 4)` | Store value to memory address |
| 122 | `0x77dbfc` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x77dbfc` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x77dbfc` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x77dbfc` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x77dbfc` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x77dbfc` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000051e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x77dbfc` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x77dbfc` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x77dbfc` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100006be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x77dbfc` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x77dbfc` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x77dbfc` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x77dbfc` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x77dbfc` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x100006e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x77dbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ee, 8), (unique, 0x100006b2, 4)` | Store value to memory address |
| 137 | `0x77dbfc` | **CAST** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 138 | `0x77dc00` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 139 | `0x77dc04` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x77dc08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x77dc08` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x77dc08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001be, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x77dc10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x77dc14` | **CALL** | `` | `(ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 145 | `0x77dc14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x77dc14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x77dc18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000756, 8)` | Load value from memory address |
| 148 | `0x77dc18` | **PTRADD** | `(unique, 0x1000037e, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x77dc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x77dc18` | **CAST** | `(unique, 0x10000756, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 151 | `0x77dc1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x77dc1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x77dc24` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x77dc24` | **PTRADD** | `(unique, 0x1000075e, 8)` | `(unique, 0x1000038e, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x77dc24` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000075e, 8)` | Type cast without changing bit representation |
| 156 | `0x77dc28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 157 | `0x77dc3c` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 158 | `0x77dc3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x77dc3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x77dc40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x77dc40` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x77dc40` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x77dc4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x77dc50` | **CALL** | `` | `(ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 165 | `0x77dc50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x77dc50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x77dc54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x77dc54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x77dc58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000766, 8)` | Load value from memory address |
| 170 | `0x77dc58` | **PTRADD** | `(unique, 0x100003a6, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x77dc58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x77dc58` | **CAST** | `(unique, 0x10000766, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 173 | `0x77dc64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x77dc68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 175 | `0x77dc74` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 176 | `0x77dc74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x77dc74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x77dc78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x77dc78` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x77dc78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000020e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x77dc84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x77dc88` | **CALL** | `` | `(ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 183 | `0x77dc88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x77dc88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x77dc8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x77dc8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x77dc90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076e, 8)` | Load value from memory address |
| 188 | `0x77dc90` | **PTRADD** | `(unique, 0x100003be, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x77dc90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003be, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x77dc90` | **CAST** | `(unique, 0x1000076e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 191 | `0x77dc9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x77dca0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 193 | `0x77dcac` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 194 | `0x77dcac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x77dcac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x77dcb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x77dcb0` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x77dcb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000236, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x77dcbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x77dcc0` | **CALL** | `` | `(ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 201 | `0x77dcc0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x77dcc0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x77dcc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x77dcc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x77dcc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000776, 8)` | Load value from memory address |
| 206 | `0x77dcc8` | **PTRADD** | `(unique, 0x100003d6, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x77dcc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x77dcc8` | **CAST** | `(unique, 0x10000776, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 209 | `0x77dcd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x77dcd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 211 | `0x77dce4` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 212 | `0x77dce4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x77dce4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x77dce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x77dce8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x77dce8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x77dcec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 218 | `0x77dcec` | **CBRANCH** | `` | `(ram, 0x77dd6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 219 | `0x77dcf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x77dcf0` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x77dcf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x77dcf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 223 | `0x77dcf4` | **CBRANCH** | `` | `(ram, 0x77dd6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 224 | `0x77dcf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x77dd04` | **CALL** | `` | `(ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 226 | `0x77dd04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x77dd04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x77dd08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x77dd08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x77dd0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077e, 8)` | Load value from memory address |
| 231 | `0x77dd0c` | **PTRADD** | `(unique, 0x100003f6, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x77dd0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x77dd0c` | **CAST** | `(unique, 0x1000077e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 234 | `0x77dd18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x77dd1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 236 | `0x77dd28` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 237 | `0x77dd28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x77dd28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x77dd2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x77dd2c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x77dd2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x77dd38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x77dd3c` | **CALL** | `` | `(ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 244 | `0x77dd3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x77dd3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x77dd40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x77dd40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x77dd44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000786, 8)` | Load value from memory address |
| 249 | `0x77dd44` | **PTRADD** | `(unique, 0x1000040e, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x77dd44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x77dd44` | **CAST** | `(unique, 0x10000786, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 252 | `0x77dd50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x77dd54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 254 | `0x77dd60` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 255 | `0x77dd60` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x77dd60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x77dd64` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 258 | `0x77dd68` | **BRANCH** | `` | `(ram, 0x77dd70, 1)` | Unconditional jump to target address |
| 259 | `0x77dd6c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 260 | `0x77dd70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x77dd70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x77dd70` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x77dd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002be, 8), (register, 0x4040, 2)` | Store value to memory address |
| 264 | `0x77dd74` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x77dd78` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 266 | `0x77dd78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x77dd78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x77dd7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 269 | `0x77dd80` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x77dd94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 271 | `0x77dd94` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 131 | 1019 | 888 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1019 | 1020 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1020 | 1021 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1021 | 1022 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1022 | 1023 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1023 | 1024 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1024 | 1025 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1025 | 1026 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1026 | 1032 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1027 | 1028 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1028 | 1029 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1029 | 1030 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1030 | 1032 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1031 | 1032 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1031 | 1031 | 0 |
| iVar6 | (register, 0x4040, 2) | ? | — | 406 | 1155 | 749 |
| iVar6 | (register, 0x4040, 2) | ? | — | 1153 | 1155 | 2 |
| iVar6 | (register, 0x4040, 2) | ? | — | 1154 | 1155 | 1 |
| pColModel | (register, 0x4008, 8) | ? | — | 1172 | 1191 | 19 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 47 | 1225 | 1178 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 40 | 1267 | 1227 |
| vecCentre | (unique, 0x23700, 8) | ? | — | 176 | 1379 | 1203 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 48 | 61 | 13 |
| RVar2 | (unique, 0x1000059e, 4) | ? | — | 446 | 1317 | 871 |
| RVar2 | (unique, 0x1000062a, 4) | ? | — | 1337 | 1346 | 9 |
| RVar2 | (unique, 0x100006ae, 4) | ? | — | 449 | 1355 | 906 |
| RVar3 | (unique, 0x100005a2, 4) | ? | — | 1318 | 1327 | 9 |
| RVar3 | (unique, 0x100006b2, 4) | ? | — | 1356 | 1365 | 9 |
| bVar4 | (register, 0x4000, 1) | ? | — | 623 | 1158 | 535 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1156 | 1158 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1157 | 1158 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 42 | 1188 | 1146 |
| this | (register, 0x4000, 8) | ? | — | 1167 | 1373 | 206 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 128 | 1003 | 875 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1003 | 1004 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1004 | 1005 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1005 | 1006 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1006 | 1007 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1007 | 1008 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1008 | 1009 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1009 | 1010 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1010 | 1016 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1011 | 1012 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1012 | 1013 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1013 | 1014 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1014 | 1016 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1015 | 1016 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1015 | 1015 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pColModel | CColModel * | 1 |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x77dd70 | INDIRECT@0x77dd78 |
| iVar6 | (register, 0x4040, 2) | 0x77dd70 | STORE@0x77dd74 |
| bVar4 | (register, 0x4000, 1) | 0x77dd80 | COPY@0x77dd94 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x77dd70 | INDIRECT@0x77dd78 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 129

## Decompiler AST

Nodes: 554 | Edges: 553

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77db78 | — |
| block_1 | BlockNode | B1 | 0x77dbc0 | — |
| block_2 | BlockNode | B2 | 0x77dbe0 | — |
| block_3 | BlockNode | B3 | 0x77dcf0 | — |
| block_4 | BlockNode | B4 | 0x77dd6c | — |
| block_5 | BlockNode | B5 | 0x77dcf8 | — |
| block_6 | BlockNode | B6 | 0x77dd70 | — |
| block_7 | BlockNode | B7 | 0x77dbd8 | — |
| block_8 | BlockNode | B8 | 0x77dd80 | — |
| stmt_0 | StmtNode | assignment | 0x77db78 | 0 |
| expr_1 | ExprNode | (unique, 0x100006f6, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77db78 | 1 |
| expr_3 | ExprNode | (unique, 0x100006fe, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77db78 | 2 |
| expr_5 | ExprNode | (unique, 0x10000706, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77db78 | 3 |
| expr_7 | ExprNode | (unique, 0x1000070e, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77db78 | 4 |
| expr_9 | ExprNode | (unique, 0x10000716, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77db78 | 5 |
| expr_11 | ExprNode | (unique, 0x1000071e, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x77db78 | 6 |
| expr_13 | ExprNode | (unique, 0x10000726, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77db78 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (unique, 0x100006f6, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77db78 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (unique, 0x100006fe, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77db78 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (unique, 0x10000706, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77db78 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (unique, 0x1000070e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77db78 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (unique, 0x10000716, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77db78 | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (unique, 0x1000071e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77db78 | 13 |
| expr_27 | ExprNode | (register, 0x8, 8) (unique, 0x10000726, 8) | — | — |
| stmt_28 | StmtNode | load | 0x77db98 | 14 |
| expr_29 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77db98 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x77db98 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77db98 | 17 |
| expr_35 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x77db98 | 18 |
| expr_37 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77db98 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000041e, 8), (const, 0x32, 8) | — | — |
| stmt_40 | StmtNode | load | 0x77dba4 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x77dba4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x77dba4 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | call | 0x77dba8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x1000072e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x77dba8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000072e, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | load | 0x77dbac | 25 |
| expr_51 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77dbac | 26 |
| expr_53 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77dbac | 27 |
| expr_55 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x77dbac | 28 |
| expr_57 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x77dbac | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000042e, 8), (const, 0x32, 8) | — | — |
| stmt_60 | StmtNode | load | 0x77dbb0 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x77dbb0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77dbb4 | 32 |
| expr_65 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x213, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x77dbb4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x77dbb4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x77dbbc | 35 |
| expr_71 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x29, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x77dbbc | 36 |
| expr_73 | ExprNode | None (ram, 0x77dbe0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x77dbc4 | 37 |
| expr_75 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x77dbc4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x77dbd0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x10000000003, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x77dbd4 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x77dbd4 | 41 |
| expr_83 | ExprNode | None (ram, 0x77dbe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x77dbd8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x77dbdc | 43 |
| expr_87 | ExprNode | None (ram, 0x77dd80, 1) | — | — |
| stmt_88 | StmtNode | load | 0x77dbe0 | 44 |
| expr_89 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000736, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77dbe0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x77dbe0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x77dbe0 | 47 |
| expr_95 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x10000136, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x77dbe0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x77dbe0 | 49 |
| expr_99 | ExprNode | (unique, 0x100004be, 8) (unique, 0x1000043e, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x77dbe0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x100004be, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x77dbe0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x1000011e, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x77dbe0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000566, 8) (unique, 0x1000055e, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x77dbe0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x10000566, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x77dbe0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000576, 8) (unique, 0x1000056e, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77dbe0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x1000011e, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77dbe0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000586, 8) (unique, 0x1000057e, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77dbe0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x10000586, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x77dbe0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000596, 8) (unique, 0x1000058e, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x77dbe0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000059e, 4) (const, 0x1b1, 4), (unique, 0x10000576, 8) | — | — |
| stmt_120 | StmtNode | load | 0x77dbe0 | 60 |
| expr_121 | ExprNode | (unique, 0x100005a2, 4) (const, 0x1b1, 4), (unique, 0x10000596, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x77dbe0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000736, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_124 | StmtNode | store | 0x77dbe8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000073e, 8), (register, 0x5008, 8) | — | — |
| stmt_126 | StmtNode | store | 0x77dbe8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005be, 8), (unique, 0x1000059e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x77dbe8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000146, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x77dbe8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77dbe8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000015e, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77dbe8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x77dbe8 | 68 |
| expr_137 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x1000044e, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x77dbe8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x100004ce, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x77dbe8 | 70 |
| expr_141 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x10000146, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x77dbe8 | 71 |
| expr_143 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x100005a6, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x77dbe8 | 72 |
| expr_145 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x100005ae, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x77dbe8 | 73 |
| expr_147 | ExprNode | (unique, 0x100005be, 8) (unique, 0x100005b6, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x77dbe8 | 74 |
| expr_149 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x10000146, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x77dbe8 | 75 |
| expr_151 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x100005c6, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x77dbe8 | 76 |
| expr_153 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x100005ce, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x77dbe8 | 77 |
| expr_155 | ExprNode | (unique, 0x100005de, 8) (unique, 0x100005d6, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x77dbe8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005de, 8), (unique, 0x100005a2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x77dbe8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000073e, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x77dbec | 80 |
| expr_161 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x77dbec | 81 |
| expr_163 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x77dbec | 82 |
| expr_165 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x100005e6, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x77dbec | 83 |
| expr_167 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100005ee, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x77dbec | 84 |
| expr_169 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x100005f6, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x77dbec | 85 |
| expr_171 | ExprNode | (unique, 0x10000606, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x77dbec | 86 |
| expr_173 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x10000606, 8), (const, 0xc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x77dbec | 87 |
| expr_175 | ExprNode | (unique, 0x10000616, 8) (unique, 0x1000060e, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x77dbec | 88 |
| expr_177 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000616, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x77dbec | 89 |
| expr_179 | ExprNode | (unique, 0x10000626, 4) (const, 0x1b1, 4), (unique, 0x100005fe, 8) | — | — |
| stmt_180 | StmtNode | load | 0x77dbec | 90 |
| expr_181 | ExprNode | (unique, 0x1000062a, 4) (const, 0x1b1, 4), (unique, 0x1000061e, 8) | — | — |
| stmt_182 | StmtNode | store | 0x77dbf0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000646, 8), (unique, 0x10000626, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x77dbf0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x77dbf0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x77dbf0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000636, 8) (unique, 0x1000062e, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x77dbf0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x10000636, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x77dbf0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000646, 8) (unique, 0x1000063e, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x77dbf0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x77dbf0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000656, 8) (unique, 0x1000064e, 8), (const, 0xc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x77dbf0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x10000656, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x77dbf0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000666, 8) (unique, 0x1000065e, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | store | 0x77dbf0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000666, 8), (unique, 0x1000062a, 4) | — | — |
| stmt_204 | StmtNode | load | 0x77dbf4 | 102 |
| expr_205 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000746, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x77dbf4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x77dbf4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x77dbf4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x77dbf4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000486, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x77dbf4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000506, 8) (unique, 0x10000486, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x77dbf4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000506, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x77dbf4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x77dbf4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000676, 8) (unique, 0x1000066e, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x77dbf4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x10000676, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x77dbf4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000686, 8) (unique, 0x1000067e, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x77dbf4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x77dbf4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000696, 8) (unique, 0x1000068e, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x77dbf4 | 115 |
| expr_231 | ExprNode | (unique, 0x1000069e, 8) (unique, 0x10000696, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x77dbf4 | 116 |
| expr_233 | ExprNode | (unique, 0x100006a6, 8) (unique, 0x1000069e, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | load | 0x77dbf4 | 117 |
| expr_235 | ExprNode | (unique, 0x100006ae, 4) (const, 0x1b1, 4), (unique, 0x10000686, 8) | — | — |
| stmt_236 | StmtNode | load | 0x77dbf4 | 118 |
| expr_237 | ExprNode | (unique, 0x100006b2, 4) (const, 0x1b1, 4), (unique, 0x100006a6, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x77dbf4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000746, 8) (unique, 0x10000086, 8) | — | — |
| stmt_240 | StmtNode | store | 0x77dbfc | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000074e, 8), (register, 0x5008, 8) | — | — |
| stmt_242 | StmtNode | store | 0x77dbfc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ce, 8), (unique, 0x100006ae, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x77dbfc | 122 |
| expr_245 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x77dbfc | 123 |
| expr_247 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x77dbfc | 124 |
| expr_249 | ExprNode | (unique, 0x10000366, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x77dbfc | 125 |
| expr_251 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x77dbfc | 126 |
| expr_253 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x1000049e, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x77dbfc | 127 |
| expr_255 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000051e, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x77dbfc | 128 |
| expr_257 | ExprNode | (unique, 0x100006b6, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x77dbfc | 129 |
| expr_259 | ExprNode | (unique, 0x100006be, 8) (unique, 0x100006b6, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x77dbfc | 130 |
| expr_261 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x100006be, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x77dbfc | 131 |
| expr_263 | ExprNode | (unique, 0x100006ce, 8) (unique, 0x100006c6, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x77dbfc | 132 |
| expr_265 | ExprNode | (unique, 0x100006d6, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x77dbfc | 133 |
| expr_267 | ExprNode | (unique, 0x100006de, 8) (unique, 0x100006d6, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x77dbfc | 134 |
| expr_269 | ExprNode | (unique, 0x100006e6, 8) (unique, 0x100006de, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x77dbfc | 135 |
| expr_271 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x100006e6, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x77dbfc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ee, 8), (unique, 0x100006b2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x77dbfc | 137 |
| expr_275 | ExprNode | (unique, 0x1000074e, 8) (unique, 0x10000096, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x77dc00 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x77dc04 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | load | 0x77dc08 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x77dc08 | 141 |
| expr_283 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x77dc08 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001be, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x77dc10 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | call | 0x77dc14 | 144 |
| expr_289 | ExprNode | None (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_290 | StmtNode | assignment | 0x77dc14 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x8f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x77dc14 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8f, 4) | — | — |
| stmt_294 | StmtNode | load | 0x77dc18 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000756, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x77dc18 | 148 |
| expr_297 | ExprNode | (unique, 0x1000037e, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x77dc18 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037e, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x77dc18 | 150 |
| expr_301 | ExprNode | (unique, 0x10000756, 8) (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | load | 0x77dc1c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x77dc1c | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x77dc24 | 153 |
| expr_307 | ExprNode | (unique, 0x1000038e, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x77dc24 | 154 |
| expr_309 | ExprNode | (unique, 0x1000075e, 8) (unique, 0x1000038e, 8), (const, 0x30, 8), (const, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x77dc24 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000075e, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x77dc28 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_314 | StmtNode | call | 0x77dc3c | 157 |
| expr_315 | ExprNode | None (ram, 0x32b450, 8), (register, 0x4000, 8), (register, 0x5000, 4), (uniqu... | — | — |
| stmt_316 | StmtNode | assignment | 0x77dc3c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x77dc3c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | — | — |
| stmt_320 | StmtNode | load | 0x77dc40 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x77dc40 | 161 |
| expr_323 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x77dc40 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x77dc4c | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | call | 0x77dc50 | 164 |
| expr_329 | ExprNode | None (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_330 | StmtNode | assignment | 0x77dc50 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x77dc50 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4) | — | — |
| stmt_334 | StmtNode | load | 0x77dc54 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x77dc54 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | load | 0x77dc58 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000766, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x77dc58 | 170 |
| expr_341 | ExprNode | (unique, 0x100003a6, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x77dc58 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a6, 8), (const, 0x2c, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x77dc58 | 172 |
| expr_345 | ExprNode | (unique, 0x10000766, 8) (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x77dc64 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x77dc68 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_350 | StmtNode | call | 0x77dc74 | 175 |
| expr_351 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (unique... | — | — |
| stmt_352 | StmtNode | assignment | 0x77dc74 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x77dc74 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4) | — | — |
| stmt_356 | StmtNode | load | 0x77dc78 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x77dc78 | 179 |
| expr_359 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x77dc78 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x77dc84 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_364 | StmtNode | call | 0x77dc88 | 182 |
| expr_365 | ExprNode | None (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_366 | StmtNode | assignment | 0x77dc88 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xea, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x77dc88 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xea, 4) | — | — |
| stmt_370 | StmtNode | load | 0x77dc8c | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x77dc8c | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x77dc90 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000076e, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x77dc90 | 188 |
| expr_377 | ExprNode | (unique, 0x100003be, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x77dc90 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003be, 8), (const, 0x28, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x77dc90 | 190 |
| expr_381 | ExprNode | (unique, 0x1000076e, 8) (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x77dc9c | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x77dca0 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_386 | StmtNode | call | 0x77dcac | 193 |
| expr_387 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (unique... | — | — |
| stmt_388 | StmtNode | assignment | 0x77dcac | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x108, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x77dcac | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x108, 4) | — | — |
| stmt_392 | StmtNode | load | 0x77dcb0 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x77dcb0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x77dcb0 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000236, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x77dcbc | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_400 | StmtNode | call | 0x77dcc0 | 200 |
| expr_401 | ExprNode | None (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_402 | StmtNode | assignment | 0x77dcc0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x116, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x77dcc0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x116, 4) | — | — |
| stmt_406 | StmtNode | load | 0x77dcc4 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x77dcc4 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | load | 0x77dcc8 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000776, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x77dcc8 | 206 |
| expr_413 | ExprNode | (unique, 0x100003d6, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x77dcc8 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d6, 8), (const, 0x2c, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x77dcc8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000776, 8) (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x77dcd4 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x77dcd8 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_422 | StmtNode | call | 0x77dce4 | 211 |
| expr_423 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (unique... | — | — |
| stmt_424 | StmtNode | assignment | 0x77dce4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x132, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x77dce4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x132, 4) | — | — |
| stmt_428 | StmtNode | load | 0x77dce8 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x77dce8 | 215 |
| expr_431 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x77dce8 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x77dcec | 217 |
| expr_435 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x77dcec | 218 |
| expr_437 | ExprNode | None (ram, 0x77dd6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_438 | StmtNode | load | 0x77dcf0 | 219 |
| expr_439 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x77dcf0 | 220 |
| expr_441 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x77dcf0 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026e, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x77dcf4 | 222 |
| expr_445 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x77dcf4 | 223 |
| expr_447 | ExprNode | None (ram, 0x77dd6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x77dcf8 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_450 | StmtNode | call | 0x77dd04 | 225 |
| expr_451 | ExprNode | None (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_452 | StmtNode | assignment | 0x77dd04 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x146, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x77dd04 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x146, 4) | — | — |
| stmt_456 | StmtNode | load | 0x77dd08 | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x77dd08 | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_460 | StmtNode | load | 0x77dd0c | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000077e, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x77dd0c | 231 |
| expr_463 | ExprNode | (unique, 0x100003f6, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x77dd0c | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f6, 8), (const, 0x2c, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x77dd0c | 233 |
| expr_467 | ExprNode | (unique, 0x1000077e, 8) (unique, 0xc000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x77dd18 | 234 |
| expr_469 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x14, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x77dd1c | 235 |
| expr_471 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_472 | StmtNode | call | 0x77dd28 | 236 |
| expr_473 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (unique... | — | — |
| stmt_474 | StmtNode | assignment | 0x77dd28 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x164, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x77dd28 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x164, 4) | — | — |
| stmt_478 | StmtNode | load | 0x77dd2c | 239 |
| expr_479 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x77dd2c | 240 |
| expr_481 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x77dd2c | 241 |
| expr_483 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000296, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x77dd38 | 242 |
| expr_485 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_486 | StmtNode | call | 0x77dd3c | 243 |
| expr_487 | ExprNode | None (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_488 | StmtNode | assignment | 0x77dd3c | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x172, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77db78 | (unique, 0x100006f6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100006f6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x77db78 | (unique, 0x100006fe, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100006fe, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x77db78 | (unique, 0x10000706, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000706, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x77db78 | (unique, 0x1000070e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000070e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x77db78 | (unique, 0x10000716, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000716, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x77db78 | (unique, 0x1000071e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000071e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x77db78 | (unique, 0x10000726, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000726, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 7 | 0x77db78 | (register, 0x8, 8) = cast((unique, 0x100006f6, 8)) | (register, 0x8, 8) | (unique, 0x100006f6, 8) | inferred |
| 8 | 0x77db78 | (register, 0x8, 8) = cast((unique, 0x100006fe, 8)) | (register, 0x8, 8) | (unique, 0x100006fe, 8) | inferred |
| 9 | 0x77db78 | (register, 0x8, 8) = cast((unique, 0x10000706, 8)) | (register, 0x8, 8) | (unique, 0x10000706, 8) | inferred |
| 10 | 0x77db78 | (register, 0x8, 8) = cast((unique, 0x1000070e, 8)) | (register, 0x8, 8) | (unique, 0x1000070e, 8) | inferred |
| 11 | 0x77db78 | (register, 0x8, 8) = cast((unique, 0x10000716, 8)) | (register, 0x8, 8) | (unique, 0x10000716, 8) | inferred |
| 12 | 0x77db78 | (register, 0x8, 8) = cast((unique, 0x1000071e, 8)) | (register, 0x8, 8) | (unique, 0x1000071e, 8) | inferred |
| 13 | 0x77db78 | (register, 0x8, 8) = cast((unique, 0x10000726, 8)) | (register, 0x8, 8) | (unique, 0x10000726, 8) | inferred |
| 14 | 0x77db98 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x77db98 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 16 | 0x77db98 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x77db98 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 18 | 0x77db98 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 19 | 0x77db98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000041e, 8), (const, 0x32, 8) | inferred |
| 20 | 0x77dba4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x77dba4 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 22 | 0x77dba4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x77dba8 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x1000072e, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x1000072e, 8) | inferred |
| 24 | 0x77dba8 | (unique, 0x1000072e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000072e, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x77dbac | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x77dbac | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x77dbac | (unique, 0x100002d6, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 28 | 0x77dbac | (unique, 0x1000042e, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 29 | 0x77dbac | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000042e, 8), (const, 0x32, 8) | inferred |
| 30 | 0x77dbb0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x77dbb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 32 | 0x77dbb4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x213, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x213, 4) | exact |
| 33 | 0x77dbb4 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 34 | 0x77dbb4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 35 | 0x77dbbc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x29, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x29, 4) | inferred |
| 36 | 0x77dbbc | if ((unique, 0x1d00, 1)) goto (ram, 0x77dbe0, 1) |  | (ram, 0x77dbe0, 1), (unique, 0x1d00, 1) | inferred |
| 37 | 0x77dbc4 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 38 | 0x77dbc4 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 39 | 0x77dbd0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x10000000003, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x10000000003, 8) | inferred |
| 40 | 0x77dbd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x77dbd4 | if ((unique, 0x31600, 1)) goto (ram, 0x77dbe0, 1) |  | (ram, 0x77dbe0, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x77dbd8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x77dbdc | branch((ram, 0x77dd80, 1)) |  | (ram, 0x77dd80, 1) | inferred |
| 44 | 0x77dbe0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000736, 8) | exact |
| 45 | 0x77dbe0 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x77dbe0 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x77dbe0 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x18, 8)) | (unique, 0x100002f6, 8) | (unique, 0x10000136, 8), (const, 0x18, 8) | inferred |
| 48 | 0x77dbe0 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 49 | 0x77dbe0 | (unique, 0x100004be, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 50 | 0x77dbe0 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x8, 8)) | (unique, 0x1000007e, 8) | (unique, 0x100004be, 8), (const, 0x8, 8) | inferred |
| 51 | 0x77dbe0 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x18, 8)) | (unique, 0x1000055e, 8) | (unique, 0x1000011e, 8), (const, 0x18, 8) | inferred |
| 52 | 0x77dbe0 | (unique, 0x10000566, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 53 | 0x77dbe0 | (unique, 0x1000056e, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x10000566, 8), (const, 0x0, 8) | inferred |
| 54 | 0x77dbe0 | (unique, 0x10000576, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0x1000056e, 8), (const, 0x0, 8) | inferred |
| 55 | 0x77dbe0 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x18, 8)) | (unique, 0x1000057e, 8) | (unique, 0x1000011e, 8), (const, 0x18, 8) | inferred |
| 56 | 0x77dbe0 | (unique, 0x10000586, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x1000057e, 8), (const, 0x0, 8) | inferred |
| 57 | 0x77dbe0 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x10000586, 8), (const, 0x0, 8) | inferred |
| 58 | 0x77dbe0 | (unique, 0x10000596, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x4, 8)) | (unique, 0x10000596, 8) | (unique, 0x1000058e, 8), (const, 0x4, 8) | inferred |
| 59 | 0x77dbe0 | (unique, 0x1000059e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000059e, 4) | (const, 0x1b1, 4), (unique, 0x10000576, 8) | exact |
| 60 | 0x77dbe0 | (unique, 0x100005a2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005a2, 4) | (const, 0x1b1, 4), (unique, 0x10000596, 8) | exact |
| 61 | 0x77dbe0 | (unique, 0x10000736, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x10000736, 8) | (unique, 0x1000007e, 8) | inferred |
| 62 | 0x77dbe8 | *((unique, 0x1000073e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000073e, 8), (register, 0x5008, 8) | exact |
| 63 | 0x77dbe8 | *((unique, 0x100005be, 8)) = (unique, 0x1000059e, 4) |  | (const, 0x1b1, 4), (unique, 0x100005be, 8), (unique, 0x1000059e, 4) | exact |
| 64 | 0x77dbe8 | (unique, 0x10000146, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x77dbe8 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x77dbe8 | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x18, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000015e, 8), (const, 0x18, 8) | inferred |
| 67 | 0x77dbe8 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 68 | 0x77dbe8 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 69 | 0x77dbe8 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x8, 8)) | (unique, 0x1000008e, 8) | (unique, 0x100004ce, 8), (const, 0x8, 8) | inferred |
| 70 | 0x77dbe8 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x18, 8)) | (unique, 0x100005a6, 8) | (unique, 0x10000146, 8), (const, 0x18, 8) | inferred |
| 71 | 0x77dbe8 | (unique, 0x100005ae, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x100005a6, 8), (const, 0x0, 8) | inferred |
| 72 | 0x77dbe8 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x100005ae, 8), (const, 0x0, 8) | inferred |
| 73 | 0x77dbe8 | (unique, 0x100005be, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (unique, 0x100005b6, 8), (const, 0x0, 8) | inferred |
| 74 | 0x77dbe8 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x18, 8)) | (unique, 0x100005c6, 8) | (unique, 0x10000146, 8), (const, 0x18, 8) | inferred |
| 75 | 0x77dbe8 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x100005c6, 8), (const, 0x0, 8) | inferred |
| 76 | 0x77dbe8 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 77 | 0x77dbe8 | (unique, 0x100005de, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x4, 8)) | (unique, 0x100005de, 8) | (unique, 0x100005d6, 8), (const, 0x4, 8) | inferred |
| 78 | 0x77dbe8 | *((unique, 0x100005de, 8)) = (unique, 0x100005a2, 4) |  | (const, 0x1b1, 4), (unique, 0x100005de, 8), (unique, 0x100005a2, 4) | exact |
| 79 | 0x77dbe8 | (unique, 0x1000073e, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x1000073e, 8) | (unique, 0x1000008e, 8) | inferred |
| 80 | 0x77dbec | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x77dbec | (unique, 0x100005e6, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 82 | 0x77dbec | (unique, 0x100005ee, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0xc, 8)) | (unique, 0x100005ee, 8) | (unique, 0x100005e6, 8), (const, 0xc, 8) | inferred |
| 83 | 0x77dbec | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100005ee, 8), (const, 0x0, 8) | inferred |
| 84 | 0x77dbec | (unique, 0x100005fe, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x4, 8)) | (unique, 0x100005fe, 8) | (unique, 0x100005f6, 8), (const, 0x4, 8) | inferred |
| 85 | 0x77dbec | (unique, 0x10000606, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 86 | 0x77dbec | (unique, 0x1000060e, 8) = ptrsub((unique, 0x10000606, 8), (const, 0xc, 8)) | (unique, 0x1000060e, 8) | (unique, 0x10000606, 8), (const, 0xc, 8) | inferred |
| 87 | 0x77dbec | (unique, 0x10000616, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 88 | 0x77dbec | (unique, 0x1000061e, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x8, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000616, 8), (const, 0x8, 8) | inferred |
| 89 | 0x77dbec | (unique, 0x10000626, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000626, 4) | (const, 0x1b1, 4), (unique, 0x100005fe, 8) | exact |
| 90 | 0x77dbec | (unique, 0x1000062a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000062a, 4) | (const, 0x1b1, 4), (unique, 0x1000061e, 8) | exact |
| 91 | 0x77dbf0 | *((unique, 0x10000646, 8)) = (unique, 0x10000626, 4) |  | (const, 0x1b1, 4), (unique, 0x10000646, 8), (unique, 0x10000626, 4) | exact |
| 92 | 0x77dbf0 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 93 | 0x77dbf0 | (unique, 0x1000062e, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 94 | 0x77dbf0 | (unique, 0x10000636, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0xc, 8)) | (unique, 0x10000636, 8) | (unique, 0x1000062e, 8), (const, 0xc, 8) | inferred |
| 95 | 0x77dbf0 | (unique, 0x1000063e, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x0, 8)) | (unique, 0x1000063e, 8) | (unique, 0x10000636, 8), (const, 0x0, 8) | inferred |
| 96 | 0x77dbf0 | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x4, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000063e, 8), (const, 0x4, 8) | inferred |
| 97 | 0x77dbf0 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 98 | 0x77dbf0 | (unique, 0x10000656, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0xc, 8)) | (unique, 0x10000656, 8) | (unique, 0x1000064e, 8), (const, 0xc, 8) | inferred |
| 99 | 0x77dbf0 | (unique, 0x1000065e, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 100 | 0x77dbf0 | (unique, 0x10000666, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x8, 8)) | (unique, 0x10000666, 8) | (unique, 0x1000065e, 8), (const, 0x8, 8) | inferred |
| 101 | 0x77dbf0 | *((unique, 0x10000666, 8)) = (unique, 0x1000062a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000666, 8), (unique, 0x1000062a, 4) | exact |
| 102 | 0x77dbf4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000746, 8) | exact |
| 103 | 0x77dbf4 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x77dbf4 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x77dbf4 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 106 | 0x77dbf4 | (unique, 0x10000486, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 107 | 0x77dbf4 | (unique, 0x10000506, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (unique, 0x10000486, 8), (const, 0x0, 8) | inferred |
| 108 | 0x77dbf4 | (unique, 0x10000086, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x8, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000506, 8), (const, 0x8, 8) | inferred |
| 109 | 0x77dbf4 | (unique, 0x1000066e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 110 | 0x77dbf4 | (unique, 0x10000676, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x1000066e, 8), (const, 0x0, 8) | inferred |
| 111 | 0x77dbf4 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000676, 8), (const, 0x0, 8) | inferred |
| 112 | 0x77dbf4 | (unique, 0x10000686, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (unique, 0x1000067e, 8), (const, 0x0, 8) | inferred |
| 113 | 0x77dbf4 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 114 | 0x77dbf4 | (unique, 0x10000696, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (unique, 0x1000068e, 8), (const, 0x0, 8) | inferred |
| 115 | 0x77dbf4 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x10000696, 8), (const, 0x0, 8) | inferred |
| 116 | 0x77dbf4 | (unique, 0x100006a6, 8) = ptrsub((unique, 0x1000069e, 8), (const, 0x4, 8)) | (unique, 0x100006a6, 8) | (unique, 0x1000069e, 8), (const, 0x4, 8) | inferred |
| 117 | 0x77dbf4 | (unique, 0x100006ae, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006ae, 4) | (const, 0x1b1, 4), (unique, 0x10000686, 8) | exact |
| 118 | 0x77dbf4 | (unique, 0x100006b2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006b2, 4) | (const, 0x1b1, 4), (unique, 0x100006a6, 8) | exact |
| 119 | 0x77dbf4 | (unique, 0x10000746, 8) = cast((unique, 0x10000086, 8)) | (unique, 0x10000746, 8) | (unique, 0x10000086, 8) | inferred |
| 120 | 0x77dbfc | *((unique, 0x1000074e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000074e, 8), (register, 0x5008, 8) | exact |
| 121 | 0x77dbfc | *((unique, 0x100006ce, 8)) = (unique, 0x100006ae, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ce, 8), (unique, 0x100006ae, 4) | exact |
| 122 | 0x77dbfc | (unique, 0x100001a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 123 | 0x77dbfc | (unique, 0x100001ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 124 | 0x77dbfc | (unique, 0x10000366, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 125 | 0x77dbfc | (unique, 0x1000049e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 126 | 0x77dbfc | (unique, 0x1000051e, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 127 | 0x77dbfc | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x8, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000051e, 8), (const, 0x8, 8) | inferred |
| 128 | 0x77dbfc | (unique, 0x100006b6, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 129 | 0x77dbfc | (unique, 0x100006be, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (unique, 0x100006b6, 8), (const, 0x0, 8) | inferred |
| 130 | 0x77dbfc | (unique, 0x100006c6, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x100006be, 8), (const, 0x0, 8) | inferred |
| 131 | 0x77dbfc | (unique, 0x100006ce, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (unique, 0x100006c6, 8), (const, 0x0, 8) | inferred |
| 132 | 0x77dbfc | (unique, 0x100006d6, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 133 | 0x77dbfc | (unique, 0x100006de, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0x100006d6, 8), (const, 0x0, 8) | inferred |
| 134 | 0x77dbfc | (unique, 0x100006e6, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x0, 8)) | (unique, 0x100006e6, 8) | (unique, 0x100006de, 8), (const, 0x0, 8) | inferred |
| 135 | 0x77dbfc | (unique, 0x100006ee, 8) = ptrsub((unique, 0x100006e6, 8), (const, 0x4, 8)) | (unique, 0x100006ee, 8) | (unique, 0x100006e6, 8), (const, 0x4, 8) | inferred |
| 136 | 0x77dbfc | *((unique, 0x100006ee, 8)) = (unique, 0x100006b2, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ee, 8), (unique, 0x100006b2, 4) | exact |
| 137 | 0x77dbfc | (unique, 0x1000074e, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x1000074e, 8) | (unique, 0x10000096, 8) | inferred |
| 138 | 0x77dc00 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 139 | 0x77dc04 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 140 | 0x77dc08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x77dc08 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 142 | 0x77dc08 | (unique, 0xc200, 8) = ptradd((unique, 0x100001be, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001be, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 143 | 0x77dc10 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 144 | 0x77dc14 | (ram, 0x32fee0, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 145 | 0x77dc14 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8f, 4) | inferred |
| 146 | 0x77dc14 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8f, 4) | inferred |
| 147 | 0x77dc18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000756, 8) | exact |
| 148 | 0x77dc18 | (unique, 0x1000037e, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000037e, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 149 | 0x77dc18 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037e, 8), (const, 0x28, 8) | inferred |
| 150 | 0x77dc18 | (unique, 0x10000756, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000756, 8) | (unique, 0xc000, 8) | inferred |
| 151 | 0x77dc1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x77dc1c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 153 | 0x77dc24 | (unique, 0x1000038e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000038e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 154 | 0x77dc24 | (unique, 0x1000075e, 8) = ptradd((unique, 0x1000038e, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x1000075e, 8) | (unique, 0x1000038e, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 155 | 0x77dc24 | (unique, 0x23700, 8) = cast((unique, 0x1000075e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000075e, 8) | inferred |
| 156 | 0x77dc28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 157 | 0x77dc3c | (ram, 0x32b450, 8)((register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (const, 0x43, 1), (const, 0xd, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 158 | 0x77dc3c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb0, 4) | inferred |
| 159 | 0x77dc3c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | inferred |
| 160 | 0x77dc40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x77dc40 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 162 | 0x77dc40 | (unique, 0xc200, 8) = ptradd((unique, 0x100001e6, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 163 | 0x77dc4c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 164 | 0x77dc50 | (ram, 0x32fee0, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 165 | 0x77dc50 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xbe, 4) | inferred |
| 166 | 0x77dc50 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4) | inferred |
| 167 | 0x77dc54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x77dc54 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 169 | 0x77dc58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000766, 8) | exact |
| 170 | 0x77dc58 | (unique, 0x100003a6, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100003a6, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 171 | 0x77dc58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a6, 8), (const, 0x2c, 8) | inferred |
| 172 | 0x77dc58 | (unique, 0x10000766, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000766, 8) | (unique, 0xc000, 8) | inferred |
| 173 | 0x77dc64 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 174 | 0x77dc68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 175 | 0x77dc74 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (const, 0x43, 1), (const, 0xf, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 176 | 0x77dc74 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4) | inferred |
| 177 | 0x77dc74 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4) | inferred |
| 178 | 0x77dc78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x77dc78 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 180 | 0x77dc78 | (unique, 0xc200, 8) = ptradd((unique, 0x1000020e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 181 | 0x77dc84 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 182 | 0x77dc88 | (ram, 0x32fee0, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 183 | 0x77dc88 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xea, 4) | inferred |
| 184 | 0x77dc88 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xea, 4) | inferred |
| 185 | 0x77dc8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x77dc8c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 187 | 0x77dc90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000076e, 8) | exact |
| 188 | 0x77dc90 | (unique, 0x100003be, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100003be, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 189 | 0x77dc90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100003be, 8), (const, 0x28, 8) | inferred |
| 190 | 0x77dc90 | (unique, 0x1000076e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000076e, 8) | (unique, 0xc000, 8) | inferred |
| 191 | 0x77dc9c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 192 | 0x77dca0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 193 | 0x77dcac | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (const, 0x43, 1), (const, 0xe, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 194 | 0x77dcac | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x108, 4) | inferred |
| 195 | 0x77dcac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x108, 4) | inferred |
| 196 | 0x77dcb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x77dcb0 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 198 | 0x77dcb0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000236, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000236, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 199 | 0x77dcbc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 200 | 0x77dcc0 | (ram, 0x32fee0, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 201 | 0x77dcc0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x116, 4) | inferred |
| 202 | 0x77dcc0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x116, 4) | inferred |
| 203 | 0x77dcc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x77dcc4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 205 | 0x77dcc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000776, 8) | exact |
| 206 | 0x77dcc8 | (unique, 0x100003d6, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100003d6, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 207 | 0x77dcc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d6, 8), (const, 0x2c, 8) | inferred |
| 208 | 0x77dcc8 | (unique, 0x10000776, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000776, 8) | (unique, 0xc000, 8) | inferred |
| 209 | 0x77dcd4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 210 | 0x77dcd8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 211 | 0x77dce4 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (const, 0x43, 1), (const, 0x10, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 212 | 0x77dce4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x132, 4) | inferred |
| 213 | 0x77dce4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x132, 4) | inferred |
| 214 | 0x77dce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x77dce8 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 216 | 0x77dce8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000025e, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 217 | 0x77dcec | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 218 | 0x77dcec | if ((unique, 0x31600, 1)) goto (ram, 0x77dd6c, 1) |  | (ram, 0x77dd6c, 1), (unique, 0x31600, 1) | inferred |
| 219 | 0x77dcf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x77dcf0 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 221 | 0x77dcf0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000026e, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 222 | 0x77dcf4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 223 | 0x77dcf4 | if ((unique, 0x31600, 1)) goto (ram, 0x77dd6c, 1) |  | (ram, 0x77dd6c, 1), (unique, 0x31600, 1) | inferred |
| 224 | 0x77dcf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 225 | 0x77dd04 | (ram, 0x32fee0, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 226 | 0x77dd04 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x146, 4) | inferred |
| 227 | 0x77dd04 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x146, 4) | inferred |
| 228 | 0x77dd08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x77dd08 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 230 | 0x77dd0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000077e, 8) | exact |
| 231 | 0x77dd0c | (unique, 0x100003f6, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100003f6, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 232 | 0x77dd0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f6, 8), (const, 0x2c, 8) | inferred |
| 233 | 0x77dd0c | (unique, 0x1000077e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000077e, 8) | (unique, 0xc000, 8) | inferred |
| 234 | 0x77dd18 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 235 | 0x77dd1c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 236 | 0x77dd28 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (const, 0x43, 1), (const, 0xf, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 237 | 0x77dd28 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x164, 4) | inferred |
| 238 | 0x77dd28 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x164, 4) | inferred |
| 239 | 0x77dd2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x77dd2c | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 241 | 0x77dd2c | (unique, 0xc200, 8) = ptradd((unique, 0x10000296, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 242 | 0x77dd38 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 243 | 0x77dd3c | (ram, 0x32fee0, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 244 | 0x77dd3c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x172, 4) | inferred |
| 245 | 0x77dd3c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x172, 4) | inferred |
| 246 | 0x77dd40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x77dd40 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 248 | 0x77dd44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000786, 8) | exact |
| 249 | 0x77dd44 | (unique, 0x1000040e, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000040e, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 250 | 0x77dd44 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040e, 8), (const, 0x2c, 8) | inferred |
| 251 | 0x77dd44 | (unique, 0x10000786, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000786, 8) | (unique, 0xc000, 8) | inferred |
| 252 | 0x77dd50 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 253 | 0x77dd54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 254 | 0x77dd60 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (const, 0x43, 1), (const, 0x10, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 255 | 0x77dd60 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x18e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x18e, 4) | inferred |
| 256 | 0x77dd60 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x18e, 4) | inferred |
| 257 | 0x77dd64 | (register, 0x4040, 2) = copy((const, 0x6, 2)) | (register, 0x4040, 2) | (const, 0x6, 2) | inferred |
| 258 | 0x77dd68 | branch((ram, 0x77dd70, 1)) |  | (ram, 0x77dd70, 1) | inferred |
| 259 | 0x77dd6c | (register, 0x4040, 2) = copy((const, 0x4, 2)) | (register, 0x4040, 2) | (const, 0x4, 2) | inferred |
| 260 | 0x77dd70 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 261 | 0x77dd70 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 262 | 0x77dd70 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 263 | 0x77dd74 | *((unique, 0x100002be, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0x100002be, 8), (register, 0x4040, 2) | exact |
| 264 | 0x77dd74 | (unique, 0x100002be, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 265 | 0x77dd78 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 266 | 0x77dd78 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x198, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x198, 4) | inferred |
| 267 | 0x77dd78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x198, 4) | inferred |
| 268 | 0x77dd7c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 269 | 0x77dd80 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 270 | 0x77dd94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 271 | 0x77dd94 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x77db78\n0x77dbbc"]
    BB1["Block 1\n0x77dbc0\n0x77dbd4"]
    BB2["Block 2\n0x77dbe0\n0x77dcec"]
    BB3["Block 3\n0x77dcf0\n0x77dcf4"]
    BB4["Block 4\n0x77dd6c\n0x77dd6c"]
    BB5["Block 5\n0x77dcf8\n0x77dd68"]
    BB6["Block 6\n0x77dd70\n0x77dd7c"]
    BB7["Block 7\n0x77dbd8\n0x77dbdc"]
    BB8["Block 8\n0x77dd80\n0x77dd94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77db78 | 0x77dbbc | 0 | 2 |
| 1 | 0x77dbc0 | 0x77dbd4 | 1 | 2 |
| 2 | 0x77dbe0 | 0x77dcec | 2 | 2 |
| 3 | 0x77dcf0 | 0x77dcf4 | 1 | 2 |
| 4 | 0x77dd6c | 0x77dd6c | 2 | 1 |
| 5 | 0x77dcf8 | 0x77dd68 | 1 | 1 |
| 6 | 0x77dd70 | 0x77dd7c | 2 | 1 |
| 7 | 0x77dbd8 | 0x77dbdc | 1 | 1 |
| 8 | 0x77dd80 | 0x77dd94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x77db78\n0x77dbbf"]
    BB1["Block 1\n0x77dbc0\n0x77dbd7"]
    BB2["Block 2\n0x77dbd8\n0x77dbdf"]
    BB3["Block 3\n0x77dbe0\n0x77dcef"]
    BB4["Block 4\n0x77dcf0\n0x77dcf7"]
    BB5["Block 5\n0x77dcf8\n0x77dd6b"]
    BB6["Block 6\n0x77dd6c\n0x77dd6f"]
    BB7["Block 7\n0x77dd70\n0x77dd7f"]
    BB8["Block 8\n0x77dd80\n0x77dd97"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77db78 | 0x77dbbf | 18 |
| 1 | 0x77dbc0 | 0x77dbd7 | 6 |
| 2 | 0x77dbd8 | 0x77dbdf | 2 |
| 3 | 0x77dbe0 | 0x77dcef | 68 |
| 4 | 0x77dcf0 | 0x77dcf7 | 2 |
| 5 | 0x77dcf8 | 0x77dd6b | 29 |
| 6 | 0x77dd6c | 0x77dd6f | 1 |
| 7 | 0x77dd70 | 0x77dd7f | 4 |
| 8 | 0x77dd80 | 0x77dd97 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pColModel | CColModel * |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x1000073e, 8) |
| global_write | addr: (unique, 0x100005be, 8) |
| global_write | addr: (unique, 0x100005de, 8) |
| global_write | addr: (unique, 0x10000646, 8) |
| global_write | addr: (unique, 0x10000666, 8) |
| global_write | addr: (unique, 0x1000074e, 8) |
| global_write | addr: (unique, 0x100006ce, 8) |
| global_write | addr: (unique, 0x100006ee, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| global_write | addr: (unique, 0x100002be, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetUpWheelColModel["SetUpWheelColModel"]
    GetColModel_callee["GetColModel"]
    SetUpWheelColModel -->|"call"| GetColModel_callee
    Attach_callee["Attach"]
    SetUpWheelColModel -->|"call"| Attach_callee
    Set_callee["Set"]
    SetUpWheelColModel -->|"call"| Set_callee
    Attach_callee["Attach"]
    SetUpWheelColModel -->|"call"| Attach_callee
    Set_callee["Set"]
    SetUpWheelColModel -->|"call"| Set_callee
    Attach_callee["Attach"]
    SetUpWheelColModel -->|"call"| Attach_callee
    Set_callee["Set"]
    SetUpWheelColModel -->|"call"| Set_callee
    Attach_callee["Attach"]
    SetUpWheelColModel -->|"call"| Attach_callee
    Set_callee["Set"]
    SetUpWheelColModel -->|"call"| Set_callee
    Attach_callee["Attach"]
    SetUpWheelColModel -->|"call"| Attach_callee
    Set_callee["Set"]
    SetUpWheelColModel -->|"call"| Set_callee
    Attach_callee["Attach"]
    SetUpWheelColModel -->|"call"| Attach_callee
    Set_callee["Set"]
    SetUpWheelColModel -->|"call"| Set_callee
    _CMatrix_callee["~CMatrix"]
    SetUpWheelColModel -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x77dba8` | No | Yes | GetColModel |
| `Attach` | `CMatrix` | `0x32fee0` | `0x77dc14` | No | Yes | Attach |
| `Set` | `CColSphere` | `0x32b450` | `0x77dc3c` | No | Yes | Set |
| `Attach` | `CMatrix` | `0x32fee0` | `0x77dc50` | No | Yes | Attach |
| `Set` | `CColSphere` | `0x32b450` | `0x77dc74` | No | Yes | Set |
| `Attach` | `CMatrix` | `0x32fee0` | `0x77dc88` | No | Yes | Attach |
| `Set` | `CColSphere` | `0x32b450` | `0x77dcac` | No | Yes | Set |
| `Attach` | `CMatrix` | `0x32fee0` | `0x77dcc0` | No | Yes | Attach |
| `Set` | `CColSphere` | `0x32b450` | `0x77dce4` | No | Yes | Set |
| `Attach` | `CMatrix` | `0x32fee0` | `0x77dd04` | No | Yes | Attach |
| `Set` | `CColSphere` | `0x32b450` | `0x77dd28` | No | Yes | Set |
| `Attach` | `CMatrix` | `0x32fee0` | `0x77dd3c` | No | Yes | Attach |
| `Set` | `CColSphere` | `0x32b450` | `0x77dd60` | No | Yes | Set |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x77dd78` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884aa8` | — | — | INDIRECTION | No | Yes |
| `0x9030d8` | — | — | DATA | No | Yes |
| `0x93bcb0` | — | — | DATA | No | Yes |
| `0x93cd18` | — | — | DATA | No | Yes |
| `0x93cf68` | — | — | DATA | No | Yes |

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
