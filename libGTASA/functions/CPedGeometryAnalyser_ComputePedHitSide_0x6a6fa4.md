# Function: `ComputePedHitSide`

> **Qualified Name:** `CPedGeometryAnalyser::ComputePedHitSide`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a6fa4` |
| **Signature** | `int ComputePedHitSide(CPed * ped, CVector * vHitVel)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x6a6fa4` .. `0x6a70a7` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:179
DWARF DIE: d96666
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a6fa4
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: int ComputePedHitSide(CPed * ped, CVector * vHitVel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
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
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:179
   DWARF DIE: d96666
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CPedGeometryAnalyser::ComputePedHitSide(CPed *ped,CVector *vHitVel)

{
  uint uVar1;
  CMatrix *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector local_40;
  
                    /* Unresolved local var: CVector vPhysicalDir@[???]
                       Unresolved local var: float fBestDot@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int iDir@[???]
                       Unresolved local var: CVector[4] vPedDirs@[???] */
                    /* Begin: inline void FromMultiply(CVector * this, CVector * a, float f) */
  local_40.super_RwV3d.x = -(vHitVel->super_RwV3d).x;
  local_40.super_RwV3d.y = -(vHitVel->super_RwV3d).y;
  local_40.super_RwV3d.z = -(vHitVel->super_RwV3d).z;
  CVector::Normalise(&local_40);
                    /* Begin: inline void ComputeEntityDirs(CEntity * entity, CVector * dirs)
                       Begin: inline CVector GetForward(CPlaceable * this) */
  pCVar2 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar2 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
    fVar9 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
    fVar8 = sinf(fVar9);
                    /* Begin: inline float Cos(float f) */
    fVar10 = -fVar8;
    fVar3 = cosf(fVar9);
    fVar4 = 0.0;
    fVar5 = 0.0;
    fVar9 = fVar3;
  }
  else {
    fVar10 = pCVar2->xy;
    fVar3 = pCVar2->yy;
    fVar4 = pCVar2->zy;
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
    fVar8 = pCVar2->yx;
    fVar5 = pCVar2->zx;
    fVar9 = pCVar2->xx;
  }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float fDot@[???] */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar6 = local_40.super_RwV3d.y * fVar3 + fVar10 * local_40.super_RwV3d.x +
          fVar4 * local_40.super_RwV3d.z;
  fVar7 = (-(fVar9 * local_40.super_RwV3d.x) - fVar8 * local_40.super_RwV3d.y) -
          local_40.super_RwV3d.z * fVar5;
  fVar3 = (-(fVar10 * local_40.super_RwV3d.x) - local_40.super_RwV3d.y * fVar3) -
          local_40.super_RwV3d.z * fVar4;
  if (fVar6 <= -1.0) {
    fVar6 = -1.0;
  }
  fVar4 = fVar6;
  if (fVar6 <= fVar7) {
    fVar4 = fVar7;
  }
  fVar10 = fVar3;
  if (fVar3 <= fVar4) {
    fVar10 = fVar4;
  }
  uVar1 = (uint)(fVar6 <= fVar7);
  if (fVar4 <= fVar3) {
    uVar1 = 2;
  }
  if (fVar10 <= fVar8 * local_40.super_RwV3d.y + fVar9 * local_40.super_RwV3d.x +
                fVar5 * local_40.super_RwV3d.z) {
    uVar1 = 3;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a6fa4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a6fbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 2 | `0x6a6fbc` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a6fbc` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a6fc8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 5 | `0x6a6fd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6a6fd0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a6fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a6fd4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 9 | `0x6a6fdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6a6fdc` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a6fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a6fe0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 13 | `0x6a6fe8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 14 | `0x6a6fe8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6a6fe8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6a6fe8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6a6fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6a6fec` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a6fec` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a6fec` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a6fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a6ff0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x6a6ff0` | **CBRANCH** | `` | `(ram, 0x6a7008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6a6ff4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x6a6ff4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x6a6ff4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a6ff4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a6ff8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x6a6ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a6ffc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 31 | `0x6a6ffc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x6a6ffc` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a6ffc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a7000` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x6a7000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a7004` | **BRANCH** | `` | `(ram, 0x6a7030, 1)` | Unconditional jump to target address |
| 37 | `0x6a7004` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 38 | `0x6a7008` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6a7008` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6a7008` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a7008` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a7008` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6a7008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6a7010` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 45 | `0x6a7010` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6a7010` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6a7010` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6a701c` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 49 | `0x6a7020` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 50 | `0x6a7020` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6a7020` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6a7020` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6a7024` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x6a702c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x6a702c` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 56 | `0x6a7030` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6a7030` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6a7030` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6a7030` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000013a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6a7030` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6a7030` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6a7030` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6a7030` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6a7030` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6a7040` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x6a7044` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 67 | `0x6a7048` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 68 | `0x6a7048` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x6a704c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 70 | `0x6a704c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 71 | `0x6a704c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x199500, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 72 | `0x6a7050` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 73 | `0x6a7050` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 74 | `0x6a7050` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 75 | `0x6a7054` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 76 | `0x6a7054` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x6a7058` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 78 | `0x6a7058` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x6a705c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 80 | `0x6a705c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 81 | `0x6a7060` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 82 | `0x6a7060` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 83 | `0x6a7064` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 84 | `0x6a7064` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x6a7068` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5080, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 86 | `0x6a7068` | **CBRANCH** | `` | `(ram, 0x6a706c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6a7068` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 88 | `0x6a706c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6a706c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 90 | `0x6a7070` | **CBRANCH** | `` | `(ram, 0x6a7074, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6a7070` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 92 | `0x6a7070` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 93 | `0x6a7074` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6a7088` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000026, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 95 | `0x6a708c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (unique, 0x10000026, 4)` | Floating-point less-than-or-equal |
| 96 | `0x6a708c` | **CBRANCH** | `` | `(ram, 0x6a7090, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6a708c` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 98 | `0x6a708c` | **COPY** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000026, 4)` | Direct copy/assignment of a value |
| 99 | `0x6a7090` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6a7090` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6a7090` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 102 | `0x6a7090` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x6a7090` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000014a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6a7094` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 105 | `0x6a709c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6a709c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 107 | `0x6a709c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6a70a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 109 | `0x6a70a4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 66 | 900 | 834 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 343 | 394 | 51 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 343 | 344 | 1 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 275 | 343 | 68 |
| uVar1 | (register, 0x4040, 4) | ? | — | 344 | 403 | 59 |
| uVar1 | (register, 0x4048, 4) | ? | — | 344 | 409 | 65 |
| fVar4 | (unique, 0x10000026, 4) | ? | — | 245 | 923 | 678 |
| fVar4 | (unique, 0x1000013e, 4) | ? | — | 821 | 920 | 99 |
| fVar4 | (unique, 0x10000142, 4) | ? | — | 821 | 921 | 100 |
| fVar4 | (register, 0x5020, 4) | ? | — | 163 | 511 | 348 |
| fVar4 | (register, 0x5020, 4) | ? | — | 82 | 511 | 429 |
| fVar4 | (register, 0x5020, 4) | ? | — | 311 | 511 | 200 |
| fVar3 | (register, 0x5000, 4) | ? | — | 135 | 786 | 651 |
| fVar3 | (register, 0x5000, 4) | ? | — | 76 | 786 | 710 |
| fVar3 | (register, 0x5000, 4) | ? | — | 309 | 919 | 610 |
| fVar3 | (register, 0x5000, 4) | ? | — | 168 | 922 | 754 |
| fVar6 | (register, 0x5040, 4) | ? | — | 814 | 920 | 106 |
| fVar6 | (register, 0x5040, 4) | ? | — | 814 | 815 | 1 |
| fVar6 | (register, 0x5080, 4) | ? | — | 164 | 814 | 650 |
| fVar5 | (register, 0x5060, 4) | ? | — | 165 | 591 | 426 |
| fVar5 | (register, 0x5060, 4) | ? | — | 100 | 591 | 491 |
| fVar5 | (register, 0x5060, 4) | ? | — | 320 | 591 | 271 |
| local_40 | (register, 0x5000, 4) | ? | — | 30 | 837 | 807 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 837 | 840 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 838 | 839 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 839 | 840 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 145 | 840 | 695 |
| fVar8 | (register, 0x5000, 4) | ? | — | 296 | 798 | 502 |
| fVar8 | (register, 0x5100, 4) | ? | — | 140 | 798 | 658 |
| fVar8 | (register, 0x5100, 4) | ? | — | 94 | 798 | 704 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 166 | 921 | 755 |
| ped | (register, 0x4000, 8) | ? | — | 893 | 901 | 8 |
| vHitVel | (register, 0x4008, 8) | ? | — | 888 | 891 | 3 |
| fVar10 | (unique, 0x10000146, 4) | ? | — | 826 | 922 | 96 |
| fVar10 | (unique, 0x1000014a, 4) | ? | — | 826 | 923 | 97 |
| fVar10 | (register, 0x5000, 4) | ? | — | 826 | 833 | 7 |
| fVar10 | (register, 0x5140, 4) | ? | — | 145 | 793 | 648 |
| fVar10 | (register, 0x5140, 4) | ? | — | 70 | 793 | 723 |
| fVar10 | (register, 0x5140, 4) | ? | — | 303 | 793 | 490 |
| fVar9 | (unique, 0x10000136, 4) | ? | — | 789 | 918 | 129 |
| fVar9 | (unique, 0x1000013a, 4) | ? | — | 789 | 919 | 130 |
| fVar9 | (register, 0x5040, 4) | ? | — | 147 | 789 | 642 |
| fVar9 | (register, 0x5120, 4) | ? | — | 287 | 309 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| vHitVel | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x6a709c | COPY@0x6a70a4 |
| uVar1 | (unique, 0x3b200, 4) | 0x6a7090 | MULTIEQUAL@0x6a709c |
| fVar4 | (unique, 0x10000026, 4) | 0x6a7074 | FLOAT_LESSEQUAL@0x6a7088, FLOAT_LESSEQUAL@0x6a708c, COPY@0x6a708c |
| fVar4 | (register, 0x5020, 4) | 0x6a7030 | FLOAT_MULT@0x6a7058, FLOAT_MULT@0x6a7060 |
| fVar3 | (register, 0x5000, 4) | 0x6a7030 | FLOAT_MULT@0x6a7040 |
| fVar6 | (register, 0x5040, 4) | 0x6a706c | FLOAT_LESSEQUAL@0x6a706c, COPY@0x6a7070 |
| fVar5 | (register, 0x5060, 4) | 0x6a7030 | FLOAT_MULT@0x6a705c, FLOAT_MULT@0x6a7064 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6a7030 | FLOAT_MULT@0x6a7048, FLOAT_MULT@0x6a704c, FLOAT_MULT@0x6a7050, FLOAT_MULT@0x6a7054 |
| fVar8 | (register, 0x5100, 4) | 0x6a7030 | FLOAT_MULT@0x6a7044 |
| fVar10 | (register, 0x5000, 4) | 0x6a7090 | FLOAT_LESSEQUAL@0x6a7094 |
| fVar10 | (register, 0x5140, 4) | 0x6a7030 | FLOAT_MULT@0x6a7048, FLOAT_MULT@0x6a7050 |
| fVar9 | (register, 0x5040, 4) | 0x6a7030 | FLOAT_MULT@0x6a704c, FLOAT_MULT@0x6a7054 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 111

## Decompiler AST

Nodes: 235 | Edges: 234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a6fa4 | — |
| block_1 | BlockNode | B1 | 0x6a7008 | — |
| block_2 | BlockNode | B2 | 0x6a6ff4 | — |
| block_3 | BlockNode | B3 | 0x6a7030 | — |
| block_4 | BlockNode | B4 | 0x6a7068 | — |
| block_5 | BlockNode | B5 | 0x6a706c | — |
| block_6 | BlockNode | B6 | 0x6a7070 | — |
| block_7 | BlockNode | B7 | 0x6a7074 | — |
| block_8 | BlockNode | B8 | 0x6a708c | — |
| block_9 | BlockNode | B9 | 0x6a7090 | — |
| block_10 | BlockNode | B10 | 0x6a7090 | — |
| block_11 | BlockNode | B11 | 0x6a7090 | — |
| block_12 | BlockNode | B12 | 0x6a709c | — |
| block_13 | BlockNode | B13 | 0x6a709c | — |
| stmt_0 | StmtNode | assignment | 0x6a6fa4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6a6fbc | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a6fbc | 2 |
| expr_5 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a6fbc | 3 |
| expr_7 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a6fc8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6a6fd0 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a6fd0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a6fd0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004e, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a6fd4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6a6fdc | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a6fdc | 10 |
| expr_21 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a6fdc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005e, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a6fe0 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | call | 0x6a6fe8 | 13 |
| expr_27 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a6fe8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a6fe8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a6fe8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | load | 0x6a6fec | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a6fec | 18 |
| expr_37 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a6fec | 19 |
| expr_39 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a6fec | 20 |
| expr_41 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a6fec | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a6ff0 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6a6ff0 | 23 |
| expr_47 | ExprNode | None (ram, 0x6a7008, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6a6ff4 | 24 |
| expr_49 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6a6ff4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a6ff4 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a6ff4 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6a6ff8 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a6ff8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6a6ffc | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6a6ffc | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a6ffc | 32 |
| expr_65 | ExprNode | (unique, 0x10000096, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a6ffc | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6a7000 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a7000 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6a7004 | 36 |
| expr_73 | ExprNode | None (ram, 0x6a7030, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a7004 | 37 |
| expr_75 | ExprNode | (unique, 0x10000136, 4) (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | load | 0x6a7008 | 38 |
| expr_77 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a7008 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a7008 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a7008 | 41 |
| expr_83 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a7008 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a7008 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6a7010 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a7010 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x128, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a7010 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x128, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a7010 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x128, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a701c | 48 |
| expr_97 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | call | 0x6a7020 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a7020 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x135, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a7020 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x135, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a7020 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x135, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a7024 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a702c | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a702c | 55 |
| expr_111 | ExprNode | (unique, 0x1000013a, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a7030 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a7030 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a7030 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a7030 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (unique, 0x10000136, 4), (unique, 0x1000013a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a7030 | 60 |
| expr_121 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a7030 | 61 |
| expr_123 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a7030 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x6a7030 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x6a7030 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x6a7040 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a7044 | 66 |
| expr_133 | ExprNode | (register, 0x50a0, 4) (register, 0x5100, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a7048 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a7048 | 68 |
| expr_137 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a704c | 69 |
| expr_139 | ExprNode | (unique, 0x199400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a704c | 70 |
| expr_141 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a704c | 71 |
| expr_143 | ExprNode | (register, 0x5220, 4) (unique, 0x199500, 4), (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a7050 | 72 |
| expr_145 | ExprNode | (unique, 0x199400, 4) (register, 0x5140, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a7050 | 73 |
| expr_147 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a7050 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a7054 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a7054 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a7058 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a7058 | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a705c | 79 |
| expr_159 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a705c | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (register, 0x5220, 4), (unique, 0x190f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a7060 | 81 |
| expr_163 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a7060 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a7064 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a7064 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a7068 | 85 |
| expr_171 | ExprNode | (unique, 0x177b00, 1) (register, 0x5080, 4), (const, 0xbf800000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6a7068 | 86 |
| expr_173 | ExprNode | None (ram, 0x6a706c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a7068 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0xbf800000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a706c | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a706c | 89 |
| expr_179 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x6a7070 | 90 |
| expr_181 | ExprNode | None (ram, 0x6a7074, 1), (register, 0x100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a7070 | 91 |
| expr_183 | ExprNode | (unique, 0x1000013e, 4) (register, 0x5040, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a7070 | 92 |
| expr_185 | ExprNode | (unique, 0x10000142, 4) (register, 0x50a0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a7074 | 93 |
| expr_187 | ExprNode | (unique, 0x10000026, 4) (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a7088 | 94 |
| expr_189 | ExprNode | (register, 0x100, 1) (unique, 0x10000026, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a708c | 95 |
| expr_191 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (unique, 0x10000026, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6a708c | 96 |
| expr_193 | ExprNode | None (ram, 0x6a7090, 1), (unique, 0x177b00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a708c | 97 |
| expr_195 | ExprNode | (unique, 0x10000146, 4) (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a708c | 98 |
| expr_197 | ExprNode | (unique, 0x1000014a, 4) (unique, 0x10000026, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6a7090 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a7090 | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a7090 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a7090 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a7090 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (unique, 0x10000146, 4), (unique, 0x1000014a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a7094 | 104 |
| expr_209 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x6a709c | 105 |
| expr_211 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a709c | 106 |
| expr_213 | ExprNode | (unique, 0x3b200, 4) (const, 0x3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a709c | 107 |
| expr_215 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_216 | StmtNode | return | 0x6a70a4 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a70a4 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a6fa4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6a6fbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 2 | 0x6a6fbc | (unique, 0x10000046, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a6fbc | (unique, 0x100000be, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a6fc8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x6a6fd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6a6fd0 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a6fd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004e, 8), (const, 0x4, 8) | inferred |
| 8 | 0x6a6fd4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x6a6fdc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6a6fdc | (unique, 0x1000005e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6a6fdc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005e, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6a6fe0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x6a6fe8 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 14 | 0x6a6fe8 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x40, 4) | inferred |
| 15 | 0x6a6fe8 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0x40, 4) | inferred |
| 16 | 0x6a6fe8 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x40, 4) | inferred |
| 17 | 0x6a6fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6a6fec | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6a6fec | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6a6fec | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a6fec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x18, 8) | inferred |
| 22 | 0x6a6ff0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6a6ff0 | if ((unique, 0x31600, 1)) goto (ram, 0x6a7008, 1) |  | (ram, 0x6a7008, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6a6ff4 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x6a6ff4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x6a6ff4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6a6ff4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 28 | 0x6a6ff8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x6a6ff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 30 | 0x6a6ffc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 31 | 0x6a6ffc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x6a6ffc | (unique, 0x10000096, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6a6ffc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 34 | 0x6a7000 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x6a7000 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6a7004 | branch((ram, 0x6a7030, 1)) |  | (ram, 0x6a7030, 1) | inferred |
| 37 | 0x6a7004 | (unique, 0x10000136, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000136, 4) | (register, 0x5040, 4) | inferred |
| 38 | 0x6a7008 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6a7008 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6a7008 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6a7008 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6a7008 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6a7008 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8), (const, 0xc, 8) | inferred |
| 44 | 0x6a7010 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 45 | 0x6a7010 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x128, 4) | inferred |
| 46 | 0x6a7010 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x128, 4) | inferred |
| 47 | 0x6a7010 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x128, 4) | inferred |
| 48 | 0x6a701c | (register, 0x5140, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x6a7020 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 50 | 0x6a7020 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x135, 4) | inferred |
| 51 | 0x6a7020 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x135, 4) | inferred |
| 52 | 0x6a7020 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x135, 4) | inferred |
| 53 | 0x6a7024 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x6a702c | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x6a702c | (unique, 0x1000013a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000013a, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x6a7030 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x6a7030 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x6a7030 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x6a7030 | (register, 0x5040, 4) = phi((unique, 0x10000136, 4), (unique, 0x1000013a, 4)) | (register, 0x5040, 4) | (unique, 0x10000136, 4), (unique, 0x1000013a, 4) | inferred |
| 60 | 0x6a7030 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 61 | 0x6a7030 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x6a7030 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 63 | 0x6a7030 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 64 | 0x6a7030 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 65 | 0x6a7040 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x6a7044 | (register, 0x50a0, 4) = float_mult((register, 0x5100, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 67 | 0x6a7048 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 68 | 0x6a7048 | (register, 0x5200, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x6a704c | (unique, 0x199400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x199400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 70 | 0x6a704c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 71 | 0x6a704c | (register, 0x5220, 4) = float_sub((unique, 0x199500, 4), (register, 0x50a0, 4)) | (register, 0x5220, 4) | (unique, 0x199500, 4), (register, 0x50a0, 4) | inferred |
| 72 | 0x6a7050 | (unique, 0x199400, 4) = float_mult((register, 0x5140, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x199400, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 73 | 0x6a7050 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 74 | 0x6a7050 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x6a7054 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 76 | 0x6a7054 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x6a7058 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 78 | 0x6a7058 | (register, 0x5080, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x6a705c | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4) | inferred |
| 80 | 0x6a705c | (register, 0x50a0, 4) = float_sub((register, 0x5220, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (unique, 0x190f00, 4) | inferred |
| 81 | 0x6a7060 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x6a7060 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 83 | 0x6a7064 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 84 | 0x6a7064 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x6a7068 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0xbf800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5080, 4), (const, 0xbf800000, 4) | inferred |
| 86 | 0x6a7068 | if ((unique, 0x177b00, 1)) goto (ram, 0x6a706c, 1) |  | (ram, 0x6a706c, 1), (unique, 0x177b00, 1) | inferred |
| 87 | 0x6a7068 | (register, 0x5040, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5040, 4) | (const, 0xbf800000, 4) | inferred |
| 88 | 0x6a706c | (register, 0x5040, 4) = phi((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x6a706c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 90 | 0x6a7070 | if ((register, 0x100, 1)) goto (ram, 0x6a7074, 1) |  | (ram, 0x6a7074, 1), (register, 0x100, 1) | inferred |
| 91 | 0x6a7070 | (unique, 0x1000013e, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000013e, 4) | (register, 0x5040, 4) | inferred |
| 92 | 0x6a7070 | (unique, 0x10000142, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000142, 4) | (register, 0x50a0, 4) | inferred |
| 93 | 0x6a7074 | (unique, 0x10000026, 4) = phi((unique, 0x1000013e, 4), (unique, 0x10000142, 4)) | (unique, 0x10000026, 4) | (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | inferred |
| 94 | 0x6a7088 | (register, 0x100, 1) = float_lessequal((unique, 0x10000026, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x10000026, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x6a708c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x10000026, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (unique, 0x10000026, 4) | inferred |
| 96 | 0x6a708c | if ((unique, 0x177b00, 1)) goto (ram, 0x6a7090, 1) |  | (ram, 0x6a7090, 1), (unique, 0x177b00, 1) | inferred |
| 97 | 0x6a708c | (unique, 0x10000146, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000146, 4) | (register, 0x5000, 4) | inferred |
| 98 | 0x6a708c | (unique, 0x1000014a, 4) = copy((unique, 0x10000026, 4)) | (unique, 0x1000014a, 4) | (unique, 0x10000026, 4) | inferred |
| 99 | 0x6a7090 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 100 | 0x6a7090 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 101 | 0x6a7090 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 102 | 0x6a7090 | (register, 0x4048, 4) = int_zext((register, 0x100, 1)) | (register, 0x4048, 4) | (register, 0x100, 1) | inferred |
| 103 | 0x6a7090 | (register, 0x5000, 4) = phi((unique, 0x10000146, 4), (unique, 0x1000014a, 4)) | (register, 0x5000, 4) | (unique, 0x10000146, 4), (unique, 0x1000014a, 4) | inferred |
| 104 | 0x6a7094 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x6a709c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 106 | 0x6a709c | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 107 | 0x6a709c | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 108 | 0x6a70a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 109 | 0x6a70a4 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6fa4\n0x6a6ff0"]
    BB1["Block 1\n0x6a7008\n0x6a702c"]
    BB2["Block 2\n0x6a6ff4\n0x6a7004"]
    BB3["Block 3\n0x6a7030\n0x6a7068"]
    BB4["Block 4\n0x6a7068\n0x6a7068"]
    BB5["Block 5\n0x6a706c\n0x6a7070"]
    BB6["Block 6\n0x6a7070\n0x6a7070"]
    BB7["Block 7\n0x6a7074\n0x6a708c"]
    BB8["Block 8\n0x6a708c\n0x6a708c"]
    BB9["Block 9\n0x6a7090\n0x6a7090"]
    BB10["Block 10\n0x6a7090\n0x6a7090"]
    BB11["Block 11\n0x6a7090\n0x6a709c"]
    BB12["Block 12\n0x6a709c\n0x6a709c"]
    BB13["Block 13\n0x6a709c\n0x6a70a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a6fa4 | 0x6a6ff0 | 0 | 2 |
| 1 | 0x6a7008 | 0x6a702c | 1 | 1 |
| 2 | 0x6a6ff4 | 0x6a7004 | 1 | 1 |
| 3 | 0x6a7030 | 0x6a7068 | 2 | 2 |
| 4 | 0x6a7068 | 0x6a7068 | 1 | 1 |
| 5 | 0x6a706c | 0x6a7070 | 2 | 2 |
| 6 | 0x6a7070 | 0x6a7070 | 1 | 1 |
| 7 | 0x6a7074 | 0x6a708c | 2 | 2 |
| 8 | 0x6a708c | 0x6a708c | 1 | 1 |
| 9 | 0x6a7090 | 0x6a7090 | 2 | 2 |
| 10 | 0x6a7090 | 0x6a7090 | 1 | 1 |
| 11 | 0x6a7090 | 0x6a709c | 2 | 2 |
| 12 | 0x6a709c | 0x6a709c | 1 | 1 |
| 13 | 0x6a709c | 0x6a70a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6fa4\n0x6a6ff3"]
    BB1["Block 1\n0x6a6ff4\n0x6a7007"]
    BB2["Block 2\n0x6a7008\n0x6a702f"]
    BB3["Block 3\n0x6a7030\n0x6a70a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a6fa4 | 0x6a6ff3 | 20 |
| 1 | 0x6a6ff4 | 0x6a7007 | 5 |
| 2 | 0x6a7008 | 0x6a702f | 10 |
| 3 | 0x6a7030 | 0x6a70a7 | 30 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | vHitVel | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputePedHitSide["ComputePedHitSide"]
    ComputePedHitSide_caller["ComputePedHitSide"]
    ComputePedHitSide_caller --> ComputePedHitSide
    ComputePedHitSide_caller["ComputePedHitSide"]
    ComputePedHitSide_caller --> ComputePedHitSide
    Normalise_callee["Normalise"]
    ComputePedHitSide -->|"call"| Normalise_callee
    sinf_callee["sinf"]
    ComputePedHitSide -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ComputePedHitSide -->|"call"| cosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x32c450` |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x6a6f9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a6fe8` | No | Yes | Normalise |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6a7010` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6a7020` | No | Yes | cosf |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9472d8` | — | — | DATA | No | Yes |
| `0x32c45c` | CPedGeometryAnalyser::ComputePedHitSide | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d298` | — | — | INDIRECTION | No | Yes |
| `0x8e3f68` | — | — | DATA | No | Yes |
| `0x6a6fa0` | CPedGeometryAnalyser::ComputePedHitSide | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

