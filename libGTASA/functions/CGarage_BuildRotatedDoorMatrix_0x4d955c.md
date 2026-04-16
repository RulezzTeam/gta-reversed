# Function: `BuildRotatedDoorMatrix`

> **Qualified Name:** `CGarage::BuildRotatedDoorMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d955c` |
| **Signature** | `void BuildRotatedDoorMatrix(CEntity * pDoor, float RotationAmount)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x4d955c` .. `0x4d972f` |

## Function Metadata

**Comment:**

garages.cpp:3317
DWARF DIE: 589025
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d955c
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void BuildRotatedDoorMatrix(CEntity * pDoor, float RotationAmount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 */

/* garages.cpp:3317
   DWARF DIE: 589025
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGarage::BuildRotatedDoorMatrix(CEntity *pDoor,float RotationAmount)

{
  CSimpleTransform *this;
  RwReal RVar1;
  RwReal RVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  CVector CVar6;
  CVector local_50;
  
                    /* Unresolved local var: float Rotation@[???]
                       Unresolved local var: float SinRot@[???]
                       Unresolved local var: float CosRot@[???]
                       Unresolved local var: CVector UpVector@[???]
                       Unresolved local var: CVector SideVector@[???] */
                    /* Begin: inline float Sin(float f) */
  fVar4 = sinf(RotationAmount * -1.5707964);
                    /* Begin: inline float Cos(float f) */
  fVar5 = cosf(RotationAmount * -1.5707964);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pDoor->super_CPlaceable);
    this = &(pDoor->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(this,(pDoor->super_CPlaceable).m_pMat);
    pCVar3 = (pDoor->super_CPlaceable).m_pMat;
    local_50.super_RwV3d.x = -(fVar4 * pCVar3->yy);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar3 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pDoor->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(this,(pDoor->super_CPlaceable).m_pMat);
      pCVar3 = (pDoor->super_CPlaceable).m_pMat;
    }
  }
  else {
    local_50.super_RwV3d.x = -(fVar4 * pCVar3->yy);
  }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_50.super_RwV3d.y = fVar4 * pCVar3->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  local_50.super_RwV3d.z = fVar5;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pDoor->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pDoor->super_CPlaceable).m_transform,(pDoor->super_CPlaceable).m_pMat);
    pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  }
  CVar6 = CrossProduct((CVector *)&pCVar3->xy,&local_50);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pDoor->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pDoor->super_CPlaceable).m_transform,(pDoor->super_CPlaceable).m_pMat);
    pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  }
  pCVar3->xx = CVar6.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pDoor->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pDoor->super_CPlaceable).m_transform,(pDoor->super_CPlaceable).m_pMat);
    pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  }
  pCVar3->yx = CVar6.super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pDoor->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pDoor->super_CPlaceable).m_transform,(pDoor->super_CPlaceable).m_pMat);
    pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  }
  RVar1 = local_50.super_RwV3d.x;
  pCVar3->zx = CVar6.super_RwV3d.z;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pDoor->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pDoor->super_CPlaceable).m_transform,(pDoor->super_CPlaceable).m_pMat);
    pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  }
  RVar2 = local_50.super_RwV3d.y;
  pCVar3->xz = RVar1;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pDoor->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pDoor->super_CPlaceable).m_transform,(pDoor->super_CPlaceable).m_pMat);
    pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  }
  RVar1 = local_50.super_RwV3d.z;
  pCVar3->yz = RVar2;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pDoor->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pDoor->super_CPlaceable).m_transform,(pDoor->super_CPlaceable).m_pMat);
    pCVar3 = (pDoor->super_CPlaceable).m_pMat;
  }
  pCVar3->zz = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d955c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4d9580` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point multiplication |
| 2 | `0x4d9588` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 3 | `0x4d9594` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 4 | `0x4d9598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4d9598` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4d9598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d95a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x4d95a0` | **CBRANCH** | `` | `(ram, 0x4d95b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4d95a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x4d95a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4d95a8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 12 | `0x4d95a8` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 13 | `0x4d95ac` | **BRANCH** | `` | `(ram, 0x4d95f0, 1)` | Unconditional jump to target address |
| 14 | `0x4d95b4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000469, 8)` | Direct function call |
| 15 | `0x4d95b4` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d95b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4d95b8` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4d95b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4d95bc` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4d95bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000115, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4d95c4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x4d95c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4d95c8` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d95c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d95cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x4d95cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4d95d0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 28 | `0x4d95d0` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 29 | `0x4d95d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x4d95d4` | **CBRANCH** | `` | `(ram, 0x4d95f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4d95dc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000471, 8)` | Direct function call |
| 32 | `0x4d95dc` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x4d95e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4d95e0` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4d95e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4d95e8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x4d95ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x4d95ec` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4d95ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4d95f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x4d95f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4d95f0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4d95f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d95f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 45 | `0x4d9600` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x4d9600` | **CBRANCH** | `` | `(ram, 0x4d961c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4d9600` | **COPY** | `(unique, 0x10000465, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 48 | `0x4d9608` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000479, 8)` | Direct function call |
| 49 | `0x4d9608` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5140, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4d9608` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4d9608` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000465, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4d9608` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x4d960c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x4d960c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4d960c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4d9610` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4d9610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000175, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4d9614` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 59 | `0x4d9614` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4d9614` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4d9614` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4d9618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x4d9618` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4d9618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4d961c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4d961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4d961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4d961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000465, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4d961c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4d9624` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000481, 8), (register, 0x8, 8)` | Direct function call |
| 71 | `0x4d9624` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x4d9624` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x4d9624` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x4d9624` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4d9624` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4d9624` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4d9624` | **CAST** | `(unique, 0x10000481, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x4d9628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x4d9628` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4d9628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d9638` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 82 | `0x4d9638` | **CBRANCH** | `` | `(ram, 0x4d9654, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4d9640` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000489, 8)` | Direct function call |
| 84 | `0x4d9640` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4d9640` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4d9640` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4d9640` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x4d9644` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x4d9644` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4d9644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4d9648` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4d9648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4d964c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 94 | `0x4d964c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4d964c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4d964c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4d9650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x4d9650` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4d9650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4d9654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 101 | `0x4d9654` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4d9654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4d9654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4d9654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4d9654` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4d9658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x4d9658` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4d9658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4d965c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 110 | `0x4d965c` | **CBRANCH** | `` | `(ram, 0x4d9678, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4d9664` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000491, 8)` | Direct function call |
| 112 | `0x4d9664` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4d9664` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4d9664` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4d9664` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x4d9668` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x4d9668` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4d9668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4d966c` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4d966c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4d9670` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 122 | `0x4d9670` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4d9670` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4d9670` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4d9674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x4d9674` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4d9674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000215, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4d9678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 129 | `0x4d9678` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4d9678` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4d9678` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4d9678` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4d9678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4d967c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x4d967c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4d967c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4d9680` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 138 | `0x4d9680` | **CBRANCH** | `` | `(ram, 0x4d969c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 139 | `0x4d9688` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000499, 8)` | Direct function call |
| 140 | `0x4d9688` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4d9688` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4d9688` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4d9688` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x4d968c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x4d968c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4d968c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4d9690` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4d9690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4d9694` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 150 | `0x4d9694` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4d9694` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4d9694` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4d9698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x4d9698` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4d9698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4d969c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 157 | `0x4d969c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4d969c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4d969c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4d969c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4d969c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4d969c` | **COPY** | `(unique, 0x10000455, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 163 | `0x4d96a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x4d96a0` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4d96a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000275, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4d96a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 167 | `0x4d96a8` | **CBRANCH** | `` | `(ram, 0x4d96c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x4d96b0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100004a1, 8)` | Direct function call |
| 169 | `0x4d96b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4d96b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4d96b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4d96b0` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x4d96b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x4d96b4` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4d96b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000285, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4d96b8` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4d96b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000295, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4d96bc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 179 | `0x4d96bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4d96bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4d96bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4d96c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x4d96c0` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4d96c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4d96c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000455, 4)` | Store value to memory address |
| 186 | `0x4d96c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4d96c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4d96c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4d96c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4d96c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4d96c4` | **COPY** | `(unique, 0x10000459, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 192 | `0x4d96c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x4d96c8` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4d96c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4d96d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 196 | `0x4d96d0` | **CBRANCH** | `` | `(ram, 0x4d96ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 197 | `0x4d96d8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100004a9, 8)` | Direct function call |
| 198 | `0x4d96d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4d96d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4d96d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4d96d8` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x4d96dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x4d96dc` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4d96dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4d96e0` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4d96e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4d96e4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 208 | `0x4d96e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4d96e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4d96e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4d96e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x4d96e8` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4d96e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4d96ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000459, 4)` | Store value to memory address |
| 215 | `0x4d96ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4d96ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4d96ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4d96ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4d96ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4d96ec` | **COPY** | `(unique, 0x1000045d, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 221 | `0x4d96f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x4d96f0` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4d96f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4d96f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 225 | `0x4d96f8` | **CBRANCH** | `` | `(ram, 0x4d9714, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 226 | `0x4d9700` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100004b1, 8)` | Direct function call |
| 227 | `0x4d9700` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4d9700` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4d9700` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4d9700` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x4d9704` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x4d9704` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4d9704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000315, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4d9708` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4d9708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000325, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4d970c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 237 | `0x4d970c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4d970c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4d970c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4d9710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x4d9710` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4d9710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000335, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4d9714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000045d, 4)` | Store value to memory address |
| 244 | `0x4d9714` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4d9714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4d972c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x10000455, 4) | ? | — | 216 | 1776 | 1560 |
| RVar1 | (unique, 0x1000045d, 4) | ? | — | 266 | 1778 | 1512 |
| this | (unique, 0x23700, 8) | ? | — | 317 | 1745 | 1428 |
| local_50 | (unique, 0x10000465, 4) | ? | — | 1432 | 1780 | 348 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1432 | 1433 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1433 | 1453 | 20 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1434 | 1453 | 19 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1434 | 1452 | 18 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1435 | 1436 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1436 | 1452 | 16 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1437 | 1452 | 15 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1437 | 1438 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1438 | 1451 | 13 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1439 | 1451 | 12 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1439 | 1440 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1440 | 1450 | 10 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1441 | 1450 | 9 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1441 | 1442 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1442 | 1449 | 7 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1443 | 1449 | 6 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1443 | 1444 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1444 | 1448 | 4 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1445 | 1778 | 333 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1445 | 1446 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1446 | 1446 | 0 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 116 | 389 | 273 |
| fVar5 | (register, 0x5000, 4) | ? | — | 51 | 1780 | 1729 |
| pDoor | (register, 0x4000, 8) | ? | — | 1667 | 1790 | 123 |
| fVar4 | (register, 0x5000, 4) | ? | — | 43 | 326 | 283 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 661 | 1688 | 1027 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 89 | 1681 | 1592 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 106 | 661 | 555 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 53 | 1669 | 1616 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 319 | 1676 | 1357 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 343 | 662 | 319 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 660 | 1697 | 1037 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 118 | 660 | 542 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 145 | 660 | 515 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 659 | 1706 | 1047 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 149 | 659 | 510 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 167 | 659 | 492 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 658 | 1715 | 1057 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 171 | 658 | 487 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 189 | 658 | 469 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 657 | 1724 | 1067 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 193 | 657 | 464 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 214 | 657 | 443 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 656 | 1733 | 1077 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 218 | 656 | 438 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 239 | 656 | 417 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 655 | 1742 | 1087 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 243 | 655 | 412 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 264 | 655 | 391 |
| RVar2 | (unique, 0x10000459, 4) | ? | — | 241 | 1777 | 1536 |
| RotationAmount | (register, 0x5000, 4) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDoor | CEntity * | 1 |
| RotationAmount | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4d961c | INDIRECT@0x4d9624 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4d9654 | INDIRECT@0x4d9664, MULTIEQUAL@0x4d9678 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4d9678 | INDIRECT@0x4d9688, MULTIEQUAL@0x4d969c |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4d969c | INDIRECT@0x4d96b0, MULTIEQUAL@0x4d96c4 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4d96c4 | INDIRECT@0x4d96d8, MULTIEQUAL@0x4d96ec |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x4d96ec | COPY@0x4d96ec, INDIRECT@0x4d9700 |
| pCVar3 | (register, 0x4040, 8) | 0x4d961c | PTRSUB@0x4d961c |
| pCVar3 | (register, 0x4040, 8) | 0x4d95f0 | PTRSUB@0x4d95f0, INT_EQUAL@0x4d9600, MULTIEQUAL@0x4d961c |
| pCVar3 | (register, 0x4040, 8) | 0x4d9654 | PTRSUB@0x4d9654 |
| pCVar3 | (register, 0x4040, 8) | 0x4d9678 | PTRSUB@0x4d9678 |
| pCVar3 | (register, 0x4040, 8) | 0x4d969c | PTRSUB@0x4d969c |
| pCVar3 | (register, 0x4040, 8) | 0x4d96c4 | PTRSUB@0x4d96c4 |
| pCVar3 | (register, 0x4040, 8) | 0x4d96ec | PTRSUB@0x4d96ec |
| pCVar3 | (register, 0x4040, 8) | 0x4d9714 | PTRSUB@0x4d9714 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 172

## Decompiler AST

Nodes: 514 | Edges: 513

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d955c | — |
| block_1 | BlockNode | B1 | 0x4d95b0 | — |
| block_2 | BlockNode | B2 | 0x4d95d8 | — |
| block_3 | BlockNode | B3 | 0x4d95a4 | — |
| block_4 | BlockNode | B4 | 0x4d95f0 | — |
| block_5 | BlockNode | B5 | 0x4d9604 | — |
| block_6 | BlockNode | B6 | 0x4d961c | — |
| block_7 | BlockNode | B7 | 0x4d963c | — |
| block_8 | BlockNode | B8 | 0x4d9654 | — |
| block_9 | BlockNode | B9 | 0x4d9660 | — |
| block_10 | BlockNode | B10 | 0x4d9678 | — |
| block_11 | BlockNode | B11 | 0x4d9684 | — |
| block_12 | BlockNode | B12 | 0x4d969c | — |
| block_13 | BlockNode | B13 | 0x4d96ac | — |
| block_14 | BlockNode | B14 | 0x4d96c4 | — |
| block_15 | BlockNode | B15 | 0x4d96d4 | — |
| block_16 | BlockNode | B16 | 0x4d96ec | — |
| block_17 | BlockNode | B17 | 0x4d96fc | — |
| block_18 | BlockNode | B18 | 0x4d9714 | — |
| stmt_0 | StmtNode | assignment | 0x4d955c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d9580 | 1 |
| expr_3 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4d9588 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4d9594 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4d9598 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d9598 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d9598 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d95a0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4d95a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x4d95b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4d95a4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d95a4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d95a8 | 11 |
| expr_23 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d95a8 | 12 |
| expr_25 | ExprNode | (register, 0x5140, 4) (unique, 0x19a400, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4d95ac | 13 |
| expr_27 | ExprNode | None (ram, 0x4d95f0, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4d95b4 | 14 |
| expr_29 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000469, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d95b4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000469, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x4d95b8 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d95b8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d95b8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d95bc | 19 |
| expr_39 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d95bc | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000115, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4d95c4 | 21 |
| expr_43 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4d95c8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d95c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d95c8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4d95cc | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d95cc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d95d0 | 27 |
| expr_55 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d95d0 | 28 |
| expr_57 | ExprNode | (register, 0x5140, 4) (unique, 0x19a400, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d95d4 | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4d95d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x4d95f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | call | 0x4d95dc | 31 |
| expr_63 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000471, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d95dc | 32 |
| expr_65 | ExprNode | (unique, 0x10000471, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4d95e0 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d95e0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d95e0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013d, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4d95e8 | 36 |
| expr_73 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4d95ec | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d95ec | 38 |
| expr_77 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d95ec | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014d, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4d95f0 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d95f0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x4d95f0 | 42 |
| expr_85 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x4d95f0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d95f8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d9600 | 45 |
| expr_91 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4d9600 | 46 |
| expr_93 | ExprNode | None (ram, 0x4d961c, 1), (unique, 0x31400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d9600 | 47 |
| expr_95 | ExprNode | (unique, 0x10000465, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | call | 0x4d9608 | 48 |
| expr_97 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000479, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d9608 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5140, 4), (const, 0x5d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d9608 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0x5d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d9608 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000465, 4), (const, 0x5d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d9608 | 52 |
| expr_105 | ExprNode | (unique, 0x10000479, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | load | 0x4d960c | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d960c | 54 |
| expr_109 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d960c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d9610 | 56 |
| expr_113 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d9610 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000175, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x4d9614 | 58 |
| expr_117 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d9614 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x68, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d9614 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x68, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d9614 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x68, 4) | — | — |
| stmt_124 | StmtNode | load | 0x4d9618 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d9618 | 63 |
| expr_127 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d9618 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d961c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d961c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5140, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x4d961c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x4d961c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000465, 4), (stack, 0xfffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x4d961c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | call | 0x4d9624 | 70 |
| expr_141 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x10000481, 8), (register, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x4d9624 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d9624 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d9624 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d9624 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x74, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d9624 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x74, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d9624 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x74, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d9624 | 77 |
| expr_155 | ExprNode | (unique, 0x10000481, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4d9628 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d9628 | 79 |
| expr_159 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d9628 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019d, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d9638 | 81 |
| expr_163 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4d9638 | 82 |
| expr_165 | ExprNode | None (ram, 0x4d9654, 1), (unique, 0x31400, 1) | — | — |
| stmt_166 | StmtNode | call | 0x4d9640 | 83 |
| expr_167 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000489, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d9640 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x84, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d9640 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x84, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d9640 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x84, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d9640 | 87 |
| expr_175 | ExprNode | (unique, 0x10000489, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | load | 0x4d9644 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d9644 | 89 |
| expr_179 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d9644 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d9648 | 91 |
| expr_183 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d9648 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bd, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x4d964c | 93 |
| expr_187 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d964c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d964c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d964c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8f, 4) | — | — |
| stmt_194 | StmtNode | load | 0x4d9650 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d9650 | 98 |
| expr_197 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d9650 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cd, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | store | 0x4d9654 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d9654 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d9654 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x4d9654 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x4d9654 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x4d9654 | 105 |
| expr_211 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4d9658 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d9658 | 107 |
| expr_215 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d9658 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e5, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d965c | 109 |
| expr_219 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x4d965c | 110 |
| expr_221 | ExprNode | None (ram, 0x4d9678, 1), (unique, 0x31400, 1) | — | — |
| stmt_222 | StmtNode | call | 0x4d9664 | 111 |
| expr_223 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000491, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d9664 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d9664 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d9664 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d9664 | 115 |
| expr_231 | ExprNode | (unique, 0x10000491, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | load | 0x4d9668 | 116 |
| expr_233 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d9668 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d9668 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d966c | 119 |
| expr_239 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d966c | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x4d9670 | 121 |
| expr_243 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d9670 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d9670 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d9670 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4) | — | — |
| stmt_250 | StmtNode | load | 0x4d9674 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d9674 | 126 |
| expr_253 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d9674 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000215, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | store | 0x4d9678 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d9678 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d9678 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x4d9678 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x4d9678 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x4d9678 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4d967c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d967c | 135 |
| expr_271 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d967c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d9680 | 137 |
| expr_275 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x4d9680 | 138 |
| expr_277 | ExprNode | None (ram, 0x4d969c, 1), (unique, 0x31400, 1) | — | — |
| stmt_278 | StmtNode | call | 0x4d9688 | 139 |
| expr_279 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000499, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d9688 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d9688 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xb0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d9688 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d9688 | 143 |
| expr_287 | ExprNode | (unique, 0x10000499, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | load | 0x4d968c | 144 |
| expr_289 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d968c | 145 |
| expr_291 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d968c | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023d, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d9690 | 147 |
| expr_295 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d9690 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024d, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | call | 0x4d9694 | 149 |
| expr_299 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d9694 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xbb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d9694 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xbb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d9694 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbb, 4) | — | — |
| stmt_306 | StmtNode | load | 0x4d9698 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d9698 | 154 |
| expr_309 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d9698 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025d, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | store | 0x4d969c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d969c | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d969c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x4d969c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x4d969c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x4d969c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d969c | 162 |
| expr_325 | ExprNode | (unique, 0x10000455, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_326 | StmtNode | load | 0x4d96a0 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d96a0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d96a0 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000275, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d96a8 | 166 |
| expr_333 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x4d96a8 | 167 |
| expr_335 | ExprNode | None (ram, 0x4d96c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_336 | StmtNode | call | 0x4d96b0 | 168 |
| expr_337 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100004a1, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d96b0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc9, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d96b0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc9, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d96b0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4d96b0 | 172 |
| expr_345 | ExprNode | (unique, 0x100004a1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | load | 0x4d96b4 | 173 |
| expr_347 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d96b4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d96b4 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000285, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d96b8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4d96b8 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000295, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | call | 0x4d96bc | 178 |
| expr_357 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4d96bc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xd4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d96bc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d96bc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd4, 4) | — | — |
| stmt_364 | StmtNode | load | 0x4d96c0 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4d96c0 | 183 |
| expr_367 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4d96c0 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a5, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | store | 0x4d96c4 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000455, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4d96c4 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4d96c4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x4d96c4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x4d96c4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x4d96c4 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4d96c4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000459, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_384 | StmtNode | load | 0x4d96c8 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4d96c8 | 193 |
| expr_387 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4d96c8 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bd, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4d96d0 | 195 |
| expr_391 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x4d96d0 | 196 |
| expr_393 | ExprNode | None (ram, 0x4d96ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_394 | StmtNode | call | 0x4d96d8 | 197 |
| expr_395 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100004a9, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4d96d8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d96d8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe2, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4d96d8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4d96d8 | 201 |
| expr_403 | ExprNode | (unique, 0x100004a9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | load | 0x4d96dc | 202 |
| expr_405 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4d96dc | 203 |
| expr_407 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4d96dc | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cd, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4d96e0 | 205 |
| expr_411 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4d96e0 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002dd, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | call | 0x4d96e4 | 207 |
| expr_415 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4d96e4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xed, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4d96e4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xed, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4d96e4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xed, 4) | — | — |
| stmt_422 | StmtNode | load | 0x4d96e8 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4d96e8 | 212 |
| expr_425 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4d96e8 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ed, 8), (const, 0x18, 8) | — | — |
| stmt_428 | StmtNode | store | 0x4d96ec | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000459, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4d96ec | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4d96ec | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x4d96ec | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x4d96ec | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x4d96ec | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4d96ec | 220 |
| expr_441 | ExprNode | (unique, 0x1000045d, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_442 | StmtNode | load | 0x4d96f0 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4d96f0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4d96f0 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000305, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4d96f8 | 224 |
| expr_449 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x4d96f8 | 225 |
| expr_451 | ExprNode | None (ram, 0x4d9714, 1), (unique, 0x31400, 1) | — | — |
| stmt_452 | StmtNode | call | 0x4d9700 | 226 |
| expr_453 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100004b1, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4d9700 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xfb, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4d9700 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xfb, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4d9700 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4d9700 | 230 |
| expr_461 | ExprNode | (unique, 0x100004b1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | load | 0x4d9704 | 231 |
| expr_463 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4d9704 | 232 |
| expr_465 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4d9704 | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000315, 8), (const, 0x18, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4d9708 | 234 |
| expr_469 | ExprNode | (unique, 0x10000325, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4d9708 | 235 |
| expr_471 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000325, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | call | 0x4d970c | 236 |
| expr_473 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4d970c | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x106, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4d970c | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x106, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4d970c | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x106, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d955c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x4d9580 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | inferred |
| 2 | 0x4d9588 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 3 | 0x4d9594 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 4 | 0x4d9598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4d9598 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4d9598 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x18, 8) | inferred |
| 7 | 0x4d95a0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4d95a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4d95b0, 1) |  | (ram, 0x4d95b0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4d95a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x4d95a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 11 | 0x4d95a8 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x4d95a8 | (register, 0x5140, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5140, 4) | (unique, 0x19a400, 4) | inferred |
| 13 | 0x4d95ac | branch((ram, 0x4d95f0, 1)) |  | (ram, 0x4d95f0, 1) | inferred |
| 14 | 0x4d95b4 | (ram, 0x325610, 8)((unique, 0x10000469, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000469, 8) | inferred |
| 15 | 0x4d95b4 | (unique, 0x10000469, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000469, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x4d95b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4d95b8 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4d95b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (const, 0x18, 8) | inferred |
| 19 | 0x4d95bc | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4d95bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000115, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4d95c4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x4d95c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4d95c8 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4d95c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8), (const, 0x18, 8) | inferred |
| 25 | 0x4d95cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x4d95cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 27 | 0x4d95d0 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x4d95d0 | (register, 0x5140, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5140, 4) | (unique, 0x19a400, 4) | inferred |
| 29 | 0x4d95d4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4d95d4 | if ((unique, 0x31400, 1)) goto (ram, 0x4d95f0, 1) |  | (ram, 0x4d95f0, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x4d95dc | (ram, 0x325610, 8)((unique, 0x10000471, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000471, 8) | inferred |
| 32 | 0x4d95dc | (unique, 0x10000471, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000471, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x4d95e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4d95e0 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4d95e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013d, 8), (const, 0x18, 8) | inferred |
| 36 | 0x4d95e8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x4d95ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x4d95ec | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4d95ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014d, 8), (const, 0x18, 8) | inferred |
| 40 | 0x4d95f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x4d95f0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 42 | 0x4d95f0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 43 | 0x4d95f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 44 | 0x4d95f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x4d9600 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4d9600 | if ((unique, 0x31400, 1)) goto (ram, 0x4d961c, 1) |  | (ram, 0x4d961c, 1), (unique, 0x31400, 1) | inferred |
| 47 | 0x4d9600 | (unique, 0x10000465, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000465, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x4d9608 | (ram, 0x325610, 8)((unique, 0x10000479, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000479, 8) | inferred |
| 49 | 0x4d9608 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5140, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5140, 4), (const, 0x5d, 4) | inferred |
| 50 | 0x4d9608 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0x5d, 4) | inferred |
| 51 | 0x4d9608 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000465, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000465, 4), (const, 0x5d, 4) | inferred |
| 52 | 0x4d9608 | (unique, 0x10000479, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 53 | 0x4d960c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x4d960c | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4d960c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8), (const, 0x18, 8) | inferred |
| 56 | 0x4d9610 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4d9610 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000175, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4d9614 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 59 | 0x4d9614 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x68, 4) | inferred |
| 60 | 0x4d9614 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x68, 4) | inferred |
| 61 | 0x4d9614 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x68, 4) | inferred |
| 62 | 0x4d9618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x4d9618 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4d9618 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x18, 8) | inferred |
| 65 | 0x4d961c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 66 | 0x4d961c | (stack, 0xffffffffffffffb0, 4) = phi((register, 0x5140, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 67 | 0x4d961c | (stack, 0xffffffffffffffb4, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 68 | 0x4d961c | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x10000465, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000465, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 69 | 0x4d961c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 70 | 0x4d9624 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000481, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000481, 8), (register, 0x8, 8) | inferred |
| 71 | 0x4d9624 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 72 | 0x4d9624 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 73 | 0x4d9624 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 74 | 0x4d9624 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x74, 4) | inferred |
| 75 | 0x4d9624 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x74, 4) | inferred |
| 76 | 0x4d9624 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x74, 4) | inferred |
| 77 | 0x4d9624 | (unique, 0x10000481, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000481, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x4d9628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x4d9628 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4d9628 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019d, 8), (const, 0x18, 8) | inferred |
| 81 | 0x4d9638 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4d9638 | if ((unique, 0x31400, 1)) goto (ram, 0x4d9654, 1) |  | (ram, 0x4d9654, 1), (unique, 0x31400, 1) | inferred |
| 83 | 0x4d9640 | (ram, 0x325610, 8)((unique, 0x10000489, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000489, 8) | inferred |
| 84 | 0x4d9640 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x84, 4) | inferred |
| 85 | 0x4d9640 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x84, 4) | inferred |
| 86 | 0x4d9640 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x84, 4) | inferred |
| 87 | 0x4d9640 | (unique, 0x10000489, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000489, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x4d9644 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x4d9644 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4d9644 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8), (const, 0x18, 8) | inferred |
| 91 | 0x4d9648 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4d9648 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bd, 8), (const, 0x8, 8) | inferred |
| 93 | 0x4d964c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 94 | 0x4d964c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4) | inferred |
| 95 | 0x4d964c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4) | inferred |
| 96 | 0x4d964c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8f, 4) | inferred |
| 97 | 0x4d9650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x4d9650 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4d9650 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cd, 8), (const, 0x18, 8) | inferred |
| 100 | 0x4d9654 | *((unique, 0x100001dd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (register, 0x5000, 4) | exact |
| 101 | 0x4d9654 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 102 | 0x4d9654 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 103 | 0x4d9654 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 104 | 0x4d9654 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 105 | 0x4d9654 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4d9658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x4d9658 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4d9658 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e5, 8), (const, 0x18, 8) | inferred |
| 109 | 0x4d965c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4d965c | if ((unique, 0x31400, 1)) goto (ram, 0x4d9678, 1) |  | (ram, 0x4d9678, 1), (unique, 0x31400, 1) | inferred |
| 111 | 0x4d9664 | (ram, 0x325610, 8)((unique, 0x10000491, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000491, 8) | inferred |
| 112 | 0x4d9664 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9a, 4) | inferred |
| 113 | 0x4d9664 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4) | inferred |
| 114 | 0x4d9664 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9a, 4) | inferred |
| 115 | 0x4d9664 | (unique, 0x10000491, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 116 | 0x4d9668 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x4d9668 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4d9668 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8), (const, 0x18, 8) | inferred |
| 119 | 0x4d966c | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4d966c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 121 | 0x4d9670 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 122 | 0x4d9670 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa5, 4) | inferred |
| 123 | 0x4d9670 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa5, 4) | inferred |
| 124 | 0x4d9670 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4) | inferred |
| 125 | 0x4d9674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x4d9674 | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4d9674 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000215, 8), (const, 0x18, 8) | inferred |
| 128 | 0x4d9678 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 129 | 0x4d9678 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 130 | 0x4d9678 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 131 | 0x4d9678 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 132 | 0x4d9678 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 133 | 0x4d9678 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 134 | 0x4d967c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x4d967c | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4d967c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8), (const, 0x18, 8) | inferred |
| 137 | 0x4d9680 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4d9680 | if ((unique, 0x31400, 1)) goto (ram, 0x4d969c, 1) |  | (ram, 0x4d969c, 1), (unique, 0x31400, 1) | inferred |
| 139 | 0x4d9688 | (ram, 0x325610, 8)((unique, 0x10000499, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000499, 8) | inferred |
| 140 | 0x4d9688 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb0, 4) | inferred |
| 141 | 0x4d9688 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb0, 4) | inferred |
| 142 | 0x4d9688 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | inferred |
| 143 | 0x4d9688 | (unique, 0x10000499, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000499, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 144 | 0x4d968c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x4d968c | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4d968c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023d, 8), (const, 0x18, 8) | inferred |
| 147 | 0x4d9690 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4d9690 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024d, 8), (const, 0x8, 8) | inferred |
| 149 | 0x4d9694 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 150 | 0x4d9694 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xbb, 4) | inferred |
| 151 | 0x4d9694 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xbb, 4) | inferred |
| 152 | 0x4d9694 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbb, 4) | inferred |
| 153 | 0x4d9698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x4d9698 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4d9698 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025d, 8), (const, 0x18, 8) | inferred |
| 156 | 0x4d969c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 157 | 0x4d969c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 158 | 0x4d969c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 159 | 0x4d969c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 160 | 0x4d969c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 161 | 0x4d969c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 162 | 0x4d969c | (unique, 0x10000455, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000455, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 163 | 0x4d96a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x4d96a0 | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x4d96a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000275, 8), (const, 0x18, 8) | inferred |
| 166 | 0x4d96a8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4d96a8 | if ((unique, 0x31400, 1)) goto (ram, 0x4d96c4, 1) |  | (ram, 0x4d96c4, 1), (unique, 0x31400, 1) | inferred |
| 168 | 0x4d96b0 | (ram, 0x325610, 8)((unique, 0x100004a1, 8)) |  | (ram, 0x325610, 8), (unique, 0x100004a1, 8) | inferred |
| 169 | 0x4d96b0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc9, 4) | inferred |
| 170 | 0x4d96b0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc9, 4) | inferred |
| 171 | 0x4d96b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc9, 4) | inferred |
| 172 | 0x4d96b0 | (unique, 0x100004a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 173 | 0x4d96b4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x4d96b4 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4d96b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000285, 8), (const, 0x18, 8) | inferred |
| 176 | 0x4d96b8 | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4d96b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000295, 8), (const, 0x8, 8) | inferred |
| 178 | 0x4d96bc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 179 | 0x4d96bc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xd4, 4) | inferred |
| 180 | 0x4d96bc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd4, 4) | inferred |
| 181 | 0x4d96bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd4, 4) | inferred |
| 182 | 0x4d96c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x4d96c0 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4d96c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a5, 8), (const, 0x18, 8) | inferred |
| 185 | 0x4d96c4 | *((unique, 0xc000, 8)) = (unique, 0x10000455, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000455, 4) | exact |
| 186 | 0x4d96c4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 187 | 0x4d96c4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 188 | 0x4d96c4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 189 | 0x4d96c4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 190 | 0x4d96c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 191 | 0x4d96c4 | (unique, 0x10000459, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000459, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 192 | 0x4d96c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x4d96c8 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4d96c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bd, 8), (const, 0x18, 8) | inferred |
| 195 | 0x4d96d0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4d96d0 | if ((unique, 0x31400, 1)) goto (ram, 0x4d96ec, 1) |  | (ram, 0x4d96ec, 1), (unique, 0x31400, 1) | inferred |
| 197 | 0x4d96d8 | (ram, 0x325610, 8)((unique, 0x100004a9, 8)) |  | (ram, 0x325610, 8), (unique, 0x100004a9, 8) | inferred |
| 198 | 0x4d96d8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe2, 4) | inferred |
| 199 | 0x4d96d8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe2, 4) | inferred |
| 200 | 0x4d96d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe2, 4) | inferred |
| 201 | 0x4d96d8 | (unique, 0x100004a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 202 | 0x4d96dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x4d96dc | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4d96dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8), (const, 0x18, 8) | inferred |
| 205 | 0x4d96e0 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4d96e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002dd, 8), (const, 0x8, 8) | inferred |
| 207 | 0x4d96e4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 208 | 0x4d96e4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xed, 4) | inferred |
| 209 | 0x4d96e4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xed, 4) | inferred |
| 210 | 0x4d96e4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xed, 4) | inferred |
| 211 | 0x4d96e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x4d96e8 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4d96e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ed, 8), (const, 0x18, 8) | inferred |
| 214 | 0x4d96ec | *((unique, 0xc000, 8)) = (unique, 0x10000459, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000459, 4) | exact |
| 215 | 0x4d96ec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 216 | 0x4d96ec | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 217 | 0x4d96ec | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 218 | 0x4d96ec | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 219 | 0x4d96ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 220 | 0x4d96ec | (unique, 0x1000045d, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000045d, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 221 | 0x4d96f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x4d96f0 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4d96f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x18, 8) | inferred |
| 224 | 0x4d96f8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 225 | 0x4d96f8 | if ((unique, 0x31400, 1)) goto (ram, 0x4d9714, 1) |  | (ram, 0x4d9714, 1), (unique, 0x31400, 1) | inferred |
| 226 | 0x4d9700 | (ram, 0x325610, 8)((unique, 0x100004b1, 8)) |  | (ram, 0x325610, 8), (unique, 0x100004b1, 8) | inferred |
| 227 | 0x4d9700 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xfb, 4) | inferred |
| 228 | 0x4d9700 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xfb, 4) | inferred |
| 229 | 0x4d9700 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4) | inferred |
| 230 | 0x4d9700 | (unique, 0x100004b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004b1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 231 | 0x4d9704 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x4d9704 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x4d9704 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000315, 8), (const, 0x18, 8) | inferred |
| 234 | 0x4d9708 | (unique, 0x10000325, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4d9708 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000325, 8), (const, 0x8, 8) | inferred |
| 236 | 0x4d970c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 237 | 0x4d970c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x106, 4) | inferred |
| 238 | 0x4d970c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x106, 4) | inferred |
| 239 | 0x4d970c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x106, 4) | inferred |
| 240 | 0x4d9710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x4d9710 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4d9710 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000335, 8), (const, 0x18, 8) | inferred |
| 243 | 0x4d9714 | *((unique, 0xc000, 8)) = (unique, 0x1000045d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000045d, 4) | exact |
| 244 | 0x4d9714 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 245 | 0x4d9714 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 246 | 0x4d972c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4d955c\n0x4d95a0"]
    BB1["Block 1\n0x4d95b0\n0x4d95d4"]
    BB2["Block 2\n0x4d95d8\n0x4d95ec"]
    BB3["Block 3\n0x4d95a4\n0x4d95ac"]
    BB4["Block 4\n0x4d95f0\n0x4d9600"]
    BB5["Block 5\n0x4d9604\n0x4d9618"]
    BB6["Block 6\n0x4d961c\n0x4d9638"]
    BB7["Block 7\n0x4d963c\n0x4d9650"]
    BB8["Block 8\n0x4d9654\n0x4d965c"]
    BB9["Block 9\n0x4d9660\n0x4d9674"]
    BB10["Block 10\n0x4d9678\n0x4d9680"]
    BB11["Block 11\n0x4d9684\n0x4d9698"]
    BB12["Block 12\n0x4d969c\n0x4d96a8"]
    BB13["Block 13\n0x4d96ac\n0x4d96c0"]
    BB14["Block 14\n0x4d96c4\n0x4d96d0"]
    BB15["Block 15\n0x4d96d4\n0x4d96e8"]
    BB16["Block 16\n0x4d96ec\n0x4d96f8"]
    BB17["Block 17\n0x4d96fc\n0x4d9710"]
    BB18["Block 18\n0x4d9714\n0x4d972c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d955c | 0x4d95a0 | 0 | 2 |
| 1 | 0x4d95b0 | 0x4d95d4 | 1 | 2 |
| 2 | 0x4d95d8 | 0x4d95ec | 1 | 1 |
| 3 | 0x4d95a4 | 0x4d95ac | 1 | 1 |
| 4 | 0x4d95f0 | 0x4d9600 | 3 | 2 |
| 5 | 0x4d9604 | 0x4d9618 | 1 | 1 |
| 6 | 0x4d961c | 0x4d9638 | 2 | 2 |
| 7 | 0x4d963c | 0x4d9650 | 1 | 1 |
| 8 | 0x4d9654 | 0x4d965c | 2 | 2 |
| 9 | 0x4d9660 | 0x4d9674 | 1 | 1 |
| 10 | 0x4d9678 | 0x4d9680 | 2 | 2 |
| 11 | 0x4d9684 | 0x4d9698 | 1 | 1 |
| 12 | 0x4d969c | 0x4d96a8 | 2 | 2 |
| 13 | 0x4d96ac | 0x4d96c0 | 1 | 1 |
| 14 | 0x4d96c4 | 0x4d96d0 | 2 | 2 |
| 15 | 0x4d96d4 | 0x4d96e8 | 1 | 1 |
| 16 | 0x4d96ec | 0x4d96f8 | 2 | 2 |
| 17 | 0x4d96fc | 0x4d9710 | 1 | 1 |
| 18 | 0x4d9714 | 0x4d972c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4d955c\n0x4d95a3"]
    BB1["Block 1\n0x4d95a4\n0x4d95af"]
    BB2["Block 2\n0x4d95b0\n0x4d95d7"]
    BB3["Block 3\n0x4d95d8\n0x4d95ef"]
    BB4["Block 4\n0x4d95f0\n0x4d9603"]
    BB5["Block 5\n0x4d9604\n0x4d961b"]
    BB6["Block 6\n0x4d961c\n0x4d963b"]
    BB7["Block 7\n0x4d963c\n0x4d9653"]
    BB8["Block 8\n0x4d9654\n0x4d965f"]
    BB9["Block 9\n0x4d9660\n0x4d9677"]
    BB10["Block 10\n0x4d9678\n0x4d9683"]
    BB11["Block 11\n0x4d9684\n0x4d969b"]
    BB12["Block 12\n0x4d969c\n0x4d96ab"]
    BB13["Block 13\n0x4d96ac\n0x4d96c3"]
    BB14["Block 14\n0x4d96c4\n0x4d96d3"]
    BB15["Block 15\n0x4d96d4\n0x4d96eb"]
    BB16["Block 16\n0x4d96ec\n0x4d96fb"]
    BB17["Block 17\n0x4d96fc\n0x4d9713"]
    BB18["Block 18\n0x4d9714\n0x4d972f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d955c | 0x4d95a3 | 18 |
| 1 | 0x4d95a4 | 0x4d95af | 3 |
| 2 | 0x4d95b0 | 0x4d95d7 | 10 |
| 3 | 0x4d95d8 | 0x4d95ef | 6 |
| 4 | 0x4d95f0 | 0x4d9603 | 5 |
| 5 | 0x4d9604 | 0x4d961b | 6 |
| 6 | 0x4d961c | 0x4d963b | 8 |
| 7 | 0x4d963c | 0x4d9653 | 6 |
| 8 | 0x4d9654 | 0x4d965f | 3 |
| 9 | 0x4d9660 | 0x4d9677 | 6 |
| 10 | 0x4d9678 | 0x4d9683 | 3 |
| 11 | 0x4d9684 | 0x4d969b | 6 |
| 12 | 0x4d969c | 0x4d96ab | 4 |
| 13 | 0x4d96ac | 0x4d96c3 | 6 |
| 14 | 0x4d96c4 | 0x4d96d3 | 4 |
| 15 | 0x4d96d4 | 0x4d96eb | 6 |
| 16 | 0x4d96ec | 0x4d96fb | 4 |
| 17 | 0x4d96fc | 0x4d9713 | 6 |
| 18 | 0x4d9714 | 0x4d972f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDoor | CEntity * |
| parameter | RotationAmount | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BuildRotatedDoorMatrix["BuildRotatedDoorMatrix"]
    ProcessGarageDoorBehaviour_caller["ProcessGarageDoorBehaviour"]
    ProcessGarageDoorBehaviour_caller --> BuildRotatedDoorMatrix
    sinf_callee["sinf"]
    BuildRotatedDoorMatrix -->|"call"| sinf_callee
    cosf_callee["cosf"]
    BuildRotatedDoorMatrix -->|"call"| cosf_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| UpdateMatrix_callee
    CrossProduct_callee["CrossProduct"]
    BuildRotatedDoorMatrix -->|"call"| CrossProduct_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildRotatedDoorMatrix -->|"call"| UpdateMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessGarageDoorBehaviour` | `CObject` | `0x4da994` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4d9588` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4d9594` | No | Yes | cosf |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4d95b4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4d95c4` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4d95dc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4d95e8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4d9608` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4d9614` | No | Yes | UpdateMatrix |
| `CrossProduct` | `—` | `0x31aad0` | `0x4d9624` | No | Yes | CrossProduct |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4d9640` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4d964c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4d9664` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4d9670` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4d9688` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4d9694` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4d96b0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4d96bc` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4d96d8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4d96e4` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4d9700` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4d970c` | No | Yes | UpdateMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872040` | — | — | INDIRECTION | No | Yes |
| `0x8b61d0` | — | — | DATA | No | Yes |
| `0x4daaa0` | CObject::ProcessGarageDoorBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

