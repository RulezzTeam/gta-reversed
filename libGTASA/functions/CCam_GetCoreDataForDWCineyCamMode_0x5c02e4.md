# Function: `GetCoreDataForDWCineyCamMode`

> **Qualified Name:** `CCam::GetCoreDataForDWCineyCamMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c02e4` |
| **Signature** | `void GetCoreDataForDWCineyCamMode(CCam * this, CEntity * * pEntity, CVehicle * * pVehicle, CVector * dst, CVector * src, CVector * targetUp, CVector * targetRight, CVector * targetForward, CVector * targetMotion, float * targetVel, CVector * targetAngMotion, float * targetAngVel, CColSphere * sph)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x5c02e4` .. `0x5c04cb` |

## Function Metadata

**Comment:**

Camera.cpp:17361
DWARF DIE: 984b74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetCoreDataForDWCineyCamMode(CCam * this, CEntity * * pEntity, CVehicle * * pVehicle, CVector * dst, CVector * src, CVector * targetUp, CVector * targetRight, CVector * targetForward, CVector * targetMotion, float * targetVel, CVector * targetAngMotion, float * targetAngVel, CColSphere * sph)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c02e4
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void GetCoreDataForDWCineyCamMode(CCam * this, CEntity * * pEntity, CVehicle * * pVehicle, CVector * dst, CVector * src, CVector * targetUp, CVector * targetRight, CVector * targetForward, CVector * targetMotion, float * targetVel, CVector * targetAngMotion, float * targetAngVel, CColSphere * sph)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: Set @ 0x32b450 | CColSphere
 * TYPE: float | float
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CCam * | CCam
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity * * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CColSphere * | CColSphere
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:17361
   DWARF DIE: 984b74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetCoreDataForDWCineyCamMode(CCam * this, CEntity * * pEntity,
   CVehicle * * pVehicle, CVector * dst, CVector * src, CVector * targetUp, CVector * targetRight,
   CVector * targetForward, CVector * targetMotion, float * targetVel, CVector * targetAngMotion,
   float * targetAngVel, CColSphere * sph) */

