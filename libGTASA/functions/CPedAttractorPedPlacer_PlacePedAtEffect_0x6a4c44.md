# Function: `PlacePedAtEffect`

> **Qualified Name:** `CPedAttractorPedPlacer::PlacePedAtEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4c44` |
| **Signature** | `void PlacePedAtEffect(C2dEffect * effect, CEntity * pEntity, CPed * pPed, float dist)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractorPedPlacer` |
| **Class** | `CPedAttractorPedPlacer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x6a4c44` .. `0x6a4dfb` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1896
DWARF DIE: d72d12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a4c44
 * Qualified namespace: CPedAttractorPedPlacer
 * Class / struct (namespace): CPedAttractorPedPlacer
 * Signature: void PlacePedAtEffect(C2dEffect * effect, CEntity * pEntity, CPed * pPed, float dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: SetUnity @ 0x32e580 | CMatrix
 * CALLEE: FromMultiply @ 0x328290 | CVector
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: FindZCoorForPed @ 0x32e3c0 | CPedPlacement
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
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
 * TYPE: float | float
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1896
   DWARF DIE: d72d12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedAttractorPedPlacer::PlacePedAtEffect
               (C2dEffect *effect,CEntity *pEntity,CPed *pPed,float dist)

{
  CMatrix *pCVar1;
  float fVar2;
  CVector CVar3;
  CVector CVar4;
  CVector local_d0;
  CMatrix CStack_c0;
  ulonglong local_70;
  RwReal local_68;
  
                    /* Unresolved local var: CMatrix mat@[???]
                       Unresolved local var: CVector vAttractorPos@[???]
                       Unresolved local var: CVector vUsePos@[???]
                       Unresolved local var: float heading@[???]
                       Unresolved local var: float fDesiredHeading@[???]
                       Unresolved local var: CVector vUseDir@[???]
                       Unresolved local var: CVector vForwardDir@[???]
                       Unresolved local var: CVector vQueueDir@[???]
                       Unresolved local var: CVector vScaledForwardDir@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_c0.m_pRwMat = (RwMatrix *)0x0;
  CStack_c0.m_owner = 0;
  if (pEntity == (CEntity *)0x0) {
    CMatrix::SetUnity(&CStack_c0);
  }
  else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar1 = (pEntity->super_CPlaceable).m_pMat;
    if (pCVar1 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
      pCVar1 = (pEntity->super_CPlaceable).m_pMat;
    }
    CMatrix::operator=(&CStack_c0,pCVar1);
  }
                    /* Begin: inline void ComputeEffectPos(C2dEffect * pEffect, CMatrix * mat,
                       CVector * vPos) */
  CVector::FromMultiply(&local_d0,&CStack_c0,&effect->m_posn);
                    /* Begin: inline void ComputeEffectUseDir(C2dEffect * pEffect, CMatrix * mat,
                       CVector * vUseDir)
                       Begin: inline void CVector(CVector * this, RwV3d * v) */
  local_68 = (effect->attr).q.m_useDir.z;
  local_70 = *(char **)((long)&effect->attr + 0xc);
  CVar3 = Multiply3x3(&CStack_c0,(CVector *)&local_70);
                    /* Begin: inline void ComputeEffectForwardDir(C2dEffect * pEffect, CMatrix *
                       mat, CVector * vForwardDir)
                       Begin: inline void CVector(CVector * this, RwV3d * v) */
  local_68 = (effect->attr).q.m_forwardDir.z;
  local_70 = (effect->attr).rs.textTabPtr;
  CVar4 = Multiply3x3(&CStack_c0,(CVector *)&local_70);
                    /* Begin: inline void ComputeEffectQueueDir(C2dEffect * pEffect, CMatrix * mat,
                       CVector * vQueueDir)
                       Begin: inline void CVector(CVector * this, RwV3d * v) */
  local_68 = (effect->attr).l.m_size;
  local_70 = *(char **)&effect->attr;
  Multiply3x3(&CStack_c0,(CVector *)&local_70);
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
  local_70._0_4_ = local_d0.super_RwV3d.x + dist * CVar4.super_RwV3d.x;
  local_70._4_4_ = local_d0.super_RwV3d.y + dist * CVar4.super_RwV3d.y;
  local_68 = local_d0.super_RwV3d.z + dist * CVar4.super_RwV3d.z;
  CPedPlacement::FindZCoorForPed((CVector *)&local_70);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar1 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
         (float)local_70;
    (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
         local_70._4_4_;
    (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
         local_68;
  }
  else {
    pCVar1->tx = (float)local_70;
    ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_70._4_4_;
    ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_68;
  }
  fVar2 = CGeneral::GetRadianAngleBetweenPoints(CVar3.super_RwV3d.x,CVar3.super_RwV3d.y,0.0,0.0);
  fVar2 = CGeneral::LimitRadianAngle(fVar2);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
  pCVar1 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pPed->m_fDesiredHeading = fVar2;
  pPed->m_fCurrentHeading = fVar2;
  if (pCVar1 == (CMatrix *)0x0) {
    (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar2;
  }
  else {
    CMatrix::SetRotateZOnly(pCVar1,fVar2);
  }
  fVar2 = CGeneral::GetRadianAngleBetweenPoints(CVar3.super_RwV3d.x,CVar3.super_RwV3d.y,0.0,0.0);
  fVar2 = CGeneral::LimitRadianAngle(fVar2);
  pPed->m_fDesiredHeading = fVar2;
  pPed->m_fCurrentHeading = fVar2;
  CMatrix::~CMatrix(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a4c44` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a4c74` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x6a4c78` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x6a4c7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6a4c7c` | **CBRANCH** | `` | `(ram, 0x6a4cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6a4c80` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6a4c80` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a4c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a4c84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x6a4c84` | **CBRANCH** | `` | `(ram, 0x6a4ca0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6a4c8c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000048c, 8)` | Direct function call |
| 11 | `0x6a4c8c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6a4c8c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6a4c8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6a4c8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6a4c8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6a4c8c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a4c90` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6a4c90` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a4c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a4c94` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a4c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a4c98` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x6a4c98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6a4c98` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6a4c98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6a4c98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6a4c98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6a4c9c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6a4c9c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a4c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6a4ca0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6a4ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6a4ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6a4ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6a4ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6a4ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6a4ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a4ca4` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 39 | `0x6a4ca4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6a4ca4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6a4ca4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6a4ca4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6a4ca4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6a4ca8` | **BRANCH** | `` | `(ram, 0x6a4cb4, 1)` | Unconditional jump to target address |
| 45 | `0x6a4cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a4cb0` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x6a4cb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6a4cb0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6a4cb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6a4cb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6a4cb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6a4cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6a4cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6a4cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6a4cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6a4cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6a4cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a4cc0` | **CALL** | `` | `(ram, 0x328290, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 59 | `0x6a4cc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6a4cc0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6a4cc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6a4cc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6a4cc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6a4cc0` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x6a4cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x6a4cc4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6a4cc4` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000049c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6a4cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6a4cc4` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x6a4cc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6a4ccc` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6a4ccc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004a4, 8)` | Type cast without changing bit representation |
| 73 | `0x6a4cd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 74 | `0x6a4cd4` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6a4cd4` | **INT_ADD** | `(unique, 0x100004b4, 8)` | `(unique, 0x100004ac, 8), (const, 0xc, 8)` | Integer addition |
| 76 | `0x6a4cd4` | **CAST** | `(unique, 0x100004ac, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 77 | `0x6a4cd4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004b4, 8)` | Type cast without changing bit representation |
| 78 | `0x6a4cdc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 79 | `0x6a4cdc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x6a4cdc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x6a4cdc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6a4cdc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6a4cdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6a4cdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6a4cdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6a4cdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6a4cdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6a4ce0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x6a4ce0` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6a4ce0` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x100004bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6a4ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6a4ce0` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x6a4ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6a4ce8` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6a4ce8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004c4, 8)` | Type cast without changing bit representation |
| 96 | `0x6a4cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x6a4cf4` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6a4cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6a4cf4` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x6a4d00` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 101 | `0x6a4d00` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x6a4d00` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x6a4d00` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x6a4d00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6a4d00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6a4d00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6a4d00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6a4d00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6a4d00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6a4d00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6a4d04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x6a4d04` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6a4d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6a4d04` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x6a4d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6a4d0c` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6a4d0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004dc, 8)` | Type cast without changing bit representation |
| 118 | `0x6a4d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e4, 8)` | Load value from memory address |
| 119 | `0x6a4d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6a4d18` | **CAST** | `(unique, 0x100004e4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 121 | `0x6a4d28` | **CALL** | `` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 122 | `0x6a4d28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6a4d28` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6a4d28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6a4d28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6a4d28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6a4d28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6a4d28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6a4d34` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6a4d34` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004ec, 8)` | Type cast without changing bit representation |
| 131 | `0x6a4d38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 132 | `0x6a4d38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x6a4d3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 134 | `0x6a4d3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 135 | `0x6a4d40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 136 | `0x6a4d40` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x6a4d4c` | **CALL** | `` | `(ram, 0x32e3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 138 | `0x6a4d4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6a4d4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6a4d4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6a4d4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6a4d4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6a4d54` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x6a4d54` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6a4d54` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6a4d54` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6a4d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000354, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6a4d5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x6a4d5c` | **CBRANCH** | `` | `(ram, 0x6a4d78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6a4d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4)` | Store value to memory address |
| 151 | `0x6a4d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6a4d64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x6a4d64` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6a4d64` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6a4d64` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6a4d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000364, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6a4d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 158 | `0x6a4d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6a4d6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x6a4d6c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6a4d6c` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6a4d6c` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6a4d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000374, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6a4d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 165 | `0x6a4d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6a4d74` | **BRANCH** | `` | `(ram, 0x6a4d80, 1)` | Unconditional jump to target address |
| 167 | `0x6a4d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000384, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 168 | `0x6a4d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 169 | `0x6a4d78` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6a4d78` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6a4d78` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6a4d78` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6a4d78` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6a4d78` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6a4d78` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6a4d78` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6a4d78` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6a4d78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000038c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6a4d78` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x1000039c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6a4d78` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6a4d78` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6a4d78` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000045c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6a4d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 184 | `0x6a4d7c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6a4d7c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6a4d7c` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6a4d7c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x100003ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6a4d7c` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6a4d7c` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6a4d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6a4d90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 192 | `0x6a4d90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6a4d90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6a4d90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6a4d90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6a4d90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6a4d94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 198 | `0x6a4d94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6a4d94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6a4d94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6a4d94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6a4d94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6a4d98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x6a4d98` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6a4d98` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6a4d98` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6a4d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6a4d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 209 | `0x6a4d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6a4da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 211 | `0x6a4da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6a4da4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x6a4da4` | **CBRANCH** | `` | `(ram, 0x6a4db0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6a4da8` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 215 | `0x6a4da8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6a4da8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6a4da8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6a4da8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6a4da8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6a4dac` | **BRANCH** | `` | `(ram, 0x6a4db4, 1)` | Unconditional jump to target address |
| 221 | `0x6a4db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 222 | `0x6a4db0` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6a4db0` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6a4db0` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6a4db0` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x100003cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6a4db0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000424, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6a4db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6a4db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6a4db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6a4db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6a4db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6a4dc4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 233 | `0x6a4dc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6a4dc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6a4dc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6a4dc4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6a4dc4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6a4dc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 239 | `0x6a4dc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6a4dc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6a4dc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6a4dc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6a4dc8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6a4dcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6a4dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 246 | `0x6a4dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6a4dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 248 | `0x6a4dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6a4dd8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 250 | `0x6a4dd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6a4dd8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6a4dd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6a4dd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6a4dd8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6a4df8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 144 | 422 | 278 |
| fVar2 | (register, 0x5000, 4) | ? | — | 263 | 265 | 2 |
| fVar2 | (register, 0x5000, 4) | ? | — | 265 | 366 | 101 |
| fVar2 | (register, 0x5000, 4) | ? | — | 296 | 298 | 2 |
| fVar2 | (register, 0x5000, 4) | ? | — | 298 | 309 | 11 |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 113 | 418 | 305 |
| effect | (register, 0x4000, 8) | ? | — | 1792 | 1904 | 112 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 267 | 275 | 8 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 76 | 588 | 512 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 49 | 588 | 539 |
| pCVar1 | (register, 0x4008, 8) | ? | — | 67 | 588 | 521 |
| pCVar1 | (register, 0x4058, 8) | ? | — | 227 | 1812 | 1585 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 42 | 1501 | 1459 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1485 | 1486 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1486 | 1501 | 15 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1487 | 1501 | 14 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1487 | 1500 | 13 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1484 | 1500 | 16 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1488 | 1500 | 12 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1488 | 1489 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1489 | 1490 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1490 | 1491 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1491 | 1492 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1492 | 1493 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1493 | 1494 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1494 | 1499 | 5 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1495 | 1499 | 4 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1496 | 1499 | 3 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1496 | 1497 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1497 | 1498 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 1498 | 1498 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 1810 | 1834 | 24 |
| pEntity | (register, 0x4008, 8) | ? | — | 46 | 1903 | 1857 |
| dist | (register, 0x5000, 4) | ? | — | 204 | 208 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1430 | 1447 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1431 | 1432 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1432 | 1447 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1433 | 1447 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1433 | 1446 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1430 | 1446 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1434 | 1446 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1434 | 1435 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1435 | 1436 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1436 | 1437 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 205 | 1437 | 1232 |
| local_68 | (unique, 0x48f00, 4) | ? | — | 146 | 1551 | 1405 |
| local_68 | (unique, 0x48f00, 4) | ? | — | 115 | 1550 | 1435 |
| local_68 | (unique, 0x48f00, 4) | ? | — | 90 | 1549 | 1459 |
| local_68 | (register, 0x5040, 4) | ? | — | 209 | 1552 | 1343 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1549 | 1549 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1550 | 1550 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1551 | 1551 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 242 | 1553 | 1311 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1553 | 1554 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1554 | 1559 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1555 | 1559 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1556 | 1559 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1556 | 1557 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1557 | 1558 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1558 | 1558 | 0 |
| local_70 | (register, 0x4040, 8) | ? | — | 168 | 1533 | 1365 |
| local_70 | (register, 0x4040, 8) | ? | — | 137 | 1532 | 1395 |
| local_70 | (register, 0x4040, 8) | ? | — | 109 | 1531 | 1422 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1531 | 1531 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1532 | 1532 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1533 | 1533 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | C2dEffect * | 1 |
| pPed | CPed * | 1 |
| pEntity | CEntity * | 1 |
| dist | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4008, 8) | 0x6a4ca0 | CALL@0x6a4ca4 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x6a4ca0 | INDIRECT@0x6a4ca4 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x6a4cb4 | INDIRECT@0x6a4cc0 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x6a4db4 | INDIRECT@0x6a4dc4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x6a4ca0 | INDIRECT@0x6a4ca4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x6a4cb4 | INDIRECT@0x6a4cc0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6a4db4 | INDIRECT@0x6a4dc4 |

### SSA Def-Use Graph

Nodes: 66 | Edges: 161

## Decompiler AST

Nodes: 525 | Edges: 524

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a4c44 | — |
| block_1 | BlockNode | B1 | 0x6a4cac | — |
| block_2 | BlockNode | B2 | 0x6a4c80 | — |
| block_3 | BlockNode | B3 | 0x6a4c88 | — |
| block_4 | BlockNode | B4 | 0x6a4ca0 | — |
| block_5 | BlockNode | B5 | 0x6a4cb4 | — |
| block_6 | BlockNode | B6 | 0x6a4d78 | — |
| block_7 | BlockNode | B7 | 0x6a4d60 | — |
| block_8 | BlockNode | B8 | 0x6a4d80 | — |
| block_9 | BlockNode | B9 | 0x6a4db0 | — |
| block_10 | BlockNode | B10 | 0x6a4da8 | — |
| block_11 | BlockNode | B11 | 0x6a4db4 | — |
| stmt_0 | StmtNode | assignment | 0x6a4c44 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a4c74 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a4c78 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a4c7c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6a4c7c | 4 |
| expr_9 | ExprNode | None (ram, 0x6a4cac, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6a4c80 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a4c80 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a4c80 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a4c84 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6a4c84 | 9 |
| expr_19 | ExprNode | None (ram, 0x6a4ca0, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6a4c8c | 10 |
| expr_21 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000048c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a4c8c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a4c8c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a4c8c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a4c8c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a4c8c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a4c8c | 16 |
| expr_33 | ExprNode | (unique, 0x1000048c, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x6a4c90 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a4c90 | 18 |
| expr_37 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a4c90 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a4c94 | 20 |
| expr_41 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a4c94 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6a4c98 | 22 |
| expr_45 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a4c98 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a4c98 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a4c98 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a4c98 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a4c98 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | load | 0x6a4c9c | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a4c9c | 29 |
| expr_59 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a4c9c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a4ca0 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a4ca0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x6a4ca0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x6a4ca0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x6a4ca0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x6a4ca0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x6a4ca0 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6a4ca4 | 38 |
| expr_77 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a4ca4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x4c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a4ca4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x4c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a4ca4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x4c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a4ca4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a4ca4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x4c, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6a4ca8 | 44 |
| expr_89 | ExprNode | None (ram, 0x6a4cb4, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a4cac | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6a4cb0 | 46 |
| expr_93 | ExprNode | None (ram, 0x32e580, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a4cb0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x17f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a4cb0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x17f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a4cb0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x17f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a4cb0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x17f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a4cb0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x17f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a4cb4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6a4cb4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x6a4cb4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x6a4cb4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x6a4cb4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6a4cb8 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6a4cc0 | 58 |
| expr_117 | ExprNode | None (ram, 0x328290, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x6a4cc0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x58, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a4cc0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x58, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a4cc0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x58, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a4cc0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x58, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a4cc0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x58, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a4cc0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000494, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x6a4cc4 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a4cc4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a4cc4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x1000049c, 8), (const, 0xc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a4cc4 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a4cc4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x10000114, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a4cc8 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a4ccc | 71 |
| expr_143 | ExprNode | (unique, 0x100004a4, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a4ccc | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6a4cd4 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a4cd4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a4cd4 | 75 |
| expr_151 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100004ac, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a4cd4 | 76 |
| expr_153 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x10000134, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a4cd4 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004b4, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6a4cdc | 78 |
| expr_157 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_158 | StmtNode | assignment | 0x6a4cdc | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a4cdc | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a4cdc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x71, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a4cdc | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x71, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a4cdc | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x71, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a4cdc | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x71, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a4cdc | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x71, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a4cdc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8), (const, 0x71, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a4cdc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x71, 4) | — | — |
| stmt_176 | StmtNode | load | 0x6a4ce0 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a4ce0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a4ce0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x100004bc, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a4ce0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029c, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a4ce0 | 92 |
| expr_185 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x10000144, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a4ce4 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a4ce8 | 94 |
| expr_189 | ExprNode | (unique, 0x100004c4, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a4ce8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004c4, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6a4cf4 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a4cf4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a4cf4 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004cc, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a4cf4 | 99 |
| expr_199 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x10000164, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x6a4d00 | 100 |
| expr_201 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_202 | StmtNode | assignment | 0x6a4d00 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a4d00 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a4d00 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a4d00 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x90, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a4d00 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x90, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a4d00 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x90, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a4d00 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x90, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6a4d00 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x90, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a4d00 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8), (const, 0x90, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a4d00 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x90, 4) | — | — |
| stmt_222 | StmtNode | load | 0x6a4d04 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a4d04 | 112 |
| expr_225 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a4d04 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d4, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a4d04 | 114 |
| expr_229 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x10000174, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a4d08 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a4d0c | 116 |
| expr_233 | ExprNode | (unique, 0x100004dc, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a4d0c | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004dc, 8) | — | — |
| stmt_236 | StmtNode | load | 0x6a4d18 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004e4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a4d18 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a4d18 | 120 |
| expr_241 | ExprNode | (unique, 0x100004e4, 8) (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | call | 0x6a4d28 | 121 |
| expr_243 | ExprNode | None (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a4d28 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xb2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a4d28 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xb2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a4d28 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xb2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a4d28 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a4d28 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a4d28 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8), (const, 0xb2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a4d28 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0xb2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a4d34 | 129 |
| expr_259 | ExprNode | (unique, 0x100004ec, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a4d34 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ec, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a4d38 | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a4d38 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff30, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a4d3c | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a4d3c | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff34, 4), (unique, 0x176400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a4d40 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a4d40 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff38, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | call | 0x6a4d4c | 137 |
| expr_275 | ExprNode | None (ram, 0x32e3c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a4d4c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a4d4c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a4d4c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0xd9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a4d4c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0xd9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a4d4c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0xd9, 4) | — | — |
| stmt_286 | StmtNode | load | 0x6a4d54 | 143 |
| expr_287 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6a4d54 | 144 |
| expr_289 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a4d54 | 145 |
| expr_291 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6a4d54 | 146 |
| expr_293 | ExprNode | (unique, 0x10000354, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6a4d54 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000354, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a4d5c | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x6a4d5c | 149 |
| expr_299 | ExprNode | None (ram, 0x6a4d78, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | store | 0x6a4d60 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a4d60 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6a4d64 | 152 |
| expr_305 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a4d64 | 153 |
| expr_307 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a4d64 | 154 |
| expr_309 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a4d64 | 155 |
| expr_311 | ExprNode | (unique, 0x10000364, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a4d64 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000364, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | store | 0x6a4d68 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a4d68 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_318 | StmtNode | load | 0x6a4d6c | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a4d6c | 160 |
| expr_321 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a4d6c | 161 |
| expr_323 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a4d6c | 162 |
| expr_325 | ExprNode | (unique, 0x10000374, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6a4d6c | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000374, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | store | 0x6a4d70 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a4d70 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x6a4d74 | 166 |
| expr_333 | ExprNode | None (ram, 0x6a4d80, 1) | — | — |
| stmt_334 | StmtNode | store | 0x6a4d78 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000384, 8), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_336 | StmtNode | store | 0x6a4d78 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a4d78 | 169 |
| expr_339 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6a4d78 | 170 |
| expr_341 | ExprNode | (unique, 0x100001fc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a4d78 | 171 |
| expr_343 | ExprNode | (unique, 0x10000204, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6a4d78 | 172 |
| expr_345 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a4d78 | 173 |
| expr_347 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6a4d78 | 174 |
| expr_349 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6a4d78 | 175 |
| expr_351 | ExprNode | (unique, 0x10000384, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6a4d78 | 176 |
| expr_353 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6a4d78 | 177 |
| expr_355 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6a4d78 | 178 |
| expr_357 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000038c, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6a4d78 | 179 |
| expr_359 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x1000039c, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6a4d78 | 180 |
| expr_361 | ExprNode | (unique, 0x10000434, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6a4d78 | 181 |
| expr_363 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6a4d78 | 182 |
| expr_365 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000045c, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | store | 0x6a4d7c | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6a4d7c | 184 |
| expr_369 | ExprNode | (unique, 0x10000214, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6a4d7c | 185 |
| expr_371 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6a4d7c | 186 |
| expr_373 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6a4d7c | 187 |
| expr_375 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x100003ac, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6a4d7c | 188 |
| expr_377 | ExprNode | (unique, 0x10000444, 8) (unique, 0x1000040c, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6a4d7c | 189 |
| expr_379 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x10000444, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6a4d7c | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046c, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | call | 0x6a4d90 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_384 | StmtNode | assignment | 0x6a4d90 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x107, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6a4d90 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x107, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6a4d90 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x107, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6a4d90 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x107, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6a4d90 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x107, 4) | — | — |
| stmt_394 | StmtNode | call | 0x6a4d94 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6a4d94 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x109, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6a4d94 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x109, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6a4d94 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x109, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6a4d94 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x109, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6a4d94 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x109, 4) | — | — |
| stmt_406 | StmtNode | load | 0x6a4d98 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6a4d98 | 204 |
| expr_409 | ExprNode | (unique, 0x10000224, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6a4d98 | 205 |
| expr_411 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6a4d98 | 206 |
| expr_413 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6a4d98 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bc, 8), (const, 0x18, 8) | — | — |
| stmt_416 | StmtNode | store | 0x6a4d9c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6a4d9c | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x6c8, 8) | — | — |
| stmt_420 | StmtNode | store | 0x6a4da0 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6a4da0 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x6c4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6a4da4 | 212 |
| expr_425 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x6a4da4 | 213 |
| expr_427 | ExprNode | None (ram, 0x6a4db0, 1), (unique, 0x31600, 1) | — | — |
| stmt_428 | StmtNode | call | 0x6a4da8 | 214 |
| expr_429 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6a4da8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x113, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6a4da8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x113, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6a4da8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x113, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6a4da8 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x113, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6a4da8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x113, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x6a4dac | 220 |
| expr_441 | ExprNode | None (ram, 0x6a4db4, 1) | — | — |
| stmt_442 | StmtNode | store | 0x6a4db0 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6a4db0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000244, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6a4db0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000334, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6a4db0 | 224 |
| expr_449 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x10000334, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6a4db0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000424, 8) (unique, 0x100003cc, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6a4db0 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000424, 8), (const, 0xc, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6a4db4 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x6a4db4 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x6a4db4 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x6a4db4 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x6a4db4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | call | 0x6a4dc4 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_466 | StmtNode | assignment | 0x6a4dc4 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x128, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6a4dc4 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x128, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6a4dc4 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x128, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6a4dc4 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x128, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6a4dc4 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x128, 4) | — | — |
| stmt_476 | StmtNode | call | 0x6a4dc8 | 238 |
| expr_477 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6a4dc8 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x12a, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x6a4dc8 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x12a, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x6a4dc8 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x12a, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x6a4dc8 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x12a, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x6a4dc8 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a4c44 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x6a4c74 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x6a4c78 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x6a4c7c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a4c7c | if ((unique, 0x31600, 1)) goto (ram, 0x6a4cac, 1) |  | (ram, 0x6a4cac, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6a4c80 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6a4c80 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a4c80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6a4c84 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6a4c84 | if ((unique, 0x31400, 1)) goto (ram, 0x6a4ca0, 1) |  | (ram, 0x6a4ca0, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x6a4c8c | (ram, 0x325610, 8)((unique, 0x1000048c, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000048c, 8) | inferred |
| 11 | 0x6a4c8c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x36, 4) | inferred |
| 12 | 0x6a4c8c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x36, 4) | inferred |
| 13 | 0x6a4c8c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x36, 4) | inferred |
| 14 | 0x6a4c8c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x36, 4) | inferred |
| 15 | 0x6a4c8c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x36, 4) | inferred |
| 16 | 0x6a4c8c | (unique, 0x1000048c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000048c, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 17 | 0x6a4c90 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6a4c90 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6a4c90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6a4c94 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a4c94 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6a4c98 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x6a4c98 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x41, 4) | inferred |
| 24 | 0x6a4c98 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x41, 4) | inferred |
| 25 | 0x6a4c98 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x41, 4) | inferred |
| 26 | 0x6a4c98 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x41, 4) | inferred |
| 27 | 0x6a4c98 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x41, 4) | inferred |
| 28 | 0x6a4c9c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6a4c9c | (unique, 0x100000ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6a4c9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6a4ca0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x6a4ca0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 33 | 0x6a4ca0 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 34 | 0x6a4ca0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 35 | 0x6a4ca0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 36 | 0x6a4ca0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 37 | 0x6a4ca0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 38 | 0x6a4ca4 | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x6a4ca4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x4c, 4) | inferred |
| 40 | 0x6a4ca4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x4c, 4) | inferred |
| 41 | 0x6a4ca4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4c, 4) | inferred |
| 42 | 0x6a4ca4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4c, 4) | inferred |
| 43 | 0x6a4ca4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x4c, 4) | inferred |
| 44 | 0x6a4ca8 | branch((ram, 0x6a4cb4, 1)) |  | (ram, 0x6a4cb4, 1) | inferred |
| 45 | 0x6a4cac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 46 | 0x6a4cb0 | (ram, 0x32e580, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e580, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x6a4cb0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x17f, 4) | inferred |
| 48 | 0x6a4cb0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x17f, 4) | inferred |
| 49 | 0x6a4cb0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x17f, 4) | inferred |
| 50 | 0x6a4cb0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x17f, 4) | inferred |
| 51 | 0x6a4cb0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x17f, 4) | inferred |
| 52 | 0x6a4cb4 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 53 | 0x6a4cb4 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 54 | 0x6a4cb4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 55 | 0x6a4cb4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 56 | 0x6a4cb4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 57 | 0x6a4cb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 58 | 0x6a4cc0 | (ram, 0x328290, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x10000494, 8)) |  | (ram, 0x328290, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 59 | 0x6a4cc0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x58, 4) | inferred |
| 60 | 0x6a4cc0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x58, 4) | inferred |
| 61 | 0x6a4cc0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x58, 4) | inferred |
| 62 | 0x6a4cc0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x58, 4) | inferred |
| 63 | 0x6a4cc0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x58, 4) | inferred |
| 64 | 0x6a4cc0 | (unique, 0x10000494, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000494, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 65 | 0x6a4cc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x6a4cc4 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 67 | 0x6a4cc4 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0xc, 8)) | (unique, 0x1000028c, 8) | (unique, 0x1000049c, 8), (const, 0xc, 8) | inferred |
| 68 | 0x6a4cc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6a4cc4 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 4)) | (unique, 0x1000049c, 8) | (unique, 0x10000114, 8), (const, 0x0, 4) | inferred |
| 70 | 0x6a4cc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 71 | 0x6a4ccc | (unique, 0x100004a4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100004a4, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 72 | 0x6a4ccc | (unique, 0x23700, 8) = cast((unique, 0x100004a4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a4, 8) | inferred |
| 73 | 0x6a4cd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 74 | 0x6a4cd4 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 75 | 0x6a4cd4 | (unique, 0x100004b4, 8) = (unique, 0x100004ac, 8) + (const, 0xc, 8) | (unique, 0x100004b4, 8) | (unique, 0x100004ac, 8), (const, 0xc, 8) | exact |
| 76 | 0x6a4cd4 | (unique, 0x100004ac, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x100004ac, 8) | (unique, 0x10000134, 8) | inferred |
| 77 | 0x6a4cd4 | (unique, 0xcb00, 8) = cast((unique, 0x100004b4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004b4, 8) | inferred |
| 78 | 0x6a4cdc | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x6a4cdc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 80 | 0x6a4cdc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 81 | 0x6a4cdc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x71, 4) | inferred |
| 82 | 0x6a4cdc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x71, 4) | inferred |
| 83 | 0x6a4cdc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x71, 4) | inferred |
| 84 | 0x6a4cdc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x71, 4) | inferred |
| 85 | 0x6a4cdc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x71, 4) | inferred |
| 86 | 0x6a4cdc | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4040, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (const, 0x71, 4) | inferred |
| 87 | 0x6a4cdc | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x71, 4) | inferred |
| 88 | 0x6a4ce0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x6a4ce0 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 90 | 0x6a4ce0 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x18, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100004bc, 8), (const, 0x18, 8) | inferred |
| 91 | 0x6a4ce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029c, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6a4ce0 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 4)) | (unique, 0x100004bc, 8) | (unique, 0x10000144, 8), (const, 0x0, 4) | inferred |
| 93 | 0x6a4ce4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 94 | 0x6a4ce8 | (unique, 0x100004c4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100004c4, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 95 | 0x6a4ce8 | (unique, 0x23700, 8) = cast((unique, 0x100004c4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c4, 8) | inferred |
| 96 | 0x6a4cf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x6a4cf4 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 98 | 0x6a4cf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cc, 8), (const, 0x18, 8) | inferred |
| 99 | 0x6a4cf4 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 4)) | (unique, 0x100004cc, 8) | (unique, 0x10000164, 8), (const, 0x0, 4) | inferred |
| 100 | 0x6a4d00 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x6a4d00 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 102 | 0x6a4d00 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 103 | 0x6a4d00 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 104 | 0x6a4d00 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x90, 4) | inferred |
| 105 | 0x6a4d00 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x90, 4) | inferred |
| 106 | 0x6a4d00 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x90, 4) | inferred |
| 107 | 0x6a4d00 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x90, 4) | inferred |
| 108 | 0x6a4d00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x90, 4) | inferred |
| 109 | 0x6a4d00 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4040, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (const, 0x90, 4) | inferred |
| 110 | 0x6a4d00 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x90, 4) | inferred |
| 111 | 0x6a4d04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x6a4d04 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 113 | 0x6a4d04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d4, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6a4d04 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 4)) | (unique, 0x100004d4, 8) | (unique, 0x10000174, 8), (const, 0x0, 4) | inferred |
| 115 | 0x6a4d08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 116 | 0x6a4d0c | (unique, 0x100004dc, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100004dc, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 117 | 0x6a4d0c | (unique, 0x23700, 8) = cast((unique, 0x100004dc, 8)) | (unique, 0x23700, 8) | (unique, 0x100004dc, 8) | inferred |
| 118 | 0x6a4d18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004e4, 8) | exact |
| 119 | 0x6a4d18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 120 | 0x6a4d18 | (unique, 0x100004e4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004e4, 8) | (unique, 0xc200, 8) | inferred |
| 121 | 0x6a4d28 | (ram, 0x31b400, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x6a4d28 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xb2, 4) | inferred |
| 123 | 0x6a4d28 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xb2, 4) | inferred |
| 124 | 0x6a4d28 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xb2, 4) | inferred |
| 125 | 0x6a4d28 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb2, 4) | inferred |
| 126 | 0x6a4d28 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb2, 4) | inferred |
| 127 | 0x6a4d28 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4040, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (const, 0xb2, 4) | inferred |
| 128 | 0x6a4d28 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0xb2, 4) | inferred |
| 129 | 0x6a4d34 | (unique, 0x100004ec, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100004ec, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 130 | 0x6a4d34 | (unique, 0x23700, 8) = cast((unique, 0x100004ec, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ec, 8) | inferred |
| 131 | 0x6a4d38 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x6a4d38 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff30, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff30, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x6a4d3c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x6a4d3c | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff34, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff34, 4), (unique, 0x176400, 4) | inferred |
| 135 | 0x6a4d40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 136 | 0x6a4d40 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff38, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff38, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x6a4d4c | (ram, 0x32e3c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e3c0, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x6a4d4c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd9, 4) | inferred |
| 139 | 0x6a4d4c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd9, 4) | inferred |
| 140 | 0x6a4d4c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0xd9, 4) | inferred |
| 141 | 0x6a4d4c | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0xd9, 4) | inferred |
| 142 | 0x6a4d4c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0xd9, 4) | inferred |
| 143 | 0x6a4d54 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x6a4d54 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6a4d54 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6a4d54 | (unique, 0x10000354, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6a4d54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000354, 8), (const, 0x18, 8) | inferred |
| 148 | 0x6a4d5c | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6a4d5c | if ((unique, 0x31600, 1)) goto (ram, 0x6a4d78, 1) |  | (ram, 0x6a4d78, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x6a4d60 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4) | exact |
| 151 | 0x6a4d60 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 152 | 0x6a4d64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x6a4d64 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6a4d64 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6a4d64 | (unique, 0x10000364, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6a4d64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000364, 8), (const, 0x18, 8) | inferred |
| 157 | 0x6a4d68 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4) | exact |
| 158 | 0x6a4d68 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 159 | 0x6a4d6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x6a4d6c | (unique, 0x100001d4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6a4d6c | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6a4d6c | (unique, 0x10000374, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6a4d6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000374, 8), (const, 0x18, 8) | inferred |
| 164 | 0x6a4d70 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 165 | 0x6a4d70 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 166 | 0x6a4d74 | branch((ram, 0x6a4d80, 1)) |  | (ram, 0x6a4d80, 1) | inferred |
| 167 | 0x6a4d78 | *((unique, 0x10000384, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0x10000384, 8), (stack, 0xfffffffffffff... | exact |
| 168 | 0x6a4d78 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff94... | exact |
| 169 | 0x6a4d78 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6a4d78 | (unique, 0x100001fc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6a4d78 | (unique, 0x10000204, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6a4d78 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6a4d78 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6a4d78 | (unique, 0x10000304, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6a4d78 | (unique, 0x10000384, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6a4d78 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6a4d78 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6a4d78 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000038c, 8), (const, 0x8, 8) | inferred |
| 179 | 0x6a4d78 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x8, 8)) | (unique, 0x100003fc, 8) | (unique, 0x1000039c, 8), (const, 0x8, 8) | inferred |
| 180 | 0x6a4d78 | (unique, 0x10000434, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6a4d78 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6a4d78 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000045c, 8), (const, 0x4, 8) | inferred |
| 183 | 0x6a4d7c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 184 | 0x6a4d7c | (unique, 0x10000214, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6a4d7c | (unique, 0x10000314, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6a4d7c | (unique, 0x100003ac, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6a4d7c | (unique, 0x1000040c, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x8, 8)) | (unique, 0x1000040c, 8) | (unique, 0x100003ac, 8), (const, 0x8, 8) | inferred |
| 188 | 0x6a4d7c | (unique, 0x10000444, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6a4d7c | (unique, 0x1000046c, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x10000444, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6a4d7c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046c, 8), (const, 0x8, 8) | inferred |
| 191 | 0x6a4d90 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 192 | 0x6a4d90 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x107, 4) | inferred |
| 193 | 0x6a4d90 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x107, 4) | inferred |
| 194 | 0x6a4d90 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x107, 4) | inferred |
| 195 | 0x6a4d90 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x107, 4) | inferred |
| 196 | 0x6a4d90 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x107, 4) | inferred |
| 197 | 0x6a4d94 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 198 | 0x6a4d94 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x109, 4) | inferred |
| 199 | 0x6a4d94 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x109, 4) | inferred |
| 200 | 0x6a4d94 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x109, 4) | inferred |
| 201 | 0x6a4d94 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x109, 4) | inferred |
| 202 | 0x6a4d94 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x109, 4) | inferred |
| 203 | 0x6a4d98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x6a4d98 | (unique, 0x10000224, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6a4d98 | (unique, 0x10000324, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6a4d98 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6a4d98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bc, 8), (const, 0x18, 8) | inferred |
| 208 | 0x6a4d9c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 209 | 0x6a4d9c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x6c8, 8) | inferred |
| 210 | 0x6a4da0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 211 | 0x6a4da0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x6c4, 8) | inferred |
| 212 | 0x6a4da4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6a4da4 | if ((unique, 0x31600, 1)) goto (ram, 0x6a4db0, 1) |  | (ram, 0x6a4db0, 1), (unique, 0x31600, 1) | inferred |
| 214 | 0x6a4da8 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 215 | 0x6a4da8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x113, 4) | inferred |
| 216 | 0x6a4da8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x113, 4) | inferred |
| 217 | 0x6a4da8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x113, 4) | inferred |
| 218 | 0x6a4da8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x113, 4) | inferred |
| 219 | 0x6a4da8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x113, 4) | inferred |
| 220 | 0x6a4dac | branch((ram, 0x6a4db4, 1)) |  | (ram, 0x6a4db4, 1) | inferred |
| 221 | 0x6a4db0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 222 | 0x6a4db0 | (unique, 0x10000244, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6a4db0 | (unique, 0x10000334, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 224 | 0x6a4db0 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 225 | 0x6a4db0 | (unique, 0x10000424, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x8, 8)) | (unique, 0x10000424, 8) | (unique, 0x100003cc, 8), (const, 0x8, 8) | inferred |
| 226 | 0x6a4db0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000424, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000424, 8), (const, 0xc, 8) | inferred |
| 227 | 0x6a4db4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 228 | 0x6a4db4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 229 | 0x6a4db4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 230 | 0x6a4db4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 231 | 0x6a4db4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 232 | 0x6a4dc4 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 233 | 0x6a4dc4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x128, 4) | inferred |
| 234 | 0x6a4dc4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x128, 4) | inferred |
| 235 | 0x6a4dc4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x128, 4) | inferred |
| 236 | 0x6a4dc4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x128, 4) | inferred |
| 237 | 0x6a4dc4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x128, 4) | inferred |
| 238 | 0x6a4dc8 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 239 | 0x6a4dc8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x12a, 4) | inferred |
| 240 | 0x6a4dc8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x12a, 4) | inferred |
| 241 | 0x6a4dc8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12a, 4) | inferred |
| 242 | 0x6a4dc8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12a, 4) | inferred |
| 243 | 0x6a4dc8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x12a, 4) | inferred |
| 244 | 0x6a4dcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 245 | 0x6a4dd0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 246 | 0x6a4dd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x6c8, 8) | inferred |
| 247 | 0x6a4dd4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 248 | 0x6a4dd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x6c4, 8) | inferred |
| 249 | 0x6a4dd8 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 250 | 0x6a4dd8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x137, 4) | inferred |
| 251 | 0x6a4dd8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x137, 4) | inferred |
| 252 | 0x6a4dd8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x137, 4) | inferred |
| 253 | 0x6a4dd8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x137, 4) | inferred |
| 254 | 0x6a4dd8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x137, 4) | inferred |
| 255 | 0x6a4df8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4c44\n0x6a4c7c"]
    BB1["Block 1\n0x6a4cac\n0x6a4cb0"]
    BB2["Block 2\n0x6a4c80\n0x6a4c84"]
    BB3["Block 3\n0x6a4c88\n0x6a4c9c"]
    BB4["Block 4\n0x6a4ca0\n0x6a4ca8"]
    BB5["Block 5\n0x6a4cb4\n0x6a4d5c"]
    BB6["Block 6\n0x6a4d78\n0x6a4d7c"]
    BB7["Block 7\n0x6a4d60\n0x6a4d74"]
    BB8["Block 8\n0x6a4d80\n0x6a4da4"]
    BB9["Block 9\n0x6a4db0\n0x6a4db0"]
    BB10["Block 10\n0x6a4da8\n0x6a4dac"]
    BB11["Block 11\n0x6a4db4\n0x6a4df8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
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
| 0 | 0x6a4c44 | 0x6a4c7c | 0 | 2 |
| 1 | 0x6a4cac | 0x6a4cb0 | 1 | 1 |
| 2 | 0x6a4c80 | 0x6a4c84 | 1 | 2 |
| 3 | 0x6a4c88 | 0x6a4c9c | 1 | 1 |
| 4 | 0x6a4ca0 | 0x6a4ca8 | 2 | 1 |
| 5 | 0x6a4cb4 | 0x6a4d5c | 2 | 2 |
| 6 | 0x6a4d78 | 0x6a4d7c | 1 | 1 |
| 7 | 0x6a4d60 | 0x6a4d74 | 1 | 1 |
| 8 | 0x6a4d80 | 0x6a4da4 | 2 | 2 |
| 9 | 0x6a4db0 | 0x6a4db0 | 1 | 1 |
| 10 | 0x6a4da8 | 0x6a4dac | 1 | 1 |
| 11 | 0x6a4db4 | 0x6a4df8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4c44\n0x6a4c7f"]
    BB1["Block 1\n0x6a4c80\n0x6a4c87"]
    BB2["Block 2\n0x6a4c88\n0x6a4c9f"]
    BB3["Block 3\n0x6a4ca0\n0x6a4cab"]
    BB4["Block 4\n0x6a4cac\n0x6a4cb3"]
    BB5["Block 5\n0x6a4cb4\n0x6a4d5f"]
    BB6["Block 6\n0x6a4d60\n0x6a4d77"]
    BB7["Block 7\n0x6a4d78\n0x6a4d7f"]
    BB8["Block 8\n0x6a4d80\n0x6a4da7"]
    BB9["Block 9\n0x6a4da8\n0x6a4daf"]
    BB10["Block 10\n0x6a4db0\n0x6a4db3"]
    BB11["Block 11\n0x6a4db4\n0x6a4dfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a4c44 | 0x6a4c7f | 15 |
| 1 | 0x6a4c80 | 0x6a4c87 | 2 |
| 2 | 0x6a4c88 | 0x6a4c9f | 6 |
| 3 | 0x6a4ca0 | 0x6a4cab | 3 |
| 4 | 0x6a4cac | 0x6a4cb3 | 2 |
| 5 | 0x6a4cb4 | 0x6a4d5f | 43 |
| 6 | 0x6a4d60 | 0x6a4d77 | 6 |
| 7 | 0x6a4d78 | 0x6a4d7f | 2 |
| 8 | 0x6a4d80 | 0x6a4da7 | 10 |
| 9 | 0x6a4da8 | 0x6a4daf | 2 |
| 10 | 0x6a4db0 | 0x6a4db3 | 1 |
| 11 | 0x6a4db4 | 0x6a4dfb | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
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
| parameter | effect | C2dEffect * |
| parameter | pPed | CPed * |
| parameter | pEntity | CEntity * |
| parameter | dist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x32e580, 8) |
| call_arg | callee: (ram, 0x328290, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x32e3c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000384, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlacePedAtEffect["PlacePedAtEffect"]
    PlacePedAtEffect_caller["PlacePedAtEffect"]
    PlacePedAtEffect_caller --> PlacePedAtEffect
    AllocateMatrix_callee["AllocateMatrix"]
    PlacePedAtEffect -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    PlacePedAtEffect -->|"call"| UpdateMatrix_callee
    operator__callee["operator="]
    PlacePedAtEffect -->|"call"| operator__callee
    SetUnity_callee["SetUnity"]
    PlacePedAtEffect -->|"call"| SetUnity_callee
    FromMultiply_callee["FromMultiply"]
    PlacePedAtEffect -->|"call"| FromMultiply_callee
    Multiply3x3_callee["Multiply3x3"]
    PlacePedAtEffect -->|"call"| Multiply3x3_callee
    Multiply3x3_callee["Multiply3x3"]
    PlacePedAtEffect -->|"call"| Multiply3x3_callee
    Multiply3x3_callee["Multiply3x3"]
    PlacePedAtEffect -->|"call"| Multiply3x3_callee
    FindZCoorForPed_callee["FindZCoorForPed"]
    PlacePedAtEffect -->|"call"| FindZCoorForPed_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    PlacePedAtEffect -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PlacePedAtEffect -->|"call"| LimitRadianAngle_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    PlacePedAtEffect -->|"call"| SetRotateZOnly_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    PlacePedAtEffect -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PlacePedAtEffect -->|"call"| LimitRadianAngle_callee
    _CMatrix_callee["~CMatrix"]
    PlacePedAtEffect -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlacePedAtEffect` | `CPedAttractorPedPlacer` | `0x31b440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6a4c8c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6a4c98` | No | Yes | UpdateMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x6a4ca4` | No | Yes | operator= |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x6a4cb0` | No | Yes | SetUnity |
| `FromMultiply` | `CVector` | `0x328290` | `0x6a4cc0` | No | Yes | FromMultiply |
| `Multiply3x3` | `—` | `0x31b400` | `0x6a4cdc` | No | Yes | Multiply3x3 |
| `Multiply3x3` | `—` | `0x31b400` | `0x6a4d00` | No | Yes | Multiply3x3 |
| `Multiply3x3` | `—` | `0x31b400` | `0x6a4d28` | No | Yes | Multiply3x3 |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` | `0x6a4d4c` | No | Yes | FindZCoorForPed |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6a4d90` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6a4d94` | No | Yes | LimitRadianAngle |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x6a4da8` | No | Yes | SetRotateZOnly |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6a4dc4` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6a4dc8` | No | Yes | LimitRadianAngle |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x6a4dd8` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ead0` | — | — | DATA | No | Yes |
| `0x31b44c` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | COMPUTED_CALL | Yes | Yes |
| `0x87d0a8` | — | — | INDIRECTION | No | Yes |
| `0x8e3850` | — | — | DATA | No | Yes |

## Class Context: `CPedAttractorPedPlacer`

```mermaid
classDiagram
    class CPedAttractorPedPlacer {
        float m_dist
        PlacePedAtEffect()
        PlacePedAtEffect()
    }
    note "No inheritance relations found"
```

