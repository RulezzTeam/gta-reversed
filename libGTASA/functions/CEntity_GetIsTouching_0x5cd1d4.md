# Function: `GetIsTouching`

> **Qualified Name:** `CEntity::GetIsTouching`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cd1d4` |
| **Signature** | `bool GetIsTouching(CEntity * this, CVector * centre, float radius)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x5cd1d4` .. `0x5cd2af` |

## Function Metadata

**Comment:**

Entity.cpp:1523
DWARF DIE: 9b425b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetIsTouching(CEntity * this, CVector * centre, float radius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cd1d4
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool GetIsTouching(CEntity * this, CVector * centre, float radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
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
 * TYPE: CSphere * | CSphere
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* Entity.cpp:1523
   DWARF DIE: 9b425b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetIsTouching(CEntity * this, CVector * centre, float radius) */

bool __thiscall CEntity::GetIsTouching(CEntity *this,CVector *centre,float radius)

{
  CSphere *v;
  CMatrix *m;
  float fVar1;
  CVector CVar2;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: CVector vecCentreB@[???] */
                    /* Begin: inline void GetBoundCentre(CEntity * this, CVector * centre)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
  m = (this->super_CPlaceable).m_pMat;
  v = &(CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox).
       m_sphereBound;
  if (m == (CMatrix *)0x0) {
    TransformPoint(&local_50,&(this->super_CPlaceable).m_transform,(RwV3d *)v);
  }
  else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_40.z = (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox
                 ).m_sphereBound.m_vecCentre.super_RwV3d.z;
    local_40.x = (v->m_vecCentre).super_RwV3d.x;
    local_40.y = (v->m_vecCentre).super_RwV3d.y;
    CVar2 = operator*(m,(CVector *)&local_40);
    local_50.z = CVar2.super_RwV3d.z;
    local_50.y = CVar2.super_RwV3d.y;
    local_50.x = CVar2.super_RwV3d.x;
  }
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
  local_50.x = local_50.x - (centre->super_RwV3d).x;
  local_50.y = local_50.y - (centre->super_RwV3d).y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar1 = (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox).
          m_sphereBound.m_fRadius + radius;
  local_50.z = local_50.z - (centre->super_RwV3d).z;
  return local_50.y * local_50.y + local_50.x * local_50.x + local_50.z * local_50.z < fVar1 * fVar1
  ;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cd1d4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5cd1f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x5cd1f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5cd1f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5cd1fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5cd1fc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5cd1fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5cd208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x5cd208` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5cd208` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5cd20c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5cd20c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5cd210` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5cd210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cd214` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x5cd214` | **CBRANCH** | `` | `(ram, 0x5cd23c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5cd218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5cd218` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5cd218` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100000d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cd218` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5cd218` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5cd218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5cd21c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5cd224` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cd224` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5cd224` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5cd224` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5cd224` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5cd224` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5cd224` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 30 | `0x5cd224` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 31 | `0x5cd224` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8)` | Load value from memory address |
| 32 | `0x5cd22c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100001c0, 8)` | Direct function call |
| 33 | `0x5cd22c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x5cd22c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x5cd22c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x5cd22c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5cd22c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5cd22c` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x5cd238` | **BRANCH** | `` | `(ram, 0x5cd250, 1)` | Unconditional jump to target address |
| 40 | `0x5cd23c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5cd23c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5cd244` | **CALL** | `` | `(ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 43 | `0x5cd244` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5cd244` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5cd244` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5cd244` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x5cd250` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x5cd250` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x5cd250` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5cd250` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5cd250` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5cd250` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5cd254` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 54 | `0x5cd254` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x5cd254` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5cd254` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5cd254` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5cd254` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000090, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5cd25c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x5cd25c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5cd25c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5cd260` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 63 | `0x5cd264` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 64 | `0x5cd26c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x5cd26c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5cd270` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x5cd270` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5cd270` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000108, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5cd270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5cd278` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x5cd278` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5cd278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5cd27c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 74 | `0x5cd280` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 75 | `0x5cd284` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 76 | `0x5cd284` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x5cd288` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 78 | `0x5cd294` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 79 | `0x5cd294` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x5cd298` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 81 | `0x5cd29c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 82 | `0x5cd2ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 83 | `0x5cd2ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 70 | 229 | 159 |
| local_40 | (register, 0x4040, 8) | ? | — | 390 | 465 | 75 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 390 | 390 | 0 |
| v | (unique, 0x23700, 8) | ? | — | 446 | 468 | 22 |
| local_50 | (register, 0x5000, 4) | ? | — | 104 | 144 | 40 |
| local_50 | (register, 0x5000, 4) | ? | — | 104 | 290 | 186 |
| local_50 | (register, 0x5000, 4) | ? | — | 229 | 290 | 61 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 380 | 380 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 290 | 380 | 90 |
| m | (register, 0x4000, 8) | ? | — | 32 | 70 | 38 |
| fVar1 | (register, 0x5060, 4) | ? | — | 139 | 164 | 25 |
| radius | (register, 0x5000, 4) | ? | — | 139 | 139 | 0 |
| centre | (register, 0x4008, 8) | ? | — | 427 | 431 | 4 |
| this | (register, 0x4000, 8) | ? | — | 419 | 426 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| radius | float | 1 |
| centre | CVector * | 1 |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (register, 0x5000, 4) | 0x5cd250 | FLOAT_SUB@0x5cd260 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cd1d4 | — |
| block_1 | BlockNode | B1 | 0x5cd23c | — |
| block_2 | BlockNode | B2 | 0x5cd218 | — |
| block_3 | BlockNode | B3 | 0x5cd250 | — |
| stmt_0 | StmtNode | assignment | 0x5cd1d4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5cd1f4 | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cd1f4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cd1f4 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5cd1fc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cd1fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cd1fc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5cd208 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cd208 | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cd208 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x5cd20c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cd20c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cd210 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cd210 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c8, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cd214 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5cd214 | 15 |
| expr_31 | ExprNode | None (ram, 0x5cd23c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5cd218 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cd218 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cd218 | 18 |
| expr_37 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000d8, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cd218 | 19 |
| expr_39 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cd218 | 20 |
| expr_41 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cd218 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cd21c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cd224 | 23 |
| expr_47 | ExprNode | (unique, 0x10000188, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cd224 | 24 |
| expr_49 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cd224 | 25 |
| expr_51 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cd224 | 26 |
| expr_53 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cd224 | 27 |
| expr_55 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cd224 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cd224 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | load | 0x5cd224 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5cd224 | 31 |
| expr_63 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100001b0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5cd22c | 32 |
| expr_65 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_66 | StmtNode | assignment | 0x5cd22c | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cd22c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cd22c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cd22c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cd22c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x46, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cd22c | 38 |
| expr_77 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5cd238 | 39 |
| expr_79 | ExprNode | None (ram, 0x5cd250, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cd23c | 40 |
| expr_81 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cd23c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x5cd244 | 42 |
| expr_85 | ExprNode | None (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x5cd244 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cd244 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cd244 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cd244 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x5cd250 | 47 |
| expr_95 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cd250 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cd250 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5cd250 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cd250 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cd250 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5cd254 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5cd254 | 54 |
| expr_109 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cd254 | 55 |
| expr_111 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cd254 | 56 |
| expr_113 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cd254 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cd254 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000090, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5cd25c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cd25c | 60 |
| expr_121 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cd25c | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x5cd260 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5cd264 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_128 | StmtNode | load | 0x5cd26c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cd26c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5cd270 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5cd270 | 67 |
| expr_135 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5cd270 | 68 |
| expr_137 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000108, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cd270 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5cd278 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5cd278 | 71 |
| expr_143 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5cd278 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cd27c | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cd280 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cd284 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cd284 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cd288 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cd294 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5cd294 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5cd298 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cd29c | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | return | 0x5cd2ac | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5cd2ac | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cd1d4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x5cd1f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x5cd1f4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x5cd1f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 4 | 0x5cd1fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5cd1fc | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5cd1fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x18, 8) | inferred |
| 7 | 0x5cd208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x5cd208 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x5cd208 | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5cd20c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5cd20c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x5cd210 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5cd210 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c8, 8), (const, 0x18, 8) | inferred |
| 14 | 0x5cd214 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5cd214 | if ((unique, 0x31600, 1)) goto (ram, 0x5cd23c, 1) |  | (ram, 0x5cd23c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5cd218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5cd218 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5cd218 | (unique, 0x10000128, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x18, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000d8, 8), (const, 0x18, 8) | inferred |
| 19 | 0x5cd218 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5cd218 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5cd218 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5cd21c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 23 | 0x5cd224 | (unique, 0x10000188, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5cd224 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5cd224 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5cd224 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5cd224 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5cd224 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x4, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5cd224 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 30 | 0x5cd224 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 31 | 0x5cd224 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100001b0, 8) | exact |
| 32 | 0x5cd22c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100001c0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100001c0, 8) | inferred |
| 33 | 0x5cd22c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 34 | 0x5cd22c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 35 | 0x5cd22c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 36 | 0x5cd22c | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x46, 4) | inferred |
| 37 | 0x5cd22c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x46, 4) | inferred |
| 38 | 0x5cd22c | (unique, 0x100001c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c0, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x5cd238 | branch((ram, 0x5cd250, 1)) |  | (ram, 0x5cd250, 1) | inferred |
| 40 | 0x5cd23c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5cd23c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5cd244 | (ram, 0x323900, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x100001b8, 8)) |  | (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 43 | 0x5cd244 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4) | inferred |
| 44 | 0x5cd244 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4) | inferred |
| 45 | 0x5cd244 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4) | inferred |
| 46 | 0x5cd244 | (unique, 0x100001b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b8, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x5cd250 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x5cd250 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 49 | 0x5cd250 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 50 | 0x5cd250 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 51 | 0x5cd250 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 52 | 0x5cd250 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 53 | 0x5cd254 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 54 | 0x5cd254 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x5cd254 | (unique, 0x10000088, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5cd254 | (unique, 0x10000090, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5cd254 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5cd254 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000090, 8), (const, 0x4, 8) | inferred |
| 59 | 0x5cd25c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x5cd25c | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 61 | 0x5cd25c | (unique, 0xe300, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5cd260 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x5cd264 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 64 | 0x5cd26c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x5cd26c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 66 | 0x5cd270 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x5cd270 | (unique, 0x10000108, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5cd270 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x18, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000108, 8), (const, 0x18, 8) | inferred |
| 69 | 0x5cd270 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000138, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8), (const, 0xc, 8) | inferred |
| 70 | 0x5cd278 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x5cd278 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5cd278 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 73 | 0x5cd27c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x5cd280 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x5cd284 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x5cd284 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x5cd288 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 78 | 0x5cd294 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x5cd294 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x5cd298 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 81 | 0x5cd29c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 82 | 0x5cd2ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 83 | 0x5cd2ac | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5cd1d4\n0x5cd214"]
    BB1["Block 1\n0x5cd23c\n0x5cd24c"]
    BB2["Block 2\n0x5cd218\n0x5cd238"]
    BB3["Block 3\n0x5cd250\n0x5cd2ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cd1d4 | 0x5cd214 | 0 | 2 |
| 1 | 0x5cd23c | 0x5cd24c | 1 | 1 |
| 2 | 0x5cd218 | 0x5cd238 | 1 | 1 |
| 3 | 0x5cd250 | 0x5cd2ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5cd1d4\n0x5cd217"]
    BB1["Block 1\n0x5cd218\n0x5cd23b"]
    BB2["Block 2\n0x5cd23c\n0x5cd24f"]
    BB3["Block 3\n0x5cd250\n0x5cd2af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cd1d4 | 0x5cd217 | 17 |
| 1 | 0x5cd218 | 0x5cd23b | 9 |
| 2 | 0x5cd23c | 0x5cd24f | 5 |
| 3 | 0x5cd250 | 0x5cd2af | 24 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | radius | float |
| parameter | centre | CVector * |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsTouching["GetIsTouching"]
    GetIsTouching_caller["GetIsTouching"]
    GetIsTouching_caller --> GetIsTouching
    operator__callee["operator*"]
    GetIsTouching -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    GetIsTouching -->|"call"| TransformPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsTouching` | `CEntity` | `0x31d990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x5cd22c` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cd244` | No | Yes | TransformPoint |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd78` | — | — | DATA | No | Yes |
| `0x31d99c` | CEntity::GetIsTouching | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x878348` | — | — | INDIRECTION | No | Yes |
| `0x8cedf0` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