void __thiscall
CCam::GetCoreDataForDWCineyCamMode
          (CCam *this,CEntity **pEntity,CVehicle **pVehicle,CVector *dst,CVector *src,
          CVector *targetUp,CVector *targetRight,CVector *targetForward,CVector *targetMotion,
          float *targetVel,CVector *targetAngMotion,float *targetAngVel,CColSphere *sph)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  CVehicle *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector CVar8;
  CVector local_70;
  
  pCVar3 = (CVehicle *)this->CamTargetEntity;
  *pEntity = (CEntity *)pCVar3;
  *pVehicle = pCVar3;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  (dst->super_RwV3d).z = (pCVar1->m_translate).super_RwV3d.z;
  RVar2 = (pCVar1->m_translate).super_RwV3d.y;
  (dst->super_RwV3d).x = (pCVar1->m_translate).super_RwV3d.x;
  (dst->super_RwV3d).y = RVar2;
  (src->super_RwV3d).z = DWCineyCamLastPos.super_RwV3d.z;
  RVar2 = DWCineyCamLastPos.super_RwV3d.y;
  (src->super_RwV3d).x = DWCineyCamLastPos.super_RwV3d.x;
  (src->super_RwV3d).y = RVar2;
                    /* Begin: inline CVector GetUp(CPlaceable * this) */
  pCVar4 = ((*pVehicle)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    fVar5 = 1.0;
    fVar6 = 0.0;
    fVar7 = 0.0;
  }
  else {
    fVar7 = pCVar4->xz;
    fVar6 = pCVar4->yz;
    fVar5 = pCVar4->zz;
  }
  (targetUp->super_RwV3d).x = fVar7;
  (targetUp->super_RwV3d).y = fVar6;
  (targetUp->super_RwV3d).z = fVar5;
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
  pCVar4 = ((*pVehicle)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetRight(CSimpleTransform * this) */
    fVar6 = ((*pVehicle)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Cos(float f) */
    fVar5 = cosf(fVar6);
                    /* Begin: inline float Sin(float f) */
    fVar6 = sinf(fVar6);
    fVar7 = 0.0;
  }
  else {
    fVar5 = pCVar4->xx;
    fVar6 = pCVar4->yx;
    fVar7 = pCVar4->zx;
  }
  (targetRight->super_RwV3d).x = fVar5;
  (targetRight->super_RwV3d).y = fVar6;
  (targetRight->super_RwV3d).z = fVar7;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
  pCVar4 = ((*pVehicle)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
    fVar6 = ((*pVehicle)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
    fVar5 = sinf(fVar6);
    fVar5 = -fVar5;
                    /* Begin: inline float Cos(float f) */
    fVar6 = cosf(fVar6);
    fVar7 = 0.0;
  }
  else {
    fVar5 = pCVar4->xy;
    fVar6 = pCVar4->yy;
    fVar7 = pCVar4->zy;
  }
  (targetForward->super_RwV3d).x = fVar5;
  (targetForward->super_RwV3d).y = fVar6;
  (targetForward->super_RwV3d).z = fVar7;
  pCVar3 = *pVehicle;
  RVar2 = (pCVar3->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  (targetMotion->super_RwV3d).x = (pCVar3->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  (targetMotion->super_RwV3d).y = RVar2;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar5 = (targetMotion->super_RwV3d).x;
  fVar6 = (targetMotion->super_RwV3d).y;
  (targetMotion->super_RwV3d).z = (pCVar3->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  fVar7 = (targetMotion->super_RwV3d).z;
  *targetVel = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7);
  pCVar3 = *pVehicle;
  RVar2 = (pCVar3->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
  (targetAngMotion->super_RwV3d).x = (pCVar3->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x;
  (targetAngMotion->super_RwV3d).y = RVar2;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar5 = (targetAngMotion->super_RwV3d).x;
  fVar6 = (targetAngMotion->super_RwV3d).y;
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  (targetAngMotion->super_RwV3d).z = (pCVar3->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
  fVar7 = (targetAngMotion->super_RwV3d).z;
  *targetAngVel = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7);
  fVar5 = (CModelInfo::ms_modelInfoPtrs[((*pVehicle)->super_CPhysical).super_CEntity.m_nModelIndex]
           ->m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius;
  CVar8 = CEntity::GetBoundCentre((CEntity *)*pVehicle);
  local_70.super_RwV3d.z = CVar8.super_RwV3d.z;
  local_70.super_RwV3d.y = CVar8.super_RwV3d.y;
  local_70.super_RwV3d.x = CVar8.super_RwV3d.x;
  CColSphere::Set(sph,fVar5,&local_70,'\0','\0',0xff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c02e4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5c0304` | **LOAD** | `(unique, 0x100006d3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5c0304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c0304` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006d3, 8)` | Type cast without changing bit representation |
| 4 | `0x5c0314` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100006db, 8)` | Store value to memory address |
| 5 | `0x5c0314` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5c0314` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5c0314` | **CAST** | `(unique, 0x100006db, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x5c0318` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 9 | `0x5c0318` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5c0318` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5c031c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5c031c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c031c` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c031c` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c031c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000447, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c0320` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c0320` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c0320` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c0320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000457, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c0324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5c0328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x5c032c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5c032c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006c3, 8), (unique, 0x100006cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5c032c` | **COPY** | `(unique, 0x100006c3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x5c032c` | **COPY** | `(unique, 0x100006cb, 8)` | `(unique, 0x100006e3, 8)` | Direct copy/assignment of a value |
| 26 | `0x5c032c` | **CAST** | `(unique, 0x100006e3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x5c0330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5c0330` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5c0330` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5c0330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c0334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x5c0334` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5c0334` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5c0334` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5c0334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5c0338` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5c0338` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5c0338` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x1000056f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5c0338` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c0338` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x1000057f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5c0338` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000587, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c0338` | **LOAD** | `(unique, 0x10000597, 4)` | `(const, 0x1b1, 4), (unique, 0x10000577, 8)` | Load value from memory address |
| 43 | `0x5c0338` | **LOAD** | `(unique, 0x1000059b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8)` | Load value from memory address |
| 44 | `0x5c033c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a7, 8), (unique, 0x10000597, 4)` | Store value to memory address |
| 45 | `0x5c033c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5c033c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5c033c` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c033c` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c033c` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c033c` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100005af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5c033c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b7, 8), (unique, 0x1000059b, 4)` | Store value to memory address |
| 52 | `0x5c034c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcbba5c, 4)` | Store value to memory address |
| 53 | `0x5c034c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5c034c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5c034c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5c034c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c0354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c7, 8), (ram, 0xcbba54, 4)` | Store value to memory address |
| 58 | `0x5c0354` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5c0354` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5c0354` | **SUBPIECE** | `(ram, 0xcbba54, 4)` | `(ram, 0xcbba54, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x5c0354` | **SUBPIECE** | `(ram, 0xcbba58, 4)` | `(ram, 0xcbba54, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x5c0354` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5c0354` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x100005bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5c0354` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5c0354` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100005cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5c0354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8), (unique, 0x100006bf, 4)` | Store value to memory address |
| 67 | `0x5c0354` | **COPY** | `(unique, 0x100006bf, 4)` | `(ram, 0xcbba58, 4)` | Direct copy/assignment of a value |
| 68 | `0x5c0358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 69 | `0x5c035c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5c035c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5c035c` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5c035c` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5c035c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5c0360` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x5c0360` | **CBRANCH** | `` | `(ram, 0x5c0370, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5c0364` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 77 | `0x5c0364` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x5c0364` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5c0364` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5c0368` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x5c0368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5c036c` | **BRANCH** | `` | `(ram, 0x5c037c, 1)` | Unconditional jump to target address |
| 83 | `0x5c0370` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 84 | `0x5c0374` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x5c0378` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x5c037c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000327, 8), (register, 0x5040, 4)` | Store value to memory address |
| 87 | `0x5c037c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 88 | `0x5c037c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5c037c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5c037c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5c037c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5c037c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5c037c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5c037c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5c037c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5c037c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5c037c` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5c037c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000107, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5c0380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 100 | `0x5c0380` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5c0380` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5c0380` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5c0380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000117, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5c0384` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 105 | `0x5c0394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x5c0394` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5c0394` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5c0394` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5c0394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5c0398` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 111 | `0x5c0398` | **CBRANCH** | `` | `(ram, 0x5c03a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5c039c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 113 | `0x5c039c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 114 | `0x5c039c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5c039c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5c03a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x5c03a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5c03a4` | **BRANCH** | `` | `(ram, 0x5c03c4, 1)` | Unconditional jump to target address |
| 119 | `0x5c03a8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x5c03a8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5c03a8` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5c03a8` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5c03a8` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x1000048f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5c03a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000517, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5c03b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 126 | `0x5c03b0` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5c03b0` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5c03bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 129 | `0x5c03bc` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5c03bc` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5c03c0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x5c03c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8), (register, 0x5100, 4)` | Store value to memory address |
| 133 | `0x5c03c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 134 | `0x5c03c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5c03c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5c03c4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5c03c4` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5c03c4` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5c03c4` | **MULTIEQUAL** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (ram, 0xcbba54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5c03c4` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5c03c4` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5c03c4` | **MULTIEQUAL** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5c03c4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5c03c4` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5c03c4` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5c03c4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000167, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5c03c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 148 | `0x5c03c8` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5c03c8` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5c03c8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5c03c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5c03cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 153 | `0x5c03d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x5c03d0` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5c03d0` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5c03d0` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5c03d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5c03d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 159 | `0x5c03d4` | **CBRANCH** | `` | `(ram, 0x5c03e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 160 | `0x5c03d8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 161 | `0x5c03d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 162 | `0x5c03d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5c03d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5c03dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x5c03dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5c03e0` | **BRANCH** | `` | `(ram, 0x5c0400, 1)` | Unconditional jump to target address |
| 167 | `0x5c03e4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x5c03e4` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5c03e4` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5c03e4` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5c03e4` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x100004af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5c03e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5c03ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 174 | `0x5c03ec` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5c03ec` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5c03f0` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 177 | `0x5c03f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 178 | `0x5c03f8` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5c03f8` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5c03fc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x5c0400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000397, 8), (register, 0x5120, 4)` | Store value to memory address |
| 182 | `0x5c0400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 183 | `0x5c0400` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5c0400` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5c0400` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5c0400` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5c0400` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5c0400` | **MULTIEQUAL** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (ram, 0xcbba54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5c0400` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5c0400` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5c0400` | **MULTIEQUAL** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5c0400` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5c0400` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5c0400` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5c0400` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5c0404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 197 | `0x5c0404` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5c0404` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5c0404` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5c0404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5c0408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 202 | `0x5c040c` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5c040c` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x100005df, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5c040c` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x100005e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5c040c` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x100005ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5c040c` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5c040c` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x100005ff, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5c040c` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x10000607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5c040c` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x1000060f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5c040c` | **LOAD** | `(unique, 0x1000061f, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f7, 8)` | Load value from memory address |
| 211 | `0x5c040c` | **LOAD** | `(unique, 0x10000623, 4)` | `(const, 0x1b1, 4), (unique, 0x10000617, 8)` | Load value from memory address |
| 212 | `0x5c0410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000637, 8), (unique, 0x1000061f, 4)` | Store value to memory address |
| 213 | `0x5c0410` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5c0410` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5c0410` | **COPY** | `(unique, 0x10000627, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 216 | `0x5c0410` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(unique, 0x10000627, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5c0410` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x1000062f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5c0410` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x10000627, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5c0410` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x1000063f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5c0410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000647, 8), (unique, 0x10000623, 4)` | Store value to memory address |
| 221 | `0x5c0414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x5c0414` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5c0414` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x10000207, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5c0414` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5c0414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5c0418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8)` | Load value from memory address |
| 227 | `0x5c0418` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 228 | `0x5c0418` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5c0418` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5c0418` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5c0418` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000021f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5c041c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 233 | `0x5c041c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5c041c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5c041c` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5c041c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5c0420` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x5c0420` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5c0420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5c0424` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 241 | `0x5c0428` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 242 | `0x5c0428` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 243 | `0x5c042c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 244 | `0x5c042c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 245 | `0x5c0430` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 246 | `0x5c0434` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 247 | `0x5c0434` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5c0434` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5c0438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 250 | `0x5c043c` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5c043c` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x1000064f, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5c043c` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x10000657, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5c043c` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x1000065f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5c043c` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5c043c` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x1000066f, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5c043c` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5c043c` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x1000067f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5c043c` | **LOAD** | `(unique, 0x1000068f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000667, 8)` | Load value from memory address |
| 259 | `0x5c043c` | **LOAD** | `(unique, 0x10000693, 4)` | `(const, 0x1b1, 4), (unique, 0x10000687, 8)` | Load value from memory address |
| 260 | `0x5c0440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8), (unique, 0x1000068f, 4)` | Store value to memory address |
| 261 | `0x5c0440` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5c0440` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5c0440` | **COPY** | `(unique, 0x10000697, 8)` | `(stack, 0x10, 8)` | Direct copy/assignment of a value |
| 264 | `0x5c0440` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5c0440` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000069f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5c0440` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5c0440` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x100006af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5c0440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b7, 8), (unique, 0x10000693, 4)` | Store value to memory address |
| 269 | `0x5c0444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x5c0444` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5c0444` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x1000026f, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5c0444` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5c0444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5c0448` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ff, 8)` | Load value from memory address |
| 275 | `0x5c0448` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 276 | `0x5c0448` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(stack, 0x10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5c0448` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(stack, 0x10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5c0448` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5c0448` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000287, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5c0450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 281 | `0x5c0450` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5c0450` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5c0450` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(stack, 0x10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5c0450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000297, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5c0454` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x5c0454` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(stack, 0x10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5c0454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5c0458` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 289 | `0x5c045c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 290 | `0x5c045c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 291 | `0x5c0460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 292 | `0x5c0460` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 293 | `0x5c0464` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 294 | `0x5c0468` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x18, 8), (register, 0x5000, 4)` | Store value to memory address |
| 295 | `0x5c0468` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5c0468` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5c046c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 298 | `0x5c0470` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 299 | `0x5c0470` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 300 | `0x5c0470` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5c0470` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5c0470` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000041f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5c0478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 304 | `0x5c0478` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5c0478` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x5c047c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x5c047c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5c0480` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 309 | `0x5c0480` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5c0480` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x10000437, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5c0480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5c0484` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x100006eb, 8)` | Direct function call |
| 313 | `0x5c0484` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 314 | `0x5c0484` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x5c0484` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x5c0484` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5c0484` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5c0484` | **CAST** | `(unique, 0x100006eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 319 | `0x5c04a8` | **CALL** | `` | `(ram, 0x32b450, 8), (stack, 0x20, 8), (register, 0x5100, 4), (registe...` | Direct function call |
| 320 | `0x5c04a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5c04a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5c04a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5c04a8` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5c04a8` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5c04c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 326 | `0x5c04c8` | **COPY** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8)` | Direct copy/assignment of a value |
| 327 | `0x5c04c8` | **COPY** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5020, 4) | ? | — | 177 | 783 | 606 |
| fVar7 | (register, 0x5020, 4) | ? | — | 166 | 783 | 617 |
| fVar7 | (register, 0x5020, 4) | ? | — | 438 | 783 | 345 |
| fVar7 | (register, 0x5020, 4) | ? | — | 208 | 782 | 574 |
| fVar7 | (register, 0x5020, 4) | ? | — | 197 | 782 | 585 |
| fVar7 | (register, 0x5020, 4) | ? | — | 413 | 782 | 369 |
| fVar7 | (register, 0x5040, 4) | ? | — | 128 | 829 | 701 |
| fVar7 | (register, 0x5040, 4) | ? | — | 109 | 829 | 720 |
| fVar7 | (register, 0x5040, 4) | ? | — | 455 | 829 | 374 |
| fVar7 | (register, 0x5040, 4) | ? | — | 233 | 245 | 12 |
| fVar7 | (register, 0x5040, 4) | ? | — | 279 | 291 | 12 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 321 | 475 | 154 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 50 | 1440 | 1390 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 210 | 1408 | 1198 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 255 | 1424 | 1169 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 105 | 1242 | 1137 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 150 | 1252 | 1102 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 181 | 1264 | 1083 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 52 | 1228 | 1176 |
| fVar5 | (register, 0x5000, 4) | ? | — | 132 | 950 | 818 |
| fVar5 | (register, 0x5000, 4) | ? | — | 121 | 950 | 829 |
| fVar5 | (register, 0x5000, 4) | ? | — | 950 | 951 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 428 | 958 | 530 |
| fVar5 | (register, 0x5000, 4) | ? | — | 401 | 402 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 219 | 243 | 24 |
| fVar5 | (register, 0x5000, 4) | ? | — | 264 | 289 | 25 |
| fVar5 | (register, 0x5100, 4) | ? | — | 173 | 958 | 785 |
| fVar5 | (register, 0x5100, 4) | ? | — | 154 | 958 | 804 |
| fVar5 | (register, 0x5100, 4) | ? | — | 315 | 341 | 26 |
| fVar5 | (register, 0x5120, 4) | ? | — | 204 | 971 | 767 |
| fVar5 | (register, 0x5120, 4) | ? | — | 185 | 971 | 786 |
| fVar5 | (register, 0x5120, 4) | ? | — | 402 | 971 | 569 |
| fVar6 | (register, 0x5000, 4) | ? | — | 175 | 954 | 779 |
| fVar6 | (register, 0x5000, 4) | ? | — | 160 | 954 | 794 |
| fVar6 | (register, 0x5000, 4) | ? | — | 436 | 954 | 518 |
| fVar6 | (register, 0x5000, 4) | ? | — | 206 | 967 | 761 |
| fVar6 | (register, 0x5000, 4) | ? | — | 191 | 967 | 776 |
| fVar6 | (register, 0x5000, 4) | ? | — | 411 | 967 | 556 |
| fVar6 | (register, 0x5020, 4) | ? | — | 130 | 784 | 654 |
| fVar6 | (register, 0x5020, 4) | ? | — | 115 | 784 | 669 |
| fVar6 | (register, 0x5020, 4) | ? | — | 449 | 784 | 335 |
| fVar6 | (register, 0x5020, 4) | ? | — | 225 | 238 | 13 |
| fVar6 | (register, 0x5020, 4) | ? | — | 270 | 284 | 14 |
| fVar6 | (register, 0x5100, 4) | ? | — | 392 | 411 | 19 |
| fVar6 | (register, 0x5120, 4) | ? | — | 419 | 436 | 17 |
| this | (register, 0x4000, 8) | ? | — | 1223 | 1223 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 497 | 1387 | 890 |
| pCVar1 | (unique, 0x100006c3, 8) | ? | — | 497 | 1437 | 940 |
| pCVar1 | (unique, 0x100006cb, 8) | ? | — | 497 | 1438 | 941 |
| RVar2 | (unique, 0x1000059b, 4) | ? | — | 1391 | 1396 | 5 |
| RVar2 | (unique, 0x10000623, 4) | ? | — | 1413 | 1419 | 6 |
| RVar2 | (unique, 0x10000693, 4) | ? | — | 1429 | 1435 | 6 |
| RVar2 | (unique, 0x100006bf, 4) | ? | — | 1403 | 1436 | 33 |
| pVehicle | (register, 0x4010, 8) | ? | — | 50 | 301 | 251 |
| pEntity | (register, 0x4008, 8) | ? | — | 48 | 48 | 0 |
| src | (register, 0x4020, 8) | ? | — | 1235 | 1401 | 166 |
| dst | (register, 0x4018, 8) | ? | — | 1231 | 1394 | 163 |
| targetRight | (register, 0x4030, 8) | ? | — | 1255 | 1258 | 3 |
| targetUp | (register, 0x4028, 8) | ? | — | 1243 | 1246 | 3 |
| targetMotion | (stack, 0x0, 8) | ? | — | 1278 | 1414 | 136 |
| targetForward | (register, 0x4038, 8) | ? | — | 1267 | 1270 | 3 |
| targetAngMotion | (stack, 0x10, 8) | ? | — | 1291 | 1430 | 139 |
| targetVel | (stack, 0x8, 8) | ? | — | 253 | 253 | 0 |
| local_70 | (register, 0x5000, 4) | ? | — | 475 | 1045 | 570 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1045 | 1045 | 0 |
| sph | (stack, 0x20, 8) | ? | — | 341 | 341 | 0 |
| targetAngVel | (stack, 0x18, 8) | ? | — | 299 | 299 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| pVehicle | CVehicle * * | 1 |
| pEntity | CEntity * * | 1 |
| src | CVector * | 1 |
| dst | CVector * | 1 |
| targetRight | CVector * | 1 |
| targetUp | CVector * | 1 |
| targetMotion | CVector * | 1 |
| targetForward | CVector * | 1 |
| targetAngMotion | CVector * | 1 |
| targetVel | float * | 1 |
| sph | CColSphere * | 1 |
| targetAngVel | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5020, 4) | 0x5c03c4 | STORE@0x5c03c8 |
| fVar7 | (register, 0x5020, 4) | 0x5c0400 | STORE@0x5c0404 |
| fVar7 | (register, 0x5040, 4) | 0x5c037c | STORE@0x5c037c |
| fVar5 | (register, 0x5000, 4) | 0x5c037c | STORE@0x5c0380 |
| fVar5 | (register, 0x5100, 4) | 0x5c03c4 | STORE@0x5c03c4 |
| fVar5 | (register, 0x5120, 4) | 0x5c0400 | STORE@0x5c0400 |
| fVar6 | (register, 0x5000, 4) | 0x5c03c4 | STORE@0x5c03c4 |
| fVar6 | (register, 0x5000, 4) | 0x5c0400 | STORE@0x5c0400 |
| fVar6 | (register, 0x5020, 4) | 0x5c037c | STORE@0x5c037c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5c032c | PTRSUB@0x5c0330, PTRSUB@0x5c0338, PTRSUB@0x5c0338 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 173

## Decompiler AST

Nodes: 669 | Edges: 668

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c02e4 | — |
| block_1 | BlockNode | B1 | 0x5c032c | — |
| block_2 | BlockNode | B2 | 0x5c032c | — |
| block_3 | BlockNode | B3 | 0x5c0370 | — |
| block_4 | BlockNode | B4 | 0x5c0364 | — |
| block_5 | BlockNode | B5 | 0x5c037c | — |
| block_6 | BlockNode | B6 | 0x5c03a8 | — |
| block_7 | BlockNode | B7 | 0x5c039c | — |
| block_8 | BlockNode | B8 | 0x5c03c4 | — |
| block_9 | BlockNode | B9 | 0x5c03e4 | — |
| block_10 | BlockNode | B10 | 0x5c03d8 | — |
| block_11 | BlockNode | B11 | 0x5c0400 | — |
| stmt_0 | StmtNode | assignment | 0x5c02e4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5c0304 | 1 |
| expr_3 | ExprNode | (unique, 0x100006d3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c0304 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c0304 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x100006d3, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5c0314 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100006db, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c0314 | 5 |
| expr_11 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c0314 | 6 |
| expr_13 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c0314 | 7 |
| expr_15 | ExprNode | (unique, 0x100006db, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5c0318 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c0318 | 9 |
| expr_19 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c0318 | 10 |
| expr_21 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | load | 0x5c031c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c031c | 12 |
| expr_25 | ExprNode | (unique, 0x10000067, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c031c | 13 |
| expr_27 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c031c | 14 |
| expr_29 | ExprNode | (unique, 0x10000447, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c031c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000447, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c0320 | 16 |
| expr_33 | ExprNode | (unique, 0x10000077, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c0320 | 17 |
| expr_35 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c0320 | 18 |
| expr_37 | ExprNode | (unique, 0x10000457, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c0320 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000457, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c0324 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c0328 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5c032c | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c032c | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006c3, 8), (unique, 0x100006cb, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c032c | 24 |
| expr_49 | ExprNode | (unique, 0x100006c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c032c | 25 |
| expr_51 | ExprNode | (unique, 0x100006cb, 8) (unique, 0x100006e3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c032c | 26 |
| expr_53 | ExprNode | (unique, 0x100006e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5c0330 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c0330 | 28 |
| expr_57 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c0330 | 29 |
| expr_59 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c0330 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ef, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5c0334 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c0334 | 32 |
| expr_65 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x55, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c0334 | 33 |
| expr_67 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x55, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c0334 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c0334 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009f, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c0338 | 36 |
| expr_73 | ExprNode | (unique, 0x10000567, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c0338 | 37 |
| expr_75 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x10000567, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c0338 | 38 |
| expr_77 | ExprNode | (unique, 0x10000577, 8) (unique, 0x1000056f, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c0338 | 39 |
| expr_79 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c0338 | 40 |
| expr_81 | ExprNode | (unique, 0x10000587, 8) (unique, 0x1000057f, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c0338 | 41 |
| expr_83 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x10000587, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5c0338 | 42 |
| expr_85 | ExprNode | (unique, 0x10000597, 4) (const, 0x1b1, 4), (unique, 0x10000577, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5c0338 | 43 |
| expr_87 | ExprNode | (unique, 0x1000059b, 4) (const, 0x1b1, 4), (unique, 0x1000058f, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5c033c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a7, 8), (unique, 0x10000597, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c033c | 45 |
| expr_91 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x59, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c033c | 46 |
| expr_93 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x59, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c033c | 47 |
| expr_95 | ExprNode | (unique, 0x1000059f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c033c | 48 |
| expr_97 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x1000059f, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c033c | 49 |
| expr_99 | ExprNode | (unique, 0x100005af, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c033c | 50 |
| expr_101 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x100005af, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | store | 0x5c033c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b7, 8), (unique, 0x1000059b, 4) | — | — |
| stmt_104 | StmtNode | store | 0x5c034c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcbba5c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c034c | 53 |
| expr_107 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x61, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c034c | 54 |
| expr_109 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x61, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c034c | 55 |
| expr_111 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c034c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bf, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x5c0354 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c7, 8), (ram, 0xcbba54, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c0354 | 58 |
| expr_117 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x65, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c0354 | 59 |
| expr_119 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x65, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c0354 | 60 |
| expr_121 | ExprNode | (ram, 0xcbba54, 4) (ram, 0xcbba54, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c0354 | 61 |
| expr_123 | ExprNode | (ram, 0xcbba58, 4) (ram, 0xcbba54, 8), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c0354 | 62 |
| expr_125 | ExprNode | (unique, 0x100005bf, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c0354 | 63 |
| expr_127 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x100005bf, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c0354 | 64 |
| expr_129 | ExprNode | (unique, 0x100005cf, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c0354 | 65 |
| expr_131 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x100005cf, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | store | 0x5c0354 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d7, 8), (unique, 0x100006bf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c0354 | 67 |
| expr_135 | ExprNode | (unique, 0x100006bf, 4) (ram, 0xcbba58, 4) | — | — |
| stmt_136 | StmtNode | load | 0x5c0358 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5c035c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c035c | 70 |
| expr_141 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c035c | 71 |
| expr_143 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c035c | 72 |
| expr_145 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c035c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000046f, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c0360 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x5c0360 | 75 |
| expr_151 | ExprNode | None (ram, 0x5c0370, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x5c0364 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_154 | StmtNode | load | 0x5c0364 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c0364 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c0364 | 79 |
| expr_159 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_160 | StmtNode | load | 0x5c0368 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c0368 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x5c036c | 82 |
| expr_165 | ExprNode | None (ram, 0x5c037c, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c0370 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c0374 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c0378 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | store | 0x5c037c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000327, 8), (register, 0x5040, 4) | — | — |
| stmt_174 | StmtNode | store | 0x5c037c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c037c | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c037c | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c037c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c037c | 91 |
| expr_183 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x80, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c037c | 92 |
| expr_185 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x82, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c037c | 93 |
| expr_187 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x80, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c037c | 94 |
| expr_189 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x82, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c037c | 95 |
| expr_191 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c037c | 96 |
| expr_193 | ExprNode | (unique, 0x10000107, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c037c | 97 |
| expr_195 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c037c | 98 |
| expr_197 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000107, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | store | 0x5c0380 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c0380 | 100 |
| expr_201 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x84, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c0380 | 101 |
| expr_203 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x84, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c0380 | 102 |
| expr_205 | ExprNode | (unique, 0x10000117, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c0380 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000117, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5c0384 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_210 | StmtNode | load | 0x5c0394 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c0394 | 106 |
| expr_213 | ExprNode | (unique, 0x10000127, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c0394 | 107 |
| expr_215 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c0394 | 108 |
| expr_217 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x1000033f, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c0394 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000047f, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c0398 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x5c0398 | 111 |
| expr_223 | ExprNode | None (ram, 0x5c03a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | load | 0x5c039c | 112 |
| expr_225 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_226 | StmtNode | load | 0x5c039c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c039c | 114 |
| expr_229 | ExprNode | (unique, 0x10000137, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c039c | 115 |
| expr_231 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | load | 0x5c03a0 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c03a0 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x5c03a4 | 118 |
| expr_237 | ExprNode | None (ram, 0x5c03c4, 1) | — | — |
| stmt_238 | StmtNode | load | 0x5c03a8 | 119 |
| expr_239 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c03a8 | 120 |
| expr_241 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c03a8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5c03a8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x1000034f, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c03a8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000517, 8) (unique, 0x1000048f, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c03a8 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000517, 8), (const, 0xc, 8) | — | — |
| stmt_250 | StmtNode | call | 0x5c03b0 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c03b0 | 126 |
| expr_253 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x1ac, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c03b0 | 127 |
| expr_255 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x1ac, 4) | — | — |
| stmt_256 | StmtNode | call | 0x5c03bc | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5c03bc | 129 |
| expr_259 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x1b4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5c03bc | 130 |
| expr_261 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x1b4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5c03c0 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | store | 0x5c03c4 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035f, 8), (register, 0x5100, 4) | — | — |
| stmt_266 | StmtNode | store | 0x5c03c4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c03c4 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c03c4 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c03c4 | 136 |
| expr_273 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5c03c4 | 137 |
| expr_275 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0xad, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c03c4 | 138 |
| expr_277 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0xaf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c03c4 | 139 |
| expr_279 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (ram, 0xcbba54, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c03c4 | 140 |
| expr_281 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0xad, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c03c4 | 141 |
| expr_283 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0xaf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c03c4 | 142 |
| expr_285 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c03c4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c03c4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000167, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c03c4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c03c4 | 146 |
| expr_293 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000167, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | store | 0x5c03c8 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c03c8 | 148 |
| expr_297 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0xb1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5c03c8 | 149 |
| expr_299 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0xb1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c03c8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000177, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c03c8 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | load | 0x5c03cc | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_306 | StmtNode | load | 0x5c03d0 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5c03d0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000187, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5c03d0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000377, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c03d0 | 156 |
| expr_313 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5c03d0 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049f, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5c03d4 | 158 |
| expr_317 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x5c03d4 | 159 |
| expr_319 | ExprNode | None (ram, 0x5c03e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_320 | StmtNode | load | 0x5c03d8 | 160 |
| expr_321 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_322 | StmtNode | load | 0x5c03d8 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c03d8 | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5c03d8 | 163 |
| expr_327 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_328 | StmtNode | load | 0x5c03dc | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c03dc | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x5c03e0 | 166 |
| expr_333 | ExprNode | None (ram, 0x5c0400, 1) | — | — |
| stmt_334 | StmtNode | load | 0x5c03e4 | 167 |
| expr_335 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c03e4 | 168 |
| expr_337 | ExprNode | (unique, 0x100001af, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5c03e4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000387, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c03e4 | 170 |
| expr_341 | ExprNode | (unique, 0x100004af, 8) (unique, 0x10000387, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c03e4 | 171 |
| expr_343 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x100004af, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c03e4 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000052f, 8), (const, 0xc, 8) | — | — |
| stmt_346 | StmtNode | call | 0x5c03ec | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c03ec | 174 |
| expr_349 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x191, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c03ec | 175 |
| expr_351 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x191, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5c03f0 | 176 |
| expr_353 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | call | 0x5c03f8 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c03f8 | 178 |
| expr_357 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x19b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5c03f8 | 179 |
| expr_359 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x19b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c03fc | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | store | 0x5c0400 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000397, 8), (register, 0x5120, 4) | — | — |
| stmt_364 | StmtNode | store | 0x5c0400 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5c0400 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c0400 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5c0400 | 185 |
| expr_371 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c0400 | 186 |
| expr_373 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0xcc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c0400 | 187 |
| expr_375 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0xce, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c0400 | 188 |
| expr_377 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (ram, 0xcbba54, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5c0400 | 189 |
| expr_379 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0xcc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5c0400 | 190 |
| expr_381 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0xce, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5c0400 | 191 |
| expr_383 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c0400 | 192 |
| expr_385 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c0400 | 193 |
| expr_387 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5c0400 | 194 |
| expr_389 | ExprNode | (unique, 0x10000397, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5c0400 | 195 |
| expr_391 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001c7, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | store | 0x5c0404 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5c0404 | 197 |
| expr_395 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0xd0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5c0404 | 198 |
| expr_397 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0xd0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5c0404 | 199 |
| expr_399 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5c0404 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | load | 0x5c0408 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5c040c | 202 |
| expr_405 | ExprNode | (unique, 0x100005df, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5c040c | 203 |
| expr_407 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x100005df, 8), (const, 0x68, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5c040c | 204 |
| expr_409 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x100005e7, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5c040c | 205 |
| expr_411 | ExprNode | (unique, 0x100005f7, 8) (unique, 0x100005ef, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5c040c | 206 |
| expr_413 | ExprNode | (unique, 0x100005ff, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c040c | 207 |
| expr_415 | ExprNode | (unique, 0x10000607, 8) (unique, 0x100005ff, 8), (const, 0x68, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5c040c | 208 |
| expr_417 | ExprNode | (unique, 0x1000060f, 8) (unique, 0x10000607, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5c040c | 209 |
| expr_419 | ExprNode | (unique, 0x10000617, 8) (unique, 0x1000060f, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | load | 0x5c040c | 210 |
| expr_421 | ExprNode | (unique, 0x1000061f, 4) (const, 0x1b1, 4), (unique, 0x100005f7, 8) | — | — |
| stmt_422 | StmtNode | load | 0x5c040c | 211 |
| expr_423 | ExprNode | (unique, 0x10000623, 4) (const, 0x1b1, 4), (unique, 0x10000617, 8) | — | — |
| stmt_424 | StmtNode | store | 0x5c0410 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000637, 8), (unique, 0x1000061f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5c0410 | 213 |
| expr_427 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0xd6, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5c0410 | 214 |
| expr_429 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0xd6, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5c0410 | 215 |
| expr_431 | ExprNode | (unique, 0x10000627, 8) (stack, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5c0410 | 216 |
| expr_433 | ExprNode | (unique, 0x1000062f, 8) (unique, 0x10000627, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5c0410 | 217 |
| expr_435 | ExprNode | (unique, 0x10000637, 8) (unique, 0x1000062f, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5c0410 | 218 |
| expr_437 | ExprNode | (unique, 0x1000063f, 8) (unique, 0x10000627, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5c0410 | 219 |
| expr_439 | ExprNode | (unique, 0x10000647, 8) (unique, 0x1000063f, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | store | 0x5c0410 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000647, 8), (unique, 0x10000623, 4) | — | — |
| stmt_442 | StmtNode | load | 0x5c0414 | 221 |
| expr_443 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5c0414 | 222 |
| expr_445 | ExprNode | (unique, 0x10000207, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5c0414 | 223 |
| expr_447 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x10000207, 8), (const, 0x68, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5c0414 | 224 |
| expr_449 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x100003b7, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5c0414 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004bf, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | load | 0x5c0418 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003c7, 8) | — | — |
| stmt_454 | StmtNode | load | 0x5c0418 | 227 |
| expr_455 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5c0418 | 228 |
| expr_457 | ExprNode | (unique, 0x10000217, 8) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5c0418 | 229 |
| expr_459 | ExprNode | (unique, 0x1000021f, 8) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5c0418 | 230 |
| expr_461 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5c0418 | 231 |
| expr_463 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000021f, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | store | 0x5c041c | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5c041c | 233 |
| expr_467 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0xe7, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5c041c | 234 |
| expr_469 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0xe7, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5c041c | 235 |
| expr_471 | ExprNode | (unique, 0x1000022f, 8) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x5c041c | 236 |
| expr_473 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022f, 8), (const, 0x8, 8) | — | — |
| stmt_474 | StmtNode | load | 0x5c0420 | 237 |
| expr_475 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x5c0420 | 238 |
| expr_477 | ExprNode | (unique, 0x1000023f, 8) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x5c0420 | 239 |
| expr_479 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023f, 8), (const, 0x8, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x5c0424 | 240 |
| expr_481 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5c0428 | 241 |
| expr_483 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5c0428 | 242 |
| expr_485 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x5c042c | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c02e4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5c0304 | (unique, 0x100006d3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006d3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5c0304 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 3 | 0x5c0304 | (register, 0x4040, 8) = cast((unique, 0x100006d3, 8)) | (register, 0x4040, 8) | (unique, 0x100006d3, 8) | inferred |
| 4 | 0x5c0314 | *((register, 0x4008, 8)) = (unique, 0x100006db, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100006db, 8) | exact |
| 5 | 0x5c0314 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x30, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x30, 4) | inferred |
| 6 | 0x5c0314 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x30, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x30, 4) | inferred |
| 7 | 0x5c0314 | (unique, 0x100006db, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006db, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x5c0318 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 9 | 0x5c0318 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x32, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x32, 4) | inferred |
| 10 | 0x5c0318 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x32, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x32, 4) | inferred |
| 11 | 0x5c031c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5c031c | (unique, 0x10000067, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5c031c | (unique, 0x100002cf, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5c031c | (unique, 0x10000447, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5c031c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000447, 8), (const, 0x18, 8) | inferred |
| 16 | 0x5c0320 | (unique, 0x10000077, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5c0320 | (unique, 0x100002df, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5c0320 | (unique, 0x10000457, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5c0320 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000457, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5c0324 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 21 | 0x5c0328 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5c032c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x5c032c | (unique, 0x3b500, 8) = phi((unique, 0x100006c3, 8), (unique, 0x100006cb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006c3, 8), (unique, 0x100006cb, 8) | inferred |
| 24 | 0x5c032c | (unique, 0x100006c3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006c3, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x5c032c | (unique, 0x100006cb, 8) = copy((unique, 0x100006e3, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100006e3, 8) | inferred |
| 26 | 0x5c032c | (unique, 0x100006e3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006e3, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x5c0330 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5c0330 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5c0330 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5c0330 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ef, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5c0334 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x5c0334 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x55, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x55, 4) | inferred |
| 33 | 0x5c0334 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x55, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x55, 4) | inferred |
| 34 | 0x5c0334 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5c0334 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009f, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5c0338 | (unique, 0x10000567, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5c0338 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0x10000567, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5c0338 | (unique, 0x10000577, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000056f, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5c0338 | (unique, 0x1000057f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000057f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5c0338 | (unique, 0x10000587, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x1000057f, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5c0338 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x4, 8)) | (unique, 0x1000058f, 8) | (unique, 0x10000587, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5c0338 | (unique, 0x10000597, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000597, 4) | (const, 0x1b1, 4), (unique, 0x10000577, 8) | exact |
| 43 | 0x5c0338 | (unique, 0x1000059b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000059b, 4) | (const, 0x1b1, 4), (unique, 0x1000058f, 8) | exact |
| 44 | 0x5c033c | *((unique, 0x100005a7, 8)) = (unique, 0x10000597, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a7, 8), (unique, 0x10000597, 4) | exact |
| 45 | 0x5c033c | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x59, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x59, 4) | inferred |
| 46 | 0x5c033c | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x59, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x59, 4) | inferred |
| 47 | 0x5c033c | (unique, 0x1000059f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5c033c | (unique, 0x100005a7, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x1000059f, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5c033c | (unique, 0x100005af, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5c033c | (unique, 0x100005b7, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x4, 8)) | (unique, 0x100005b7, 8) | (unique, 0x100005af, 8), (const, 0x4, 8) | inferred |
| 51 | 0x5c033c | *((unique, 0x100005b7, 8)) = (unique, 0x1000059b, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b7, 8), (unique, 0x1000059b, 4) | exact |
| 52 | 0x5c034c | *((unique, 0xc000, 8)) = (ram, 0xcbba5c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcbba5c, 4) | exact |
| 53 | 0x5c034c | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x61, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x61, 4) | inferred |
| 54 | 0x5c034c | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x61, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x61, 4) | inferred |
| 55 | 0x5c034c | (unique, 0x100000bf, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5c034c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5c0354 | *((unique, 0x100005c7, 8)) = (ram, 0xcbba54, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c7, 8), (ram, 0xcbba54, 4) | exact |
| 58 | 0x5c0354 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x65, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x65, 4) | inferred |
| 59 | 0x5c0354 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x65, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x65, 4) | inferred |
| 60 | 0x5c0354 | (ram, 0xcbba54, 4) = subpiece((ram, 0xcbba54, 8), (const, 0x0, 4)) | (ram, 0xcbba54, 4) | (ram, 0xcbba54, 8), (const, 0x0, 4) | inferred |
| 61 | 0x5c0354 | (ram, 0xcbba58, 4) = subpiece((ram, 0xcbba54, 8), (const, 0x4, 4)) | (ram, 0xcbba58, 4) | (ram, 0xcbba54, 8), (const, 0x4, 4) | inferred |
| 62 | 0x5c0354 | (unique, 0x100005bf, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5c0354 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x100005bf, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5c0354 | (unique, 0x100005cf, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5c0354 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x4, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100005cf, 8), (const, 0x4, 8) | inferred |
| 66 | 0x5c0354 | *((unique, 0x100005d7, 8)) = (unique, 0x100006bf, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d7, 8), (unique, 0x100006bf, 4) | exact |
| 67 | 0x5c0354 | (unique, 0x100006bf, 4) = copy((ram, 0xcbba58, 4)) | (unique, 0x100006bf, 4) | (ram, 0xcbba58, 4) | inferred |
| 68 | 0x5c0358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 69 | 0x5c035c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5c035c | (unique, 0x100000d7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5c035c | (unique, 0x10000317, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5c035c | (unique, 0x1000046f, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5c035c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046f, 8), (const, 0x18, 8) | inferred |
| 74 | 0x5c0360 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5c0360 | if ((unique, 0x31600, 1)) goto (ram, 0x5c0370, 1) |  | (ram, 0x5c0370, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x5c0364 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 77 | 0x5c0364 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x5c0364 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 79 | 0x5c0364 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 80 | 0x5c0368 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x5c0368 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 82 | 0x5c036c | branch((ram, 0x5c037c, 1)) |  | (ram, 0x5c037c, 1) | inferred |
| 83 | 0x5c0370 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 84 | 0x5c0374 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x5c0378 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x5c037c | *((unique, 0x10000327, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000327, 8), (register, 0x5040, 4) | exact |
| 87 | 0x5c037c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 88 | 0x5c037c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x5c037c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x5c037c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x5c037c | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x80, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x80, 4) | inferred |
| 92 | 0x5c037c | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x82, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x82, 4) | inferred |
| 93 | 0x5c037c | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x80, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x80, 4) | inferred |
| 94 | 0x5c037c | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x82, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x82, 4) | inferred |
| 95 | 0x5c037c | (unique, 0x100000ff, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5c037c | (unique, 0x10000107, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5c037c | (unique, 0x10000327, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5c037c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000107, 8), (const, 0x4, 8) | inferred |
| 99 | 0x5c0380 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 100 | 0x5c0380 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x84, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x84, 4) | inferred |
| 101 | 0x5c0380 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x84, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x84, 4) | inferred |
| 102 | 0x5c0380 | (unique, 0x10000117, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5c0380 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000117, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5c0384 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 105 | 0x5c0394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x5c0394 | (unique, 0x10000127, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5c0394 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5c0394 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5c0394 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047f, 8), (const, 0x18, 8) | inferred |
| 110 | 0x5c0398 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5c0398 | if ((unique, 0x31600, 1)) goto (ram, 0x5c03a8, 1) |  | (ram, 0x5c03a8, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x5c039c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 113 | 0x5c039c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 114 | 0x5c039c | (unique, 0x10000137, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5c039c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 116 | 0x5c03a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x5c03a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 118 | 0x5c03a4 | branch((ram, 0x5c03c4, 1)) |  | (ram, 0x5c03c4, 1) | inferred |
| 119 | 0x5c03a8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x5c03a8 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5c03a8 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5c03a8 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5c03a8 | (unique, 0x10000517, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x8, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000048f, 8), (const, 0x8, 8) | inferred |
| 124 | 0x5c03a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000517, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000517, 8), (const, 0xc, 8) | inferred |
| 125 | 0x5c03b0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 126 | 0x5c03b0 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x1ac, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x1ac, 4) | inferred |
| 127 | 0x5c03b0 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x1ac, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x1ac, 4) | inferred |
| 128 | 0x5c03bc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 129 | 0x5c03bc | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x1b4, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x1b4, 4) | inferred |
| 130 | 0x5c03bc | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x1b4, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x1b4, 4) | inferred |
| 131 | 0x5c03c0 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x5c03c4 | *((unique, 0x1000035f, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035f, 8), (register, 0x5100, 4) | exact |
| 133 | 0x5c03c4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 134 | 0x5c03c4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x5c03c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x5c03c4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x5c03c4 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xad, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xad, 4) | inferred |
| 138 | 0x5c03c4 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xaf, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xaf, 4) | inferred |
| 139 | 0x5c03c4 | (ram, 0xcbba54, 8) = phi((ram, 0xcbba54, 8), (ram, 0xcbba54, 8)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (ram, 0xcbba54, 8) | inferred |
| 140 | 0x5c03c4 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xad, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xad, 4) | inferred |
| 141 | 0x5c03c4 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xaf, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xaf, 4) | inferred |
| 142 | 0x5c03c4 | (ram, 0xcbba5c, 4) = phi((ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4) | inferred |
| 143 | 0x5c03c4 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5c03c4 | (unique, 0x10000167, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5c03c4 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5c03c4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000167, 8), (const, 0x4, 8) | inferred |
| 147 | 0x5c03c8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 148 | 0x5c03c8 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xb1, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xb1, 4) | inferred |
| 149 | 0x5c03c8 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xb1, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xb1, 4) | inferred |
| 150 | 0x5c03c8 | (unique, 0x10000177, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5c03c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 152 | 0x5c03cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 153 | 0x5c03d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x5c03d0 | (unique, 0x10000187, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5c03d0 | (unique, 0x10000377, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5c03d0 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5c03d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049f, 8), (const, 0x18, 8) | inferred |
| 158 | 0x5c03d4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5c03d4 | if ((unique, 0x31600, 1)) goto (ram, 0x5c03e4, 1) |  | (ram, 0x5c03e4, 1), (unique, 0x31600, 1) | inferred |
| 160 | 0x5c03d8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 161 | 0x5c03d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 162 | 0x5c03d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 163 | 0x5c03d8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 164 | 0x5c03dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x5c03dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 166 | 0x5c03e0 | branch((ram, 0x5c0400, 1)) |  | (ram, 0x5c0400, 1) | inferred |
| 167 | 0x5c03e4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x5c03e4 | (unique, 0x100001af, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5c03e4 | (unique, 0x10000387, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5c03e4 | (unique, 0x100004af, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x10000387, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5c03e4 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x8, 8)) | (unique, 0x1000052f, 8) | (unique, 0x100004af, 8), (const, 0x8, 8) | inferred |
| 172 | 0x5c03e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052f, 8), (const, 0xc, 8) | inferred |
| 173 | 0x5c03ec | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 174 | 0x5c03ec | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x191, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x191, 4) | inferred |
| 175 | 0x5c03ec | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x191, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x191, 4) | inferred |
| 176 | 0x5c03f0 | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 177 | 0x5c03f8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 178 | 0x5c03f8 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x19b, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x19b, 4) | inferred |
| 179 | 0x5c03f8 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x19b, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x19b, 4) | inferred |
| 180 | 0x5c03fc | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 181 | 0x5c0400 | *((unique, 0x10000397, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x10000397, 8), (register, 0x5120, 4) | exact |
| 182 | 0x5c0400 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 183 | 0x5c0400 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x5c0400 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x5c0400 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 186 | 0x5c0400 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xcc, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xcc, 4) | inferred |
| 187 | 0x5c0400 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xce, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xce, 4) | inferred |
| 188 | 0x5c0400 | (ram, 0xcbba54, 8) = phi((ram, 0xcbba54, 8), (ram, 0xcbba54, 8)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (ram, 0xcbba54, 8) | inferred |
| 189 | 0x5c0400 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xcc, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xcc, 4) | inferred |
| 190 | 0x5c0400 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xce, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xce, 4) | inferred |
| 191 | 0x5c0400 | (ram, 0xcbba5c, 4) = phi((ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4) | inferred |
| 192 | 0x5c0400 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 193 | 0x5c0400 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5c0400 | (unique, 0x10000397, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5c0400 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001c7, 8), (const, 0x4, 8) | inferred |
| 196 | 0x5c0404 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 197 | 0x5c0404 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xd0, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xd0, 4) | inferred |
| 198 | 0x5c0404 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xd0, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xd0, 4) | inferred |
| 199 | 0x5c0404 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5c0404 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8), (const, 0x8, 8) | inferred |
| 201 | 0x5c0408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 202 | 0x5c040c | (unique, 0x100005df, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 203 | 0x5c040c | (unique, 0x100005e7, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x68, 8)) | (unique, 0x100005e7, 8) | (unique, 0x100005df, 8), (const, 0x68, 8) | inferred |
| 204 | 0x5c040c | (unique, 0x100005ef, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x100005e7, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5c040c | (unique, 0x100005f7, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (unique, 0x100005ef, 8), (const, 0x0, 8) | inferred |
| 206 | 0x5c040c | (unique, 0x100005ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 207 | 0x5c040c | (unique, 0x10000607, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x68, 8)) | (unique, 0x10000607, 8) | (unique, 0x100005ff, 8), (const, 0x68, 8) | inferred |
| 208 | 0x5c040c | (unique, 0x1000060f, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x0, 8)) | (unique, 0x1000060f, 8) | (unique, 0x10000607, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5c040c | (unique, 0x10000617, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x4, 8)) | (unique, 0x10000617, 8) | (unique, 0x1000060f, 8), (const, 0x4, 8) | inferred |
| 210 | 0x5c040c | (unique, 0x1000061f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000061f, 4) | (const, 0x1b1, 4), (unique, 0x100005f7, 8) | exact |
| 211 | 0x5c040c | (unique, 0x10000623, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000623, 4) | (const, 0x1b1, 4), (unique, 0x10000617, 8) | exact |
| 212 | 0x5c0410 | *((unique, 0x10000637, 8)) = (unique, 0x1000061f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000637, 8), (unique, 0x1000061f, 4) | exact |
| 213 | 0x5c0410 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xd6, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xd6, 4) | inferred |
| 214 | 0x5c0410 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xd6, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xd6, 4) | inferred |
| 215 | 0x5c0410 | (unique, 0x10000627, 8) = copy((stack, 0x0, 8)) | (unique, 0x10000627, 8) | (stack, 0x0, 8) | inferred |
| 216 | 0x5c0410 | (unique, 0x1000062f, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (unique, 0x10000627, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5c0410 | (unique, 0x10000637, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x0, 8)) | (unique, 0x10000637, 8) | (unique, 0x1000062f, 8), (const, 0x0, 8) | inferred |
| 218 | 0x5c0410 | (unique, 0x1000063f, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (unique, 0x10000627, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5c0410 | (unique, 0x10000647, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x4, 8)) | (unique, 0x10000647, 8) | (unique, 0x1000063f, 8), (const, 0x4, 8) | inferred |
| 220 | 0x5c0410 | *((unique, 0x10000647, 8)) = (unique, 0x10000623, 4) |  | (const, 0x1b1, 4), (unique, 0x10000647, 8), (unique, 0x10000623, 4) | exact |
| 221 | 0x5c0414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x5c0414 | (unique, 0x10000207, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5c0414 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x68, 8)) | (unique, 0x100003b7, 8) | (unique, 0x10000207, 8), (const, 0x68, 8) | inferred |
| 224 | 0x5c0414 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5c0414 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004bf, 8), (const, 0x8, 8) | inferred |
| 226 | 0x5c0418 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003c7, 8) | exact |
| 227 | 0x5c0418 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 228 | 0x5c0418 | (unique, 0x10000217, 8) = ptrsub((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 229 | 0x5c0418 | (unique, 0x1000021f, 8) = ptrsub((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 230 | 0x5c0418 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 231 | 0x5c0418 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000021f, 8), (const, 0x4, 8) | inferred |
| 232 | 0x5c041c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 233 | 0x5c041c | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xe7, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xe7, 4) | inferred |
| 234 | 0x5c041c | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xe7, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xe7, 4) | inferred |
| 235 | 0x5c041c | (unique, 0x1000022f, 8) = ptrsub((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5c041c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022f, 8), (const, 0x8, 8) | inferred |
| 237 | 0x5c0420 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x5c0420 | (unique, 0x1000023f, 8) = ptrsub((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 239 | 0x5c0420 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023f, 8), (const, 0x8, 8) | inferred |
| 240 | 0x5c0424 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 241 | 0x5c0428 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 242 | 0x5c0428 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 243 | 0x5c042c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 244 | 0x5c042c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 245 | 0x5c0430 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 246 | 0x5c0434 | *((stack, 0x8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x5000, 4) | exact |
| 247 | 0x5c0434 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xfd, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xfd, 4) | inferred |
| 248 | 0x5c0434 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xfd, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xfd, 4) | inferred |
| 249 | 0x5c0438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 250 | 0x5c043c | (unique, 0x1000064f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 251 | 0x5c043c | (unique, 0x10000657, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x74, 8)) | (unique, 0x10000657, 8) | (unique, 0x1000064f, 8), (const, 0x74, 8) | inferred |
| 252 | 0x5c043c | (unique, 0x1000065f, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x0, 8)) | (unique, 0x1000065f, 8) | (unique, 0x10000657, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5c043c | (unique, 0x10000667, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x1000065f, 8), (const, 0x0, 8) | inferred |
| 254 | 0x5c043c | (unique, 0x1000066f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5c043c | (unique, 0x10000677, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x74, 8)) | (unique, 0x10000677, 8) | (unique, 0x1000066f, 8), (const, 0x74, 8) | inferred |
| 256 | 0x5c043c | (unique, 0x1000067f, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x10000677, 8), (const, 0x0, 8) | inferred |
| 257 | 0x5c043c | (unique, 0x10000687, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x4, 8)) | (unique, 0x10000687, 8) | (unique, 0x1000067f, 8), (const, 0x4, 8) | inferred |
| 258 | 0x5c043c | (unique, 0x1000068f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000068f, 4) | (const, 0x1b1, 4), (unique, 0x10000667, 8) | exact |
| 259 | 0x5c043c | (unique, 0x10000693, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000693, 4) | (const, 0x1b1, 4), (unique, 0x10000687, 8) | exact |
| 260 | 0x5c0440 | *((unique, 0x100006a7, 8)) = (unique, 0x1000068f, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a7, 8), (unique, 0x1000068f, 4) | exact |
| 261 | 0x5c0440 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x103, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x103, 4) | inferred |
| 262 | 0x5c0440 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x103, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x103, 4) | inferred |
| 263 | 0x5c0440 | (unique, 0x10000697, 8) = copy((stack, 0x10, 8)) | (unique, 0x10000697, 8) | (stack, 0x10, 8) | inferred |
| 264 | 0x5c0440 | (unique, 0x1000069f, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x0, 8)) | (unique, 0x1000069f, 8) | (unique, 0x10000697, 8), (const, 0x0, 8) | inferred |
| 265 | 0x5c0440 | (unique, 0x100006a7, 8) = ptrsub((unique, 0x1000069f, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x1000069f, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5c0440 | (unique, 0x100006af, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x0, 8)) | (unique, 0x100006af, 8) | (unique, 0x10000697, 8), (const, 0x0, 8) | inferred |
| 267 | 0x5c0440 | (unique, 0x100006b7, 8) = ptrsub((unique, 0x100006af, 8), (const, 0x4, 8)) | (unique, 0x100006b7, 8) | (unique, 0x100006af, 8), (const, 0x4, 8) | inferred |
| 268 | 0x5c0440 | *((unique, 0x100006b7, 8)) = (unique, 0x10000693, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b7, 8), (unique, 0x10000693, 4) | exact |
| 269 | 0x5c0444 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x5c0444 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 271 | 0x5c0444 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x74, 8)) | (unique, 0x100003ef, 8) | (unique, 0x1000026f, 8), (const, 0x74, 8) | inferred |
| 272 | 0x5c0444 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100003ef, 8), (const, 0x0, 8) | inferred |
| 273 | 0x5c0444 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004cf, 8), (const, 0x8, 8) | inferred |
| 274 | 0x5c0448 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003ff, 8) | exact |
| 275 | 0x5c0448 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 276 | 0x5c0448 | (unique, 0x1000027f, 8) = ptrsub((stack, 0x10, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (stack, 0x10, 8), (const, 0x0, 8) | inferred |
| 277 | 0x5c0448 | (unique, 0x10000287, 8) = ptrsub((stack, 0x10, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (stack, 0x10, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5c0448 | (unique, 0x100003ff, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5c0448 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000287, 8), (const, 0x4, 8) | inferred |
| 280 | 0x5c0450 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 281 | 0x5c0450 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x115, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x115, 4) | inferred |
| 282 | 0x5c0450 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x115, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x115, 4) | inferred |
| 283 | 0x5c0450 | (unique, 0x10000297, 8) = ptrsub((stack, 0x10, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (stack, 0x10, 8), (const, 0x0, 8) | inferred |
| 284 | 0x5c0450 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000297, 8), (const, 0x8, 8) | inferred |
| 285 | 0x5c0454 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x5c0454 | (unique, 0x100002a7, 8) = ptrsub((stack, 0x10, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (stack, 0x10, 8), (const, 0x0, 8) | inferred |
| 287 | 0x5c0454 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a7, 8), (const, 0x8, 8) | inferred |
| 288 | 0x5c0458 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 289 | 0x5c045c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 290 | 0x5c045c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 291 | 0x5c0460 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 292 | 0x5c0460 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 293 | 0x5c0464 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 294 | 0x5c0468 | *((stack, 0x18, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (stack, 0x18, 8), (register, 0x5000, 4) | exact |
| 295 | 0x5c0468 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x12b, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x12b, 4) | inferred |
| 296 | 0x5c0468 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x12b, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x12b, 4) | inferred |
| 297 | 0x5c046c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 298 | 0x5c0470 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 299 | 0x5c0470 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 300 | 0x5c0470 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x5c0470 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 302 | 0x5c0470 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000041f, 8), (const, 0x32, 8) | inferred |
| 303 | 0x5c0478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 304 | 0x5c0478 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 305 | 0x5c0478 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 306 | 0x5c047c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x5c047c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 308 | 0x5c0480 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 309 | 0x5c0480 | (unique, 0x10000437, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 310 | 0x5c0480 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x18, 8)) | (unique, 0x100004e7, 8) | (unique, 0x10000437, 8), (const, 0x18, 8) | inferred |
| 311 | 0x5c0480 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e7, 8), (const, 0xc, 8) | inferred |
| 312 | 0x5c0484 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x100006eb, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x100006eb, 8) | inferred |
| 313 | 0x5c0484 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 314 | 0x5c0484 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 315 | 0x5c0484 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 316 | 0x5c0484 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x141, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x141, 4) | inferred |
| 317 | 0x5c0484 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x141, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x141, 4) | inferred |
| 318 | 0x5c0484 | (unique, 0x100006eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006eb, 8) | (register, 0x4000, 8) | inferred |
| 319 | 0x5c04a8 | (ram, 0x32b450, 8)((stack, 0x20, 8), (register, 0x5100, 4), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (stack, 0x20, 8), (register, 0x5100, 4), (regis... | inferred |
| 320 | 0x5c04a8 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x155, 4) | inferred |
| 321 | 0x5c04a8 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x155, 4) | inferred |
| 322 | 0x5c04a8 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x155, 4) | inferred |
| 323 | 0x5c04a8 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x155, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x155, 4) | inferred |
| 324 | 0x5c04a8 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x155, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x155, 4) | inferred |
| 325 | 0x5c04c8 | return  |  | (const, 0x0, 8) | inferred |
| 326 | 0x5c04c8 | (ram, 0xcbba54, 8) = copy((ram, 0xcbba54, 8)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8) | inferred |
| 327 | 0x5c04c8 | (ram, 0xcbba5c, 4) = copy((ram, 0xcbba5c, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | targetMotion | CVector * | parameter | 0 | 0 | 0 |
| 8 | targetVel | float * | parameter | 0 | 0 | 0 |
| 16 | targetAngMotion | CVector * | parameter | 0 | 0 | 0 |
| 24 | targetAngVel | float * | parameter | 0 | 0 | 0 |
| 32 | sph | CColSphere * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5c02e4\n0x5c032c"]
    BB1["Block 1\n0x5c032c\n0x5c032c"]
    BB2["Block 2\n0x5c032c\n0x5c0360"]
    BB3["Block 3\n0x5c0370\n0x5c0378"]
    BB4["Block 4\n0x5c0364\n0x5c036c"]
    BB5["Block 5\n0x5c037c\n0x5c0398"]
    BB6["Block 6\n0x5c03a8\n0x5c03c0"]
    BB7["Block 7\n0x5c039c\n0x5c03a4"]
    BB8["Block 8\n0x5c03c4\n0x5c03d4"]
    BB9["Block 9\n0x5c03e4\n0x5c03fc"]
    BB10["Block 10\n0x5c03d8\n0x5c03e0"]
    BB11["Block 11\n0x5c0400\n0x5c04c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c02e4 | 0x5c032c | 0 | 2 |
| 1 | 0x5c032c | 0x5c032c | 1 | 1 |
| 2 | 0x5c032c | 0x5c0360 | 2 | 2 |
| 3 | 0x5c0370 | 0x5c0378 | 1 | 1 |
| 4 | 0x5c0364 | 0x5c036c | 1 | 1 |
| 5 | 0x5c037c | 0x5c0398 | 2 | 2 |
| 6 | 0x5c03a8 | 0x5c03c0 | 1 | 1 |
| 7 | 0x5c039c | 0x5c03a4 | 1 | 1 |
| 8 | 0x5c03c4 | 0x5c03d4 | 2 | 2 |
| 9 | 0x5c03e4 | 0x5c03fc | 1 | 1 |
| 10 | 0x5c03d8 | 0x5c03e0 | 1 | 1 |
| 11 | 0x5c0400 | 0x5c04c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5c02e4\n0x5c0363"]
    BB1["Block 1\n0x5c0364\n0x5c036f"]
    BB2["Block 2\n0x5c0370\n0x5c037b"]
    BB3["Block 3\n0x5c037c\n0x5c039b"]
    BB4["Block 4\n0x5c039c\n0x5c03a7"]
    BB5["Block 5\n0x5c03a8\n0x5c03c3"]
    BB6["Block 6\n0x5c03c4\n0x5c03d7"]
    BB7["Block 7\n0x5c03d8\n0x5c03e3"]
    BB8["Block 8\n0x5c03e4\n0x5c03ff"]
    BB9["Block 9\n0x5c0400\n0x5c04cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c02e4 | 0x5c0363 | 32 |
| 1 | 0x5c0364 | 0x5c036f | 3 |
| 2 | 0x5c0370 | 0x5c037b | 3 |
| 3 | 0x5c037c | 0x5c039b | 8 |
| 4 | 0x5c039c | 0x5c03a7 | 3 |
| 5 | 0x5c03a8 | 0x5c03c3 | 7 |
| 6 | 0x5c03c4 | 0x5c03d7 | 5 |
| 7 | 0x5c03d8 | 0x5c03e3 | 3 |
| 8 | 0x5c03e4 | 0x5c03ff | 7 |
| 9 | 0x5c0400 | 0x5c04cb | 51 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | pVehicle | CVehicle * * |
| parameter | pEntity | CEntity * * |
| parameter | src | CVector * |
| parameter | dst | CVector * |
| parameter | targetRight | CVector * |
| parameter | targetUp | CVector * |
| parameter | targetMotion | CVector * |
| parameter | targetForward | CVector * |
| parameter | targetAngMotion | CVector * |
| parameter | targetVel | float * |
| parameter | sph | CColSphere * |
| parameter | targetAngVel | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005a7, 8) |
| global_write | addr: (unique, 0x100005b7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005c7, 8) |
| global_write | addr: (unique, 0x100005d7, 8) |
| global_write | addr: (unique, 0x10000327, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x1000035f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x10000397, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000637, 8) |
| global_write | addr: (unique, 0x10000647, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (stack, 0x8, 8) |
| global_write | addr: (unique, 0x100006a7, 8) |
| global_write | addr: (unique, 0x100006b7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (stack, 0x18, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |

## Call Graph

```mermaid
flowchart LR
    GetCoreDataForDWCineyCamMode["GetCoreDataForDWCineyCamMode"]
    Process_DW_HeliChaseCam_caller["Process_DW_HeliChaseCam"]
    Process_DW_HeliChaseCam_caller --> GetCoreDataForDWCineyCamMode
    Process_DW_CamManCam_caller["Process_DW_CamManCam"]
    Process_DW_CamManCam_caller --> GetCoreDataForDWCineyCamMode
    Process_DW_PlaneCam1_caller["Process_DW_PlaneCam1"]
    Process_DW_PlaneCam1_caller --> GetCoreDataForDWCineyCamMode
    Process_DW_BirdyCam_caller["Process_DW_BirdyCam"]
    Process_DW_BirdyCam_caller --> GetCoreDataForDWCineyCamMode
    Process_DW_PlaneSpotterCam_caller["Process_DW_PlaneSpotterCam"]
    Process_DW_PlaneSpotterCam_caller --> GetCoreDataForDWCineyCamMode
    Process_DW_PlaneCam3_caller["Process_DW_PlaneCam3"]
    Process_DW_PlaneCam3_caller --> GetCoreDataForDWCineyCamMode
    Process_DW_PlaneCam2_caller["Process_DW_PlaneCam2"]
    Process_DW_PlaneCam2_caller --> GetCoreDataForDWCineyCamMode
    cosf_callee["cosf"]
    GetCoreDataForDWCineyCamMode -->|"call"| cosf_callee
    sinf_callee["sinf"]
    GetCoreDataForDWCineyCamMode -->|"call"| sinf_callee
    sinf_callee["sinf"]
    GetCoreDataForDWCineyCamMode -->|"call"| sinf_callee
    cosf_callee["cosf"]
    GetCoreDataForDWCineyCamMode -->|"call"| cosf_callee
    GetBoundCentre_callee["GetBoundCentre"]
    GetCoreDataForDWCineyCamMode -->|"call"| GetBoundCentre_callee
    Set_callee["Set"]
    GetCoreDataForDWCineyCamMode -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_DW_HeliChaseCam` | `CCam` | `0x5ac06c` |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` |
| `Process_DW_PlaneCam1` | `CCam` | `0x5ae2d0` |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` |
| `Process_DW_PlaneSpotterCam` | `CCam` | `0x5add24` |
| `Process_DW_PlaneCam3` | `CCam` | `0x5aecb4` |
| `Process_DW_PlaneCam2` | `CCam` | `0x5ae7cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5c03b0` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5c03bc` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5c03ec` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5c03f8` | No | Yes | cosf |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x5c0484` | No | Yes | GetBoundCentre |
| `Set` | `CColSphere` | `0x32b450` | `0x5c04a8` | No | Yes | Set |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877f10` | — | — | INDIRECTION | No | Yes |
| `0x8cdcf0` | — | — | DATA | No | Yes |
| `0x5ac13c` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acd0c` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad470` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5addb8` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae360` | CCam::Process_DW_PlaneCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae85c` | CCam::Process_DW_PlaneCam2 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aed38` | CCam::Process_DW_PlaneCam3 | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

