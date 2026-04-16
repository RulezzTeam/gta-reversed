# Function: `IntersectRay`

> **Qualified Name:** `CColSphere::IntersectRay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4d30` |
| **Signature** | `bool IntersectRay(CColSphere * this, CVector * v, CVector * w, CVector * v1, CVector * v2)` |
| **Return Type** | `bool` |
| **Namespace** | `CColSphere` |
| **Class** | `CColSphere` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x4a4d30` .. `0x4a4e1b` |

## Function Metadata

**Comment:**

ColSphere.cpp:24
DWARF DIE: 4b4421
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IntersectRay(CColSphere * this, CVector * v, CVector * w, CVector * v1, CVector * v2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a4d30
 * Qualified namespace: CColSphere
 * Class / struct (namespace): CColSphere
 * Signature: bool IntersectRay(CColSphere * this, CVector * v, CVector * w, CVector * v1, CVector * v2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SolveQuadratic @ 0x31ec40 | CGeneral
 * TYPE: CVector * | CVector
 * TYPE: CColSphere * | CColSphere
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* ColSphere.cpp:24
   DWARF DIE: 4b4421
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IntersectRay(CColSphere * this, CVector * v, CVector * w, CVector
   * v1, CVector * v2) */

bool __thiscall
CColSphere::IntersectRay(CColSphere *this,CVector *v,CVector *w,CVector *v1,CVector *v2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_38;
  float local_34;
  
                    /* Unresolved local var: CVector * p@[???]
                       Unresolved local var: float r@[???]
                       Unresolved local var: float a@[???]
                       Unresolved local var: float b@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float tPlus@[???]
                       Unresolved local var: float tMinus@[???]
                       Unresolved local var: CVector vp@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar3 = (v->super_RwV3d).y - (this->super_CSphere).m_vecCentre.super_RwV3d.y;
  fVar5 = (this->super_CSphere).m_fRadius;
  fVar2 = (v->super_RwV3d).x - (this->super_CSphere).m_vecCentre.super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar6 = (v->super_RwV3d).z - (this->super_CSphere).m_vecCentre.super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar4 = fVar3 * (w->super_RwV3d).y + (w->super_RwV3d).x * fVar2 + (w->super_RwV3d).z * fVar6;
  bVar1 = CGeneral::SolveQuadratic
                    (1.0,fVar4 + fVar4,
                     (fVar3 * fVar3 + fVar2 * fVar2 + fVar6 * fVar6) - fVar5 * fVar5,&local_34,
                     &local_38);
  if (bVar1) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar2 = (w->super_RwV3d).y;
    fVar3 = (w->super_RwV3d).z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar4 = (v->super_RwV3d).y;
    fVar5 = (v->super_RwV3d).z;
    (v1->super_RwV3d).x = (v->super_RwV3d).x + (w->super_RwV3d).x * local_34;
    (v1->super_RwV3d).y = fVar4 + fVar2 * local_34;
    (v1->super_RwV3d).z = fVar5 + fVar3 * local_34;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar2 = (w->super_RwV3d).y;
    fVar3 = (w->super_RwV3d).z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar4 = (v->super_RwV3d).y;
    fVar5 = (v->super_RwV3d).z;
    (v2->super_RwV3d).x = (v->super_RwV3d).x + (w->super_RwV3d).x * local_38;
    (v2->super_RwV3d).y = fVar4 + fVar2 * local_38;
    (v2->super_RwV3d).z = fVar5 + fVar3 * local_38;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a4d48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 1 | `0x4a4d48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4a4d48` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a4d48` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a4d48` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a4d48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000001a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a4d4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 7 | `0x4a4d4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x4a4d4c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a4d4c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a4d4c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a4d4c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a4d4c` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a4d4c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a4d4c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a4d4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000293, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a4d50` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x4a4d50` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a4d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a4d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a4d5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 21 | `0x4a4d60` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x4a4d60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x4a4d60` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a4d60` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a4d60` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a4d60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000006a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a4d60` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a4d60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a4d64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 30 | `0x4a4d68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 31 | `0x4a4d68` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x4a4d68` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a4d68` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a4d68` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a4d68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000082, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a4d6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a4d70` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 38 | `0x4a4d74` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x4a4d74` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a4d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a4d78` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 42 | `0x4a4d7c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 43 | `0x4a4d80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 44 | `0x4a4d80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x4a4d84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x4a4d84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x4a4d88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 48 | `0x4a4d88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x4a4d8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 50 | `0x4a4d8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x4a4d90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 52 | `0x4a4d94` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 53 | `0x4a4d94` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 54 | `0x4a4da4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec40, 8), (const, 0x3f800000, 4), (register, 0x5020, 4), (r...` | Direct function call |
| 55 | `0x4a4da4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4a4da4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4a4da8` | **CBRANCH** | `` | `(ram, 0x4a4e04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4a4db0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 59 | `0x4a4db0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 60 | `0x4a4db0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4a4db0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a4db0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a4db0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a4db4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x4a4db4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a4db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a4db8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000213, 8)` | Load value from memory address |
| 68 | `0x4a4db8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 69 | `0x4a4db8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a4db8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a4db8` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a4db8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a4dbc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x4a4dbc` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a4dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4a4dc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| 77 | `0x4a4dc4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x4a4dc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| 79 | `0x4a4dc8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x4a4dcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| 81 | `0x4a4dcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x4a4dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 83 | `0x4a4dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 84 | `0x4a4dd0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4a4dd0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4a4dd0` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4a4dd0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000102, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4a4dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 89 | `0x4a4dd4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4a4dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4a4ddc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 92 | `0x4a4ddc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x4a4ddc` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4a4ddc` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4a4ddc` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4a4ddc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4a4de0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x4a4de0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4a4de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4a4de4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8)` | Load value from memory address |
| 101 | `0x4a4de4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x4a4de4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4a4de4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4a4de4` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4a4de4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000152, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4a4de8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x4a4de8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4a4de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4a4dec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 110 | `0x4a4dec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x4a4df0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 112 | `0x4a4df0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x4a4df4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 114 | `0x4a4df4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x4a4df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (register, 0x5020, 4)` | Store value to memory address |
| 116 | `0x4a4df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 117 | `0x4a4df8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4a4df8` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4a4df8` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4a4df8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000017a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4a4dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 122 | `0x4a4dfc` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4a4dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4a4e00` | **BRANCH** | `` | `(ram, 0x4a4e08, 1)` | Unconditional jump to target address |
| 125 | `0x4a4e18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 126 | `0x4a4e18` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| w | (register, 0x4010, 8) | ? | — | 416 | 440 | 24 |
| v | (register, 0x4008, 8) | ? | — | 403 | 445 | 42 |
| v2 | (register, 0x4020, 8) | ? | — | 447 | 450 | 3 |
| v1 | (register, 0x4018, 8) | ? | — | 432 | 435 | 3 |
| this | (register, 0x4000, 8) | ? | — | 406 | 414 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 150 | 309 | 159 |
| fVar2 | (register, 0x5000, 4) | ? | — | 82 | 129 | 47 |
| fVar2 | (register, 0x5040, 4) | ? | — | 169 | 201 | 32 |
| fVar2 | (register, 0x5040, 4) | ? | — | 224 | 255 | 31 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 396 | 396 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 199 | 396 | 197 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 395 | 395 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 253 | 395 | 142 |
| fVar5 | (register, 0x5060, 4) | ? | — | 77 | 140 | 63 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 193 | 204 | 11 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 248 | 258 | 10 |
| fVar6 | (register, 0x5080, 4) | ? | — | 106 | 133 | 27 |
| fVar3 | (register, 0x5020, 4) | ? | — | 65 | 122 | 57 |
| fVar3 | (register, 0x5060, 4) | ? | — | 175 | 203 | 28 |
| fVar3 | (register, 0x5060, 4) | ? | — | 230 | 257 | 27 |
| fVar4 | (register, 0x5020, 4) | ? | — | 132 | 135 | 3 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 187 | 202 | 15 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 242 | 256 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| w | CVector * | 1 |
| v | CVector * | 1 |
| v2 | CVector * | 1 |
| v1 | CVector * | 1 |
| this | CColSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 23 | Edges: 75

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a4d30 | — |
| block_1 | BlockNode | B1 | 0x4a4dac | — |
| block_2 | BlockNode | B2 | 0x4a4e08 | — |
| stmt_0 | StmtNode | load | 0x4a4d48 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a4d48 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a4d48 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a4d48 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a4d48 | 4 |
| expr_9 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a4d48 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000001a, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4a4d4c | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002b3, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4a4d4c | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a4d4c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a4d4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a4d4c | 10 |
| expr_21 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a4d4c | 11 |
| expr_23 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a4d4c | 12 |
| expr_25 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a4d4c | 13 |
| expr_27 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a4d4c | 14 |
| expr_29 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a4d4c | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000293, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4a4d50 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a4d50 | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a4d50 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a4d58 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a4d5c | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | load | 0x4a4d60 | 21 |
| expr_43 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4a4d60 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a4d60 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a4d60 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a4d60 | 25 |
| expr_51 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a4d60 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000006a, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a4d60 | 27 |
| expr_55 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a4d60 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002a3, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a4d64 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | load | 0x4a4d68 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4a4d68 | 31 |
| expr_63 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a4d68 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a4d68 | 33 |
| expr_67 | ExprNode | (unique, 0x10000082, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a4d68 | 34 |
| expr_69 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a4d68 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000082, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a4d6c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a4d70 | 37 |
| expr_75 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_76 | StmtNode | load | 0x4a4d74 | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a4d74 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a4d74 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a4d78 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a4d7c | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a4d80 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a4d80 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a4d84 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a4d84 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a4d88 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a4d88 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a4d8c | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a4d8c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a4d90 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a4d94 | 52 |
| expr_105 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a4d94 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4a4da4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec40, 8), (const, 0x3f800000, 4), (register, ... | — | — |
| stmt_110 | StmtNode | assignment | 0x4a4da4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x96, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a4da4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x96, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4a4da8 | 57 |
| expr_115 | ExprNode | None (ram, 0x4a4e04, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4a4db0 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4a4db0 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a4db0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a4db0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a4db0 | 62 |
| expr_125 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a4db0 | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b2, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4a4db4 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a4db4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a4db4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4a4db8 | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000213, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4a4db8 | 68 |
| expr_137 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a4db8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a4db8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a4db8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a4db8 | 72 |
| expr_145 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000da, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x4a4dbc | 73 |
| expr_147 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a4dbc | 74 |
| expr_149 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a4dbc | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a4dc4 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a4dc4 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a4dc8 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a4dc8 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a4dcc | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a4dcc | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | store | 0x4a4dd0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022b, 8), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | store | 0x4a4dd0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a4dd0 | 84 |
| expr_169 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a4dd0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000102, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a4dd0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a4dd0 | 87 |
| expr_175 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000102, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | store | 0x4a4dd4 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a4dd4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000112, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a4dd4 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4a4ddc | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000243, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4a4ddc | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a4ddc | 93 |
| expr_187 | ExprNode | (unique, 0x10000122, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a4ddc | 94 |
| expr_189 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a4ddc | 95 |
| expr_191 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a4ddc | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000012a, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x4a4de0 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a4de0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a4de0 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | load | 0x4a4de4 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000025b, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4a4de4 | 101 |
| expr_203 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a4de4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a4de4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000152, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a4de4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a4de4 | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000152, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4a4de8 | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a4de8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000162, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a4de8 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a4dec | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a4dec | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a4df0 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a4df0 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a4df4 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a4df4 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | store | 0x4a4df8 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | store | 0x4a4df8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a4df8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000172, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a4df8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a4df8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a4df8 | 120 |
| expr_241 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000017a, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | store | 0x4a4dfc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a4dfc | 122 |
| expr_245 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a4dfc | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x4a4e00 | 124 |
| expr_249 | ExprNode | None (ram, 0x4a4e08, 1) | — | — |
| stmt_250 | StmtNode | return | 0x4a4e18 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a4e18 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4d48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 1 | 0x4a4d48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4a4d48 | (unique, 0x10000012, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a4d48 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a4d48 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a4d48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000001a, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4a4d4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 7 | 0x4a4d4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x4a4d4c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a4d4c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a4d4c | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a4d4c | (unique, 0x100001b3, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a4d4c | (unique, 0x1000028b, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a4d4c | (unique, 0x10000293, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a4d4c | (unique, 0x100002b3, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a4d4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000293, 8), (const, 0x4, 8) | inferred |
| 16 | 0x4a4d50 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x4a4d50 | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a4d50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4a4d58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 20 | 0x4a4d5c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x4a4d60 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x4a4d60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x4a4d60 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a4d60 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a4d60 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a4d60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000006a, 8), (const, 0xc, 8) | inferred |
| 27 | 0x4a4d60 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a4d60 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002a3, 8), (const, 0x8, 8) | inferred |
| 29 | 0x4a4d64 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x4a4d68 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 31 | 0x4a4d68 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x4a4d68 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4a4d68 | (unique, 0x10000082, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a4d68 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4a4d68 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000082, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4a4d6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 37 | 0x4a4d70 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 38 | 0x4a4d74 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x4a4d74 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a4d74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4a4d78 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 42 | 0x4a4d7c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x4a4d80 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x4a4d80 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x4a4d84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x4a4d84 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x4a4d88 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 48 | 0x4a4d88 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x4a4d8c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 50 | 0x4a4d8c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x4a4d90 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x4a4d94 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x4a4d94 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 54 | 0x4a4da4 | (register, 0x4000, 1) = (ram, 0x31ec40, 8)((const, 0x3f800000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31ec40, 8), (const, 0x3f800000, 4), (register, 0x5020, 4), ... | inferred |
| 55 | 0x4a4da4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x96, 4) | inferred |
| 56 | 0x4a4da4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x96, 4) | inferred |
| 57 | 0x4a4da8 | if ((register, 0x4000, 1)) goto (ram, 0x4a4e04, 1) |  | (ram, 0x4a4e04, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x4a4db0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 59 | 0x4a4db0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 60 | 0x4a4db0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4a4db0 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4a4db0 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4a4db0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8) | inferred |
| 64 | 0x4a4db4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x4a4db4 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4a4db4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4a4db8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000213, 8) | exact |
| 68 | 0x4a4db8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 69 | 0x4a4db8 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4a4db8 | (unique, 0x100000da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4a4db8 | (unique, 0x10000213, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4a4db8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000da, 8), (const, 0x4, 8) | inferred |
| 73 | 0x4a4dbc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x4a4dbc | (unique, 0x100000ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4a4dbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 76 | 0x4a4dc4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 77 | 0x4a4dc4 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x4a4dc8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 79 | 0x4a4dc8 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x4a4dcc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 81 | 0x4a4dcc | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x4a4dd0 | *((unique, 0x1000022b, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022b, 8), (register, 0x5020, 4) | exact |
| 83 | 0x4a4dd0 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 84 | 0x4a4dd0 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4a4dd0 | (unique, 0x10000102, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4a4dd0 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4a4dd0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000102, 8), (const, 0x4, 8) | inferred |
| 88 | 0x4a4dd4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 89 | 0x4a4dd4 | (unique, 0x10000112, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4a4dd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4a4ddc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 92 | 0x4a4ddc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x4a4ddc | (unique, 0x10000122, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4a4ddc | (unique, 0x1000012a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4a4ddc | (unique, 0x10000243, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4a4ddc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8) | inferred |
| 97 | 0x4a4de0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x4a4de0 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4a4de0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 100 | 0x4a4de4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000025b, 8) | exact |
| 101 | 0x4a4de4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x4a4de4 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4a4de4 | (unique, 0x10000152, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4a4de4 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4a4de4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000152, 8), (const, 0x4, 8) | inferred |
| 106 | 0x4a4de8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x4a4de8 | (unique, 0x10000162, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4a4de8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 109 | 0x4a4dec | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 110 | 0x4a4dec | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x4a4df0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 112 | 0x4a4df0 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x4a4df4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 114 | 0x4a4df4 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x4a4df8 | *((unique, 0x10000273, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (register, 0x5020, 4) | exact |
| 116 | 0x4a4df8 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 117 | 0x4a4df8 | (unique, 0x10000172, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4a4df8 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4a4df8 | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4a4df8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000017a, 8), (const, 0x4, 8) | inferred |
| 121 | 0x4a4dfc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 122 | 0x4a4dfc | (unique, 0x1000018a, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4a4dfc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 124 | 0x4a4e00 | branch((ram, 0x4a4e08, 1)) |  | (ram, 0x4a4e08, 1) | inferred |
| 125 | 0x4a4e18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 126 | 0x4a4e18 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4d30\n0x4a4da8"]
    BB1["Block 1\n0x4a4dac\n0x4a4e00"]
    BB2["Block 2\n0x4a4e08\n0x4a4e18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a4d30 | 0x4a4da8 | 0 | 2 |
| 1 | 0x4a4dac | 0x4a4e00 | 1 | 1 |
| 2 | 0x4a4e08 | 0x4a4e18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4d30\n0x4a4dab"]
    BB1["Block 1\n0x4a4dac\n0x4a4e03"]
    BB2["Block 2\n0x4a4e04\n0x4a4e07"]
    BB3["Block 3\n0x4a4e08\n0x4a4e1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a4d30 | 0x4a4dab | 31 |
| 1 | 0x4a4dac | 0x4a4e03 | 22 |
| 2 | 0x4a4e04 | 0x4a4e07 | 1 |
| 3 | 0x4a4e08 | 0x4a4e1b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | w | CVector * |
| parameter | v | CVector * |
| parameter | v2 | CVector * |
| parameter | v1 | CVector * |
| parameter | this | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec40, 8) |
| global_write | addr: (unique, 0x1000022b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000273, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IntersectRay["IntersectRay"]
    IntersectRay_caller["IntersectRay"]
    IntersectRay_caller --> IntersectRay
    SolveQuadratic_callee["SolveQuadratic"]
    IntersectRay -->|"call"| SolveQuadratic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IntersectRay` | `CColSphere` | `0x324a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SolveQuadratic` | `CGeneral` | `0x31ec40` | `0x4a4da4` | No | Yes | SolveQuadratic |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9435f8` | — | — | DATA | No | Yes |
| `0x324a9c` | CColSphere::IntersectRay | CColSphere | COMPUTED_CALL | Yes | Yes |
| `0x871048` | — | — | INDIRECTION | No | Yes |
| `0x8b19d8` | — | — | DATA | No | Yes |

## Class Context: `CColSphere`

```mermaid
classDiagram
    class CColSphere {
        CSphere super_CSphere
        ColData m_data
        IntersectEdge()
        IntersectRay()
        IntersectSphere()
        Set()
        IntersectPoint()
    }
    note "No inheritance relations found"
```

