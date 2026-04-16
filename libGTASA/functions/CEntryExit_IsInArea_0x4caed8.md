# Function: `IsInArea`

> **Qualified Name:** `CEntryExit::IsInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4caed8` |
| **Signature** | `bool IsInArea(CEntryExit * this, CVector * posn)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntryExit` |
| **Class** | `CEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x4caed8` .. `0x4cb03f` |

## Function Metadata

**Comment:**

entryexits.cpp:935
DWARF DIE: 547bb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsInArea(CEntryExit * this, CVector * posn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4caed8
 * Qualified namespace: CEntryExit
 * Class / struct (namespace): CEntryExit
 * Signature: bool IsInArea(CEntryExit * this, CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRotateZ @ 0x32f6d0 | CMatrix
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CEntryExit * | CEntryExit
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
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* entryexits.cpp:935
   DWARF DIE: 547bb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsInArea(CEntryExit * this, CVector * posn) */

bool __thiscall CEntryExit::IsInArea(CEntryExit *this,CVector *posn)

{
  float fVar1;
  float fVar2;
  CVector CVar3;
  CMatrix CStack_90;
  CVector local_40;
  
  if (this->prot == 0.0) {
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
    fVar1 = (posn->super_RwV3d).x;
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
    if ((((this->rect).left <= fVar1) && (fVar1 <= (this->rect).right)) &&
       ((fVar1 = (posn->super_RwV3d).y, (this->rect).bottom <= fVar1 &&
        ((fVar1 <= (this->rect).top && (ABS((posn->super_RwV3d).z - this->pz) < 1.0)))))) {
      return true;
    }
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: CMatrix mat@[???]
                       Unresolved local var: CVector relpos@[???]
                       Unresolved local var: CVector centre@[???] */
    fVar1 = (this->rect).left;
    fVar2 = (this->rect).bottom;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_40.super_RwV3d.z = (posn->super_RwV3d).z;
    fVar1 = fVar1 + ((this->rect).right - fVar1) * 0.5;
    fVar2 = fVar2 + ((this->rect).top - fVar2) * 0.5;
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_90.m_pRwMat = (RwMatrix *)0x0;
    CStack_90.m_owner = 0;
    local_40.super_RwV3d.x = (posn->super_RwV3d).x - fVar1;
    local_40.super_RwV3d.y = (posn->super_RwV3d).y - fVar2;
    CMatrix::SetRotateZ(&CStack_90,this->prot);
    CVar3 = operator*(&CStack_90,&local_40);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_40.super_RwV3d.x = fVar1 + CVar3.super_RwV3d.x;
    local_40.super_RwV3d.y = fVar2 + CVar3.super_RwV3d.y;
    local_40.super_RwV3d.z = CVar3.super_RwV3d.z + 0.0;
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
    if (((((this->rect).left <= local_40.super_RwV3d.x) &&
         (local_40.super_RwV3d.x <= (this->rect).right)) &&
        ((this->rect).bottom <= local_40.super_RwV3d.y)) &&
       ((local_40.super_RwV3d.y <= (this->rect).top && (ABS((posn->super_RwV3d).z - this->pz) < 1.0)
        ))) {
      CMatrix::~CMatrix(&CStack_90);
      return true;
    }
    CMatrix::~CMatrix(&CStack_90);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4caed8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4caed8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4caed8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4caed8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4caef0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x4caef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4caef8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 7 | `0x4caefc` | **CBRANCH** | `` | `(ram, 0x4caf5c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4caf00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 9 | `0x4caf00` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4caf00` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4caf04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 12 | `0x4caf04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4caf04` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4caf08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 15 | `0x4caf0c` | **CBRANCH** | `` | `(ram, 0x4cb028, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4caf10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x4caf10` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4caf10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4caf18` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 20 | `0x4caf18` | **CBRANCH** | `` | `(ram, 0x4cb028, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4caf1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4caf1c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4caf1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4caf20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4caf20` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4caf20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4caf24` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 28 | `0x4caf28` | **CBRANCH** | `` | `(ram, 0x4cb028, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4caf2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x4caf2c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4caf2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4caf34` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 33 | `0x4caf34` | **CBRANCH** | `` | `(ram, 0x4cb028, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4caf38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x4caf38` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4caf38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4caf3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x4caf3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4caf40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 40 | `0x4caf44` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 41 | `0x4caf4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 42 | `0x4caf50` | **CBRANCH** | `` | `(ram, 0x4cb028, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4caf5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 44 | `0x4caf5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x4caf5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4caf5c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4caf5c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4caf5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000136, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4caf60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 50 | `0x4caf60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x4caf60` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4caf60` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4caf60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000146, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4caf60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000156, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4caf68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x4caf68` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4caf68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4caf70` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 59 | `0x4caf74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 60 | `0x4caf74` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x4caf78` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 62 | `0x4caf7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 63 | `0x4caf7c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x4caf80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 65 | `0x4caf80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x4caf80` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4caf80` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4caf80` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4caf80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000017e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4caf84` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x4caf8c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x4caf90` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 73 | `0x4caf94` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 74 | `0x4caf9c` | **CALL** | `` | `(ram, 0x32f6d0, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 75 | `0x4caf9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4caf9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4caf9c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5020, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4caf9c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5040, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4caf9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4cafa4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4cafa8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 82 | `0x4cafa8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x4cafa8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x4cafa8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x4cafa8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4cafa8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4cafa8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4cafa8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4cafa8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4cafac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 91 | `0x4cafb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 92 | `0x4cafb8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 93 | `0x4cafc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 94 | `0x4cafc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4cafc4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4cafc8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 97 | `0x4cafcc` | **CBRANCH** | `` | `(ram, 0x4cb020, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4cafd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x4cafd0` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4cafd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4cafd8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 102 | `0x4cafd8` | **CBRANCH** | `` | `(ram, 0x4cb020, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4cafdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x4cafdc` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4cafdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4cafe0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 107 | `0x4cafe4` | **CBRANCH** | `` | `(ram, 0x4cb020, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4cafe8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x4cafe8` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4cafe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4caff0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 112 | `0x4caff0` | **CBRANCH** | `` | `(ram, 0x4cb020, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4caff4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x4caff4` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4caff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4caff8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x4caff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4caffc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 119 | `0x4cb000` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 120 | `0x4cb008` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 121 | `0x4cb00c` | **CBRANCH** | `` | `(ram, 0x4cb020, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 122 | `0x4cb014` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 123 | `0x4cb014` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4cb014` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4cb014` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5060, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4cb014` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4cb014` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5020, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4cb024` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 129 | `0x4cb024` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4cb024` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4cb024` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5060, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4cb024` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4cb024` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5020, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4cb03c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 135 | `0x4cb03c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x4cb03c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 137 | `0x4cb03c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 138 | `0x4cb03c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 139 | `0x4cb03c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1079 | 1118 | 39 |
| local_40 | (unique, 0x48f00, 4) | ? | — | 249 | 988 | 739 |
| local_40 | (register, 0x5020, 4) | ? | — | 323 | 991 | 668 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 988 | 989 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 989 | 989 | 0 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 991 | 991 | 0 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 990 | 990 | 0 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 280 | 964 | 684 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 964 | 965 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 965 | 967 | 2 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 967 | 967 | 0 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 966 | 966 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 48 | 901 | 853 |
| fVar1 | (register, 0x5000, 4) | ? | — | 96 | 913 | 817 |
| fVar1 | (register, 0x5020, 4) | ? | — | 220 | 258 | 38 |
| fVar1 | (register, 0x5100, 4) | ? | — | 258 | 307 | 49 |
| fVar2 | (register, 0x5060, 4) | ? | — | 238 | 265 | 27 |
| fVar2 | (register, 0x5120, 4) | ? | — | 265 | 312 | 47 |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 306 | 478 | 172 |
| posn | (register, 0x4008, 8) | ? | — | 1080 | 1116 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntryExit * | 1 |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 63

## Decompiler AST

Nodes: 296 | Edges: 295

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4caed8 | — |
| block_1 | BlockNode | B1 | 0x4caf5c | — |
| block_2 | BlockNode | B2 | 0x4cafd0 | — |
| block_3 | BlockNode | B3 | 0x4cafdc | — |
| block_4 | BlockNode | B4 | 0x4cafe8 | — |
| block_5 | BlockNode | B5 | 0x4caff4 | — |
| block_6 | BlockNode | B6 | 0x4cb010 | — |
| block_7 | BlockNode | B7 | 0x4cb020 | — |
| block_8 | BlockNode | B8 | 0x4caf00 | — |
| block_9 | BlockNode | B9 | 0x4caf10 | — |
| block_10 | BlockNode | B10 | 0x4caf1c | — |
| block_11 | BlockNode | B11 | 0x4caf2c | — |
| block_12 | BlockNode | B12 | 0x4caf38 | — |
| block_13 | BlockNode | B13 | 0x4caf54 | — |
| block_14 | BlockNode | B14 | 0x4cb028 | — |
| stmt_0 | StmtNode | assignment | 0x4caed8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4caed8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4caed8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4caed8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4caef0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4caef0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4caef8 | 6 |
| expr_13 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4caefc | 7 |
| expr_15 | ExprNode | None (ram, 0x4caf5c, 1), (register, 0x101, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4caf00 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4caf00 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4caf00 | 10 |
| expr_21 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4caf04 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4caf04 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4caf04 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4caf08 | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4caf0c | 15 |
| expr_31 | ExprNode | None (ram, 0x4cb028, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4caf10 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4caf10 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4caf10 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4caf18 | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4caf18 | 20 |
| expr_41 | ExprNode | None (ram, 0x4cb028, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4caf1c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4caf1c | 22 |
| expr_45 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4caf1c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000de, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4caf20 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4caf20 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4caf20 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4caf24 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4caf28 | 28 |
| expr_57 | ExprNode | None (ram, 0x4cb028, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4caf2c | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4caf2c | 30 |
| expr_61 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4caf2c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4caf34 | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4caf34 | 33 |
| expr_67 | ExprNode | None (ram, 0x4cb028, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4caf38 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4caf38 | 35 |
| expr_71 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4caf38 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4caf3c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4caf3c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4caf40 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4caf44 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4caf4c | 41 |
| expr_83 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4caf50 | 42 |
| expr_85 | ExprNode | None (ram, 0x4cb028, 1), (register, 0x100, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4caf5c | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4caf5c | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4caf5c | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4caf5c | 46 |
| expr_93 | ExprNode | (unique, 0x1000012e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4caf5c | 47 |
| expr_95 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4caf5c | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000136, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4caf60 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4caf60 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4caf60 | 51 |
| expr_103 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4caf60 | 52 |
| expr_105 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4caf60 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000146, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4caf60 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000156, 8), (const, 0xc, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4caf68 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4caf68 | 56 |
| expr_113 | ExprNode | (unique, 0x10000166, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4caf68 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4caf70 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4caf74 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4caf74 | 60 |
| expr_121 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4caf78 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4caf7c | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4caf7c | 63 |
| expr_127 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | load | 0x4caf80 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4caf80 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4caf80 | 66 |
| expr_133 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4caf80 | 67 |
| expr_135 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4caf80 | 68 |
| expr_137 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4caf80 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000017e, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4caf84 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4caf8c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4caf90 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4caf94 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_148 | StmtNode | call | 0x4caf9c | 74 |
| expr_149 | ExprNode | None (ram, 0x32f6d0, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4caf9c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x12e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4caf9c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4caf9c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5020, 4), (const, 0x12e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4caf9c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5040, 4), (const, 0x12e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4caf9c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x12e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cafa4 | 80 |
| expr_161 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_162 | StmtNode | call | 0x4cafa8 | 81 |
| expr_163 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x8, 8), (register, 0x4008... | — | — |
| stmt_164 | StmtNode | assignment | 0x4cafa8 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cafa8 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cafa8 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cafa8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x132, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cafa8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x132, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cafa8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x132, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cafa8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x132, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cafa8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x132, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cafac | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cafb0 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cafb8 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | load | 0x4cafc4 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4cafc4 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4cafc4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000019e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cafc8 | 96 |
| expr_193 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x4cafcc | 97 |
| expr_195 | ExprNode | None (ram, 0x4cb020, 1), (register, 0x100, 1) | — | — |
| stmt_196 | StmtNode | load | 0x4cafd0 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cafd0 | 99 |
| expr_199 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cafd0 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4cafd8 | 101 |
| expr_203 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x4cafd8 | 102 |
| expr_205 | ExprNode | None (ram, 0x4cb020, 1), (unique, 0x2800, 1) | — | — |
| stmt_206 | StmtNode | load | 0x4cafdc | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4cafdc | 104 |
| expr_209 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4cafdc | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b6, 8), (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cafe0 | 106 |
| expr_213 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x4cafe4 | 107 |
| expr_215 | ExprNode | None (ram, 0x4cb020, 1), (register, 0x100, 1) | — | — |
| stmt_216 | StmtNode | load | 0x4cafe8 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cafe8 | 109 |
| expr_219 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4cafe8 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c6, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4caff0 | 111 |
| expr_223 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x4caff0 | 112 |
| expr_225 | ExprNode | None (ram, 0x4cb020, 1), (unique, 0x2800, 1) | — | — |
| stmt_226 | StmtNode | load | 0x4caff4 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4caff4 | 114 |
| expr_229 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4caff4 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4caff8 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4caff8 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4caffc | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cb000 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cb008 | 120 |
| expr_241 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x4cb00c | 121 |
| expr_243 | ExprNode | None (ram, 0x4cb020, 1), (register, 0x100, 1) | — | — |
| stmt_244 | StmtNode | call | 0x4cb014 | 122 |
| expr_245 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4cb014 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1cd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4cb014 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1cd, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4cb014 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5060, 4), (const, 0x1cd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4cb014 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0x1cd, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4cb014 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5020, 4), (const, 0x1cd, 4) | — | — |
| stmt_256 | StmtNode | call | 0x4cb024 | 128 |
| expr_257 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4cb024 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1d2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4cb024 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1d2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4cb024 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5060, 4), (const, 0x1d2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4cb024 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0x1d2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4cb024 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5020, 4), (const, 0x1d2, 4) | — | — |
| stmt_268 | StmtNode | return | 0x4cb03c | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4cb03c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4cb03c | 136 |
| expr_273 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | return | 0x4cb03c | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4cb03c | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | return | 0x4cb03c | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4caed8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x4caed8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x4caed8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x4caed8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x4caef0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x4caef0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x4caef8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4caefc | if ((register, 0x101, 1)) goto (ram, 0x4caf5c, 1) |  | (ram, 0x4caf5c, 1), (register, 0x101, 1) | inferred |
| 8 | 0x4caf00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 9 | 0x4caf00 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4caf00 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4caf04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 12 | 0x4caf04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4caf04 | (unique, 0x100000c6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4caf08 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x4caf0c | if ((register, 0x100, 1)) goto (ram, 0x4cb028, 1) |  | (ram, 0x4cb028, 1), (register, 0x100, 1) | inferred |
| 16 | 0x4caf10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x4caf10 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4caf10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4caf18 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x4caf18 | if ((unique, 0x2800, 1)) goto (ram, 0x4cb028, 1) |  | (ram, 0x4cb028, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x4caf1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4caf1c | (unique, 0x100000de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4caf1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000de, 8), (const, 0x4, 8) | inferred |
| 24 | 0x4caf20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4caf20 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4caf20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0xc, 8) | inferred |
| 27 | 0x4caf24 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x4caf28 | if ((register, 0x100, 1)) goto (ram, 0x4cb028, 1) |  | (ram, 0x4cb028, 1), (register, 0x100, 1) | inferred |
| 29 | 0x4caf2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x4caf2c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4caf2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4caf34 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x4caf34 | if ((unique, 0x2800, 1)) goto (ram, 0x4cb028, 1) |  | (ram, 0x4cb028, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x4caf38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x4caf38 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4caf38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4caf3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x4caf3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 39 | 0x4caf40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x4caf44 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x4caf4c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 42 | 0x4caf50 | if ((register, 0x100, 1)) goto (ram, 0x4cb028, 1) |  | (ram, 0x4cb028, 1), (register, 0x100, 1) | inferred |
| 43 | 0x4caf5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 44 | 0x4caf5c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x4caf5c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x4caf5c | (unique, 0x1000012e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4caf5c | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4caf5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000136, 8), (const, 0x4, 8) | inferred |
| 49 | 0x4caf60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 50 | 0x4caf60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x4caf60 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 52 | 0x4caf60 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x4caf60 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000146, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4caf60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000156, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000156, 8), (const, 0xc, 8) | inferred |
| 55 | 0x4caf68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x4caf68 | (unique, 0x10000166, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4caf68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4caf70 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x4caf74 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 60 | 0x4caf74 | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x4caf78 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x4caf7c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 63 | 0x4caf7c | (register, 0x5120, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x4caf80 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 65 | 0x4caf80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x4caf80 | (unique, 0x10000176, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4caf80 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4caf80 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4caf80 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000017e, 8), (const, 0x4, 8) | inferred |
| 70 | 0x4caf84 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x4caf8c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x4caf90 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 73 | 0x4caf94 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 74 | 0x4caf9c | (ram, 0x32f6d0, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x32f6d0, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 75 | 0x4caf9c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x12e, 4) | inferred |
| 76 | 0x4caf9c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4) | inferred |
| 77 | 0x4caf9c | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5020, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5020, 4), (const, 0x12e, 4) | inferred |
| 78 | 0x4caf9c | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5040, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5040, 4), (const, 0x12e, 4) | inferred |
| 79 | 0x4caf9c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x12e, 4) | inferred |
| 80 | 0x4cafa4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 81 | 0x4cafa8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x8, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x4cafa8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 83 | 0x4cafa8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 84 | 0x4cafa8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 85 | 0x4cafa8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x132, 4) | inferred |
| 86 | 0x4cafa8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x132, 4) | inferred |
| 87 | 0x4cafa8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x132, 4) | inferred |
| 88 | 0x4cafa8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x132, 4) | inferred |
| 89 | 0x4cafa8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x132, 4) | inferred |
| 90 | 0x4cafac | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x4cafb0 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x4cafb8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 93 | 0x4cafc4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 94 | 0x4cafc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 95 | 0x4cafc4 | (unique, 0x1000019e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4cafc8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 97 | 0x4cafcc | if ((register, 0x100, 1)) goto (ram, 0x4cb020, 1) |  | (ram, 0x4cb020, 1), (register, 0x100, 1) | inferred |
| 98 | 0x4cafd0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x4cafd0 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 100 | 0x4cafd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 101 | 0x4cafd8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x4cafd8 | if ((unique, 0x2800, 1)) goto (ram, 0x4cb020, 1) |  | (ram, 0x4cb020, 1), (unique, 0x2800, 1) | inferred |
| 103 | 0x4cafdc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x4cafdc | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 105 | 0x4cafdc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b6, 8), (const, 0xc, 8) | inferred |
| 106 | 0x4cafe0 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x4cafe4 | if ((register, 0x100, 1)) goto (ram, 0x4cb020, 1) |  | (ram, 0x4cb020, 1), (register, 0x100, 1) | inferred |
| 108 | 0x4cafe8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x4cafe8 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 110 | 0x4cafe8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c6, 8), (const, 0x4, 8) | inferred |
| 111 | 0x4caff0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x4caff0 | if ((unique, 0x2800, 1)) goto (ram, 0x4cb020, 1) |  | (ram, 0x4cb020, 1), (unique, 0x2800, 1) | inferred |
| 113 | 0x4caff4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x4caff4 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4caff4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 116 | 0x4caff8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x4caff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 118 | 0x4caffc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x4cb000 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 120 | 0x4cb008 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 121 | 0x4cb00c | if ((register, 0x100, 1)) goto (ram, 0x4cb020, 1) |  | (ram, 0x4cb020, 1), (register, 0x100, 1) | inferred |
| 122 | 0x4cb014 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 123 | 0x4cb014 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1cd, 4) | inferred |
| 124 | 0x4cb014 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1cd, 4) | inferred |
| 125 | 0x4cb014 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5060, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5060, 4), (const, 0x1cd, 4) | inferred |
| 126 | 0x4cb014 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0x1cd, 4) | inferred |
| 127 | 0x4cb014 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5020, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5020, 4), (const, 0x1cd, 4) | inferred |
| 128 | 0x4cb024 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 129 | 0x4cb024 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1d2, 4) | inferred |
| 130 | 0x4cb024 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d2, 4) | inferred |
| 131 | 0x4cb024 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5060, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5060, 4), (const, 0x1d2, 4) | inferred |
| 132 | 0x4cb024 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0x1d2, 4) | inferred |
| 133 | 0x4cb024 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5020, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5020, 4), (const, 0x1d2, 4) | inferred |
| 134 | 0x4cb03c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 135 | 0x4cb03c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x4cb03c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 137 | 0x4cb03c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 138 | 0x4cb03c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 139 | 0x4cb03c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4caed8\n0x4caefc"]
    BB1["Block 1\n0x4caf5c\n0x4cafcc"]
    BB2["Block 2\n0x4cafd0\n0x4cafd8"]
    BB3["Block 3\n0x4cafdc\n0x4cafe4"]
    BB4["Block 4\n0x4cafe8\n0x4caff0"]
    BB5["Block 5\n0x4caff4\n0x4cb00c"]
    BB6["Block 6\n0x4cb010\n0x4cb03c"]
    BB7["Block 7\n0x4cb020\n0x4cb024"]
    BB8["Block 8\n0x4caf00\n0x4caf0c"]
    BB9["Block 9\n0x4caf10\n0x4caf18"]
    BB10["Block 10\n0x4caf1c\n0x4caf28"]
    BB11["Block 11\n0x4caf2c\n0x4caf34"]
    BB12["Block 12\n0x4caf38\n0x4caf50"]
    BB13["Block 13\n0x4caf54\n0x4cb03c"]
    BB14["Block 14\n0x4cb028\n0x4cb03c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4caed8 | 0x4caefc | 0 | 2 |
| 1 | 0x4caf5c | 0x4cafcc | 1 | 2 |
| 2 | 0x4cafd0 | 0x4cafd8 | 1 | 2 |
| 3 | 0x4cafdc | 0x4cafe4 | 1 | 2 |
| 4 | 0x4cafe8 | 0x4caff0 | 1 | 2 |
| 5 | 0x4caff4 | 0x4cb00c | 1 | 2 |
| 6 | 0x4cb010 | 0x4cb03c | 1 | 0 |
| 7 | 0x4cb020 | 0x4cb024 | 5 | 1 |
| 8 | 0x4caf00 | 0x4caf0c | 1 | 2 |
| 9 | 0x4caf10 | 0x4caf18 | 1 | 2 |
| 10 | 0x4caf1c | 0x4caf28 | 1 | 2 |
| 11 | 0x4caf2c | 0x4caf34 | 1 | 2 |
| 12 | 0x4caf38 | 0x4caf50 | 1 | 2 |
| 13 | 0x4caf54 | 0x4cb03c | 1 | 0 |
| 14 | 0x4cb028 | 0x4cb03c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4caed8\n0x4caeff"]
    BB1["Block 1\n0x4caf00\n0x4caf0f"]
    BB2["Block 2\n0x4caf10\n0x4caf1b"]
    BB3["Block 3\n0x4caf1c\n0x4caf2b"]
    BB4["Block 4\n0x4caf2c\n0x4caf37"]
    BB5["Block 5\n0x4caf38\n0x4caf53"]
    BB6["Block 6\n0x4caf54\n0x4caf5b"]
    BB7["Block 7\n0x4caf5c\n0x4cafcf"]
    BB8["Block 8\n0x4cafd0\n0x4cafdb"]
    BB9["Block 9\n0x4cafdc\n0x4cafe7"]
    BB10["Block 10\n0x4cafe8\n0x4caff3"]
    BB11["Block 11\n0x4caff4\n0x4cb00f"]
    BB12["Block 12\n0x4cb010\n0x4cb01f"]
    BB13["Block 13\n0x4cb020\n0x4cb027"]
    BB14["Block 14\n0x4cb028\n0x4cb02b"]
    BB15["Block 15\n0x4cb02c\n0x4cb03f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4caed8 | 0x4caeff | 10 |
| 1 | 0x4caf00 | 0x4caf0f | 4 |
| 2 | 0x4caf10 | 0x4caf1b | 3 |
| 3 | 0x4caf1c | 0x4caf2b | 4 |
| 4 | 0x4caf2c | 0x4caf37 | 3 |
| 5 | 0x4caf38 | 0x4caf53 | 7 |
| 6 | 0x4caf54 | 0x4caf5b | 2 |
| 7 | 0x4caf5c | 0x4cafcf | 29 |
| 8 | 0x4cafd0 | 0x4cafdb | 3 |
| 9 | 0x4cafdc | 0x4cafe7 | 3 |
| 10 | 0x4cafe8 | 0x4caff3 | 3 |
| 11 | 0x4caff4 | 0x4cb00f | 7 |
| 12 | 0x4cb010 | 0x4cb01f | 4 |
| 13 | 0x4cb020 | 0x4cb027 | 2 |
| 14 | 0x4cb028 | 0x4cb02b | 1 |
| 15 | 0x4cb02c | 0x4cb03f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntryExit * |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f6d0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsInArea["IsInArea"]
    Update_caller["Update"]
    Update_caller --> IsInArea
    SetRotateZ_callee["SetRotateZ"]
    IsInArea -->|"call"| SetRotateZ_callee
    operator__callee["operator*"]
    IsInArea -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    IsInArea -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    IsInArea -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CEntryExitManager` | `0x4ca290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRotateZ` | `CMatrix` | `0x32f6d0` | `0x4caf9c` | No | Yes | SetRotateZ |
| `operator*` | `—` | `0x3272a0` | `0x4cafa8` | No | Yes | operator* |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x4cb014` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x4cb024` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871bd0` | — | — | INDIRECTION | No | Yes |
| `0x8b4da8` | — | — | DATA | No | Yes |
| `0x4ca54c` | CEntryExitManager::Update | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEntryExit`

```mermaid
classDiagram
    class CEntryExit {
        char[8] cTitle
        CRect rect
        float pz
        float prot
        float spawnx
        GetPositionRelativeToOutsideWorld()
        TransitionFinished()
        IsInArea()
        TransitionStarted()
        GetPositionRelativeToOutsideWorld()
    }
    note "No inheritance relations found"
```

