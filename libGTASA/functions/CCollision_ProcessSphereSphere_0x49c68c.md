# Function: `ProcessSphereSphere`

> **Qualified Name:** `CCollision::ProcessSphereSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c68c` |
| **Signature** | `bool ProcessSphereSphere(CColSphere * sphereA, CColSphere * sphereB, CColPoint * colPoint, float * fDistanceSqr)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x49c68c` .. `0x49c7a3` |

## Function Metadata

**Comment:**

Collision.cpp:1043
DWARF DIE: 49db36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c68c
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool ProcessSphereSphere(CColSphere * sphereA, CColSphere * sphereB, CColPoint * colPoint, float * fDistanceSqr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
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
 * TYPE: bool | bool
 * TYPE: CColSphere * | CColSphere
 * TYPE: CColPoint * | CColPoint
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Collision.cpp:1043
   DWARF DIE: 49db36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::ProcessSphereSphere
               (CColSphere *sphereA,CColSphere *sphereB,CColPoint *colPoint,float *fDistanceSqr)

{
  uint8 uVar1;
  uint8 uVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector local_60;
  
                    /* Unresolved local var: float fMagnitude@[???]
                       Unresolved local var: float fMagnitudeSqr@[???]
                       Unresolved local var: float fDepth@[???]
                       Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_60.super_RwV3d.x =
       (sphereA->super_CSphere).m_vecCentre.super_RwV3d.x -
       (sphereB->super_CSphere).m_vecCentre.super_RwV3d.x;
  local_60.super_RwV3d.y =
       (sphereA->super_CSphere).m_vecCentre.super_RwV3d.y -
       (sphereB->super_CSphere).m_vecCentre.super_RwV3d.y;
  local_60.super_RwV3d.z =
       (sphereA->super_CSphere).m_vecCentre.super_RwV3d.z -
       (sphereB->super_CSphere).m_vecCentre.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar4 = (sphereA->super_CSphere).m_fRadius;
  fVar5 = SQRT(local_60.super_RwV3d.y * local_60.super_RwV3d.y +
               local_60.super_RwV3d.x * local_60.super_RwV3d.x +
               local_60.super_RwV3d.z * local_60.super_RwV3d.z) - (sphereB->super_CSphere).m_fRadius
  ;
  fVar8 = fVar5;
  if (fVar5 <= 0.0) {
    fVar8 = 0.0;
  }
  bVar3 = false;
                    /* Begin: inline float Sqr(float f) */
  if ((fVar8 < fVar4) && (fVar8 * fVar8 < *fDistanceSqr)) {
    CVector::Normalise(&local_60);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar6 = (sphereA->super_CSphere).m_vecCentre.super_RwV3d.y;
    fVar7 = (sphereA->super_CSphere).m_vecCentre.super_RwV3d.z;
    bVar3 = true;
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
    (colPoint->m_vecPosition).super_RwV3d.x =
         (sphereA->super_CSphere).m_vecCentre.super_RwV3d.x - local_60.super_RwV3d.x * fVar8;
    (colPoint->m_vecPosition).super_RwV3d.y = fVar6 - local_60.super_RwV3d.y * fVar8;
    (colPoint->m_vecPosition).super_RwV3d.z = fVar7 - local_60.super_RwV3d.z * fVar8;
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
    (colPoint->m_vecNormal).super_RwV3d.z = local_60.super_RwV3d.z;
    (colPoint->m_vecNormal).super_RwV3d.x = local_60.super_RwV3d.x;
    (colPoint->m_vecNormal).super_RwV3d.y = local_60.super_RwV3d.y;
                    /* Begin: inline void SetDataA(CColPoint * this, ColData * data) */
    (colPoint->m_dataA).m_lighting = (sphereA->m_data).m_lighting;
    uVar1 = (sphereA->m_data).m_nPieceType;
    (colPoint->m_dataA).m_nSurfaceType = (sphereA->m_data).m_nSurfaceType;
    (colPoint->m_dataA).m_nPieceType = uVar1;
                    /* Begin: inline void SetDataB(CColPoint * this, ColData * data) */
    (colPoint->m_dataB).m_lighting = (sphereB->m_data).m_lighting;
    uVar1 = (sphereB->m_data).m_nSurfaceType;
    uVar2 = (sphereB->m_data).m_nPieceType;
    colPoint->m_fDepth = fVar4 - fVar5;
    (colPoint->m_dataB).m_nSurfaceType = uVar1;
    (colPoint->m_dataB).m_nPieceType = uVar2;
    *fDistanceSqr = fVar8 * fVar8;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c68c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x49c6b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8)` | Load value from memory address |
| 2 | `0x49c6b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x49c6b0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49c6b0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49c6b0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49c6b0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49c6b0` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49c6b0` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49c6b0` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49c6b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000026c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49c6b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 12 | `0x49c6b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x49c6b4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49c6b4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49c6b4` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49c6b4` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49c6b4` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49c6b4` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49c6b4` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49c6b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000284, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49c6b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x49c6b8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49c6b8` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49c6b8` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49c6b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49c6bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x49c6bc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49c6bc` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49c6bc` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49c6bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49c6c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 32 | `0x49c6c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 33 | `0x49c6cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 34 | `0x49c6d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x49c6dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x49c6dc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x49c6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49c6e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x49c6e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x49c6e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x49c6e4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49c6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49c6e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 44 | `0x49c6e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x49c6ec` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 46 | `0x49c6f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 47 | `0x49c6f8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 48 | `0x49c6f8` | **CBRANCH** | `` | `(ram, 0x49c6fc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x49c6f8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x49c6f8` | **COPY** | `(unique, 0x100003f8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 51 | `0x49c6fc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100003f8, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x49c700` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 53 | `0x49c704` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x49c708` | **CBRANCH** | `` | `(ram, 0x49c788, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x49c70c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 56 | `0x49c710` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 57 | `0x49c714` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 58 | `0x49c718` | **CBRANCH** | `` | `(ram, 0x49c788, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x49c720` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 60 | `0x49c724` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 61 | `0x49c724` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x49c724` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x49c724` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x49c730` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8)` | Load value from memory address |
| 65 | `0x49c730` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x49c730` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x49c730` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x49c730` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x49c730` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x49c730` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x49c730` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x49c730` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x49c730` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x49c734` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x49c734` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x49c734` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x49c734` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x49c734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x49c738` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 80 | `0x49c73c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 81 | `0x49c73c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 82 | `0x49c740` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 83 | `0x49c740` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 84 | `0x49c744` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 85 | `0x49c744` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 86 | `0x49c748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 87 | `0x49c748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 88 | `0x49c748` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x49c748` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x49c748` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x49c748` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x49c748` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x49c748` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000214, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x49c74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 95 | `0x49c74c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x49c74c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x49c74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000224, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x49c754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 99 | `0x49c754` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x49c754` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x49c754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000234, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x49c75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000354, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 103 | `0x49c75c` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x49c75c` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x49c75c` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x49c75c` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x49c75c` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x49c75c` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000364, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x49c75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 110 | `0x49c760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x49c760` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x49c760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x49c764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 114 | `0x49c764` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x49c764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x49c768` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x49c768` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x49c768` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x49c768` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x49c768` | **LOAD** | `(unique, 0x10000394, 1)` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8)` | Load value from memory address |
| 121 | `0x49c768` | **LOAD** | `(unique, 0x10000395, 1)` | `(const, 0x1b1, 4), (unique, 0x1000038c, 8)` | Load value from memory address |
| 122 | `0x49c76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8), (unique, 0x10000394, 1)` | Store value to memory address |
| 123 | `0x49c76c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x49c76c` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x49c76c` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x49c76c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x49c76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8), (unique, 0x10000395, 1)` | Store value to memory address |
| 128 | `0x49c770` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x49c770` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x49c770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x49c774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 132 | `0x49c774` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x49c774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x49c778` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x49c778` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x49c778` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x49c778` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x49c778` | **LOAD** | `(unique, 0x100003d6, 1)` | `(const, 0x1b1, 4), (unique, 0x100003be, 8)` | Load value from memory address |
| 139 | `0x49c778` | **LOAD** | `(unique, 0x100003d7, 1)` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8)` | Load value from memory address |
| 140 | `0x49c77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 141 | `0x49c77c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x49c780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8), (unique, 0x100003d6, 1)` | Store value to memory address |
| 143 | `0x49c780` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x49c780` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x49c780` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x49c780` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x49c780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8), (unique, 0x100003d7, 1)` | Store value to memory address |
| 148 | `0x49c784` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5100, 4)` | Store value to memory address |
| 149 | `0x49c788` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x49c7a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 151 | `0x49c7a0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x50a0, 4) | ? | — | 222 | 233 | 11 |
| fVar8 | (unique, 0x100003f8, 4) | ? | — | 508 | 705 | 197 |
| fVar8 | (register, 0x5120, 4) | ? | — | 164 | 515 | 351 |
| fVar8 | (register, 0x5120, 4) | ? | — | 508 | 509 | 1 |
| local_60 | (register, 0x5000, 4) | ? | — | 71 | 540 | 469 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 228 | 540 | 312 |
| fVar5 | (register, 0x5020, 4) | ? | — | 118 | 705 | 587 |
| fVar6 | (register, 0x5080, 4) | ? | — | 216 | 231 | 15 |
| bVar3 | (register, 0x4000, 1) | ? | — | 372 | 575 | 203 |
| bVar3 | (register, 0x4000, 1) | ? | — | 573 | 575 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 574 | 575 | 1 |
| sphereA | (register, 0x4000, 8) | ? | — | 577 | 685 | 108 |
| fVar4 | (register, 0x5000, 4) | ? | — | 106 | 515 | 409 |
| colPoint | (register, 0x4010, 8) | ? | — | 596 | 702 | 106 |
| uVar1 | (unique, 0x10000395, 1) | ? | — | 688 | 693 | 5 |
| uVar1 | (unique, 0x100003d6, 1) | ? | — | 274 | 698 | 424 |
| sphereB | (register, 0x4008, 8) | ? | — | 580 | 696 | 116 |
| uVar2 | (unique, 0x100003d7, 1) | ? | — | 699 | 704 | 5 |
| fDistanceSqr | (register, 0x4018, 8) | ? | — | 159 | 276 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sphereA | CColSphere * | 1 |
| colPoint | CColPoint * | 1 |
| sphereB | CColSphere * | 1 |
| fDistanceSqr | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5120, 4) | 0x49c6fc | FLOAT_LESS@0x49c700, FLOAT_MULT@0x49c710, FLOAT_MULT@0x49c710, FLOAT_MULT@0x49c73c, FLO... |
| bVar3 | (register, 0x4000, 1) | 0x49c788 | COPY@0x49c7a0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 74

