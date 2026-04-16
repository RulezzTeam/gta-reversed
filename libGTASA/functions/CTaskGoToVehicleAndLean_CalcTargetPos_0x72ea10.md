# Function: `CalcTargetPos`

> **Qualified Name:** `CTaskGoToVehicleAndLean::CalcTargetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72ea10` |
| **Signature** | `CVector CalcTargetPos(CTaskGoToVehicleAndLean * this, CPed * pPed)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CTaskGoToVehicleAndLean` |
| **Class** | `CTaskGoToVehicleAndLean` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x72ea10` .. `0x72eb27` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3890
DWARF DIE: f9e0c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector CalcTargetPos(CTaskGoToVehicleAndLean * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72ea10
 * Qualified namespace: CTaskGoToVehicleAndLean
 * Class / struct (namespace): CTaskGoToVehicleAndLean
 * Signature: CVector CalcTargetPos(CTaskGoToVehicleAndLean * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: operator* @ 0x3272a0 | (global)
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 * TYPE: ulong | ulong
 * TYPE: CTaskGoToVehicleAndLean * | CTaskGoToVehicleAndLean
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3890
   DWARF DIE: f9e0c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector CalcTargetPos(CTaskGoToVehicleAndLean * this, CPed * pPed) */

CVector __thiscall CTaskGoToVehicleAndLean::CalcTargetPos(CTaskGoToVehicleAndLean *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  CVehicle *pCVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar9;
  ulong uVar8;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  RwV3d RVar17;
  RwV3d local_60;
  
                    /* Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CVector bBoxMin@[???]
                       Unresolved local var: CVector bBoxMax@[???]
                       Unresolved local var: float dot@[???]
                       Unresolved local var: CVector targetPos@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector carToPed@[???] */
  pCVar5 = this->m_pVehicle;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  fVar15 = (CModelInfo::ms_modelInfoPtrs[(pCVar5->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  fVar16 = (CModelInfo::ms_modelInfoPtrs[(pCVar5->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  local_60.x = 0.0;
  local_60.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_60.z = 0.0;
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  pCVar2 = &(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar6 = (pCVar1->m_translate).super_RwV3d.x;
  uVar7 = (pCVar1->m_translate).super_RwV3d.y;
  uVar9 = (pCVar1->m_translate).super_RwV3d.z;
  fVar10 = (pCVar2->m_translate).super_RwV3d.x;
  uVar11 = (pCVar2->m_translate).super_RwV3d.y;
  uVar12 = (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
  if (pCVar3 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetRight(CSimpleTransform * this) */
    fVar14 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Cos(float f) */
    fVar13 = cosf(fVar14);
                    /* Begin: inline float Sin(float f) */
    fVar14 = sinf(fVar14);
    uVar8 = (ulong)(uint)fVar14;
  }
  else {
    fVar13 = pCVar3->xx;
    uVar8._0_4_ = pCVar3->yx;
    uVar8._4_4_ = pCVar3->zx;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar6 = ((float)uVar7 - (float)uVar11) * (float)uVar8 + fVar13 * (fVar6 - fVar10) +
          ((float)uVar9 - (float)uVar12) * (float)(uVar8 >> 0x20);
  fVar16 = fVar16 + 0.5;
  if (fVar6 <= 0.0) {
    fVar16 = fVar15 + -0.5;
  }
  local_60.x = fVar16;
  this->m_onRHS = 0.0 < fVar6;
  RVar17 = (RwV3d)operator*((pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                            (CVector *)&local_60);
  return (CVector)RVar17;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72ea10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x72ea30` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x72ea30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72ea38` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72ea38` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72ea38` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72ea38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72ea3c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x72ea3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x72ea3c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72ea3c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72ea3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000017a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72ea44` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72ea44` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72ea44` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72ea44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72ea48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x72ea48` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72ea48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x72ea4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x72ea4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72ea50` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000332, 8)` | Load value from memory address |
| 22 | `0x72ea50` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72ea50` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72ea50` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72ea50` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72ea50` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72ea54` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 28 | `0x72ea54` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72ea54` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72ea54` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72ea54` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72ea54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72ea58` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 34 | `0x72ea58` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x72ea58` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x72ea5c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x72ea60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x72ea60` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72ea60` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72ea60` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72ea60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x72ea64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x72ea64` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72ea64` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72ea64` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72ea64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72ea68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x72ea6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72ea70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x72ea70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c2, 8), (unique, 0x100003ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x72ea70` | **COPY** | `(unique, 0x100003c2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 52 | `0x72ea70` | **COPY** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003da, 8)` | Direct copy/assignment of a value |
| 53 | `0x72ea70` | **CAST** | `(unique, 0x100003da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x72ea74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72ea78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x72ea7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x72ea7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003b2, 8), (unique, 0x100003ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x72ea7c` | **COPY** | `(unique, 0x100003b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x72ea7c` | **COPY** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003e2, 8)` | Direct copy/assignment of a value |
| 60 | `0x72ea7c` | **CAST** | `(unique, 0x100003e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x72ea80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 62 | `0x72ea80` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x72ea80` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72ea80` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x72ea84` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72ea84` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72ea84` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000342, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x72ea84` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x72ea84` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72ea84` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x1000035a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x72ea84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8)` | Load value from memory address |
| 72 | `0x72ea84` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000362, 8)` | Load value from memory address |
| 73 | `0x72ea88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8)` | Load value from memory address |
| 74 | `0x72ea88` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x72ea88` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x72ea88` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x72ea8c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x72ea8c` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x72ea8c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x72ea8c` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x72ea8c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x72ea8c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x1000038a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x72ea8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8)` | Load value from memory address |
| 84 | `0x72ea8c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000392, 8)` | Load value from memory address |
| 85 | `0x72ea90` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 86 | `0x72ea94` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(unique, 0x100003ea, 4), (unique, 0x100003ee, 4)` | Floating-point subtraction |
| 87 | `0x72ea94` | **FLOAT_SUB** | `(register, 0x51a4, 4)` | `(unique, 0x100003f2, 4), (unique, 0x100003f6, 4)` | Floating-point subtraction |
| 88 | `0x72ea94` | **CAST** | `(unique, 0x100003ea, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 89 | `0x72ea94` | **CAST** | `(unique, 0x100003ee, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 90 | `0x72ea94` | **CAST** | `(unique, 0x100003f2, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 91 | `0x72ea94` | **CAST** | `(unique, 0x100003f6, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 92 | `0x72ea98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x72ea98` | **CBRANCH** | `` | `(ram, 0x72eaa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x72ea9c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 95 | `0x72ea9c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x72eaa0` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x72eaa0` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x72eaa0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 99 | `0x72eaa0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8)` | Load value from memory address |
| 100 | `0x72eaa0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 101 | `0x72eaa4` | **BRANCH** | `` | `(ram, 0x72eacc, 1)` | Unconditional jump to target address |
| 102 | `0x72eaa8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x72eaa8` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x72eaa8` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x72eaa8` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x72eaa8` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x100002ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x72eaa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x72eab0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 109 | `0x72eab0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x72eab0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x72eabc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 112 | `0x72eabc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x72eabc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x72eac8` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x100003fa, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x72eac8` | **CAST** | `(unique, 0x100003fa, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 116 | `0x72eacc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 117 | `0x72eacc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x51a4, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 118 | `0x72eacc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x72eacc` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100003aa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x72eacc` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x72eacc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x72eacc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x72eacc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x72eacc` | **INT_RIGHT** | `(unique, 0x100003aa, 8)` | `(register, 0x5020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x72ead0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 126 | `0x72ead0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x72eae0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5004, 4)` | Floating-point addition |
| 128 | `0x72eae4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 129 | `0x72eae8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 130 | `0x72eaf0` | **FLOAT_LESS** | `(unique, 0x10000075, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 131 | `0x72eaf4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 132 | `0x72eaf4` | **CBRANCH** | `` | `(ram, 0x72eaf8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x72eaf4` | **COPY** | `(unique, 0x100003d2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 134 | `0x72eaf4` | **COPY** | `(unique, 0x100003d6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 135 | `0x72eaf8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003d2, 4), (unique, 0x100003d6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x72eaf8` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x72eaf8` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 138 | `0x72eaf8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 139 | `0x72eafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000075, 1)` | Store value to memory address |
| 140 | `0x72eafc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x72eb00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x72eb00` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x72eb00` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x72eb00` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x72eb00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x72eb08` | **CALL** | `(unique, 0x10000406, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003fe, 8)` | Direct function call |
| 147 | `0x72eb08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x72eb08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x72eb08` | **CAST** | `(unique, 0x100003fe, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 150 | `0x72eb08` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000406, 12)` | Type cast without changing bit representation |
| 151 | `0x72eb24` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000412, 12)` | Return from current function |
| 152 | `0x72eb24` | **COPY** | `(VARIABLE, 0x0, 12)` | `(VARIABLE, 0x0, 12)` | Direct copy/assignment of a value |
| 153 | `0x72eb24` | **CAST** | `(unique, 0x10000412, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 760 | 900 | 140 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 760 | 761 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 761 | 763 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 758 | 763 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 759 | 762 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 762 | 762 | 0 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 81 | 827 | 746 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 83 | 922 | 839 |
| fVar6 | (register, 0x5000, 4) | ? | — | 127 | 148 | 21 |
| fVar6 | (register, 0x5000, 4) | ? | — | 194 | 757 | 563 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 34 | 840 | 806 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 362 | 915 | 553 |
| pCVar2 | (unique, 0x100003b2, 8) | ? | — | 362 | 928 | 566 |
| pCVar2 | (unique, 0x100003ba, 8) | ? | — | 362 | 929 | 567 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 363 | 906 | 543 |
| pCVar1 | (unique, 0x100003c2, 8) | ? | — | 363 | 930 | 567 |
| pCVar1 | (unique, 0x100003ca, 8) | ? | — | 363 | 931 | 568 |
| uVar12 | (register, 0x5064, 4) | ? | — | 920 | 939 | 19 |
| uVar11 | (register, 0x5060, 4) | ? | — | 919 | 937 | 18 |
| fVar14 | (register, 0x5000, 4) | ? | — | 320 | 940 | 620 |
| fVar14 | (register, 0x5120, 4) | ? | — | 303 | 320 | 17 |
| fVar13 | (register, 0x5000, 4) | ? | — | 312 | 702 | 390 |
| fVar13 | (register, 0x5100, 4) | ? | — | 177 | 702 | 525 |
| fVar13 | (register, 0x5100, 4) | ? | — | 161 | 702 | 541 |
| pPed | (register, 0x4008, 8) | ? | — | 815 | 823 | 8 |
| uVar8 | (register, 0x5020, 8) | ? | — | 498 | 926 | 428 |
| uVar8 | (register, 0x5020, 8) | ? | — | 530 | 923 | 393 |
| uVar8 | (register, 0x5020, 8) | ? | — | 510 | 530 | 20 |
| this | (register, 0x4000, 8) | ? | — | 814 | 839 | 25 |
| uVar7 | (register, 0x5020, 4) | ? | — | 910 | 936 | 26 |
| fVar10 | (register, 0x5040, 4) | ? | — | 138 | 148 | 10 |
| uVar9 | (register, 0x5024, 4) | ? | — | 911 | 938 | 27 |
| fVar16 | (unique, 0x100003d2, 4) | ? | — | 739 | 932 | 193 |
| fVar16 | (unique, 0x100003d6, 4) | ? | — | 739 | 933 | 194 |
| fVar16 | (register, 0x5000, 4) | ? | — | 739 | 927 | 188 |
| fVar16 | (register, 0x5160, 4) | ? | — | 69 | 204 | 135 |
| fVar15 | (register, 0x5140, 4) | ? | — | 63 | 199 | 136 |
| RVar17 | (VARIABLE, 0x0, 12) | ? | — | 346 | 942 | 596 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskGoToVehicleAndLean * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x72eacc | SUBPIECE@0x72eaf8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x72ea7c | PTRSUB@0x72ea88, PTRSUB@0x72ea8c, PTRSUB@0x72ea8c |
| pCVar1 | (unique, 0x3b500, 8) | 0x72ea70 | PTRSUB@0x72ea80, PTRSUB@0x72ea84, PTRSUB@0x72ea84 |
| fVar13 | (register, 0x5100, 4) | 0x72eacc | FLOAT_MULT@0x72ead0 |
| uVar8 | (register, 0x5020, 8) | 0x72eacc | SUBPIECE@0x72eacc, INT_RIGHT@0x72eacc |
| fVar16 | (register, 0x5000, 4) | 0x72eaf8 | COPY@0x72eaf8 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 93

## Decompiler AST

Nodes: 319 | Edges: 318

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72ea10 | — |
| block_1 | BlockNode | B1 | 0x72ea70 | — |
| block_2 | BlockNode | B2 | 0x72ea70 | — |
| block_3 | BlockNode | B3 | 0x72ea7c | — |
| block_4 | BlockNode | B4 | 0x72ea7c | — |
| block_5 | BlockNode | B5 | 0x72eaa8 | — |
| block_6 | BlockNode | B6 | 0x72ea9c | — |
| block_7 | BlockNode | B7 | 0x72eacc | — |
| block_8 | BlockNode | B8 | 0x72eaf4 | — |
| block_9 | BlockNode | B9 | 0x72eaf8 | — |
| stmt_0 | StmtNode | assignment | 0x72ea10 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x72ea30 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72ea30 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72ea38 | 3 |
| expr_7 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72ea38 | 4 |
| expr_9 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72ea38 | 5 |
| expr_11 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72ea38 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x72ea3c | 7 |
| expr_15 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72ea3c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x72ea3c | 9 |
| expr_19 | ExprNode | (unique, 0x100000a2, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72ea3c | 10 |
| expr_21 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72ea3c | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000017a, 8), (const, 0x32, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72ea44 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b2, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72ea44 | 13 |
| expr_27 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72ea44 | 14 |
| expr_29 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72ea44 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024a, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x72ea48 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72ea48 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72ea48 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | load | 0x72ea4c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72ea4c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | load | 0x72ea50 | 21 |
| expr_43 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x10000332, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72ea50 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72ea50 | 23 |
| expr_47 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72ea50 | 24 |
| expr_49 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72ea50 | 25 |
| expr_51 | ExprNode | (unique, 0x10000322, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72ea50 | 26 |
| expr_53 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x72ea54 | 27 |
| expr_55 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72ea54 | 28 |
| expr_57 | ExprNode | (unique, 0x100001aa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72ea54 | 29 |
| expr_59 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72ea54 | 30 |
| expr_61 | ExprNode | (unique, 0x10000262, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72ea54 | 31 |
| expr_63 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72ea54 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026a, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72ea58 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x72ea58 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x72ea58 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x72ea5c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | load | 0x72ea60 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72ea60 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72ea60 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72ea60 | 40 |
| expr_81 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72ea60 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027a, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | load | 0x72ea64 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72ea64 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e2, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72ea64 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72ea64 | 45 |
| expr_91 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72ea64 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028a, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72ea68 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72ea6c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x72ea70 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x72ea70 | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003c2, 8), (unique, 0x100003ca, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72ea70 | 51 |
| expr_103 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72ea70 | 52 |
| expr_105 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100003da, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72ea70 | 53 |
| expr_107 | ExprNode | (unique, 0x100003da, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72ea74 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72ea78 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x72ea7c | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x72ea7c | 57 |
| expr_115 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003b2, 8), (unique, 0x100003ba, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72ea7c | 58 |
| expr_117 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72ea7c | 59 |
| expr_119 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003e2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72ea7c | 60 |
| expr_121 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x72ea80 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72ea80 | 62 |
| expr_125 | ExprNode | (unique, 0x10000102, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72ea80 | 63 |
| expr_127 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72ea80 | 64 |
| expr_129 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72ea84 | 65 |
| expr_131 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72ea84 | 66 |
| expr_133 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72ea84 | 67 |
| expr_135 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000342, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72ea84 | 68 |
| expr_137 | ExprNode | (unique, 0x10000352, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72ea84 | 69 |
| expr_139 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72ea84 | 70 |
| expr_141 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000035a, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x72ea84 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000034a, 8) | — | — |
| stmt_144 | StmtNode | load | 0x72ea84 | 72 |
| expr_145 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000362, 8) | — | — |
| stmt_146 | StmtNode | load | 0x72ea88 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002aa, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72ea88 | 74 |
| expr_149 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72ea88 | 75 |
| expr_151 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72ea88 | 76 |
| expr_153 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72ea8c | 77 |
| expr_155 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72ea8c | 78 |
| expr_157 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72ea8c | 79 |
| expr_159 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000372, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72ea8c | 80 |
| expr_161 | ExprNode | (unique, 0x10000382, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x72ea8c | 81 |
| expr_163 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000382, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72ea8c | 82 |
| expr_165 | ExprNode | (unique, 0x10000392, 8) (unique, 0x1000038a, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x72ea8c | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000037a, 8) | — | — |
| stmt_168 | StmtNode | load | 0x72ea8c | 84 |
| expr_169 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000392, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72ea90 | 85 |
| expr_171 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x72ea94 | 86 |
| expr_173 | ExprNode | (register, 0x51a0, 4) (unique, 0x100003ea, 4), (unique, 0x100003ee, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x72ea94 | 87 |
| expr_175 | ExprNode | (register, 0x51a4, 4) (unique, 0x100003f2, 4), (unique, 0x100003f6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x72ea94 | 88 |
| expr_177 | ExprNode | (unique, 0x100003ea, 4) (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x72ea94 | 89 |
| expr_179 | ExprNode | (unique, 0x100003ee, 4) (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x72ea94 | 90 |
| expr_181 | ExprNode | (unique, 0x100003f2, 4) (register, 0x5024, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x72ea94 | 91 |
| expr_183 | ExprNode | (unique, 0x100003f6, 4) (register, 0x5064, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x72ea98 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x72ea98 | 93 |
| expr_187 | ExprNode | None (ram, 0x72eaa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | load | 0x72ea9c | 94 |
| expr_189 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72ea9c | 95 |
| expr_191 | ExprNode | (unique, 0x10000132, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x72eaa0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x72eaa0 | 97 |
| expr_195 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x72eaa0 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | load | 0x72eaa0 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000039a, 8) | — | — |
| stmt_200 | StmtNode | load | 0x72eaa0 | 100 |
| expr_201 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100003a2, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x72eaa4 | 101 |
| expr_203 | ExprNode | None (ram, 0x72eacc, 1) | — | — |
| stmt_204 | StmtNode | load | 0x72eaa8 | 102 |
| expr_205 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x72eaa8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000142, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x72eaa8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72eaa8 | 105 |
| expr_211 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72eaa8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100002ba, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x72eaa8 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030a, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | call | 0x72eab0 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x72eab0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x138, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x72eab0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x138, 4) | — | — |
| stmt_222 | StmtNode | call | 0x72eabc | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x72eabc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x140, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x72eabc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x140, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x72eac8 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 8) (unique, 0x100003fa, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x72eac8 | 115 |
| expr_231 | ExprNode | (unique, 0x100003fa, 4) (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x72eacc | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x72eacc | 117 |
| expr_235 | ExprNode | (register, 0x5004, 4) (register, 0x51a4, 4), (register, 0x5024, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x72eacc | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x72eacc | 119 |
| expr_239 | ExprNode | (register, 0x5024, 4) (unique, 0x100003aa, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x72eacc | 120 |
| expr_241 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x72eacc | 121 |
| expr_243 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x72eacc | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x72eacc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x72eacc | 124 |
| expr_249 | ExprNode | (unique, 0x100003aa, 8) (register, 0x5020, 8), (const, 0x20, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x72ead0 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5180, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x72ead0 | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x72eae0 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5004, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x72eae4 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (const, 0xbf000000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x72eae8 | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (const, 0x3f000000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x72eaf0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000075, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x72eaf4 | 131 |
| expr_263 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x72eaf4 | 132 |
| expr_265 | ExprNode | None (ram, 0x72eaf8, 1), (unique, 0x4100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x72eaf4 | 133 |
| expr_267 | ExprNode | (unique, 0x100003d2, 4) (register, 0x5040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x72eaf4 | 134 |
| expr_269 | ExprNode | (unique, 0x100003d6, 4) (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x72eaf8 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (unique, 0x100003d2, 4), (unique, 0x100003d6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x72eaf8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x72eaf8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x72eaf8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | store | 0x72eafc | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000075, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x72eafc | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_282 | StmtNode | load | 0x72eb00 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x72eb00 | 142 |
| expr_285 | ExprNode | (unique, 0x1000015a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x72eb00 | 143 |
| expr_287 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x72eb00 | 144 |
| expr_289 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x72eb00 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ca, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | call | 0x72eb08 | 146 |
| expr_293 | ExprNode | (unique, 0x10000406, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_294 | StmtNode | assignment | 0x72eb08 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xfa, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x72eb08 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x72eb08 | 149 |
| expr_299 | ExprNode | (unique, 0x100003fe, 8) (register, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x72eb08 | 150 |
| expr_301 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000406, 12) | — | — |
| stmt_302 | StmtNode | return | 0x72eb24 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (unique, 0x10000412, 12) | — | — |
| stmt_304 | StmtNode | assignment | 0x72eb24 | 152 |
| expr_305 | ExprNode | (VARIABLE, 0x0, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_306 | StmtNode | assignment | 0x72eb24 | 153 |
| expr_307 | ExprNode | (unique, 0x10000412, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72ea10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x72ea30 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x72ea30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x72ea38 | (unique, 0x10000092, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72ea38 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72ea38 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72ea38 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 7 | 0x72ea3c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x72ea3c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 9 | 0x72ea3c | (unique, 0x100000a2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x72ea3c | (unique, 0x1000017a, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72ea3c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000017a, 8), (const, 0x32, 8) | inferred |
| 12 | 0x72ea44 | (unique, 0x100000b2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x72ea44 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72ea44 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72ea44 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024a, 8), (const, 0x8, 8) | inferred |
| 16 | 0x72ea48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x72ea48 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x72ea48 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x72ea4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x72ea4c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 21 | 0x72ea50 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000332, 8) | exact |
| 22 | 0x72ea50 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x72ea50 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72ea50 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72ea50 | (unique, 0x10000322, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72ea50 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 27 | 0x72ea54 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 28 | 0x72ea54 | (unique, 0x100001aa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x72ea54 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72ea54 | (unique, 0x10000262, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72ea54 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 32 | 0x72ea54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026a, 8), (const, 0xc, 8) | inferred |
| 33 | 0x72ea58 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 34 | 0x72ea58 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x72ea58 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x72ea5c | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x72ea60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x72ea60 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x72ea60 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 40 | 0x72ea60 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 41 | 0x72ea60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027a, 8), (const, 0x18, 8) | inferred |
| 42 | 0x72ea64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x72ea64 | (unique, 0x100000e2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x72ea64 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 45 | 0x72ea64 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 46 | 0x72ea64 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028a, 8), (const, 0x18, 8) | inferred |
| 47 | 0x72ea68 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 48 | 0x72ea6c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 49 | 0x72ea70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x72ea70 | (unique, 0x3b500, 8) = phi((unique, 0x100003c2, 8), (unique, 0x100003ca, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003c2, 8), (unique, 0x100003ca, 8) | inferred |
| 51 | 0x72ea70 | (unique, 0x100003c2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003c2, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x72ea70 | (unique, 0x100003ca, 8) = copy((unique, 0x100003da, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100003da, 8) | inferred |
| 53 | 0x72ea70 | (unique, 0x100003da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003da, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x72ea74 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 55 | 0x72ea78 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x72ea7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x72ea7c | (unique, 0x3b500, 8) = phi((unique, 0x100003b2, 8), (unique, 0x100003ba, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003b2, 8), (unique, 0x100003ba, 8) | inferred |
| 58 | 0x72ea7c | (unique, 0x100003b2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003b2, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x72ea7c | (unique, 0x100003ba, 8) = copy((unique, 0x100003e2, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003e2, 8) | inferred |
| 60 | 0x72ea7c | (unique, 0x100003e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003e2, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x72ea80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 62 | 0x72ea80 | (unique, 0x10000102, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x72ea80 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 64 | 0x72ea80 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 65 | 0x72ea84 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x72ea84 | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 67 | 0x72ea84 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x4, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000342, 8), (const, 0x4, 8) | inferred |
| 68 | 0x72ea84 | (unique, 0x10000352, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x72ea84 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 70 | 0x72ea84 | (unique, 0x10000362, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x8, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000035a, 8), (const, 0x8, 8) | inferred |
| 71 | 0x72ea84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000034a, 8) | exact |
| 72 | 0x72ea84 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000362, 8) | exact |
| 73 | 0x72ea88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002aa, 8) | exact |
| 74 | 0x72ea88 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x72ea88 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 76 | 0x72ea88 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 77 | 0x72ea8c | (unique, 0x1000036a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x72ea8c | (unique, 0x10000372, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x72ea8c | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x4, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000372, 8), (const, 0x4, 8) | inferred |
| 80 | 0x72ea8c | (unique, 0x10000382, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x72ea8c | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 82 | 0x72ea8c | (unique, 0x10000392, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x8, 8)) | (unique, 0x10000392, 8) | (unique, 0x1000038a, 8), (const, 0x8, 8) | inferred |
| 83 | 0x72ea8c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000037a, 8) | exact |
| 84 | 0x72ea8c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000392, 8) | exact |
| 85 | 0x72ea90 | (register, 0x5180, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 86 | 0x72ea94 | (register, 0x51a0, 4) = float_sub((unique, 0x100003ea, 4), (unique, 0x100003ee, 4)) | (register, 0x51a0, 4) | (unique, 0x100003ea, 4), (unique, 0x100003ee, 4) | inferred |
| 87 | 0x72ea94 | (register, 0x51a4, 4) = float_sub((unique, 0x100003f2, 4), (unique, 0x100003f6, 4)) | (register, 0x51a4, 4) | (unique, 0x100003f2, 4), (unique, 0x100003f6, 4) | inferred |
| 88 | 0x72ea94 | (unique, 0x100003ea, 4) = cast((register, 0x5020, 4)) | (unique, 0x100003ea, 4) | (register, 0x5020, 4) | inferred |
| 89 | 0x72ea94 | (unique, 0x100003ee, 4) = cast((register, 0x5060, 4)) | (unique, 0x100003ee, 4) | (register, 0x5060, 4) | inferred |
| 90 | 0x72ea94 | (unique, 0x100003f2, 4) = cast((register, 0x5024, 4)) | (unique, 0x100003f2, 4) | (register, 0x5024, 4) | inferred |
| 91 | 0x72ea94 | (unique, 0x100003f6, 4) = cast((register, 0x5064, 4)) | (unique, 0x100003f6, 4) | (register, 0x5064, 4) | inferred |
| 92 | 0x72ea98 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x72ea98 | if ((unique, 0x31600, 1)) goto (ram, 0x72eaa8, 1) |  | (ram, 0x72eaa8, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x72ea9c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 95 | 0x72ea9c | (unique, 0x10000132, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x72eaa0 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000039a, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 97 | 0x72eaa0 | (unique, 0x100003a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100003a2, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 98 | 0x72eaa0 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x72eaa0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000039a, 8) | exact |
| 100 | 0x72eaa0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 101 | 0x72eaa4 | branch((ram, 0x72eacc, 1)) |  | (ram, 0x72eacc, 1) | inferred |
| 102 | 0x72eaa8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x72eaa8 | (unique, 0x10000142, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 104 | 0x72eaa8 | (unique, 0x10000212, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 105 | 0x72eaa8 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 106 | 0x72eaa8 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x8, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100002ba, 8), (const, 0x8, 8) | inferred |
| 107 | 0x72eaa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030a, 8), (const, 0xc, 8) | inferred |
| 108 | 0x72eab0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 109 | 0x72eab0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x138, 4) | inferred |
| 110 | 0x72eab0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x138, 4) | inferred |
| 111 | 0x72eabc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 112 | 0x72eabc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x140, 4) | inferred |
| 113 | 0x72eabc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x140, 4) | inferred |
| 114 | 0x72eac8 | (register, 0x5020, 8) = int_zext((unique, 0x100003fa, 4)) | (register, 0x5020, 8) | (unique, 0x100003fa, 4) | inferred |
| 115 | 0x72eac8 | (unique, 0x100003fa, 4) = cast((register, 0x5000, 4)) | (unique, 0x100003fa, 4) | (register, 0x5000, 4) | inferred |
| 116 | 0x72eacc | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x72eacc | (register, 0x5004, 4) = float_mult((register, 0x51a4, 4), (register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x51a4, 4), (register, 0x5024, 4) | inferred |
| 118 | 0x72eacc | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 119 | 0x72eacc | (register, 0x5024, 4) = subpiece((unique, 0x100003aa, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100003aa, 8), (const, 0x0, 4) | inferred |
| 120 | 0x72eacc | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 121 | 0x72eacc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x72eacc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 123 | 0x72eacc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 124 | 0x72eacc | (unique, 0x100003aa, 8) = int_right((register, 0x5020, 8), (const, 0x20, 4)) | (unique, 0x100003aa, 8) | (register, 0x5020, 8), (const, 0x20, 4) | inferred |
| 125 | 0x72ead0 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5180, 4) | inferred |
| 126 | 0x72ead0 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x72eae0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5004, 4) | inferred |
| 128 | 0x72eae4 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0xbf000000, 4) | inferred |
| 129 | 0x72eae8 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (const, 0x3f000000, 4) | inferred |
| 130 | 0x72eaf0 | (unique, 0x10000075, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x10000075, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x72eaf4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 132 | 0x72eaf4 | if ((unique, 0x4100, 1)) goto (ram, 0x72eaf8, 1) |  | (ram, 0x72eaf8, 1), (unique, 0x4100, 1) | inferred |
| 133 | 0x72eaf4 | (unique, 0x100003d2, 4) = copy((register, 0x5040, 4)) | (unique, 0x100003d2, 4) | (register, 0x5040, 4) | inferred |
| 134 | 0x72eaf4 | (unique, 0x100003d6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003d6, 4) | (register, 0x5020, 4) | inferred |
| 135 | 0x72eaf8 | (register, 0x5000, 4) = phi((unique, 0x100003d2, 4), (unique, 0x100003d6, 4)) | (register, 0x5000, 4) | (unique, 0x100003d2, 4), (unique, 0x100003d6, 4) | inferred |
| 136 | 0x72eaf8 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 137 | 0x72eaf8 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 138 | 0x72eaf8 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4) | inferred |
| 139 | 0x72eafc | *((unique, 0xbc00, 8)) = (unique, 0x10000075, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000075, 1) | exact |
| 140 | 0x72eafc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 141 | 0x72eb00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x72eb00 | (unique, 0x1000015a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 143 | 0x72eb00 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 144 | 0x72eb00 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 145 | 0x72eb00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ca, 8), (const, 0x18, 8) | inferred |
| 146 | 0x72eb08 | (unique, 0x10000406, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100003fe, 8)) | (unique, 0x10000406, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003fe, 8) | inferred |
| 147 | 0x72eb08 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xfa, 4) | inferred |
| 148 | 0x72eb08 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4) | inferred |
| 149 | 0x72eb08 | (unique, 0x100003fe, 8) = cast((register, 0x8, 8)) | (unique, 0x100003fe, 8) | (register, 0x8, 8) | inferred |
| 150 | 0x72eb08 | (VARIABLE, 0x0, 12) = cast((unique, 0x10000406, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000406, 12) | inferred |
| 151 | 0x72eb24 | return (unique, 0x10000412, 12) |  | (const, 0x0, 8), (unique, 0x10000412, 12) | inferred |
| 152 | 0x72eb24 | (VARIABLE, 0x0, 12) = copy((VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (VARIABLE, 0x0, 12) | inferred |
| 153 | 0x72eb24 | (unique, 0x10000412, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000412, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x72ea10\n0x72ea70"]
    BB1["Block 1\n0x72ea70\n0x72ea70"]
    BB2["Block 2\n0x72ea70\n0x72ea7c"]
    BB3["Block 3\n0x72ea7c\n0x72ea7c"]
    BB4["Block 4\n0x72ea7c\n0x72ea98"]
    BB5["Block 5\n0x72eaa8\n0x72eac8"]
    BB6["Block 6\n0x72ea9c\n0x72eaa4"]
    BB7["Block 7\n0x72eacc\n0x72eaf4"]
    BB8["Block 8\n0x72eaf4\n0x72eaf4"]
    BB9["Block 9\n0x72eaf8\n0x72eb24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72ea10 | 0x72ea70 | 0 | 2 |
| 1 | 0x72ea70 | 0x72ea70 | 1 | 1 |
| 2 | 0x72ea70 | 0x72ea7c | 2 | 2 |
| 3 | 0x72ea7c | 0x72ea7c | 1 | 1 |
| 4 | 0x72ea7c | 0x72ea98 | 2 | 2 |
| 5 | 0x72eaa8 | 0x72eac8 | 1 | 1 |
| 6 | 0x72ea9c | 0x72eaa4 | 1 | 1 |
| 7 | 0x72eacc | 0x72eaf4 | 2 | 2 |
| 8 | 0x72eaf4 | 0x72eaf4 | 1 | 1 |
| 9 | 0x72eaf8 | 0x72eb24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x72ea10\n0x72ea9b"]
    BB1["Block 1\n0x72ea9c\n0x72eaa7"]
    BB2["Block 2\n0x72eaa8\n0x72eacb"]
    BB3["Block 3\n0x72eacc\n0x72eb27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72ea10 | 0x72ea9b | 35 |
| 1 | 0x72ea9c | 0x72eaa7 | 3 |
| 2 | 0x72eaa8 | 0x72eacb | 9 |
| 3 | 0x72eacc | 0x72eb27 | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskGoToVehicleAndLean * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000412 |

## Call Graph

```mermaid
flowchart LR
    CalcTargetPos["CalcTargetPos"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CalcTargetPos
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CalcTargetPos
    cosf_callee["cosf"]
    CalcTargetPos -->|"call"| cosf_callee
    sinf_callee["sinf"]
    CalcTargetPos -->|"call"| sinf_callee
    operator__callee["operator*"]
    CalcTargetPos -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskGoToVehicleAndLean` | `0x72e920` |
| `ControlSubTask` | `CTaskGoToVehicleAndLean` | `0x72eb28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x72eab0` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x72eabc` | No | Yes | sinf |
| `operator*` | `—` | `0x3272a0` | `0x72eb08` | No | Yes | operator* |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8825b8` | — | — | INDIRECTION | No | Yes |
| `0x8f93e8` | — | — | DATA | No | Yes |
| `0x72e954` | CTaskGoToVehicleAndLean::CreateFirstSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ec14` | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskGoToVehicleAndLean`

```mermaid
classDiagram
    class CTaskGoToVehicleAndLean {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        int32 m_time
        bool8 m_animsReferenced
        bool8 m_onRHS
        CTaskGoToVehicleAndLean()
        ~CTaskGoToVehicleAndLean()
        CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b90`
