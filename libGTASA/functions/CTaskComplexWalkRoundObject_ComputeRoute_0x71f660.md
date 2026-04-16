# Function: `ComputeRoute`

> **Qualified Name:** `CTaskComplexWalkRoundObject::ComputeRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71f660` |
| **Signature** | `float ComputeRoute(CTaskComplexWalkRoundObject * this, CPed * pPed)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexWalkRoundObject` |
| **Class** | `CTaskComplexWalkRoundObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x71f660` .. `0x71f74f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2390
DWARF DIE: f59581
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float ComputeRoute(CTaskComplexWalkRoundObject * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71f660
 * Qualified namespace: CTaskComplexWalkRoundObject
 * Class / struct (namespace): CTaskComplexWalkRoundObject
 * Signature: float ComputeRoute(CTaskComplexWalkRoundObject * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeRouteRoundEntityBoundingBox @ 0x32cd40 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxPlanes @ 0x323590 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityHitSide @ 0x31c7a0 | CPedGeometryAnalyser
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:2390
   DWARF DIE: f59581
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float ComputeRoute(CTaskComplexWalkRoundObject * this, CPed * pPed) */

float __thiscall
CTaskComplexWalkRoundObject::ComputeRoute(CTaskComplexWalkRoundObject *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  float fVar3;
  int iVar4;
  CMatrix *pCVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float afStack_80 [4];
  CVector aCStack_70 [4];
  
  fVar3 = CPedGeometryAnalyser::ms_fPedNominalRadius;
                    /* Unresolved local var: CVector[4] normals@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float[4] dists@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float fPedNominalRadius@[???]
                       Unresolved local var: int side@[???]
                       Unresolved local var: float distToClosestSide@[???] */
  CPedGeometryAnalyser::ms_fPedNominalRadius = 0.7;
  CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox
            (pPed,this->m_pObject,&this->m_vTargetPos,this->m_pPointRoute,0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  CPedGeometryAnalyser::ms_fPedNominalRadius = fVar3;
  CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanes
            ((pCVar1->m_translate).super_RwV3d.z,this->m_pObject,aCStack_70,afStack_80);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = pCVar2;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  iVar4 = CPedGeometryAnalyser::ComputeEntityHitSide(&pCVar1->m_translate,this->m_pObject);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar6 = aCStack_70[iVar4].super_RwV3d.y;
  uVar7 = aCStack_70[iVar4].super_RwV3d.z;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar5->tx;
  }
  uVar8 = (pCVar2->m_translate).super_RwV3d.y;
  uVar9 = (pCVar2->m_translate).super_RwV3d.z;
  return afStack_80[iVar4] +
         (float)uVar6 * (float)uVar8 +
         (pCVar2->m_translate).super_RwV3d.x * aCStack_70[iVar4].super_RwV3d.x +
         (float)uVar7 * (float)uVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71f660` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x71f660` | **COPY** | `(unique, 0x1000030e, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |
| 2 | `0x71f690` | **COPY** | `(ram, 0x98c1b0, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 3 | `0x71f698` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x71f698` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 5 | `0x71f698` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71f698` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71f69c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71f6a8` | **CALL** | `` | `(ram, 0x32cd40, 8), (register, 0x4008, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 9 | `0x71f6a8` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x71f6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x71f6b0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71f6b0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71f6b0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71f6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71f6b4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71f6b4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71f6b4` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71f6b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71f6b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x71f6b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71f6bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71f6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71f6c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x71f6c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x71f6c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000332, 8), (unique, 0x1000033a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x71f6c8` | **COPY** | `(unique, 0x10000332, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x71f6c8` | **COPY** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000346, 8)` | Direct copy/assignment of a value |
| 28 | `0x71f6c8` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x71f6cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x71f6cc` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71f6cc` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71f6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71f6dc` | **CALL** | `` | `(ram, 0x323590, 8), (register, 0x5000, 4), (register, 0x4000, 8), (un...` | Direct function call |
| 34 | `0x71f6dc` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(unique, 0x10000342, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x71f6dc` | **COPY** | `(unique, 0x10000342, 4)` | `(unique, 0x1000030e, 4)` | Direct copy/assignment of a value |
| 36 | `0x71f6e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x71f6e0` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x71f6e0` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x71f6e0` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x71f6e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000206, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71f6e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x71f6e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71f6e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71f6ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x71f6f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x71f6f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000322, 8), (unique, 0x1000032a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x71f6f0` | **COPY** | `(unique, 0x10000322, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x71f6f0` | **COPY** | `(unique, 0x1000032a, 8)` | `(unique, 0x1000034e, 8)` | Direct copy/assignment of a value |
| 49 | `0x71f6f0` | **CAST** | `(unique, 0x1000034e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x71f6f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c7a0, 8), (unique, 0x10000356, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x71f6f4` | **INDIRECT** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x71f6f4` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x71f6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x71f6f8` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x71f6f8` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71f6f8` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71f6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x71f700` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x71f700` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000f6, 8), (unique, 0x100002ae, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x71f700` | **INT_SEXT** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x71f700` | **INT_SEXT** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x71f704` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71f704` | **PTRADD** | `(unique, 0x10000226, 8)` | `(unique, 0x100001be, 8), (unique, 0x100002b6, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x71f704` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71f704` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x71f704` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x71f704` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x71f704` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 69 | `0x71f704` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8)` | Load value from memory address |
| 70 | `0x71f708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x71f70c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x71f710` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x71f710` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000312, 8), (unique, 0x1000031a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x71f710` | **COPY** | `(unique, 0x10000312, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x71f710` | **COPY** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000035e, 8)` | Direct copy/assignment of a value |
| 76 | `0x71f710` | **CAST** | `(unique, 0x1000035e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x71f714` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71f714` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x71f714` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x71f714` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71f714` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x71f714` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x71f714` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8)` | Load value from memory address |
| 84 | `0x71f714` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 85 | `0x71f718` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 86 | `0x71f718` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x71f718` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71f71c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000296, 8)` | Load value from memory address |
| 89 | `0x71f71c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x71f71c` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71f71c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x71f724` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000366, 4), (unique, 0x1000036a, 4)` | Floating-point multiplication |
| 93 | `0x71f724` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x1000036e, 4), (unique, 0x10000372, 4)` | Floating-point multiplication |
| 94 | `0x71f724` | **CAST** | `(unique, 0x10000366, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 95 | `0x71f724` | **CAST** | `(unique, 0x1000036a, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 96 | `0x71f724` | **CAST** | `(unique, 0x1000036e, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 97 | `0x71f724` | **CAST** | `(unique, 0x10000372, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 98 | `0x71f728` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x71f728` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 100 | `0x71f728` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x71f728` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000136, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x71f738` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 103 | `0x71f738` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x71f740` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5004, 4)` | Floating-point addition |
| 105 | `0x71f744` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 106 | `0x71f74c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 107 | `0x71f74c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 108 | `0x71f74c` | **COPY** | `(ram, 0x98c1b0, 4)` | `(ram, 0x98c1b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | ? | — | 63 | 503 | 440 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 119 | 510 | 391 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 146 | 517 | 371 |
| iVar4 | (register, 0x4000, 4) | ? | — | 144 | 570 | 426 |
| uVar7 | (register, 0x5004, 4) | ? | — | 577 | 601 | 24 |
| uVar6 | (register, 0x5000, 4) | ? | — | 576 | 599 | 23 |
| uVar9 | (register, 0x5024, 4) | ? | — | 586 | 602 | 16 |
| uVar8 | (register, 0x5020, 4) | ? | — | 585 | 600 | 15 |
| this | (register, 0x4000, 8) | ? | — | 494 | 509 | 15 |
| pPed | (register, 0x4008, 8) | ? | — | 59 | 511 | 452 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 266 | 504 | 238 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 265 | 597 | 332 |
| pCVar1 | (unique, 0x10000322, 8) | ? | — | 265 | 590 | 325 |
| pCVar1 | (unique, 0x1000032a, 8) | ? | — | 265 | 591 | 326 |
| pCVar1 | (unique, 0x10000332, 8) | ? | — | 266 | 592 | 326 |
| pCVar1 | (unique, 0x1000033a, 8) | ? | — | 266 | 593 | 327 |
| fVar3 | (unique, 0x1000030e, 4) | ? | — | 587 | 594 | 7 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 557 | 592 | 35 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 264 | 581 | 317 |
| pCVar2 | (unique, 0x10000312, 8) | ? | — | 264 | 588 | 324 |
| pCVar2 | (unique, 0x1000031a, 8) | ? | — | 264 | 589 | 325 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundObject * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar6 | undefined4 | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x71f6c8 | PTRSUB@0x71f6cc |
| pCVar1 | (unique, 0x3b500, 8) | 0x71f6f0 | PTRSUB@0x71f6f4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x71f710 | PTRSUB@0x71f714, PTRSUB@0x71f714, PTRSUB@0x71f71c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 57

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71f660 | — |
| block_1 | BlockNode | B1 | 0x71f6c8 | — |
| block_2 | BlockNode | B2 | 0x71f6c8 | — |
| block_3 | BlockNode | B3 | 0x71f6f0 | — |
| block_4 | BlockNode | B4 | 0x71f6f0 | — |
| block_5 | BlockNode | B5 | 0x71f710 | — |
| block_6 | BlockNode | B6 | 0x71f710 | — |
| stmt_0 | StmtNode | assignment | 0x71f660 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71f660 | 1 |
| expr_3 | ExprNode | (unique, 0x1000030e, 4) (ram, 0x98c1b0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x71f690 | 2 |
| expr_5 | ExprNode | (ram, 0x98c1b0, 4) (const, 0x3f333333, 4) | — | — |
| stmt_6 | StmtNode | load | 0x71f698 | 3 |
| expr_7 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x71f698 | 4 |
| expr_9 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71f698 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71f698 | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71f69c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | call | 0x71f6a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x32cd40, 8), (register, 0x4008, 8), (unique, 0x48400, 8), (unique... | — | — |
| stmt_18 | StmtNode | assignment | 0x71f6a8 | 9 |
| expr_19 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | load | 0x71f6b0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71f6b0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71f6b0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71f6b0 | 13 |
| expr_27 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71f6b0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71f6b4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71f6b4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71f6b4 | 17 |
| expr_35 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71f6b4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f6, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x71f6b8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71f6b8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71f6bc | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71f6c0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71f6c4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x71f6c8 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x71f6c8 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000332, 8), (unique, 0x1000033a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71f6c8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000332, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71f6c8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000346, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71f6c8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000346, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x71f6cc | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71f6cc | 30 |
| expr_61 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71f6cc | 31 |
| expr_63 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71f6cc | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000276, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x71f6dc | 33 |
| expr_67 | ExprNode | None (ram, 0x323590, 8), (register, 0x5000, 4), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_68 | StmtNode | assignment | 0x71f6dc | 34 |
| expr_69 | ExprNode | (ram, 0x98c1b0, 4) (unique, 0x10000342, 4), (const, 0x75, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x71f6dc | 35 |
| expr_71 | ExprNode | (unique, 0x10000342, 4) (unique, 0x1000030e, 4) | — | — |
| stmt_72 | StmtNode | load | 0x71f6e0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71f6e0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000be, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71f6e0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71f6e0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000206, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71f6e0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000206, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | load | 0x71f6e4 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71f6e4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71f6e8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71f6ec | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x71f6f0 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x71f6f0 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000322, 8), (unique, 0x1000032a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71f6f0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000322, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71f6f0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x1000034e, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71f6f0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | call | 0x71f6f4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x31c7a0, 8), (unique, 0x10000356, 8), (register,... | — | — |
| stmt_102 | StmtNode | assignment | 0x71f6f4 | 51 |
| expr_103 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4), (const, 0x90, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x71f6f4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000356, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | load | 0x71f6f8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71f6f8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71f6f8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71f6f8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71f6f8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000216, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71f700 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f6, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71f700 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x100000f6, 8), (unique, 0x100002ae, 8), (cons... | — | — |
| stmt_120 | StmtNode | assignment | 0x71f700 | 60 |
| expr_121 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x71f700 | 61 |
| expr_123 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x71f704 | 62 |
| expr_125 | ExprNode | (unique, 0x100001be, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71f704 | 63 |
| expr_127 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100001be, 8), (unique, 0x100002b6, 8), (co... | — | — |
| stmt_128 | StmtNode | assignment | 0x71f704 | 64 |
| expr_129 | ExprNode | (unique, 0x100002be, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71f704 | 65 |
| expr_131 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002be, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71f704 | 66 |
| expr_133 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71f704 | 67 |
| expr_135 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ce, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x71f704 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002c6, 8) | — | — |
| stmt_138 | StmtNode | load | 0x71f704 | 69 |
| expr_139 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100002d6, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71f708 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71f70c | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x71f710 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x71f710 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71f710 | 74 |
| expr_149 | ExprNode | (unique, 0x10000312, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71f710 | 75 |
| expr_151 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000035e, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71f710 | 76 |
| expr_153 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71f714 | 77 |
| expr_155 | ExprNode | (unique, 0x100002de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x71f714 | 78 |
| expr_157 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x71f714 | 79 |
| expr_159 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002e6, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71f714 | 80 |
| expr_161 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71f714 | 81 |
| expr_163 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71f714 | 82 |
| expr_165 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x71f714 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002ee, 8) | — | — |
| stmt_168 | StmtNode | load | 0x71f714 | 84 |
| expr_169 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_170 | StmtNode | load | 0x71f718 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71f718 | 86 |
| expr_173 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71f718 | 87 |
| expr_175 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x71f71c | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000296, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x71f71c | 89 |
| expr_179 | ExprNode | (unique, 0x10000126, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x71f71c | 90 |
| expr_181 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71f71c | 91 |
| expr_183 | ExprNode | (unique, 0x10000296, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71f724 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (unique, 0x10000366, 4), (unique, 0x1000036a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x71f724 | 93 |
| expr_187 | ExprNode | (register, 0x5004, 4) (unique, 0x1000036e, 4), (unique, 0x10000372, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x71f724 | 94 |
| expr_189 | ExprNode | (unique, 0x10000366, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x71f724 | 95 |
| expr_191 | ExprNode | (unique, 0x1000036a, 4) (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x71f724 | 96 |
| expr_193 | ExprNode | (unique, 0x1000036e, 4) (register, 0x5004, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x71f724 | 97 |
| expr_195 | ExprNode | (unique, 0x10000372, 4) (register, 0x5024, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x71f728 | 98 |
| expr_197 | ExprNode | (unique, 0x1a3900, 8) (register, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | load | 0x71f728 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x71f728 | 100 |
| expr_201 | ExprNode | (unique, 0x10000136, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x71f728 | 101 |
| expr_203 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000136, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_204 | StmtNode | assignment | 0x71f738 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x71f738 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x71f740 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5004, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x71f744 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | return | 0x71f74c | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x71f74c | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x71f74c | 108 |
| expr_217 | ExprNode | (ram, 0x98c1b0, 4) (ram, 0x98c1b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71f660 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x71f660 | (unique, 0x1000030e, 4) = copy((ram, 0x98c1b0, 4)) | (unique, 0x1000030e, 4) | (ram, 0x98c1b0, 4) | inferred |
| 2 | 0x71f690 | (ram, 0x98c1b0, 4) = copy((const, 0x3f333333, 4)) | (ram, 0x98c1b0, 4) | (const, 0x3f333333, 4) | inferred |
| 3 | 0x71f698 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x71f698 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 5 | 0x71f698 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x71f698 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x71f69c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x71f6a8 | (ram, 0x32cd40, 8)((register, 0x4008, 8), (unique, 0x48400, 8), (unique, 0x23700, 8), (unique, 0x48700, 8), (const, 0x0, 4)) |  | (ram, 0x32cd40, 8), (register, 0x4008, 8), (unique, 0x48400, 8), (u... | inferred |
| 9 | 0x71f6a8 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x3b, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x71f6b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x71f6b0 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x71f6b0 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71f6b0 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71f6b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x18, 8) | inferred |
| 15 | 0x71f6b4 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x71f6b4 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x71f6b4 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 18 | 0x71f6b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f6, 8), (const, 0x8, 8) | inferred |
| 19 | 0x71f6b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x71f6b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x71f6bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 22 | 0x71f6c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 23 | 0x71f6c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x71f6c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x71f6c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000332, 8), (unique, 0x1000033a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000332, 8), (unique, 0x1000033a, 8) | inferred |
| 26 | 0x71f6c8 | (unique, 0x10000332, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000332, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x71f6c8 | (unique, 0x1000033a, 8) = copy((unique, 0x10000346, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000346, 8) | inferred |
| 28 | 0x71f6c8 | (unique, 0x10000346, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000346, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x71f6cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x71f6cc | (unique, 0x100000a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x71f6cc | (unique, 0x10000276, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 32 | 0x71f6cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 33 | 0x71f6dc | (ram, 0x323590, 8)((register, 0x5000, 4), (register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x323590, 8), (register, 0x5000, 4), (register, 0x4000, 8), (... | inferred |
| 34 | 0x71f6dc | (ram, 0x98c1b0, 4) = indirect((unique, 0x10000342, 4), (const, 0x75, 4)) | (ram, 0x98c1b0, 4) | (unique, 0x10000342, 4), (const, 0x75, 4) | inferred |
| 35 | 0x71f6dc | (unique, 0x10000342, 4) = copy((unique, 0x1000030e, 4)) | (unique, 0x10000342, 4) | (unique, 0x1000030e, 4) | inferred |
| 36 | 0x71f6e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x71f6e0 | (unique, 0x100000be, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x71f6e0 | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 39 | 0x71f6e0 | (unique, 0x10000206, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 40 | 0x71f6e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000206, 8), (const, 0x18, 8) | inferred |
| 41 | 0x71f6e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x71f6e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x71f6e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 44 | 0x71f6ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x71f6f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x71f6f0 | (unique, 0x3b500, 8) = phi((unique, 0x10000322, 8), (unique, 0x1000032a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000322, 8), (unique, 0x1000032a, 8) | inferred |
| 47 | 0x71f6f0 | (unique, 0x10000322, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000322, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x71f6f0 | (unique, 0x1000032a, 8) = copy((unique, 0x1000034e, 8)) | (unique, 0x1000032a, 8) | (unique, 0x1000034e, 8) | inferred |
| 49 | 0x71f6f0 | (unique, 0x1000034e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034e, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x71f6f4 | (register, 0x4000, 4) = (ram, 0x31c7a0, 8)((unique, 0x10000356, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31c7a0, 8), (unique, 0x10000356, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x71f6f4 | (ram, 0x98c1b0, 4) = indirect((ram, 0x98c1b0, 4), (const, 0x90, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4), (const, 0x90, 4) | inferred |
| 52 | 0x71f6f4 | (unique, 0x10000356, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000356, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 53 | 0x71f6f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x71f6f8 | (unique, 0x100000de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x71f6f8 | (unique, 0x10000196, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 56 | 0x71f6f8 | (unique, 0x10000216, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 57 | 0x71f6f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8), (const, 0x18, 8) | inferred |
| 58 | 0x71f700 | (unique, 0x100000f6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100000f6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 59 | 0x71f700 | (register, 0x4048, 8) = ptradd((unique, 0x100000f6, 8), (unique, 0x100002ae, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x100000f6, 8), (unique, 0x100002ae, 8), (const, 0xc, 8) | inferred |
| 60 | 0x71f700 | (unique, 0x100002ae, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100002ae, 8) | (register, 0x4000, 4) | inferred |
| 61 | 0x71f700 | (unique, 0x100002b6, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100002b6, 8) | (register, 0x4000, 4) | inferred |
| 62 | 0x71f704 | (unique, 0x100001be, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100001be, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 63 | 0x71f704 | (unique, 0x10000226, 8) = ptradd((unique, 0x100001be, 8), (unique, 0x100002b6, 8), (const, 0xc, 8)) | (unique, 0x10000226, 8) | (unique, 0x100001be, 8), (unique, 0x100002b6, 8), (const, 0xc, 8) | inferred |
| 64 | 0x71f704 | (unique, 0x100002be, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 65 | 0x71f704 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x4, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100002be, 8), (const, 0x4, 8) | inferred |
| 66 | 0x71f704 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 67 | 0x71f704 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x8, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (const, 0x8, 8) | inferred |
| 68 | 0x71f704 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 69 | 0x71f704 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100002d6, 8) | exact |
| 70 | 0x71f708 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 71 | 0x71f70c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x71f710 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x71f710 | (unique, 0x3b500, 8) = phi((unique, 0x10000312, 8), (unique, 0x1000031a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | inferred |
| 74 | 0x71f710 | (unique, 0x10000312, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000312, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x71f710 | (unique, 0x1000031a, 8) = copy((unique, 0x1000035e, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000035e, 8) | inferred |
| 76 | 0x71f710 | (unique, 0x1000035e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000035e, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x71f714 | (unique, 0x100002de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x71f714 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 79 | 0x71f714 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x4, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100002e6, 8), (const, 0x4, 8) | inferred |
| 80 | 0x71f714 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x71f714 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 82 | 0x71f714 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x8, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (const, 0x8, 8) | inferred |
| 83 | 0x71f714 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002ee, 8) | exact |
| 84 | 0x71f714 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 85 | 0x71f718 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 86 | 0x71f718 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 87 | 0x71f718 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 88 | 0x71f71c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000296, 8) | exact |
| 89 | 0x71f71c | (unique, 0x10000126, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x71f71c | (unique, 0x100001d6, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 91 | 0x71f71c | (unique, 0x10000296, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 92 | 0x71f724 | (register, 0x5000, 4) = float_mult((unique, 0x10000366, 4), (unique, 0x1000036a, 4)) | (register, 0x5000, 4) | (unique, 0x10000366, 4), (unique, 0x1000036a, 4) | inferred |
| 93 | 0x71f724 | (register, 0x5004, 4) = float_mult((unique, 0x1000036e, 4), (unique, 0x10000372, 4)) | (register, 0x5004, 4) | (unique, 0x1000036e, 4), (unique, 0x10000372, 4) | inferred |
| 94 | 0x71f724 | (unique, 0x10000366, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000366, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x71f724 | (unique, 0x1000036a, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000036a, 4) | (register, 0x5020, 4) | inferred |
| 96 | 0x71f724 | (unique, 0x1000036e, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000036e, 4) | (register, 0x5004, 4) | inferred |
| 97 | 0x71f724 | (unique, 0x10000372, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000372, 4) | (register, 0x5024, 4) | inferred |
| 98 | 0x71f728 | (unique, 0x1a3900, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1a3900, 8) | (register, 0x4000, 4) | inferred |
| 99 | 0x71f728 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 100 | 0x71f728 | (unique, 0x10000136, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000136, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 101 | 0x71f728 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000136, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000136, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 102 | 0x71f738 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 103 | 0x71f738 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x71f740 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5004, 4) | inferred |
| 105 | 0x71f744 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x71f74c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 107 | 0x71f74c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 108 | 0x71f74c | (ram, 0x98c1b0, 4) = copy((ram, 0x98c1b0, 4)) | (ram, 0x98c1b0, 4) | (ram, 0x98c1b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x71f660\n0x71f6c8"]
    BB1["Block 1\n0x71f6c8\n0x71f6c8"]
    BB2["Block 2\n0x71f6c8\n0x71f6f0"]
    BB3["Block 3\n0x71f6f0\n0x71f6f0"]
    BB4["Block 4\n0x71f6f0\n0x71f710"]
    BB5["Block 5\n0x71f710\n0x71f710"]
    BB6["Block 6\n0x71f710\n0x71f74c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71f660 | 0x71f6c8 | 0 | 2 |
| 1 | 0x71f6c8 | 0x71f6c8 | 1 | 1 |
| 2 | 0x71f6c8 | 0x71f6f0 | 2 | 2 |
| 3 | 0x71f6f0 | 0x71f6f0 | 1 | 1 |
| 4 | 0x71f6f0 | 0x71f710 | 2 | 2 |
| 5 | 0x71f710 | 0x71f710 | 1 | 1 |
| 6 | 0x71f710 | 0x71f74c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71f660\n0x71f74f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71f660 | 0x71f74f | 60 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundObject * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cd40, 8) |
| call_arg | callee: (ram, 0x323590, 8) |
| call_arg | callee: (ram, 0x31c7a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeRoute["ComputeRoute"]
    ComputeRouteRoundEntityBoundingBox_callee["ComputeRouteRoundEntityBoundingBox"]
    ComputeRoute -->|"call"| ComputeRouteRoundEntityBoundingBox_callee
    ComputeEntityBoundingBoxPlanes_callee["ComputeEntityBoundingBoxPlanes"]
    ComputeRoute -->|"call"| ComputeEntityBoundingBoxPlanes_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputeRoute -->|"call"| ComputeEntityHitSide_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x32cd40` | `0x71f6a8` | No | Yes | ComputeRouteRoundEntityBoundingBox |
| `ComputeEntityBoundingBoxPlanes` | `CPedGeometryAnalyser` | `0x323590` | `0x71f6dc` | No | Yes | ComputeEntityBoundingBoxPlanes |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x31c7a0` | `0x71f6f4` | No | Yes | ComputeEntityHitSide |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b88` | — | — | INDIRECTION | No | Yes |
| `0x8f69e0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundObject`

```mermaid
classDiagram
    class CTaskComplexWalkRoundObject {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTargetPos
        CEntity * m_pObject
        CPointRoute * m_pPointRoute
        CTaskComplexWalkRoundObject()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundObject()
        virtual ~CTaskComplexWalkRoundObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937d58`