## Decompiler AST

Nodes: 311 | Edges: 310

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c68c | — |
| block_1 | BlockNode | B1 | 0x49c6f8 | — |
| block_2 | BlockNode | B2 | 0x49c6fc | — |
| block_3 | BlockNode | B3 | 0x49c70c | — |
| block_4 | BlockNode | B4 | 0x49c71c | — |
| block_5 | BlockNode | B5 | 0x49c788 | — |
| stmt_0 | StmtNode | assignment | 0x49c68c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x49c6b0 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002fc, 8) | — | — |
| stmt_4 | StmtNode | load | 0x49c6b0 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49c6b0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49c6b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49c6b0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c6b0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49c6b0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49c6b0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49c6b0 | 9 |
| expr_19 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49c6b0 | 10 |
| expr_21 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000026c, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x49c6b4 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000030c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x49c6b4 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49c6b4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49c6b4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49c6b4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c6b4 | 16 |
| expr_33 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49c6b4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49c6b4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000284, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49c6b4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49c6b4 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000284, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x49c6b8 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49c6b8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49c6b8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49c6b8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49c6b8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000294, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x49c6bc | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49c6bc | 27 |
| expr_55 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49c6bc | 28 |
| expr_57 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49c6bc | 29 |
| expr_59 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49c6bc | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a4, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49c6c4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49c6c8 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49c6cc | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49c6d8 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | load | 0x49c6dc | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49c6dc | 36 |
| expr_73 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49c6dc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49c6e0 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49c6e0 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | load | 0x49c6e4 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49c6e4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49c6e4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49c6e8 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49c6e8 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49c6ec | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49c6f0 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49c6f8 | 47 |
| expr_95 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x49c6f8 | 48 |
| expr_97 | ExprNode | None (ram, 0x49c6fc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x49c6f8 | 49 |
| expr_99 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49c6f8 | 50 |
| expr_101 | ExprNode | (unique, 0x100003f8, 4) (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49c6fc | 51 |
| expr_103 | ExprNode | (register, 0x5120, 4) (unique, 0x100003f8, 4), (register, 0x5120, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49c700 | 52 |
| expr_105 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x49c704 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x49c708 | 54 |
| expr_109 | ExprNode | None (ram, 0x49c788, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | load | 0x49c70c | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49c710 | 56 |
| expr_113 | ExprNode | (register, 0x5100, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49c714 | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x49c718 | 58 |
| expr_117 | ExprNode | None (ram, 0x49c788, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x49c720 | 59 |
| expr_119 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | call | 0x49c724 | 60 |
| expr_121 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x49c724 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0xbe, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49c724 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0xbe, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49c724 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0xbe, 4) | — | — |
| stmt_128 | StmtNode | load | 0x49c730 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000032c, 8) | — | — |
| stmt_130 | StmtNode | load | 0x49c730 | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x49c730 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x49c730 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x49c730 | 68 |
| expr_137 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x49c730 | 69 |
| expr_139 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x49c730 | 70 |
| expr_141 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x49c730 | 71 |
| expr_143 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x49c730 | 72 |
| expr_145 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x49c730 | 73 |
| expr_147 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002bc, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x49c734 | 74 |
| expr_149 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x49c734 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x49c734 | 76 |
| expr_153 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x49c734 | 77 |
| expr_155 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x49c734 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cc, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x49c738 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x49c73c | 80 |
| expr_161 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffffa0, 4), (register, 0x5120, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49c73c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49c740 | 82 |
| expr_165 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffffa4, 4), (register, 0x5120, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49c740 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49c744 | 84 |
| expr_169 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5120, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49c744 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_172 | StmtNode | store | 0x49c748 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dc, 8), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | store | 0x49c748 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49c748 | 88 |
| expr_177 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x49c748 | 89 |
| expr_179 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x49c748 | 90 |
| expr_181 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x49c748 | 91 |
| expr_183 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x49c748 | 92 |
| expr_185 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x49c748 | 93 |
| expr_187 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000214, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x49c74c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49c74c | 95 |
| expr_191 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x49c74c | 96 |
| expr_193 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x49c74c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000224, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x49c754 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49c754 | 99 |
| expr_199 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x49c754 | 100 |
| expr_201 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x49c754 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000234, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x49c75c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000354, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49c75c | 103 |
| expr_207 | ExprNode | (unique, 0x10000344, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x49c75c | 104 |
| expr_209 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x49c75c | 105 |
| expr_211 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x49c75c | 106 |
| expr_213 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x49c75c | 107 |
| expr_215 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x49c75c | 108 |
| expr_217 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000364, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | store | 0x49c75c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036c, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_220 | StmtNode | load | 0x49c760 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x49c760 | 111 |
| expr_223 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x49c760 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011c, 8), (const, 0x2, 8) | — | — |
| stmt_226 | StmtNode | store | 0x49c764 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x49c764 | 114 |
| expr_229 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x49c764 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012c, 8), (const, 0x2, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x49c768 | 116 |
| expr_233 | ExprNode | (unique, 0x10000374, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x49c768 | 117 |
| expr_235 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000374, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x49c768 | 118 |
| expr_237 | ExprNode | (unique, 0x10000384, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x49c768 | 119 |
| expr_239 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000384, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | load | 0x49c768 | 120 |
| expr_241 | ExprNode | (unique, 0x10000394, 1) (const, 0x1b1, 4), (unique, 0x1000037c, 8) | — | — |
| stmt_242 | StmtNode | load | 0x49c768 | 121 |
| expr_243 | ExprNode | (unique, 0x10000395, 1) (const, 0x1b1, 4), (unique, 0x1000038c, 8) | — | — |
| stmt_244 | StmtNode | store | 0x49c76c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039e, 8), (unique, 0x10000394, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x49c76c | 123 |
| expr_247 | ExprNode | (unique, 0x10000396, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x49c76c | 124 |
| expr_249 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x49c76c | 125 |
| expr_251 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x49c76c | 126 |
| expr_253 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | store | 0x49c76c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ae, 8), (unique, 0x10000395, 1) | — | — |
| stmt_256 | StmtNode | load | 0x49c770 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x49c770 | 129 |
| expr_259 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x49c770 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014c, 8), (const, 0x2, 8) | — | — |
| stmt_262 | StmtNode | store | 0x49c774 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x49c774 | 132 |
| expr_265 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4010, 8), (const, 0x23, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x49c774 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015c, 8), (const, 0x2, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x49c778 | 134 |
| expr_269 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x49c778 | 135 |
| expr_271 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x49c778 | 136 |
| expr_273 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x49c778 | 137 |
| expr_275 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | load | 0x49c778 | 138 |
| expr_277 | ExprNode | (unique, 0x100003d6, 1) (const, 0x1b1, 4), (unique, 0x100003be, 8) | — | — |
| stmt_278 | StmtNode | load | 0x49c778 | 139 |
| expr_279 | ExprNode | (unique, 0x100003d7, 1) (const, 0x1b1, 4), (unique, 0x100003ce, 8) | — | — |
| stmt_280 | StmtNode | store | 0x49c77c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x49c77c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x28, 8) | — | — |
| stmt_284 | StmtNode | store | 0x49c780 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e0, 8), (unique, 0x100003d6, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x49c780 | 143 |
| expr_287 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4010, 8), (const, 0x23, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x49c780 | 144 |
| expr_289 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100003d8, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x49c780 | 145 |
| expr_291 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4010, 8), (const, 0x23, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x49c780 | 146 |
| expr_293 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | store | 0x49c780 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f0, 8), (unique, 0x100003d7, 1) | — | — |
| stmt_296 | StmtNode | store | 0x49c784 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5100, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x49c788 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_300 | StmtNode | return | 0x49c7a0 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x49c7a0 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c68c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x49c6b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002fc, 8) | exact |
| 2 | 0x49c6b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x49c6b0 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49c6b0 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49c6b0 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x49c6b0 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49c6b0 | (unique, 0x10000264, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 8 | 0x49c6b0 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49c6b0 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 10 | 0x49c6b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000026c, 8), (const, 0x4, 8) | inferred |
| 11 | 0x49c6b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 12 | 0x49c6b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x49c6b4 | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x49c6b4 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49c6b4 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 16 | 0x49c6b4 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49c6b4 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x49c6b4 | (unique, 0x10000284, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 19 | 0x49c6b4 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x49c6b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000284, 8), (const, 0x4, 8) | inferred |
| 21 | 0x49c6b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x49c6b8 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49c6b8 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x49c6b8 | (unique, 0x10000294, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 25 | 0x49c6b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000294, 8), (const, 0x8, 8) | inferred |
| 26 | 0x49c6bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x49c6bc | (unique, 0x1000007c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x49c6bc | (unique, 0x100001c4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x49c6bc | (unique, 0x100002a4, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 30 | 0x49c6bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a4, 8), (const, 0x8, 8) | inferred |
| 31 | 0x49c6c4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x49c6c8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 33 | 0x49c6cc | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 34 | 0x49c6d8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x49c6dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x49c6dc | (unique, 0x1000008c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x49c6dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0xc, 8) | inferred |
| 38 | 0x49c6e0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x49c6e0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x49c6e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x49c6e4 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x49c6e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0xc, 8) | inferred |
| 43 | 0x49c6e8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x49c6e8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x49c6ec | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 46 | 0x49c6f0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 47 | 0x49c6f8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 48 | 0x49c6f8 | if ((unique, 0x177b00, 1)) goto (ram, 0x49c6fc, 1) |  | (ram, 0x49c6fc, 1), (unique, 0x177b00, 1) | inferred |
| 49 | 0x49c6f8 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x49c6f8 | (unique, 0x100003f8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003f8, 4) | (register, 0x5020, 4) | inferred |
| 51 | 0x49c6fc | (register, 0x5120, 4) = phi((unique, 0x100003f8, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x100003f8, 4), (register, 0x5120, 4) | inferred |
| 52 | 0x49c700 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x49c704 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x49c708 | if ((register, 0x100, 1)) goto (ram, 0x49c788, 1) |  | (ram, 0x49c788, 1), (register, 0x100, 1) | inferred |
| 55 | 0x49c70c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 56 | 0x49c710 | (register, 0x5100, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5100, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 57 | 0x49c714 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x49c718 | if ((register, 0x100, 1)) goto (ram, 0x49c788, 1) |  | (ram, 0x49c788, 1), (register, 0x100, 1) | inferred |
| 59 | 0x49c720 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x49c724 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 61 | 0x49c724 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0xbe, 4) | inferred |
| 62 | 0x49c724 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0xbe, 4) | inferred |
| 63 | 0x49c724 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0xbe, 4) | inferred |
| 64 | 0x49c730 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000032c, 8) | exact |
| 65 | 0x49c730 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x49c730 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x49c730 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x49c730 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 69 | 0x49c730 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 70 | 0x49c730 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 71 | 0x49c730 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 72 | 0x49c730 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 73 | 0x49c730 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002bc, 8), (const, 0x4, 8) | inferred |
| 74 | 0x49c734 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x49c734 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x49c734 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 77 | 0x49c734 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 78 | 0x49c734 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 79 | 0x49c738 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 80 | 0x49c73c | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x5120, 4) | inferred |
| 81 | 0x49c73c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 82 | 0x49c740 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffffa4, 4), (register, 0x5120, 4) | inferred |
| 83 | 0x49c740 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 84 | 0x49c744 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5120, 4) | inferred |
| 85 | 0x49c744 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 86 | 0x49c748 | *((unique, 0x100002dc, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002dc, 8), (register, 0x5000, 4) | exact |
| 87 | 0x49c748 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 88 | 0x49c748 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 89 | 0x49c748 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 90 | 0x49c748 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 91 | 0x49c748 | (unique, 0x10000214, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 92 | 0x49c748 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 93 | 0x49c748 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000214, 8), (const, 0x4, 8) | inferred |
| 94 | 0x49c74c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 95 | 0x49c74c | (unique, 0x100000ec, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 96 | 0x49c74c | (unique, 0x10000224, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 97 | 0x49c74c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000224, 8), (const, 0x8, 8) | inferred |
| 98 | 0x49c754 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 99 | 0x49c754 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100000fc, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 100 | 0x49c754 | (unique, 0x10000234, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 101 | 0x49c754 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000234, 8), (const, 0x8, 8) | inferred |
| 102 | 0x49c75c | *((unique, 0x10000354, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000354, 8), (stack, 0xfffffffffffff... | exact |
| 103 | 0x49c75c | (unique, 0x10000344, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000344, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 104 | 0x49c75c | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 105 | 0x49c75c | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 106 | 0x49c75c | (unique, 0x1000035c, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000035c, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 107 | 0x49c75c | (unique, 0x10000364, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 108 | 0x49c75c | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x4, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000364, 8), (const, 0x4, 8) | inferred |
| 109 | 0x49c75c | *((unique, 0x1000036c, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036c, 8), (stack, 0xfffffffffffff... | exact |
| 110 | 0x49c760 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x49c760 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 112 | 0x49c760 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011c, 8), (const, 0x2, 8) | inferred |
| 113 | 0x49c764 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 114 | 0x49c764 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x1000012c, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 115 | 0x49c764 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012c, 8), (const, 0x2, 8) | inferred |
| 116 | 0x49c768 | (unique, 0x10000374, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000374, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 117 | 0x49c768 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x10000374, 8), (const, 0x0, 8) | inferred |
| 118 | 0x49c768 | (unique, 0x10000384, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000384, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 119 | 0x49c768 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x1, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (const, 0x1, 8) | inferred |
| 120 | 0x49c768 | (unique, 0x10000394, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000394, 1) | (const, 0x1b1, 4), (unique, 0x1000037c, 8) | exact |
| 121 | 0x49c768 | (unique, 0x10000395, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000395, 1) | (const, 0x1b1, 4), (unique, 0x1000038c, 8) | exact |
| 122 | 0x49c76c | *((unique, 0x1000039e, 8)) = (unique, 0x10000394, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039e, 8), (unique, 0x10000394, 1) | exact |
| 123 | 0x49c76c | (unique, 0x10000396, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000396, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 124 | 0x49c76c | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 125 | 0x49c76c | (unique, 0x100003a6, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x100003a6, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 126 | 0x49c76c | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x1, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x1, 8) | inferred |
| 127 | 0x49c76c | *((unique, 0x100003ae, 8)) = (unique, 0x10000395, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ae, 8), (unique, 0x10000395, 1) | exact |
| 128 | 0x49c770 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x49c770 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000014c, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 130 | 0x49c770 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014c, 8), (const, 0x2, 8) | inferred |
| 131 | 0x49c774 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 132 | 0x49c774 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0x1000015c, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 133 | 0x49c774 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015c, 8), (const, 0x2, 8) | inferred |
| 134 | 0x49c778 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100003b6, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 135 | 0x49c778 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 136 | 0x49c778 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100003c6, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 137 | 0x49c778 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x1, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x1, 8) | inferred |
| 138 | 0x49c778 | (unique, 0x100003d6, 1) = *((const, 0x1b1, 4)) | (unique, 0x100003d6, 1) | (const, 0x1b1, 4), (unique, 0x100003be, 8) | exact |
| 139 | 0x49c778 | (unique, 0x100003d7, 1) = *((const, 0x1b1, 4)) | (unique, 0x100003d7, 1) | (const, 0x1b1, 4), (unique, 0x100003ce, 8) | exact |
| 140 | 0x49c77c | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 141 | 0x49c77c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 142 | 0x49c780 | *((unique, 0x100003e0, 8)) = (unique, 0x100003d6, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e0, 8), (unique, 0x100003d6, 1) | exact |
| 143 | 0x49c780 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0x100003d8, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 144 | 0x49c780 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 145 | 0x49c780 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0x100003e8, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 146 | 0x49c780 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x1, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x1, 8) | inferred |
| 147 | 0x49c780 | *((unique, 0x100003f0, 8)) = (unique, 0x100003d7, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f0, 8), (unique, 0x100003d7, 1) | exact |
| 148 | 0x49c784 | *((register, 0x4018, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5100, 4) | exact |
| 149 | 0x49c788 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 150 | 0x49c7a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 151 | 0x49c7a0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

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

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x49c68c\n0x49c6f8"]
    BB1["Block 1\n0x49c6f8\n0x49c6f8"]
    BB2["Block 2\n0x49c6fc\n0x49c708"]
    BB3["Block 3\n0x49c70c\n0x49c718"]
    BB4["Block 4\n0x49c71c\n0x49c784"]
    BB5["Block 5\n0x49c788\n0x49c7a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c68c | 0x49c6f8 | 0 | 2 |
| 1 | 0x49c6f8 | 0x49c6f8 | 1 | 1 |
| 2 | 0x49c6fc | 0x49c708 | 2 | 2 |
| 3 | 0x49c70c | 0x49c718 | 1 | 2 |
| 4 | 0x49c71c | 0x49c784 | 1 | 1 |
| 5 | 0x49c788 | 0x49c7a0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x49c68c\n0x49c70b"]
    BB1["Block 1\n0x49c70c\n0x49c71b"]
    BB2["Block 2\n0x49c71c\n0x49c787"]
    BB3["Block 3\n0x49c788\n0x49c7a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c68c | 0x49c70b | 32 |
| 1 | 0x49c70c | 0x49c71b | 4 |
| 2 | 0x49c71c | 0x49c787 | 27 |
| 3 | 0x49c788 | 0x49c7a3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sphereA | CColSphere * |
| parameter | colPoint | CColPoint * |
| parameter | sphereB | CColSphere * |
| parameter | fDistanceSqr | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x100002dc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000354, 8) |
| global_write | addr: (unique, 0x1000036c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000039e, 8) |
| global_write | addr: (unique, 0x100003ae, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003e0, 8) |
| global_write | addr: (unique, 0x100003f0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessSphereSphere["ProcessSphereSphere"]
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> ProcessSphereSphere
    Normalise_callee["Normalise"]
    ProcessSphereSphere -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessColModels` | `CCollision` | `0x49f854` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x49c724` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870d90` | — | — | INDIRECTION | No | Yes |
| `0x8b0e80` | — | — | DATA | No | Yes |
| `0x4a0280` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a09a8` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

