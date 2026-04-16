# Function: `ComputeEntitySeekPos`

> **Qualified Name:** `CEntitySeekPosCalculatorVehicleId::ComputeEntitySeekPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7627d0` |
| **Signature** | `void ComputeEntitySeekPos(CEntitySeekPosCalculatorVehicleId * this, CPed * ped, CEntity * entity, CVector * vSeekPos)` |
| **Return Type** | `void` |
| **Namespace** | `CEntitySeekPosCalculatorVehicleId` |
| **Class** | `CEntitySeekPosCalculatorVehicleId` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x7627d0` .. `0x76291b` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:55
DWARF DIE: 1076fef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorVehicleId * this, CPed * ped, CEntity * entity, CVector * vSeekPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7627d0
 * Qualified namespace: CEntitySeekPosCalculatorVehicleId
 * Class / struct (namespace): CEntitySeekPosCalculatorVehicleId
 * Signature: void ComputeEntitySeekPos(CEntitySeekPosCalculatorVehicleId * this, CPed * ped, CEntity * entity, CVector * vSeekPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: CEntitySeekPosCalculatorVehicleId * | CEntitySeekPosCalculatorVehicleId
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:55
   DWARF DIE: 1076fef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorVehicleId * this,
   CPed * ped, CEntity * entity, CVector * vSeekPos) */

void __thiscall
CEntitySeekPosCalculatorVehicleId::ComputeEntitySeekPos
          (CEntitySeekPosCalculatorVehicleId *this,CPed *ped,CEntity *entity,CVector *vSeekPos)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  CMatrix *pCVar3;
  CColModel *pCVar4;
  float fVar5;
  float fVar6;
  RwReal RVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
                    /* Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CVector bBoxMin@[???]
                       Unresolved local var: CVector bBoxMax@[???]
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: CVector forward@[???]
                       Unresolved local var: CVector right@[???]
                       Unresolved local var: CVector vTarget@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (entity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar1 = &(entity->super_CPlaceable).m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar15 = (pCVar1->m_translate).super_RwV3d.x;
  fVar16 = (pCVar1->m_translate).super_RwV3d.y;
  fVar17 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
  if (pCVar3 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
    fVar13 = (entity->super_CPlaceable).m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
    fVar12 = sinf(fVar13);
                    /* Begin: inline float Cos(float f) */
    fVar14 = -fVar12;
    fVar5 = cosf(fVar13);
    fVar6 = 0.0;
    fVar8 = 0.0;
    fVar13 = fVar5;
  }
  else {
    fVar14 = pCVar3->xy;
    fVar5 = pCVar3->yy;
    fVar6 = pCVar3->zy;
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
    fVar12 = pCVar3->yx;
    fVar8 = pCVar3->zx;
    fVar13 = pCVar3->xx;
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar4 = CModelInfo::ms_modelInfoPtrs[entity->m_nModelIndex]->m_pColModel;
  iVar2 = this->m_posId;
  fVar10 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  fVar9 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  if (iVar2 < 3) {
    fVar11 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x + -0.5;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
    RVar7 = fVar15 + fVar11 * fVar13;
    fVar16 = fVar16 + fVar11 * fVar12;
    fVar17 = fVar17 + fVar11 * fVar8;
    if (iVar2 == 2) {
      fVar9 = fVar10 * 0.5;
    }
    else {
      if (iVar2 != 0) goto LAB_007628f8;
      fVar9 = fVar9 * 0.5;
    }
  }
  else {
    fVar11 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x + 0.5;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
    RVar7 = fVar15 + fVar11 * fVar13;
    fVar16 = fVar16 + fVar11 * fVar12;
    fVar17 = fVar17 + fVar11 * fVar8;
    if (iVar2 == 5) {
      fVar9 = fVar10 * 0.5;
    }
    else {
      if (iVar2 != 3) goto LAB_007628f8;
      fVar9 = fVar9 * 0.5;
    }
  }
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
  RVar7 = RVar7 + fVar9 * fVar14;
  fVar16 = fVar16 + fVar9 * fVar5;
  fVar17 = fVar17 + fVar9 * fVar6;
LAB_007628f8:
  (vSeekPos->super_RwV3d).x = RVar7;
  (vSeekPos->super_RwV3d).y = fVar16;
  (vSeekPos->super_RwV3d).z = fVar17;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7627f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7627f0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7627f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000033, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7627f4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7627f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x762800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x762804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x762808` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x762808` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000293, 8), (unique, 0x1000029b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x762808` | **COPY** | `(unique, 0x10000293, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x762808` | **COPY** | `(unique, 0x1000029b, 8)` | `(unique, 0x100002ab, 8)` | Direct copy/assignment of a value |
