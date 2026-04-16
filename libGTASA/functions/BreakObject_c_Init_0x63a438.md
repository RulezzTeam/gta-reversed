# Function: `Init`

> **Qualified Name:** `BreakObject_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63a438` |
| **Signature** | `bool8 Init(BreakObject_c * this, CObject * pObj, RwV3d * vel, float error, int32 breakStyle)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `BreakObject_c` |
| **Class** | `BreakObject_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x63a438` .. `0x63a66b` |

## Function Metadata

**Comment:**

BreakObject.cpp:943
DWARF DIE: b913ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(BreakObject_c * this, CObject * pObj, RwV3d * vel, float error, int32 breakStyle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63a438
 * Qualified namespace: BreakObject_c
 * Class / struct (namespace): BreakObject_c
 * Signature: bool8 Init(BreakObject_c * this, CObject * pObj, RwV3d * vel, float error, int32 breakStyle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBreakInfo @ 0x639d5c | BreakObject_c
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: SetGroupData @ 0x639b24 | BreakObject_c
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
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
 * TYPE: bool | bool
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: BreakInfo_t * | BreakInfo_t
 * TYPE: CColModel * | CColModel
 * TYPE: BreakObject_c * | BreakObject_c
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
 * TYPE: RwObject * | RwObject
 * TYPE: long | long
 * TYPE: CObject * | CObject
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* BreakObject.cpp:943
   DWARF DIE: b913ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(BreakObject_c * this, CObject * pObj, RwV3d * vel, float
   error, int32 breakStyle) */

bool8 __thiscall
BreakObject_c::Init(BreakObject_c *this,CObject *pObj,RwV3d *vel,float error,int32 breakStyle)

{
  bool bVar1;
  RwMatrix *objMat;
  BreakInfo_t *pInfo;
  CColModel *pCVar2;
  RwObject *pRVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector CVar9;
  RwV3d local_98;
  CEntity *pCStack_88;
  CColPoint CStack_80;
  
  pRVar3 = (pObj->super_CPhysical).super_CEntity.m_pRwObject;
  if ((pRVar3 != (RwObject *)0x0) && (pRVar3->type == '\x01')) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwMatrix * objMat@[???]
                       Unresolved local var: CVector objPos@[???]
                       Unresolved local var: CEntity * testEntity@[???]
                       Unresolved local var: CColPoint testColPoint@[???]
                       Unresolved local var: RpGeometry * pGeometry@[???]
                       Unresolved local var: BreakInfo_t * * ppBreakInfo@[???]
                       Unresolved local var: RwV3d * origPos@[???] */
    lVar4 = *(long *)(pRVar3 + 3);
    lVar5 = (long)g_BreakablePlugin;
    pInfo = *(BreakInfo_t **)(lVar4 + lVar5);
    if (pInfo != (BreakInfo_t *)0x0) {
      SetBreakInfo(this,pInfo,breakStyle);
      objMat = RwFrameGetLTM(pRVar3->parent);
      SetGroupData(this,objMat,vel,error);
      this->m_smashed = (bool8)breakStyle;
      this->m_age = 0;
      this->m_active = '\x01';
      this->m_produceSparks = pObj->m_pObjectInfo->m_produceSparks;
      this->m_drawLast = (byte)(*(uint *)&(pObj->super_CPhysical).super_CEntity.m_nFlags >> 0xe) & 1
      ;
      if (**(int **)(lVar4 + lVar5) == 0) {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        local_98.x = (objMat->pos).x;
        local_98.y = (objMat->pos).y;
        local_98.z = (objMat->pos).z +
                     (CModelInfo::ms_modelInfoPtrs
                      [(pObj->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                     super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z + 0.25;
      }
      else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CVector bbMin@[???]
                       Unresolved local var: CVector bbMax@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pCVar2 = CModelInfo::ms_modelInfoPtrs[(pObj->super_CPhysical).super_CEntity.m_nModelIndex]->
                 m_pColModel;
        fVar6 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
        fVar7 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
        fVar8 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
        local_98.z = fVar6 + ((pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z - fVar6
                             ) * 0.5 + 0.25;
        local_98.y = fVar8 + ((pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y - fVar8
                             ) * 0.5;
        local_98.x = fVar7 + ((pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x - fVar7
                             ) * 0.5;
        CVar9 = operator*((pObj->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                          (CVector *)&local_98);
        local_98.z = CVar9.super_RwV3d.z;
        local_98._0_8_ = CVar9.super_RwV3d._0_8_;
      }
      bVar1 = CWorld::ProcessVerticalLine
                        ((CVector *)&local_98,-1000.0,&CStack_80,&pCStack_88,true,false,false,false,
                         false,false,(CStoredCollPoly *)0x0);
      if (bVar1) {
        this->m_groundZ = CStack_80.m_vecPosition.super_RwV3d.z;
        (this->m_groundNormal).x = CStack_80.m_vecNormal.super_RwV3d.x;
        (this->m_groundNormal).y = CStack_80.m_vecNormal.super_RwV3d.y;
        (this->m_groundNormal).z = CStack_80.m_vecNormal.super_RwV3d.z;
        if (((ABS((this->m_groundNormal).x) < 0.01) && (ABS((this->m_groundNormal).y) < 0.01)) &&
           (ABS((this->m_groundNormal).z) < 0.01)) {
          (this->m_groundNormal).x = 0.0;
          (this->m_groundNormal).y = 0.0;
          (this->m_groundNormal).z = 1.0;
        }
      }
      else {
        (this->m_groundNormal).y = 0.0;
        (this->m_groundNormal).z = 1.0;
        this->m_groundZ = -1000.0;
        (this->m_groundNormal).x = 0.0;
      }
      return '\x01';
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63a45c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x63a45c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63a45c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63a45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63a470` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x63a470` | **CBRANCH** | `` | `(ram, 0x63a560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x63a474` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 7 | `0x63a474` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63a478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 9 | `0x63a47c` | **CBRANCH** | `` | `(ram, 0x63a560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x63a484` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000553, 8)` | Load value from memory address |
| 11 | `0x63a484` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x63a484` | **CAST** | `(unique, 0x10000553, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 13 | `0x63a48c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(ram, 0xd326f0, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x63a490` | **INT_ADD** | `(unique, 0x1000055b, 8)` | `(register, 0x40c0, 8), (register, 0x40c8, 8)` | Integer addition |
| 15 | `0x63a490` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x63a490` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000055b, 8)` | Type cast without changing bit representation |
| 17 | `0x63a494` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x63a494` | **CBRANCH** | `` | `(ram, 0x63a560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x63a4a0` | **CALL** | `` | `(ram, 0x639d5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 20 | `0x63a4a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x63a4a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x63a4a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x63a4a0` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x63a4a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x63a4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63a4a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x63a4a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x63a4a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x63a4a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x63a4a8` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x63a4c0` | **CALL** | `` | `(ram, 0x639b24, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 32 | `0x63a4c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x63a4c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x63a4c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x63a4c0` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x63a4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 37 | `0x63a4c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x63a4c8` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x63a4c8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63a4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x63a4cc` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x63a4cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63a4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 44 | `0x63a4d0` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x63a4d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63a4d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63a4d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 48 | `0x63a4dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x63a4dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x63a4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 51 | `0x63a4e0` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x63a4e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63a4e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000563, 8)` | Load value from memory address |
| 54 | `0x63a4e4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x63a4e4` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63a4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x63a4e4` | **CAST** | `(unique, 0x10000563, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 58 | `0x63a4e8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x63a4e8` | **INT_AND** | `(unique, 0x10000072, 1)` | `(unique, 0x10000070, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x63a4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000072, 1)` | Store value to memory address |
| 61 | `0x63a4ec` | **SUBPIECE** | `(unique, 0x10000070, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x63a4ec` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x63a4ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x63a4f0` | **INT_ADD** | `(unique, 0x1000056b, 8)` | `(register, 0x40c0, 8), (register, 0x40c8, 8)` | Integer addition |
| 65 | `0x63a4f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x63a4f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000056b, 8)` | Type cast without changing bit representation |
| 67 | `0x63a4f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 68 | `0x63a4f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x63a4f8` | **CBRANCH** | `` | `(ram, 0x63a584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x63a500` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x63a500` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x63a500` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x63a500` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x63a500` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x63a50c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x63a510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x63a510` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x63a510` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x63a514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x63a514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x63a518` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 82 | `0x63a518` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000343, 8)` | Load value from memory address |
| 83 | `0x63a518` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x63a518` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x63a518` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x63a518` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x63a518` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x63a518` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x63a518` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x63a518` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000035b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x63a518` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x63a518` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000433, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x63a51c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 94 | `0x63a51c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x63a51c` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x63a51c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x63a51c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x63a51c` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x63a51c` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x63a51c` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x63a51c` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x63a51c` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x63a51c` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x63a51c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000044b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x63a520` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 106 | `0x63a520` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 107 | `0x63a520` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x63a520` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x63a520` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x63a520` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x63a520` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x10000383, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x63a520` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000393, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x63a520` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x63a520` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x63a520` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000045b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x63a520` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000046b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x63a524` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 118 | `0x63a528` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 119 | `0x63a52c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 120 | `0x63a530` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 121 | `0x63a530` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x63a538` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 123 | `0x63a538` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x63a53c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 125 | `0x63a53c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 126 | `0x63a540` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 127 | `0x63a544` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 128 | `0x63a544` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 129 | `0x63a544` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 130 | `0x63a54c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x63a54c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x63a54c` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x63a54c` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x63a54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x63a550` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000573, 8)` | Direct function call |
| 136 | `0x63a550` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x63a550` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x63a550` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x63a550` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x63a550` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x63a550` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x63a550` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x63a550` | **CAST** | `(unique, 0x10000573, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 144 | `0x63a554` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x63a55c` | **BRANCH** | `` | `(ram, 0x63a5c0, 1)` | Unconditional jump to target address |
| 146 | `0x63a564` | **COPY** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4)` | Direct copy/assignment of a value |
| 147 | `0x63a580` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 148 | `0x63a580` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x63a580` | **COPY** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4)` | Direct copy/assignment of a value |
| 150 | `0x63a580` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 151 | `0x63a580` | **COPY** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4)` | Direct copy/assignment of a value |
| 152 | `0x63a580` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 153 | `0x63a584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x63a584` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x63a584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000163, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x63a594` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x63a594` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x63a594` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x63a594` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x63a594` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 161 | `0x63a594` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8)` | Load value from memory address |
| 162 | `0x63a594` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8)` | Load value from memory address |
| 163 | `0x63a59c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 164 | `0x63a59c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x63a59c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x63a59c` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x63a59c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002db, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x63a5a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 169 | `0x63a5a8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x63a5a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x63a5ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x63a5ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x63a5b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x63a5b0` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x63a5b0` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x63a5b0` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x63a5b0` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x63a5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x63a5b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 180 | `0x63a5b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | Floating-point addition |
| 181 | `0x63a5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x63a5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x63a5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x63a5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x63a5c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x63a5c0` | **MULTIEQUAL** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (ram, 0xd326f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x63a5c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x63a5cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x63a5d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x63a5f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x1000057b, 8), (const, 0xc47a0000, 4), ...` | Direct function call |
| 191 | `0x63a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x63a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x63a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x63a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x63a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x63a5f0` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x63a5f0` | **CAST** | `(unique, 0x1000057b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 198 | `0x63a5f4` | **CBRANCH** | `` | `(ram, 0x63a658, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 199 | `0x63a5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 200 | `0x63a5fc` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x63a5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x63a604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 203 | `0x63a604` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x63a604` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x63a604` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x63a604` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x63a604` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x63a604` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x63a604` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x63a604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 211 | `0x63a608` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 212 | `0x63a608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x63a608` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x63a618` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 215 | `0x63a61c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 216 | `0x63a620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 217 | `0x63a620` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x63a620` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x63a620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x63a624` | **CBRANCH** | `` | `(ram, 0x63a664, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 221 | `0x63a628` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x63a628` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x63a628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x63a62c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 225 | `0x63a630` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 226 | `0x63a634` | **CBRANCH** | `` | `(ram, 0x63a664, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 227 | `0x63a638` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x63a638` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x63a638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x63a63c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 231 | `0x63a640` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 232 | `0x63a644` | **CBRANCH** | `` | `(ram, 0x63a664, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 233 | `0x63a64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000503, 8), (const, 0x0, 4)` | Store value to memory address |
| 234 | `0x63a64c` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x63a64c` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x63a64c` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x63a64c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x63a64c` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x1000050b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x63a64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0x0, 4)` | Store value to memory address |
| 240 | `0x63a650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 241 | `0x63a650` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x63a650` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x63a650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x63a654` | **BRANCH** | `` | `(ram, 0x63a664, 1)` | Unconditional jump to target address |
| 245 | `0x63a660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000523, 8), (const, 0x0, 4)` | Store value to memory address |
| 246 | `0x63a660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 247 | `0x63a660` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x63a660` | **INDIRECT** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x63a660` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x63a660` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x1000051b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x63a660` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x63a660` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x1000052b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x63a660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 254 | `0x63a660` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x63a660` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x63a660` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x63a660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8), (const, 0x0, 4)` | Store value to memory address |
| 258 | `0x63a664` | **MULTIEQUAL** | `(ram, 0xd326f0, 4)` | `(ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1249 | 1249 | 0 |
| CStack_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1249 | 1250 | 1 |
| CStack_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1250 | 1251 | 1 |
| CStack_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1251 | 1255 | 4 |
| CStack_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1252 | 1255 | 3 |
| CStack_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1253 | 1255 | 2 |
| CStack_80 | (stack, 0xffffffffffffff90, 8) | ? | — | 1253 | 1523 | 270 |
| bVar1 | (register, 0x4000, 1) | ? | — | 297 | 302 | 5 |
| objMat | (register, 0x4000, 8) | ? | — | 84 | 1517 | 1433 |
| pInfo | (register, 0x4008, 8) | ? | — | 74 | 80 | 6 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 167 | 1443 | 1276 |
| this | (register, 0x4000, 8) | ? | — | 80 | 1540 | 1460 |
| local_98 | (register, 0x4040, 8) | ? | — | 1234 | 1519 | 285 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1225 | 1231 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1231 | 1231 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1227 | 1234 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1232 | 1234 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1232 | 1232 | 0 |
| pRVar3 | (register, 0x40b8, 8) | ? | — | 38 | 1380 | 1342 |
| lVar4 | (register, 0x40c0, 8) | ? | — | 64 | 136 | 72 |
| lVar5 | (register, 0x40c8, 8) | ? | — | 69 | 136 | 67 |
| pObj | (register, 0x4008, 8) | ? | — | 1376 | 1404 | 28 |
| fVar6 | (register, 0x5020, 4) | ? | — | 169 | 229 | 60 |
| error | (register, 0x5000, 4) | ? | — | 93 | 93 | 0 |
| fVar7 | (register, 0x5060, 4) | ? | — | 181 | 220 | 39 |
| fVar8 | (register, 0x5080, 4) | ? | — | 187 | 227 | 40 |
| vel | (register, 0x4010, 8) | ? | — | 93 | 93 | 0 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 244 | 1227 | 983 |
| breakStyle | (register, 0x4018, 4) | ? | — | 80 | 611 | 531 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BreakObject_c * | 1 |
| pObj | CObject * | 1 |
| error | float | 1 |
| vel | RwV3d * | 1 |
| breakStyle | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_80 | (stack, 0xffffffffffffff90, 8) | 0x63a5c0 | INDIRECT@0x63a5f0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x63a5c0 | INDIRECT@0x63a5f0 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 96

## Decompiler AST

Nodes: 533 | Edges: 532

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63a438 | — |
| block_1 | BlockNode | B1 | 0x63a474 | — |
| block_2 | BlockNode | B2 | 0x63a480 | — |
| block_3 | BlockNode | B3 | 0x63a498 | — |
| block_4 | BlockNode | B4 | 0x63a584 | — |
| block_5 | BlockNode | B5 | 0x63a4fc | — |
| block_6 | BlockNode | B6 | 0x63a5c0 | — |
| block_7 | BlockNode | B7 | 0x63a658 | — |
| block_8 | BlockNode | B8 | 0x63a5f8 | — |
| block_9 | BlockNode | B9 | 0x63a628 | — |
| block_10 | BlockNode | B10 | 0x63a638 | — |
| block_11 | BlockNode | B11 | 0x63a648 | — |
| block_12 | BlockNode | B12 | 0x63a564 | — |
| block_13 | BlockNode | B13 | 0x63a560 | — |
| stmt_0 | StmtNode | load | 0x63a45c | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63a45c | 1 |
| expr_3 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63a45c | 2 |
| expr_5 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63a45c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63a470 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x63a470 | 5 |
| expr_11 | ExprNode | None (ram, 0x63a560, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x63a474 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63a474 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ab, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63a478 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x63a47c | 9 |
| expr_19 | ExprNode | None (ram, 0x63a560, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x63a484 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000553, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63a484 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63a484 | 12 |
| expr_25 | ExprNode | (unique, 0x10000553, 8) (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63a48c | 13 |
| expr_27 | ExprNode | (register, 0x40c8, 8) (ram, 0xd326f0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63a490 | 14 |
| expr_29 | ExprNode | (unique, 0x1000055b, 8) (register, 0x40c0, 8), (register, 0x40c8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x63a490 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63a490 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000055b, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63a494 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x63a494 | 18 |
| expr_37 | ExprNode | None (ram, 0x63a560, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x63a4a0 | 19 |
| expr_39 | ExprNode | None (ram, 0x639d5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_40 | StmtNode | assignment | 0x63a4a0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63a4a0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x63a4a0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63a4a0 | 23 |
| expr_47 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | load | 0x63a4a4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63a4a4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x63a4a8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63a4a8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x54, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x63a4a8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x54, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x63a4a8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x54, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63a4a8 | 30 |
| expr_61 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | call | 0x63a4c0 | 31 |
| expr_63 | ExprNode | None (ram, 0x639b24, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_64 | StmtNode | assignment | 0x63a4c0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63a4c0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x5d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x63a4c0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x63a4c0 | 35 |
| expr_71 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | store | 0x63a4c8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x74700, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x63a4c8 | 37 |
| expr_75 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x63a4c8 | 38 |
| expr_77 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x61, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63a4c8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x63a4cc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63a4cc | 41 |
| expr_83 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63a4cc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | store | 0x63a4d0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x63a4d0 | 44 |
| expr_89 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x67, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63a4d0 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63a4d4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1c4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x63a4d8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | load | 0x63a4dc | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63a4dc | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_100 | StmtNode | store | 0x63a4e0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x63a4e0 | 51 |
| expr_103 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x63a4e0 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_106 | StmtNode | load | 0x63a4e4 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000563, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x63a4e4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63a4e4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63a4e4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023b, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63a4e4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000563, 8) (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63a4e8 | 58 |
| expr_117 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0xe, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63a4e8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000072, 1) (unique, 0x10000070, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | store | 0x63a4ec | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000072, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x63a4ec | 61 |
| expr_123 | ExprNode | (unique, 0x10000070, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63a4ec | 62 |
| expr_125 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x84, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63a4ec | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63a4f0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000056b, 8) (register, 0x40c0, 8), (register, 0x40c8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x63a4f0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x63a4f0 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000056b, 8) | — | — |
| stmt_134 | StmtNode | load | 0x63a4f4 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x63a4f8 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x63a4f8 | 69 |
| expr_139 | ExprNode | None (ram, 0x63a584, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | load | 0x63a500 | 70 |
| expr_141 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63a500 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x63a500 | 72 |
| expr_145 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x63a500 | 73 |
| expr_147 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x63a500 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024b, 8), (const, 0x32, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x63a50c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_152 | StmtNode | load | 0x63a510 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x63a510 | 77 |
| expr_155 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63a510 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_158 | StmtNode | load | 0x63a514 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63a514 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | load | 0x63a518 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_164 | StmtNode | load | 0x63a518 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000343, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63a518 | 83 |
| expr_167 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63a518 | 84 |
| expr_169 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x63a518 | 85 |
| expr_171 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63a518 | 86 |
| expr_173 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63a518 | 87 |
| expr_175 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x63a518 | 88 |
| expr_177 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x63a518 | 89 |
| expr_179 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63a518 | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000035b, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x63a518 | 91 |
| expr_183 | ExprNode | (unique, 0x10000433, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x63a518 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000433, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | load | 0x63a51c | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000493, 8) | — | — |
| stmt_188 | StmtNode | load | 0x63a51c | 94 |
| expr_189 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x63a51c | 95 |
| expr_191 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x63a51c | 96 |
| expr_193 | ExprNode | (unique, 0x10000293, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x63a51c | 97 |
| expr_195 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x63a51c | 98 |
| expr_197 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x63a51c | 99 |
| expr_199 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63a51c | 100 |
| expr_201 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000373, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63a51c | 101 |
| expr_203 | ExprNode | (unique, 0x10000443, 8) (unique, 0x100003e3, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63a51c | 102 |
| expr_205 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x100003eb, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x63a51c | 103 |
| expr_207 | ExprNode | (unique, 0x10000493, 8) (unique, 0x10000443, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x63a51c | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000044b, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x63a520 | 105 |
| expr_211 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_212 | StmtNode | load | 0x63a520 | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x63a520 | 107 |
| expr_215 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x63a520 | 108 |
| expr_217 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x63a520 | 109 |
| expr_219 | ExprNode | (unique, 0x10000383, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x63a520 | 110 |
| expr_221 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x63a520 | 111 |
| expr_223 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x10000383, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x63a520 | 112 |
| expr_225 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000393, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x63a520 | 113 |
| expr_227 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x63a520 | 114 |
| expr_229 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63a520 | 115 |
| expr_231 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000045b, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x63a520 | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000046b, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63a524 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x63a528 | 118 |
| expr_237 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x63a52c | 119 |
| expr_239 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x63a530 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x63a530 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x63a538 | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x63a538 | 123 |
| expr_247 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x63a53c | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x63a53c | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x63a540 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x63a544 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x63a544 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5080, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x63a544 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | load | 0x63a54c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x63a54c | 131 |
| expr_263 | ExprNode | (unique, 0x10000153, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63a54c | 132 |
| expr_265 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63a54c | 133 |
| expr_267 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63a54c | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a3, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | call | 0x63a550 | 135 |
| expr_271 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_272 | StmtNode | assignment | 0x63a550 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x63a550 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xf4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x63a550 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0xf4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x63a550 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x63a550 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xf4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x63a550 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x63a550 | 142 |
| expr_285 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0xf4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x63a550 | 143 |
| expr_287 | ExprNode | (unique, 0x10000573, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63a554 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff68, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x63a55c | 145 |
| expr_291 | ExprNode | None (ram, 0x63a5c0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x63a564 | 146 |
| expr_293 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4) | — | — |
| stmt_294 | StmtNode | return | 0x63a580 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x63a580 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x63a580 | 149 |
| expr_299 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x63a580 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x63a580 | 151 |
| expr_303 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4) | — | — |
| stmt_304 | StmtNode | return | 0x63a580 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_306 | StmtNode | load | 0x63a584 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x63a584 | 154 |
| expr_309 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x63a584 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000163, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x63a594 | 156 |
| expr_313 | ExprNode | (unique, 0x100004bb, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x63a594 | 157 |
| expr_315 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100004bb, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x63a594 | 158 |
| expr_317 | ExprNode | (unique, 0x100004cb, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x63a594 | 159 |
| expr_319 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63a594 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_322 | StmtNode | load | 0x63a594 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100004c3, 8) | — | — |
| stmt_324 | StmtNode | load | 0x63a594 | 162 |
| expr_325 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100004d3, 8) | — | — |
| stmt_326 | StmtNode | load | 0x63a59c | 163 |
| expr_327 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x63a59c | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x63a59c | 165 |
| expr_331 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x63a59c | 166 |
| expr_333 | ExprNode | (unique, 0x100002db, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x63a59c | 167 |
| expr_335 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002db, 8), (const, 0x32, 8) | — | — |
| stmt_336 | StmtNode | load | 0x63a5a8 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x63a5a8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x63a5a8 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_342 | StmtNode | load | 0x63a5ac | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x63a5ac | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_346 | StmtNode | load | 0x63a5b0 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x63a5b0 | 174 |
| expr_349 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x63a5b0 | 175 |
| expr_351 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x63a5b0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x63a5b0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x63a5b0 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000047b, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x63a5b4 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x63a5b8 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x63a5c0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (register, 0x4... | — | — |
| stmt_364 | StmtNode | assignment | 0x63a5c0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x63a5c0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x63a5c0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x63a5c0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x63a5c0 | 186 |
| expr_373 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x63a5c8 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x63a5cc | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x63a5d0 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_380 | StmtNode | call | 0x63a5f0 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x1000057b, 8), (const, 0x... | — | — |
| stmt_382 | StmtNode | assignment | 0x63a5f0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x129, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x63a5f0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x129, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x63a5f0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x129, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x63a5f0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x129, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x63a5f0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x129, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x63a5f0 | 196 |
| expr_393 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x129, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x63a5f0 | 197 |
| expr_395 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x63a5f4 | 198 |
| expr_397 | ExprNode | None (ram, 0x63a658, 1), (register, 0x4000, 1) | — | — |
| stmt_398 | StmtNode | store | 0x63a5fc | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x63a5fc | 200 |
| expr_401 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x133, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x63a5fc | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_404 | StmtNode | store | 0x63a604 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e3, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x63a604 | 203 |
| expr_407 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x137, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x63a604 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x63a604 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x63a604 | 206 |
| expr_413 | ExprNode | (unique, 0x100004db, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x63a604 | 207 |
| expr_415 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x63a604 | 208 |
| expr_417 | ExprNode | (unique, 0x100004eb, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x63a604 | 209 |
| expr_419 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100004eb, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | store | 0x63a604 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f3, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_422 | StmtNode | load | 0x63a608 | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x63a608 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x63a608 | 213 |
| expr_427 | ExprNode | (unique, 0x100001c3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x63a618 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x63a61c | 215 |
| expr_431 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_432 | StmtNode | store | 0x63a620 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x63a620 | 217 |
| expr_435 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x15a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x63a620 | 218 |
| expr_437 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x63a620 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cb, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x63a624 | 220 |
| expr_441 | ExprNode | None (ram, 0x63a664, 1), (register, 0x100, 1) | — | — |
| stmt_442 | StmtNode | load | 0x63a628 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x63a628 | 222 |
| expr_445 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x63a628 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x63a62c | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x63a630 | 225 |
| expr_451 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x63a634 | 226 |
| expr_453 | ExprNode | None (ram, 0x63a664, 1), (register, 0x100, 1) | — | — |
| stmt_454 | StmtNode | load | 0x63a638 | 227 |
| expr_455 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x63a638 | 228 |
| expr_457 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x63a638 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001eb, 8), (const, 0x8, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x63a63c | 230 |
| expr_461 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x63a640 | 231 |
| expr_463 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_464 | StmtNode | branch | 0x63a644 | 232 |
| expr_465 | ExprNode | None (ram, 0x63a664, 1), (register, 0x100, 1) | — | — |
| stmt_466 | StmtNode | store | 0x63a64c | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000503, 8), (const, 0x0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x63a64c | 234 |
| expr_469 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x194, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x63a64c | 235 |
| expr_471 | ExprNode | (unique, 0x100004fb, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x63a64c | 236 |
| expr_473 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004fb, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x63a64c | 237 |
| expr_475 | ExprNode | (unique, 0x1000050b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x63a64c | 238 |
| expr_477 | ExprNode | (unique, 0x10000513, 8) (unique, 0x1000050b, 8), (const, 0x4, 8) | — | — |
| stmt_478 | StmtNode | store | 0x63a64c | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0x0, 4) | — | — |
| stmt_480 | StmtNode | store | 0x63a650 | 240 |
| expr_481 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x63a650 | 241 |
| expr_483 | ExprNode | (ram, 0xd326f0, 4) (ram, 0xd326f0, 4), (const, 0x196, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x63a650 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63a45c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x63a45c | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x63a45c | (unique, 0x1000022b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63a45c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8), (const, 0x20, 8) | inferred |
| 4 | 0x63a470 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x63a470 | if ((unique, 0x31600, 1)) goto (ram, 0x63a560, 1) |  | (ram, 0x63a560, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x63a474 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 7 | 0x63a474 | (unique, 0x100000ab, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63a478 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 9 | 0x63a47c | if ((register, 0x108, 1)) goto (ram, 0x63a560, 1) |  | (ram, 0x63a560, 1), (register, 0x108, 1) | inferred |
| 10 | 0x63a484 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000553, 8) | exact |
| 11 | 0x63a484 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 12 | 0x63a484 | (unique, 0x10000553, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000553, 8) | (unique, 0xc200, 8) | inferred |
| 13 | 0x63a48c | (register, 0x40c8, 8) = int_sext((ram, 0xd326f0, 4)) | (register, 0x40c8, 8) | (ram, 0xd326f0, 4) | inferred |
| 14 | 0x63a490 | (unique, 0x1000055b, 8) = (register, 0x40c0, 8) + (register, 0x40c8, 8) | (unique, 0x1000055b, 8) | (register, 0x40c0, 8), (register, 0x40c8, 8) | exact |
| 15 | 0x63a490 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x63a490 | (unique, 0xe300, 8) = cast((unique, 0x1000055b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000055b, 8) | inferred |
| 17 | 0x63a494 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x63a494 | if ((unique, 0x31600, 1)) goto (ram, 0x63a560, 1) |  | (ram, 0x63a560, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x63a4a0 | (ram, 0x639d5c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4018, 4)) |  | (ram, 0x639d5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 20 | 0x63a4a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x50, 4) | inferred |
| 21 | 0x63a4a0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x50, 4) | inferred |
| 22 | 0x63a4a0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x50, 4) | inferred |
| 23 | 0x63a4a0 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x50, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x50, 4) | inferred |
| 24 | 0x63a4a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x63a4a4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 26 | 0x63a4a8 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x63a4a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x54, 4) | inferred |
| 28 | 0x63a4a8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x54, 4) | inferred |
| 29 | 0x63a4a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x54, 4) | inferred |
| 30 | 0x63a4a8 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x54, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x54, 4) | inferred |
| 31 | 0x63a4c0 | (ram, 0x639b24, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 8), (register, 0x5000, 4)) |  | (ram, 0x639b24, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 32 | 0x63a4c0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5d, 4) | inferred |
| 33 | 0x63a4c0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5d, 4) | inferred |
| 34 | 0x63a4c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | inferred |
| 35 | 0x63a4c0 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x5d, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x5d, 4) | inferred |
| 36 | 0x63a4c8 | *((unique, 0x100000c3, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x74700, 1) | exact |
| 37 | 0x63a4c8 | (unique, 0x74700, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 38 | 0x63a4c8 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x61, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x61, 4) | inferred |
| 39 | 0x63a4c8 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63a4cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 41 | 0x63a4cc | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x64, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x64, 4) | inferred |
| 42 | 0x63a4cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x63a4d0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 44 | 0x63a4d0 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x67, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x67, 4) | inferred |
| 45 | 0x63a4d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 46 | 0x63a4d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1c4, 8) | inferred |
| 47 | 0x63a4d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 48 | 0x63a4dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x63a4dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 50 | 0x63a4e0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 51 | 0x63a4e0 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x76, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x76, 4) | inferred |
| 52 | 0x63a4e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 53 | 0x63a4e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000563, 8) | exact |
| 54 | 0x63a4e4 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x63a4e4 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 56 | 0x63a4e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023b, 8), (const, 0x28, 8) | inferred |
| 57 | 0x63a4e4 | (unique, 0x10000563, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000563, 8) | (unique, 0xc000, 8) | inferred |
| 58 | 0x63a4e8 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0xe, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0xe, 4) | inferred |
| 59 | 0x63a4e8 | (unique, 0x10000072, 1) = int_and((unique, 0x10000070, 1), (const, 0x1, 1)) | (unique, 0x10000072, 1) | (unique, 0x10000070, 1), (const, 0x1, 1) | inferred |
| 60 | 0x63a4ec | *((unique, 0xbc00, 8)) = (unique, 0x10000072, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000072, 1) | exact |
| 61 | 0x63a4ec | (unique, 0x10000070, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000070, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 62 | 0x63a4ec | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x84, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x84, 4) | inferred |
| 63 | 0x63a4ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 64 | 0x63a4f0 | (unique, 0x1000056b, 8) = (register, 0x40c0, 8) + (register, 0x40c8, 8) | (unique, 0x1000056b, 8) | (register, 0x40c0, 8), (register, 0x40c8, 8) | exact |
| 65 | 0x63a4f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x63a4f0 | (unique, 0xe300, 8) = cast((unique, 0x1000056b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000056b, 8) | inferred |
| 67 | 0x63a4f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 68 | 0x63a4f8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x63a4f8 | if ((unique, 0x31500, 1)) goto (ram, 0x63a584, 1) |  | (ram, 0x63a584, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x63a500 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x63a500 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 72 | 0x63a500 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x63a500 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 74 | 0x63a500 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024b, 8), (const, 0x32, 8) | inferred |
| 75 | 0x63a50c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 76 | 0x63a510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x63a510 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 78 | 0x63a510 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 79 | 0x63a514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x63a514 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 81 | 0x63a518 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 82 | 0x63a518 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000343, 8) | exact |
| 83 | 0x63a518 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 84 | 0x63a518 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x63a518 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x63a518 | (unique, 0x10000343, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 87 | 0x63a518 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 88 | 0x63a518 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 89 | 0x63a518 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 90 | 0x63a518 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000035b, 8), (const, 0xc, 8) | inferred |
| 91 | 0x63a518 | (unique, 0x10000433, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 92 | 0x63a518 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000433, 8), (const, 0x8, 8) | inferred |
| 93 | 0x63a51c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 94 | 0x63a51c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 95 | 0x63a51c | (unique, 0x1000028b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x63a51c | (unique, 0x10000293, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x63a51c | (unique, 0x1000036b, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 98 | 0x63a51c | (unique, 0x10000373, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 99 | 0x63a51c | (unique, 0x100003e3, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 100 | 0x63a51c | (unique, 0x100003eb, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 101 | 0x63a51c | (unique, 0x10000443, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 102 | 0x63a51c | (unique, 0x1000044b, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 103 | 0x63a51c | (unique, 0x10000493, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 104 | 0x63a51c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000044b, 8), (const, 0x4, 8) | inferred |
| 105 | 0x63a520 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 106 | 0x63a520 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 107 | 0x63a520 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x63a520 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x63a520 | (unique, 0x10000383, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 110 | 0x63a520 | (unique, 0x10000393, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 111 | 0x63a520 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x10000383, 8), (const, 0xc, 8)) | (unique, 0x100003fb, 8) | (unique, 0x10000383, 8), (const, 0xc, 8) | inferred |
| 112 | 0x63a520 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0xc, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000393, 8), (const, 0xc, 8) | inferred |
| 113 | 0x63a520 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 114 | 0x63a520 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 115 | 0x63a520 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000045b, 8), (const, 0x4, 8) | inferred |
| 116 | 0x63a520 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000046b, 8), (const, 0x8, 8) | inferred |
| 117 | 0x63a524 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 118 | 0x63a528 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 119 | 0x63a52c | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x63a530 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 121 | 0x63a530 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x63a538 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 123 | 0x63a538 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x63a53c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 125 | 0x63a53c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 126 | 0x63a540 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 127 | 0x63a544 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 128 | 0x63a544 | (stack, 0xffffffffffffff6c, 4) = copy((register, 0x5080, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5080, 4) | inferred |
| 129 | 0x63a544 | (stack, 0xffffffffffffff68, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4) | inferred |
| 130 | 0x63a54c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x63a54c | (unique, 0x10000153, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 132 | 0x63a54c | (unique, 0x100002c3, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 133 | 0x63a54c | (unique, 0x100003a3, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 134 | 0x63a54c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a3, 8), (const, 0x18, 8) | inferred |
| 135 | 0x63a550 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000573, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000573, 8) | inferred |
| 136 | 0x63a550 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 137 | 0x63a550 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xf4, 4) | inferred |
| 138 | 0x63a550 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0xf4, 4) | inferred |
| 139 | 0x63a550 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf4, 4) | inferred |
| 140 | 0x63a550 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xf4, 4) | inferred |
| 141 | 0x63a550 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf4, 4) | inferred |
| 142 | 0x63a550 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0xf4, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0xf4, 4) | inferred |
| 143 | 0x63a550 | (unique, 0x10000573, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000573, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x63a554 | (stack, 0xffffffffffffff68, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff68, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 145 | 0x63a55c | branch((ram, 0x63a5c0, 1)) |  | (ram, 0x63a5c0, 1) | inferred |
| 146 | 0x63a564 | (ram, 0xd326f0, 4) = copy((ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4) | inferred |
| 147 | 0x63a580 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 148 | 0x63a580 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x63a580 | (ram, 0xd326f0, 4) = copy((ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4) | inferred |
| 150 | 0x63a580 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 151 | 0x63a580 | (ram, 0xd326f0, 4) = copy((ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4) | inferred |
| 152 | 0x63a580 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 153 | 0x63a584 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x63a584 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 155 | 0x63a584 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000163, 8), (const, 0x8, 8) | inferred |
| 156 | 0x63a594 | (unique, 0x100004bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004bb, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 157 | 0x63a594 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 158 | 0x63a594 | (unique, 0x100004cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004cb, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 159 | 0x63a594 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x4, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (const, 0x4, 8) | inferred |
| 160 | 0x63a594 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 161 | 0x63a594 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100004c3, 8) | exact |
| 162 | 0x63a594 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100004d3, 8) | exact |
| 163 | 0x63a59c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 164 | 0x63a59c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 165 | 0x63a59c | (unique, 0x1000017b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 166 | 0x63a59c | (unique, 0x100002db, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 167 | 0x63a59c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002db, 8), (const, 0x32, 8) | inferred |
| 168 | 0x63a5a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 169 | 0x63a5a8 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 170 | 0x63a5a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 171 | 0x63a5ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x63a5ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 173 | 0x63a5b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x63a5b0 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x63a5b0 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 176 | 0x63a5b0 | (unique, 0x10000423, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 177 | 0x63a5b0 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 178 | 0x63a5b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047b, 8), (const, 0x8, 8) | inferred |
| 179 | 0x63a5b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 180 | 0x63a5b8 | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x63a5c0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (register, 0x4040, 8) | inferred |
| 182 | 0x63a5c0 | (stack, 0xffffffffffffff70, 4) = phi((register, 0x5040, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x63a5c0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 184 | 0x63a5c0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 185 | 0x63a5c0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 186 | 0x63a5c0 | (ram, 0xd326f0, 4) = phi((ram, 0xd326f0, 4), (ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (ram, 0xd326f0, 4) | inferred |
| 187 | 0x63a5c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 188 | 0x63a5cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 189 | 0x63a5d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 190 | 0x63a5f0 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x1000057b, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x1000057b, 8), (const, 0xc47a0000, 4)... | inferred |
| 191 | 0x63a5f0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x129, 4) | inferred |
| 192 | 0x63a5f0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x129, 4) | inferred |
| 193 | 0x63a5f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x129, 4) | inferred |
| 194 | 0x63a5f0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x129, 4) | inferred |
| 195 | 0x63a5f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x129, 4) | inferred |
| 196 | 0x63a5f0 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x129, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x129, 4) | inferred |
| 197 | 0x63a5f0 | (unique, 0x1000057b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000057b, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x63a5f4 | if ((register, 0x4000, 1)) goto (ram, 0x63a658, 1) |  | (ram, 0x63a658, 1), (register, 0x4000, 1) | inferred |
| 199 | 0x63a5fc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 200 | 0x63a5fc | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x133, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x133, 4) | inferred |
| 201 | 0x63a5fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 202 | 0x63a604 | *((unique, 0x100004e3, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e3, 8), (stack, 0xfffffffffffff... | exact |
| 203 | 0x63a604 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x137, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x137, 4) | inferred |
| 204 | 0x63a604 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 205 | 0x63a604 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | inferred |
| 206 | 0x63a604 | (unique, 0x100004db, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100004db, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 207 | 0x63a604 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 208 | 0x63a604 | (unique, 0x100004eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100004eb, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 209 | 0x63a604 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x4, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004eb, 8), (const, 0x4, 8) | inferred |
| 210 | 0x63a604 | *((unique, 0x100004f3, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f3, 8), (stack, 0xfffffffffffff... | exact |
| 211 | 0x63a608 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 212 | 0x63a608 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 213 | 0x63a608 | (unique, 0x100001c3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x63a618 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 215 | 0x63a61c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 216 | 0x63a620 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 217 | 0x63a620 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x15a, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x15a, 4) | inferred |
| 218 | 0x63a620 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 219 | 0x63a620 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cb, 8), (const, 0x8, 8) | inferred |
| 220 | 0x63a624 | if ((register, 0x100, 1)) goto (ram, 0x63a664, 1) |  | (ram, 0x63a664, 1), (register, 0x100, 1) | inferred |
| 221 | 0x63a628 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x63a628 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 223 | 0x63a628 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8), (const, 0x4, 8) | inferred |
| 224 | 0x63a62c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 225 | 0x63a630 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 226 | 0x63a634 | if ((register, 0x100, 1)) goto (ram, 0x63a664, 1) |  | (ram, 0x63a664, 1), (register, 0x100, 1) | inferred |
| 227 | 0x63a638 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x63a638 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 229 | 0x63a638 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001eb, 8), (const, 0x8, 8) | inferred |
| 230 | 0x63a63c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 231 | 0x63a640 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 232 | 0x63a644 | if ((register, 0x100, 1)) goto (ram, 0x63a664, 1) |  | (ram, 0x63a664, 1), (register, 0x100, 1) | inferred |
| 233 | 0x63a64c | *((unique, 0x10000503, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000503, 8), (const, 0x0, 4) | exact |
| 234 | 0x63a64c | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x194, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x194, 4) | inferred |
| 235 | 0x63a64c | (unique, 0x100004fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100004fb, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 236 | 0x63a64c | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 237 | 0x63a64c | (unique, 0x1000050b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000050b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 238 | 0x63a64c | (unique, 0x10000513, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x4, 8)) | (unique, 0x10000513, 8) | (unique, 0x1000050b, 8), (const, 0x4, 8) | inferred |
| 239 | 0x63a64c | *((unique, 0x10000513, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0x0, 4) | exact |
| 240 | 0x63a650 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 241 | 0x63a650 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x196, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x196, 4) | inferred |
| 242 | 0x63a650 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 243 | 0x63a650 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 244 | 0x63a654 | branch((ram, 0x63a664, 1)) |  | (ram, 0x63a664, 1) | inferred |
| 245 | 0x63a660 | *((unique, 0x10000523, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000523, 8), (const, 0x0, 4) | exact |
| 246 | 0x63a660 | *((unique, 0x1000053b, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0xc47a0000, 4) | exact |
| 247 | 0x63a660 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x217, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x217, 4) | inferred |
| 248 | 0x63a660 | (ram, 0xd326f0, 4) = indirect((ram, 0xd326f0, 4), (const, 0x218, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (const, 0x218, 4) | inferred |
| 249 | 0x63a660 | (unique, 0x1000051b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000051b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 250 | 0x63a660 | (unique, 0x10000523, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x4, 8)) | (unique, 0x10000523, 8) | (unique, 0x1000051b, 8), (const, 0x4, 8) | inferred |
| 251 | 0x63a660 | (unique, 0x1000052b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000052b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 252 | 0x63a660 | (unique, 0x10000533, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x8, 8)) | (unique, 0x10000533, 8) | (unique, 0x1000052b, 8), (const, 0x8, 8) | inferred |
| 253 | 0x63a660 | *((unique, 0x10000533, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x3f800000, 4) | exact |
| 254 | 0x63a660 | (unique, 0x1000053b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000053b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 255 | 0x63a660 | (unique, 0x10000543, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000543, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 256 | 0x63a660 | (unique, 0x1000054b, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (unique, 0x10000543, 8), (const, 0x0, 8) | inferred |
| 257 | 0x63a660 | *((unique, 0x1000054b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054b, 8), (const, 0x0, 4) | exact |
| 258 | 0x63a664 | (ram, 0xd326f0, 4) = phi((ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd326f0, 4)) | (ram, 0xd326f0, 4) | (ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0xd326f0, 4), (ram, 0... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x63a438\n0x63a470"]
    BB1["Block 1\n0x63a474\n0x63a47c"]
    BB2["Block 2\n0x63a480\n0x63a494"]
    BB3["Block 3\n0x63a498\n0x63a4f8"]
    BB4["Block 4\n0x63a584\n0x63a5bc"]
    BB5["Block 5\n0x63a4fc\n0x63a55c"]
    BB6["Block 6\n0x63a5c0\n0x63a5f4"]
    BB7["Block 7\n0x63a658\n0x63a660"]
    BB8["Block 8\n0x63a5f8\n0x63a624"]
    BB9["Block 9\n0x63a628\n0x63a634"]
    BB10["Block 10\n0x63a638\n0x63a644"]
    BB11["Block 11\n0x63a648\n0x63a654"]
    BB12["Block 12\n0x63a564\n0x63a668"]
    BB13["Block 13\n0x63a560\n0x63a580"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63a438 | 0x63a470 | 0 | 2 |
| 1 | 0x63a474 | 0x63a47c | 1 | 2 |
| 2 | 0x63a480 | 0x63a494 | 1 | 2 |
| 3 | 0x63a498 | 0x63a4f8 | 1 | 2 |
| 4 | 0x63a584 | 0x63a5bc | 1 | 1 |
| 5 | 0x63a4fc | 0x63a55c | 1 | 1 |
| 6 | 0x63a5c0 | 0x63a5f4 | 2 | 2 |
| 7 | 0x63a658 | 0x63a660 | 1 | 1 |
| 8 | 0x63a5f8 | 0x63a624 | 1 | 2 |
| 9 | 0x63a628 | 0x63a634 | 1 | 2 |
| 10 | 0x63a638 | 0x63a644 | 1 | 2 |
| 11 | 0x63a648 | 0x63a654 | 1 | 1 |
| 12 | 0x63a564 | 0x63a668 | 5 | 0 |
| 13 | 0x63a560 | 0x63a580 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x63a438\n0x63a473"]
    BB1["Block 1\n0x63a474\n0x63a47f"]
    BB2["Block 2\n0x63a480\n0x63a497"]
    BB3["Block 3\n0x63a498\n0x63a4fb"]
    BB4["Block 4\n0x63a4fc\n0x63a55f"]
    BB5["Block 5\n0x63a560\n0x63a563"]
    BB6["Block 6\n0x63a564\n0x63a583"]
    BB7["Block 7\n0x63a584\n0x63a5bf"]
    BB8["Block 8\n0x63a5c0\n0x63a5f7"]
    BB9["Block 9\n0x63a5f8\n0x63a627"]
    BB10["Block 10\n0x63a628\n0x63a637"]
    BB11["Block 11\n0x63a638\n0x63a647"]
    BB12["Block 12\n0x63a648\n0x63a657"]
    BB13["Block 13\n0x63a658\n0x63a663"]
    BB14["Block 14\n0x63a664\n0x63a66b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63a438 | 0x63a473 | 15 |
| 1 | 0x63a474 | 0x63a47f | 3 |
| 2 | 0x63a480 | 0x63a497 | 6 |
| 3 | 0x63a498 | 0x63a4fb | 25 |
| 4 | 0x63a4fc | 0x63a55f | 25 |
| 5 | 0x63a560 | 0x63a563 | 1 |
| 6 | 0x63a564 | 0x63a583 | 8 |
| 7 | 0x63a584 | 0x63a5bf | 15 |
| 8 | 0x63a5c0 | 0x63a5f7 | 14 |
| 9 | 0x63a5f8 | 0x63a627 | 12 |
| 10 | 0x63a628 | 0x63a637 | 4 |
| 11 | 0x63a638 | 0x63a647 | 4 |
| 12 | 0x63a648 | 0x63a657 | 4 |
| 13 | 0x63a658 | 0x63a663 | 3 |
| 14 | 0x63a664 | 0x63a66b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 6 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakObject_c * |
| parameter | pObj | CObject * |
| parameter | error | float |
| parameter | vel | RwV3d * |
| parameter | breakStyle | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x639d5c, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x639b24, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004e3, 8) |
| global_write | addr: (unique, 0x100004f3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000503, 8) |
| global_write | addr: (unique, 0x10000513, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000523, 8) |
| global_write | addr: (unique, 0x1000053b, 8) |
| global_write | addr: (unique, 0x10000533, 8) |
| global_write | addr: (unique, 0x1000054b, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Add_caller["Add"]
    Add_caller --> Init
    SetBreakInfo_callee["SetBreakInfo"]
    Init -->|"call"| SetBreakInfo_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    Init -->|"call"| RwFrameGetLTM_callee
    SetGroupData_callee["SetGroupData"]
    Init -->|"call"| SetGroupData_callee
    operator__callee["operator*"]
    Init -->|"call"| operator__callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    Init -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Add` | `BreakManager_c` | `0x63b0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBreakInfo` | `BreakObject_c` | `0x639d5c` | `0x63a4a0` | No | No |  |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x63a4a8` | No | Yes | RwFrameGetLTM |
| `SetGroupData` | `BreakObject_c` | `0x639b24` | `0x63a4c0` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x63a550` | No | Yes | operator* |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x63a5f0` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ac38` | — | — | INDIRECTION | No | Yes |
| `0x8d9ae0` | — | — | DATA | No | Yes |
| `0x63b0dc` | BreakManager_c::Add | BreakManager_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `BreakObject_c`

```mermaid
classDiagram
    class BreakObject_c {
        bool8 m_smashed
        bool8 m_active
        bool8 m_produceSparks
        bool8 m_drawLast
        int32 m_numGroups
        BreakObject_c()
        ~BreakObject_c()
        CalcGroupCenter()
        SetGroupData()
        SetBreakInfo()
    }
    note "No inheritance relations found"
```

