# Function: `GetIsOnScreen`

> **Qualified Name:** `CEntity::GetIsOnScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cbc98` |
| **Signature** | `bool GetIsOnScreen(CEntity * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x5cbc98` .. `0x5cbd2f` |

## Function Metadata

**Comment:**

Entity.cpp:1544
DWARF DIE: 9b1cfc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetIsOnScreen(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cbc98
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool GetIsOnScreen(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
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
 * TYPE: CEntity * | CEntity
 * TYPE: CSphere * | CSphere
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Entity.cpp:1544
   DWARF DIE: 9b1cfc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetIsOnScreen(CEntity * this) */

bool __thiscall CEntity::GetIsOnScreen(CEntity *this)

{
  CSphere *v;
  bool bVar1;
  CMatrix *m;
  CVector CVar2;
  RwV3d local_40;
  RwV3d local_30;
  
                    /* Unresolved local var: CVector centre@[???] */
                    /* Begin: inline void GetBoundCentre(CEntity * this, CVector * centre)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
  m = (this->super_CPlaceable).m_pMat;
  v = &(CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox).
       m_sphereBound;
  if (m == (CMatrix *)0x0) {
    TransformPoint(&local_40,&(this->super_CPlaceable).m_transform,(RwV3d *)v);
  }
  else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_30.z = (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox
                 ).m_sphereBound.m_vecCentre.super_RwV3d.z;
    local_30.x = (v->m_vecCentre).super_RwV3d.x;
    local_30.y = (v->m_vecCentre).super_RwV3d.y;
    CVar2 = operator*(m,(CVector *)&local_30);
    local_40.z = CVar2.super_RwV3d.z;
    local_40.y = CVar2.super_RwV3d.y;
    local_40.x = CVar2.super_RwV3d.x;
  }
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  bVar1 = CCamera::IsSphereVisible
                    (&TheCamera,(CVector *)&local_40,
                     (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->
                     super_CBoundingBox).m_sphereBound.m_fRadius);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cbc98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5cbc98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cbcb0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x5cbcb0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5cbcb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5cbcb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5cbcb8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5cbcb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5cbcbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x5cbcbc` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5cbcbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5cbcc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5cbcc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5cbcc4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cbcc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5cbcc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x5cbcc8` | **CBRANCH** | `` | `(ram, 0x5cbcf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5cbccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x5cbccc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cbccc` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5cbccc` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5cbccc` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5cbccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5cbcd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cbcd8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5cbcd8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5cbcd8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5cbcd8` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5cbcd8` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5cbcd8` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5cbcd8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 31 | `0x5cbcd8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 32 | `0x5cbcd8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 33 | `0x5cbce0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000018b, 8)` | Direct function call |
| 34 | `0x5cbce0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x5cbce0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x5cbce0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x5cbce0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5cbce0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5cbce0` | **CAST** | `(unique, 0x1000018b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x5cbcec` | **BRANCH** | `` | `(ram, 0x5cbcfc, 1)` | Unconditional jump to target address |
| 41 | `0x5cbcf0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5cbcf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5cbcf8` | **CALL** | `` | `(ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 44 | `0x5cbcf8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5cbcf8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5cbcf8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5cbcf8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5cbcf8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5cbcf8` | **CAST** | `(unique, 0x10000183, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x5cbcfc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x5cbcfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x5cbcfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5cbcfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5cbcfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5cbcfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5cbcfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5cbcfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5cbd08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x5cbd08` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5cbd08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5cbd0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x5cbd0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5cbd10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x5cbd10` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5cbd10` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5cbd10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000103, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5cbd18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x1000003b, 8), (unique, 0x10000193, 8),...` | Direct function call |
| 68 | `0x5cbd18` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5cbd18` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5cbd18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5cbd18` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5cbd18` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5cbd18` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5cbd18` | **CAST** | `(unique, 0x10000193, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 75 | `0x5cbd2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x5cbd2c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 62 | 135 | 73 |
| m | (register, 0x4000, 8) | ? | — | 28 | 62 | 34 |
| bVar1 | (register, 0x4000, 1) | ? | — | 91 | 164 | 73 |
| local_40 | (register, 0x5000, 4) | ? | — | 135 | 225 | 90 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 222 | 222 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 222 | 225 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 224 | 225 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 224 | 224 | 0 |
| this | (register, 0x4000, 8) | ? | — | 265 | 272 | 7 |
| v | (unique, 0x23700, 8) | ? | — | 284 | 306 | 22 |
| local_30 | (register, 0x4040, 8) | ? | — | 235 | 303 | 68 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 234 | 234 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 235 | 237 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 234 | 237 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 236 | 237 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 236 | 236 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x5cbcfc | INDIRECT@0x5cbd18 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x5cbcfc | INDIRECT@0x5cbd18 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 35

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cbc98 | — |
| block_1 | BlockNode | B1 | 0x5cbcf0 | — |
| block_2 | BlockNode | B2 | 0x5cbccc | — |
| block_3 | BlockNode | B3 | 0x5cbcfc | — |
| stmt_0 | StmtNode | assignment | 0x5cbc98 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cbc98 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5cbcb0 | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cbcb0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cbcb0 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5cbcb8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cbcb8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cbcb8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5cbcbc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cbcbc | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cbcbc | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | load | 0x5cbcc0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cbcc0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cbcc4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cbcc4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ab, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cbcc8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5cbcc8 | 16 |
| expr_33 | ExprNode | None (ram, 0x5cbcf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5cbccc | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cbccc | 18 |
| expr_37 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cbccc | 19 |
| expr_39 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000bb, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cbccc | 20 |
| expr_41 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cbccc | 21 |
| expr_43 | ExprNode | (unique, 0x10000133, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cbccc | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cbcd0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cbcd8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000153, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cbcd8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cbcd8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cbcd8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cbcd8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cbcd8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cbcd8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_62 | StmtNode | load | 0x5cbcd8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5cbcd8 | 32 |
| expr_65 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_66 | StmtNode | call | 0x5cbce0 | 33 |
| expr_67 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_68 | StmtNode | assignment | 0x5cbce0 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cbce0 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cbce0 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cbce0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x3e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cbce0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x3e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cbce0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5cbcec | 40 |
| expr_81 | ExprNode | None (ram, 0x5cbcfc, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cbcf0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cbcf0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x5cbcf8 | 43 |
| expr_87 | ExprNode | None (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x5cbcf8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x7c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cbcf8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x7c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cbcf8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5cbcf8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x7c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cbcf8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cbcf8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000183, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5cbcfc | 50 |
| expr_101 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cbcfc | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cbcfc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x5cbcfc | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x5cbcfc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x5cbcfc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x5cbcfc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x5cbcfc | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5cbd08 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cbd08 | 59 |
| expr_119 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cbd08 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | load | 0x5cbd0c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cbd0c | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5cbd10 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cbd10 | 64 |
| expr_129 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cbd10 | 65 |
| expr_131 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000db, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5cbd10 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000103, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | call | 0x5cbd18 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x1000003b, 8), (unique, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x5cbd18 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x5b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cbd18 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x5b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cbd18 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5cbd18 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5cbd18 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cbd18 | 73 |
| expr_147 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cbd18 | 74 |
| expr_149 | ExprNode | (unique, 0x10000193, 8) (register, 0x8, 8) | — | — |
| stmt_150 | StmtNode | return | 0x5cbd2c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cbd2c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cbc98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x5cbc98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x5cbcb0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x5cbcb0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x5cbcb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 5 | 0x5cbcb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5cbcb8 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5cbcb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x18, 8) | inferred |
| 8 | 0x5cbcbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x5cbcbc | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 10 | 0x5cbcbc | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5cbcc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5cbcc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x5cbcc4 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5cbcc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ab, 8), (const, 0x18, 8) | inferred |
| 15 | 0x5cbcc8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5cbcc8 | if ((unique, 0x31600, 1)) goto (ram, 0x5cbcf0, 1) |  | (ram, 0x5cbcf0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x5cbccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x5cbccc | (unique, 0x100000bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5cbccc | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x18, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000bb, 8), (const, 0x18, 8) | inferred |
| 20 | 0x5cbccc | (unique, 0x10000113, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5cbccc | (unique, 0x10000133, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5cbccc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5cbcd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 24 | 0x5cbcd8 | (unique, 0x10000153, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5cbcd8 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5cbcd8 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5cbcd8 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5cbcd8 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5cbcd8 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x4, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5cbcd8 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 31 | 0x5cbcd8 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 32 | 0x5cbcd8 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 33 | 0x5cbce0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x1000018b, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000018b, 8) | inferred |
| 34 | 0x5cbce0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 35 | 0x5cbce0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 36 | 0x5cbce0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 37 | 0x5cbce0 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x3e, 4) | inferred |
| 38 | 0x5cbce0 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x3e, 4) | inferred |
| 39 | 0x5cbce0 | (unique, 0x1000018b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018b, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x5cbcec | branch((ram, 0x5cbcfc, 1)) |  | (ram, 0x5cbcfc, 1) | inferred |
| 41 | 0x5cbcf0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5cbcf0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5cbcf8 | (ram, 0x323900, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x10000183, 8)) |  | (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 44 | 0x5cbcf8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x7c, 4) | inferred |
| 45 | 0x5cbcf8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x7c, 4) | inferred |
| 46 | 0x5cbcf8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4) | inferred |
| 47 | 0x5cbcf8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x7c, 4) | inferred |
| 48 | 0x5cbcf8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7c, 4) | inferred |
| 49 | 0x5cbcf8 | (unique, 0x10000183, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000183, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x5cbcfc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x5cbcfc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 52 | 0x5cbcfc | (stack, 0xffffffffffffffc0, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 53 | 0x5cbcfc | (stack, 0xffffffffffffffc4, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 54 | 0x5cbcfc | (stack, 0xffffffffffffffc8, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 55 | 0x5cbcfc | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 56 | 0x5cbcfc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 57 | 0x5cbcfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 58 | 0x5cbd08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x5cbd08 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 60 | 0x5cbd08 | (unique, 0xe300, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 61 | 0x5cbd0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x5cbd0c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 63 | 0x5cbd10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x5cbd10 | (unique, 0x100000db, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5cbd10 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x18, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000db, 8), (const, 0x18, 8) | inferred |
| 66 | 0x5cbd10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000103, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000103, 8), (const, 0xc, 8) | inferred |
| 67 | 0x5cbd18 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x1000003b, 8), (unique, 0x10000193, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x1000003b, 8), (unique, 0x10000193, 8... | inferred |
| 68 | 0x5cbd18 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x5b, 4) | inferred |
| 69 | 0x5cbd18 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x5b, 4) | inferred |
| 70 | 0x5cbd18 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4) | inferred |
| 71 | 0x5cbd18 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | inferred |
| 72 | 0x5cbd18 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4) | inferred |
| 73 | 0x5cbd18 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 74 | 0x5cbd18 | (unique, 0x10000193, 8) = cast((register, 0x8, 8)) | (unique, 0x10000193, 8) | (register, 0x8, 8) | inferred |
| 75 | 0x5cbd2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x5cbd2c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbc98\n0x5cbcc8"]
    BB1["Block 1\n0x5cbcf0\n0x5cbcf8"]
    BB2["Block 2\n0x5cbccc\n0x5cbcec"]
    BB3["Block 3\n0x5cbcfc\n0x5cbd2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cbc98 | 0x5cbcc8 | 0 | 2 |
| 1 | 0x5cbcf0 | 0x5cbcf8 | 1 | 1 |
| 2 | 0x5cbccc | 0x5cbcec | 1 | 1 |
| 3 | 0x5cbcfc | 0x5cbd2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbc98\n0x5cbccb"]
    BB1["Block 1\n0x5cbccc\n0x5cbcef"]
    BB2["Block 2\n0x5cbcf0\n0x5cbcfb"]
    BB3["Block 3\n0x5cbcfc\n0x5cbd2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cbc98 | 0x5cbccb | 13 |
| 1 | 0x5cbccc | 0x5cbcef | 9 |
| 2 | 0x5cbcf0 | 0x5cbcfb | 3 |
| 3 | 0x5cbcfc | 0x5cbd2f | 13 |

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
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsOnScreen["GetIsOnScreen"]
    GetIsOnScreen_caller["GetIsOnScreen"]
    GetIsOnScreen_caller --> GetIsOnScreen
    operator__callee["operator*"]
    GetIsOnScreen -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    GetIsOnScreen -->|"call"| TransformPoint_callee
    IsSphereVisible_callee["IsSphereVisible"]
    GetIsOnScreen -->|"call"| IsSphereVisible_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsOnScreen` | `CEntity` | `0x324f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x5cbce0` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cbcf8` | No | Yes | TransformPoint |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x5cbd18` | No | Yes | IsSphereVisible |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943858` | — | — | DATA | No | Yes |
| `0x324f5c` | CEntity::GetIsOnScreen | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x8782f0` | — | — | INDIRECTION | No | Yes |
| `0x8cec60` | — | — | DATA | No | Yes |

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