| 11 | `0x762808` | **CAST** | `(unique, 0x100002ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x76280c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 13 | `0x76280c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x76280c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76280c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76280c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76280c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x76280c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76280c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000133, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x762810` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x762810` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x762810` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x762810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x762814` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x762814` | **CBRANCH** | `` | `(ram, 0x76282c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x762818` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 27 | `0x762818` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x762818` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x762818` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x76281c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x76281c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x762820` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 33 | `0x762820` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 34 | `0x762820` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x762820` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x762824` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x762824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x762828` | **BRANCH** | `` | `(ram, 0x762854, 1)` | Unconditional jump to target address |
| 39 | `0x762828` | **COPY** | `(unique, 0x100002a3, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 40 | `0x76282c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x76282c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x76282c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x76282c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x762834` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 45 | `0x762840` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 46 | `0x762844` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 47 | `0x762848` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x762850` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x762850` | **COPY** | `(unique, 0x100002a7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 50 | `0x762854` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x762854` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x762854` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x762854` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100002a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x762854` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x762854` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x762858` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x762858` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x762858` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x762860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x762860` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x762860` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x762864` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x762864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x762868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x762868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x76286c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x76286c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x76286c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x76286c` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x76286c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x76286c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000253, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x762870` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x762870` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x762870` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x762870` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x100001f3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x762870` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x762870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x762878` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 79 | `0x762878` | **CBRANCH** | `` | `(ram, 0x7628ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 80 | `0x76287c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8)` | Load value from memory address |
| 81 | `0x76287c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x76287c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x76287c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x76287c` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x76287c` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x762884` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 87 | `0x762888` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 88 | `0x76288c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 89 | `0x76288c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x762890` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 91 | `0x762890` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x762894` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 93 | `0x762894` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x762898` | **CBRANCH** | `` | `(ram, 0x7628dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x76289c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x76289c` | **CBRANCH** | `` | `(ram, 0x7628f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7628a4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 98 | `0x7628a8` | **BRANCH** | `` | `(ram, 0x7628ec, 1)` | Unconditional jump to target address |
| 99 | `0x7628ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 100 | `0x7628ac` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7628ac` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7628ac` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7628ac` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7628ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000213, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7628b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 106 | `0x7628b8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 107 | `0x7628bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 108 | `0x7628bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x7628c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 110 | `0x7628c0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x7628c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 112 | `0x7628c4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x7628c8` | **CBRANCH** | `` | `(ram, 0x7628e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7628cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 115 | `0x7628d0` | **CBRANCH** | `` | `(ram, 0x7628f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7628d4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 117 | `0x7628d8` | **BRANCH** | `` | `(ram, 0x7628ec, 1)` | Unconditional jump to target address |
| 118 | `0x7628e0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 119 | `0x7628e4` | **BRANCH** | `` | `(ram, 0x7628ec, 1)` | Unconditional jump to target address |
| 120 | `0x7628e8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 121 | `0x7628ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 122 | `0x7628ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x7628ec` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7628ec` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7628ec` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7628ec` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7628f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 128 | `0x7628f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 129 | `0x7628f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 130 | `0x7628f4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x7628f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (register, 0x5040, 4)` | Store value to memory address |
| 132 | `0x7628f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 133 | `0x7628f8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7628f8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7628f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7628f8` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7628f8` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7628f8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7628f8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7628fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 141 | `0x7628fc` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7628fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x762918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 883 | 883 | 0 |
| entity | (register, 0x4010, 8) | ? | — | 863 | 881 | 18 |
| ped | (register, 0x4008, 8) | ? | — | — | — | — |
| vSeekPos | (register, 0x4018, 8) | ? | — | 887 | 890 | 3 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 404 | 871 | 467 |
| pCVar1 | (unique, 0x10000293, 8) | ? | — | 404 | 939 | 535 |
| pCVar1 | (unique, 0x1000029b, 8) | ? | — | 404 | 940 | 536 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 137 | 319 | 182 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 35 | 878 | 843 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 135 | 908 | 773 |
| fVar5 | (register, 0x5000, 4) | ? | — | 213 | 798 | 585 |
| fVar5 | (register, 0x5000, 4) | ? | — | 93 | 798 | 705 |
| fVar5 | (register, 0x5000, 4) | ? | — | 360 | 942 | 582 |
| fVar6 | (register, 0x5020, 4) | ? | — | 215 | 511 | 296 |
| fVar6 | (register, 0x5020, 4) | ? | — | 99 | 511 | 412 |
| fVar6 | (register, 0x5020, 4) | ? | — | 362 | 511 | 149 |
| RVar7 | (register, 0x5040, 4) | ? | — | 218 | 823 | 605 |
| RVar7 | (register, 0x5040, 4) | ? | — | 212 | 822 | 610 |
| RVar7 | (register, 0x5040, 4) | ? | — | 192 | 823 | 631 |
| RVar7 | (register, 0x5040, 4) | ? | — | 308 | 823 | 515 |
| RVar7 | (register, 0x5040, 4) | ? | — | 212 | 823 | 611 |
| fVar8 | (register, 0x5080, 4) | ? | — | 195 | 581 | 386 |
| fVar8 | (register, 0x5080, 4) | ? | — | 117 | 581 | 464 |
| fVar8 | (register, 0x5080, 4) | ? | — | 371 | 581 | 210 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 211 | 596 | 385 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 205 | 596 | 391 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 275 | 596 | 321 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 326 | 596 | 270 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 332 | 596 | 264 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 146 | 326 | 180 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 140 | 332 | 192 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 186 | 195 | 9 |
| fVar11 | (register, 0x5200, 4) | ? | — | 302 | 311 | 9 |
| fVar12 | (register, 0x5000, 4) | ? | — | 347 | 810 | 463 |
| fVar12 | (register, 0x5100, 4) | ? | — | 193 | 810 | 617 |
| fVar12 | (register, 0x5100, 4) | ? | — | 111 | 810 | 699 |
| fVar13 | (unique, 0x100002a3, 4) | ? | — | 801 | 941 | 140 |
| fVar13 | (unique, 0x100002a7, 4) | ? | — | 801 | 942 | 141 |
| fVar13 | (register, 0x5040, 4) | ? | — | 191 | 801 | 610 |
| fVar13 | (register, 0x5120, 4) | ? | — | 338 | 360 | 22 |
| fVar14 | (register, 0x5140, 4) | ? | — | 211 | 805 | 594 |
| fVar14 | (register, 0x5140, 4) | ? | — | 87 | 805 | 718 |
| fVar14 | (register, 0x5140, 4) | ? | — | 354 | 805 | 451 |
| fVar15 | (register, 0x5160, 4) | ? | — | 67 | 308 | 241 |
| fVar16 | (register, 0x5060, 4) | ? | — | 214 | 555 | 341 |
| fVar16 | (register, 0x5060, 4) | ? | — | 220 | 554 | 334 |
| fVar16 | (register, 0x5060, 4) | ? | — | 194 | 555 | 361 |
| fVar16 | (register, 0x5060, 4) | ? | — | 214 | 554 | 340 |
| fVar16 | (register, 0x5060, 4) | ? | — | 310 | 555 | 245 |
| fVar16 | (register, 0x5180, 4) | ? | — | 73 | 310 | 237 |
| fVar17 | (register, 0x5080, 4) | ? | — | 216 | 580 | 364 |
| fVar17 | (register, 0x5080, 4) | ? | — | 222 | 579 | 357 |
| fVar17 | (register, 0x5080, 4) | ? | — | 196 | 580 | 384 |
| fVar17 | (register, 0x5080, 4) | ? | — | 216 | 579 | 363 |
| fVar17 | (register, 0x5080, 4) | ? | — | 312 | 580 | 268 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 79 | 312 | 233 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntitySeekPosCalculatorVehicleId * | 1 |
| entity | CEntity * | 1 |
| ped | CPed * | 1 |
| vSeekPos | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x762808 | PTRSUB@0x76280c, PTRSUB@0x76280c, PTRSUB@0x762810 |
| fVar5 | (register, 0x5000, 4) | 0x762854 | FLOAT_MULT@0x7628f0 |
| fVar6 | (register, 0x5020, 4) | 0x762854 | FLOAT_MULT@0x7628f4 |
| RVar7 | (register, 0x5040, 4) | 0x7628f8 | STORE@0x7628f8 |
| RVar7 | (register, 0x5040, 4) | 0x7628ec | FLOAT_ADD@0x7628ec |
| fVar8 | (register, 0x5080, 4) | 0x762854 | FLOAT_MULT@0x7628c4, FLOAT_MULT@0x762894 |
| fVar9 | (register, 0x50a0, 4) | 0x7628ec | FLOAT_MULT@0x7628ec, FLOAT_MULT@0x7628f0, FLOAT_MULT@0x7628f4 |
| fVar12 | (register, 0x5100, 4) | 0x762854 | FLOAT_MULT@0x7628c0, FLOAT_MULT@0x762890 |
| fVar13 | (register, 0x5040, 4) | 0x762854 | FLOAT_MULT@0x7628bc, FLOAT_MULT@0x76288c |
| fVar14 | (register, 0x5140, 4) | 0x762854 | FLOAT_MULT@0x7628ec |
| fVar16 | (register, 0x5060, 4) | 0x7628ec | FLOAT_ADD@0x7628f0 |
| fVar16 | (register, 0x5060, 4) | 0x7628f8 | STORE@0x7628f8 |
| fVar17 | (register, 0x5080, 4) | 0x7628ec | FLOAT_ADD@0x7628f4 |
| fVar17 | (register, 0x5080, 4) | 0x7628f8 | STORE@0x7628fc |

### SSA Def-Use Graph

Nodes: 56 | Edges: 158

## Decompiler AST

Nodes: 305 | Edges: 304

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7627d0 | — |
| block_1 | BlockNode | B1 | 0x762808 | — |
| block_2 | BlockNode | B2 | 0x762808 | — |
| block_3 | BlockNode | B3 | 0x76282c | — |
| block_4 | BlockNode | B4 | 0x762818 | — |
| block_5 | BlockNode | B5 | 0x762854 | — |
| block_6 | BlockNode | B6 | 0x7628ac | — |
| block_7 | BlockNode | B7 | 0x7628e8 | — |
| block_8 | BlockNode | B8 | 0x7628cc | — |
| block_9 | BlockNode | B9 | 0x7628d4 | — |
| block_10 | BlockNode | B10 | 0x76287c | — |
| block_11 | BlockNode | B11 | 0x7628dc | — |
| block_12 | BlockNode | B12 | 0x76289c | — |
| block_13 | BlockNode | B13 | 0x7628a0 | — |
| block_14 | BlockNode | B14 | 0x7628ec | — |
| block_15 | BlockNode | B15 | 0x7628f8 | — |
| stmt_0 | StmtNode | load | 0x7627f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7627f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7627f0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000033, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7627f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000043, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7627f4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x762800 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x762804 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x762808 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x762808 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000293, 8), (unique, 0x1000029b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x762808 | 9 |
| expr_19 | ExprNode | (unique, 0x10000293, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x762808 | 10 |
| expr_21 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x762808 | 11 |
| expr_23 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | load | 0x76280c | 12 |
| expr_25 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_26 | StmtNode | load | 0x76280c | 13 |
| expr_27 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76280c | 14 |
| expr_29 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76280c | 15 |
| expr_31 | ExprNode | (unique, 0x10000063, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76280c | 16 |
| expr_33 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76280c | 17 |
| expr_35 | ExprNode | (unique, 0x10000133, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76280c | 18 |
| expr_37 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76280c | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000133, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x762810 | 20 |
| expr_41 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x762810 | 21 |
| expr_43 | ExprNode | (unique, 0x10000073, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x762810 | 22 |
| expr_45 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x762810 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x762814 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x762814 | 25 |
| expr_51 | ExprNode | None (ram, 0x76282c, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x762818 | 26 |
| expr_53 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x762818 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x762818 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x762818 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | load | 0x76281c | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76281c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | load | 0x762820 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_66 | StmtNode | load | 0x762820 | 33 |
| expr_67 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x762820 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x762820 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x762824 | 36 |
| expr_73 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x762824 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x762828 | 38 |
| expr_77 | ExprNode | None (ram, 0x762854, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x762828 | 39 |
| expr_79 | ExprNode | (unique, 0x100002a3, 4) (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | load | 0x76282c | 40 |
| expr_81 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76282c | 41 |
| expr_83 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76282c | 42 |
| expr_85 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76282c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | call | 0x762834 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x762840 | 45 |
| expr_91 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | call | 0x762844 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x762848 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x762850 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x762850 | 49 |
| expr_99 | ExprNode | (unique, 0x100002a7, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x762854 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x762854 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x762854 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x762854 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (unique, 0x100002a3, 4), (unique, 0x100002a7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x762854 | 54 |
| expr_109 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x762854 | 55 |
| expr_111 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | load | 0x762858 | 56 |
| expr_113 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x762858 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x762858 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x32, 8) | — | — |
| stmt_118 | StmtNode | load | 0x762860 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x762860 | 60 |
| expr_121 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x762860 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | load | 0x762864 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x762864 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | load | 0x762868 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x762868 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x76286c | 66 |
| expr_133 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x76286c | 67 |
| expr_135 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76286c | 68 |
| expr_137 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x76286c | 69 |
| expr_139 | ExprNode | (unique, 0x10000223, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x76286c | 70 |
| expr_141 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76286c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000253, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x762870 | 72 |
| expr_145 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x762870 | 73 |
| expr_147 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x762870 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x762870 | 75 |
| expr_151 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100001f3, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x762870 | 76 |
| expr_153 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x762870 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000263, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x762878 | 78 |
| expr_157 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x762878 | 79 |
| expr_159 | ExprNode | None (ram, 0x7628ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_160 | StmtNode | load | 0x76287c | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000028b, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x76287c | 81 |
| expr_163 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x76287c | 82 |
| expr_165 | ExprNode | (unique, 0x10000203, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x76287c | 83 |
| expr_167 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76287c | 84 |
| expr_169 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x76287c | 85 |
| expr_171 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x762884 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x762888 | 87 |
| expr_175 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (const, 0xbf000000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x76288c | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x76288c | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x762890 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5100, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x762890 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x762894 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x762894 | 93 |
| expr_187 | ExprNode | (register, 0x5080, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x762898 | 94 |
| expr_189 | ExprNode | None (ram, 0x7628dc, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x76289c | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x76289c | 96 |
| expr_193 | ExprNode | None (ram, 0x7628f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7628a4 | 97 |
| expr_195 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x7628a8 | 98 |
| expr_197 | ExprNode | None (ram, 0x7628ec, 1) | — | — |
| stmt_198 | StmtNode | load | 0x7628ac | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7628ac | 100 |
| expr_201 | ExprNode | (unique, 0x10000193, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7628ac | 101 |
| expr_203 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7628ac | 102 |
| expr_205 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7628ac | 103 |
| expr_207 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7628ac | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000213, 8), (const, 0xc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7628b4 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7628b8 | 106 |
| expr_213 | ExprNode | (register, 0x5200, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7628bc | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7628bc | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7628c0 | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5100, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7628c0 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7628c4 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7628c4 | 112 |
| expr_225 | ExprNode | (register, 0x5080, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x7628c8 | 113 |
| expr_227 | ExprNode | None (ram, 0x7628e8, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7628cc | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x7628d0 | 115 |
| expr_231 | ExprNode | None (ram, 0x7628f8, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7628d4 | 116 |
| expr_233 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x7628d8 | 117 |
| expr_235 | ExprNode | None (ram, 0x7628ec, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7628e0 | 118 |
| expr_237 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x7628e4 | 119 |
| expr_239 | ExprNode | None (ram, 0x7628ec, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7628e8 | 120 |
| expr_241 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7628ec | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5140, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7628ec | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7628ec | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x7628ec | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_250 | StmtNode | assignment | 0x7628ec | 125 |
| expr_251 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4), (register... | — | — |
| stmt_252 | StmtNode | assignment | 0x7628ec | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_254 | StmtNode | assignment | 0x7628f0 | 127 |
| expr_255 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7628f0 | 128 |
| expr_257 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7628f4 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7628f4 | 130 |
| expr_261 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | store | 0x7628f8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (register, 0x5040, 4) | — | — |
| stmt_264 | StmtNode | store | 0x7628f8 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7628f8 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_268 | StmtNode | assignment | 0x7628f8 | 134 |
| expr_269 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_270 | StmtNode | assignment | 0x7628f8 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_272 | StmtNode | assignment | 0x7628f8 | 136 |
| expr_273 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7628f8 | 137 |
| expr_275 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7628f8 | 138 |
| expr_277 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7628f8 | 139 |
| expr_279 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000fb, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | store | 0x7628fc | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7628fc | 141 |
| expr_283 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7628fc | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | return | 0x762918 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7627f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7627f0 | (unique, 0x10000033, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7627f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000033, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7627f4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7627f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | inferred |
| 5 | 0x762800 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 6 | 0x762804 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x762808 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x762808 | (unique, 0x3b500, 8) = phi((unique, 0x10000293, 8), (unique, 0x1000029b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000293, 8), (unique, 0x1000029b, 8) | inferred |
| 9 | 0x762808 | (unique, 0x10000293, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000293, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x762808 | (unique, 0x1000029b, 8) = copy((unique, 0x100002ab, 8)) | (unique, 0x1000029b, 8) | (unique, 0x100002ab, 8) | inferred |
| 11 | 0x762808 | (unique, 0x100002ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ab, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x76280c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 13 | 0x76280c | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x76280c | (unique, 0x1000005b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 15 | 0x76280c | (unique, 0x10000063, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 16 | 0x76280c | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x76280c | (unique, 0x10000133, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 18 | 0x76280c | (unique, 0x100001c3, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x76280c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000133, 8), (const, 0x4, 8) | inferred |
| 20 | 0x762810 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x762810 | (unique, 0x10000073, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x762810 | (unique, 0x10000143, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 23 | 0x762810 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | inferred |
| 24 | 0x762814 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x762814 | if ((unique, 0x31600, 1)) goto (ram, 0x76282c, 1) |  | (ram, 0x76282c, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x762818 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 27 | 0x762818 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x762818 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 29 | 0x762818 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 30 | 0x76281c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x76281c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 32 | 0x762820 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 33 | 0x762820 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 34 | 0x762820 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x762820 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 36 | 0x762824 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x762824 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 38 | 0x762828 | branch((ram, 0x762854, 1)) |  | (ram, 0x762854, 1) | inferred |
| 39 | 0x762828 | (unique, 0x100002a3, 4) = copy((register, 0x5040, 4)) | (unique, 0x100002a3, 4) | (register, 0x5040, 4) | inferred |
| 40 | 0x76282c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x76282c | (unique, 0x100000b3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 42 | 0x76282c | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 43 | 0x76282c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0xc, 8) | inferred |
| 44 | 0x762834 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 45 | 0x762840 | (register, 0x5140, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x762844 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 47 | 0x762848 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x762850 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x762850 | (unique, 0x100002a7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002a7, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x762854 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x762854 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 52 | 0x762854 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x762854 | (register, 0x5040, 4) = phi((unique, 0x100002a3, 4), (unique, 0x100002a7, 4)) | (register, 0x5040, 4) | (unique, 0x100002a3, 4), (unique, 0x100002a7, 4) | inferred |
| 54 | 0x762854 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 55 | 0x762854 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x762858 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x762858 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 58 | 0x762858 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x32, 8) | inferred |
| 59 | 0x762860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x762860 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 61 | 0x762860 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 62 | 0x762864 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x762864 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 64 | 0x762868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x762868 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 66 | 0x76286c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x76286c | (unique, 0x1000016b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 68 | 0x76286c | (unique, 0x100001e3, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 69 | 0x76286c | (unique, 0x10000223, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 70 | 0x76286c | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 71 | 0x76286c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000253, 8), (const, 0x4, 8) | inferred |
| 72 | 0x762870 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x762870 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 74 | 0x762870 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 75 | 0x762870 | (unique, 0x10000233, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0xc, 8)) | (unique, 0x10000233, 8) | (unique, 0x100001f3, 8), (const, 0xc, 8) | inferred |
| 76 | 0x762870 | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 77 | 0x762870 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8), (const, 0x4, 8) | inferred |
| 78 | 0x762878 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 79 | 0x762878 | if ((unique, 0x2800, 1)) goto (ram, 0x7628ac, 1) |  | (ram, 0x7628ac, 1), (unique, 0x2800, 1) | inferred |
| 80 | 0x76287c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000028b, 8) | exact |
| 81 | 0x76287c | (unique, 0x1000018b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 82 | 0x76287c | (unique, 0x10000203, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 83 | 0x76287c | (unique, 0x10000243, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 84 | 0x76287c | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 85 | 0x76287c | (unique, 0x1000028b, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 86 | 0x762884 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 87 | 0x762888 | (register, 0x50e0, 4) = float_add((register, 0x5060, 4), (const, 0xbf000000, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (const, 0xbf000000, 4) | inferred |
| 88 | 0x76288c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x76288c | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x762890 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5100, 4) | inferred |
| 91 | 0x762890 | (register, 0x5060, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x762894 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 93 | 0x762894 | (register, 0x5080, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x762898 | if ((register, 0x108, 1)) goto (ram, 0x7628dc, 1) |  | (ram, 0x7628dc, 1), (register, 0x108, 1) | inferred |
| 95 | 0x76289c | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 96 | 0x76289c | if ((unique, 0x31300, 1)) goto (ram, 0x7628f8, 1) |  | (ram, 0x7628f8, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x7628a4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 98 | 0x7628a8 | branch((ram, 0x7628ec, 1)) |  | (ram, 0x7628ec, 1) | inferred |
| 99 | 0x7628ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 100 | 0x7628ac | (unique, 0x10000193, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7628ac | (unique, 0x1000019b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7628ac | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7628ac | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7628ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000213, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000213, 8), (const, 0xc, 8) | inferred |
| 105 | 0x7628b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 106 | 0x7628b8 | (register, 0x5200, 4) = float_add((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 107 | 0x7628bc | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x7628bc | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x7628c0 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5100, 4) | inferred |
| 110 | 0x7628c0 | (register, 0x5060, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x7628c4 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 112 | 0x7628c4 | (register, 0x5080, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x7628c8 | if ((register, 0x108, 1)) goto (ram, 0x7628e8, 1) |  | (ram, 0x7628e8, 1), (register, 0x108, 1) | inferred |
| 114 | 0x7628cc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 115 | 0x7628d0 | if ((register, 0x108, 1)) goto (ram, 0x7628f8, 1) |  | (ram, 0x7628f8, 1), (register, 0x108, 1) | inferred |
| 116 | 0x7628d4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 117 | 0x7628d8 | branch((ram, 0x7628ec, 1)) |  | (ram, 0x7628ec, 1) | inferred |
| 118 | 0x7628e0 | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 119 | 0x7628e4 | branch((ram, 0x7628ec, 1)) |  | (ram, 0x7628ec, 1) | inferred |
| 120 | 0x7628e8 | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 121 | 0x7628ec | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5140, 4) | inferred |
| 122 | 0x7628ec | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x7628ec | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 124 | 0x7628ec | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)... | inferred |
| 125 | 0x7628ec | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)... | inferred |
| 126 | 0x7628ec | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 127 | 0x7628f0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x7628f0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 129 | 0x7628f4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x7628f4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x7628f8 | *((unique, 0x100001ab, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (register, 0x5040, 4) | exact |
| 132 | 0x7628f8 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 133 | 0x7628f8 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 134 | 0x7628f8 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 135 | 0x7628f8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 136 | 0x7628f8 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7628f8 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7628f8 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7628f8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000fb, 8), (const, 0x4, 8) | inferred |
| 140 | 0x7628fc | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 141 | 0x7628fc | (unique, 0x1000010b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7628fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 143 | 0x762918 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7627d0\n0x762808"]
    BB1["Block 1\n0x762808\n0x762808"]
    BB2["Block 2\n0x762808\n0x762814"]
    BB3["Block 3\n0x76282c\n0x762850"]
    BB4["Block 4\n0x762818\n0x762828"]
    BB5["Block 5\n0x762854\n0x762878"]
    BB6["Block 6\n0x7628ac\n0x7628c8"]
    BB7["Block 7\n0x7628e8\n0x7628e8"]
    BB8["Block 8\n0x7628cc\n0x7628d0"]
    BB9["Block 9\n0x7628d4\n0x7628d8"]
    BB10["Block 10\n0x76287c\n0x762898"]
    BB11["Block 11\n0x7628dc\n0x7628e4"]
    BB12["Block 12\n0x76289c\n0x76289c"]
    BB13["Block 13\n0x7628a0\n0x7628a8"]
    BB14["Block 14\n0x7628ec\n0x7628f4"]
    BB15["Block 15\n0x7628f8\n0x762918"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7627d0 | 0x762808 | 0 | 2 |
| 1 | 0x762808 | 0x762808 | 1 | 1 |
| 2 | 0x762808 | 0x762814 | 2 | 2 |
| 3 | 0x76282c | 0x762850 | 1 | 1 |
| 4 | 0x762818 | 0x762828 | 1 | 1 |
| 5 | 0x762854 | 0x762878 | 2 | 2 |
| 6 | 0x7628ac | 0x7628c8 | 1 | 2 |
| 7 | 0x7628e8 | 0x7628e8 | 1 | 1 |
| 8 | 0x7628cc | 0x7628d0 | 1 | 2 |
| 9 | 0x7628d4 | 0x7628d8 | 1 | 1 |
| 10 | 0x76287c | 0x762898 | 1 | 2 |
| 11 | 0x7628dc | 0x7628e4 | 1 | 1 |
| 12 | 0x76289c | 0x76289c | 1 | 2 |
| 13 | 0x7628a0 | 0x7628a8 | 1 | 1 |
| 14 | 0x7628ec | 0x7628f4 | 4 | 1 |
| 15 | 0x7628f8 | 0x762918 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7627d0\n0x762817"]
    BB1["Block 1\n0x762818\n0x76282b"]
    BB2["Block 2\n0x76282c\n0x762853"]
    BB3["Block 3\n0x762854\n0x76287b"]
    BB4["Block 4\n0x76287c\n0x76289b"]
    BB5["Block 5\n0x76289c\n0x76289f"]
    BB6["Block 6\n0x7628a0\n0x7628ab"]
    BB7["Block 7\n0x7628ac\n0x7628cb"]
    BB8["Block 8\n0x7628cc\n0x7628d3"]
    BB9["Block 9\n0x7628d4\n0x7628db"]
    BB10["Block 10\n0x7628dc\n0x7628e7"]
    BB11["Block 11\n0x7628e8\n0x7628eb"]
    BB12["Block 12\n0x7628ec\n0x7628f7"]
    BB13["Block 13\n0x7628f8\n0x76291b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7627d0 | 0x762817 | 18 |
| 1 | 0x762818 | 0x76282b | 5 |
| 2 | 0x76282c | 0x762853 | 10 |
| 3 | 0x762854 | 0x76287b | 10 |
| 4 | 0x76287c | 0x76289b | 8 |
| 5 | 0x76289c | 0x76289f | 1 |
| 6 | 0x7628a0 | 0x7628ab | 3 |
| 7 | 0x7628ac | 0x7628cb | 8 |
| 8 | 0x7628cc | 0x7628d3 | 2 |
| 9 | 0x7628d4 | 0x7628db | 2 |
| 10 | 0x7628dc | 0x7628e7 | 3 |
| 11 | 0x7628e8 | 0x7628eb | 1 |
| 12 | 0x7628ec | 0x7628f7 | 3 |
| 13 | 0x7628f8 | 0x76291b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 5 | 14 |
| 5 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntitySeekPosCalculatorVehicleId * |
| parameter | entity | CEntity * |
| parameter | ped | CPed * |
| parameter | vSeekPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntitySeekPos["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller --> ComputeEntitySeekPos
    sinf_callee["sinf"]
    ComputeEntitySeekPos -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ComputeEntitySeekPos -->|"call"| cosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorVehicleId` | `0x318f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x762834` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x762844` | No | Yes | cosf |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d860` | — | — | DATA | No | Yes |
| `0x318f6c` | CEntitySeekPosCalculatorVehicleId::ComputeEntitySeekPos | CEntitySeekPosCalculatorVehicleId | COMPUTED_CALL | Yes | Yes |
| `0x8841c0` | — | — | INDIRECTION | No | Yes |
| `0x900968` | — | — | DATA | No | Yes |
| `0x93b628` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CEntitySeekPosCalculatorVehicleId::ComputeEntitySeekPos | CEntitySeekPosCalculatorVehicleId | WRITE | Yes | Yes |

## Class Context: `CEntitySeekPosCalculatorVehicleId`

```mermaid
classDiagram
    class CEntitySeekPosCalculatorVehicleId {
        CEntitySeekPosCalculator super_CEntitySeekPosCalculator
        int32 m_posId
        ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
        virtual 0x0()
        virtual ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b618`
