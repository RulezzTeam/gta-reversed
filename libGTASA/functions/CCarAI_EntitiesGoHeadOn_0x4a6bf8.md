# Function: `EntitiesGoHeadOn`

> **Qualified Name:** `CCarAI::EntitiesGoHeadOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6bf8` |
| **Signature** | `bool EntitiesGoHeadOn(CEntity * pEnt1, CEntity * pEnt2)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x4a6bf8` .. `0x4a6d33` |

## Function Metadata

**Comment:**

carai.cpp:77
DWARF DIE: 4d064c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6bf8
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: bool EntitiesGoHeadOn(CEntity * pEnt1, CEntity * pEnt2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 */

/* carai.cpp:77
   DWARF DIE: 4d064c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarAI::EntitiesGoHeadOn(CEntity *pEnt1,CEntity *pEnt2)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  RwReal RVar4;
  RwReal RVar5;
  bool bVar6;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CVector local_60;
  
                    /* Unresolved local var: CVector Diff@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pEnt1->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (pEnt2->super_CPlaceable).m_pMat;
  pCVar1 = &(pEnt1->super_CPlaceable).m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  pCVar2 = &(pEnt2->super_CPlaceable).m_transform;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar8->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_60.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x
  ;
  local_60.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y
  ;
  local_60.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z
  ;
  CVector::Normalise(&local_60);
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
  pCVar7 = (pEnt1->super_CPlaceable).m_pMat;
  if (pCVar7 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
    fVar9 = (pEnt1->super_CPlaceable).m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
    fVar11 = sinf(fVar9);
    fVar11 = -fVar11;
                    /* Begin: inline float Cos(float f) */
    fVar9 = cosf(fVar9);
    fVar10 = 0.0;
  }
  else {
    fVar11 = pCVar7->xy;
    fVar9 = pCVar7->yy;
    fVar10 = pCVar7->zy;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  RVar5 = local_60.super_RwV3d.z;
  RVar4 = local_60.super_RwV3d.y;
  RVar3 = local_60.super_RwV3d.x;
  if (fVar9 * local_60.super_RwV3d.y + local_60.super_RwV3d.x * fVar11 +
      local_60.super_RwV3d.z * fVar10 <= -0.8) {
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
    pCVar7 = (pEnt2->super_CPlaceable).m_pMat;
    if (pCVar7 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
      fVar9 = (pEnt2->super_CPlaceable).m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
      fVar11 = sinf(fVar9);
      fVar11 = -fVar11;
                    /* Begin: inline float Cos(float f) */
      fVar9 = cosf(fVar9);
      fVar10 = 0.0;
    }
    else {
      fVar11 = pCVar7->xy;
      fVar9 = pCVar7->yy;
      fVar10 = pCVar7->zy;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    bVar6 = 0.8 <= fVar9 * RVar4 + RVar3 * fVar11 + RVar5 * fVar10;
  }
  else {
    bVar6 = false;
  }
  return bVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6bf8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4a6c1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x4a6c1c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a6c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a6c20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4a6c20` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a6c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a6c24` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a6c24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a6c28` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a6c28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a6c2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4a6c30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a6c34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4a6c34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000026a, 8), (unique, 0x10000272, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4a6c34` | **COPY** | `(unique, 0x1000026a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x4a6c34` | **COPY** | `(unique, 0x10000272, 8)` | `(unique, 0x1000027a, 8)` | Direct copy/assignment of a value |
| 17 | `0x4a6c34` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x4a6c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a6c3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x4a6c40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4a6c40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000025a, 8), (unique, 0x10000262, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4a6c40` | **COPY** | `(unique, 0x1000025a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x4a6c40` | **COPY** | `(unique, 0x10000262, 8)` | `(unique, 0x10000282, 8)` | Direct copy/assignment of a value |
| 24 | `0x4a6c40` | **CAST** | `(unique, 0x10000282, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x4a6c44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 26 | `0x4a6c44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x4a6c44` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a6c44` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a6c44` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a6c44` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a6c44` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a6c44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000196, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a6c48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x4a6c48` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a6c48` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a6c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a6c4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 38 | `0x4a6c4c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 39 | `0x4a6c4c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a6c4c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a6c4c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a6c4c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a6c4c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a6c4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a6c50` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x4a6c50` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a6c50` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4a6c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4a6c58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 50 | `0x4a6c5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 51 | `0x4a6c60` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 52 | `0x4a6c6c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 53 | `0x4a6c6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4a6c6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4a6c6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4a6c70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x4a6c70` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a6c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4a6c74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x4a6c74` | **CBRANCH** | `` | `(ram, 0x4a6c84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4a6c78` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 62 | `0x4a6c78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 63 | `0x4a6c78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a6c78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a6c7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x4a6c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a6c80` | **BRANCH** | `` | `(ram, 0x4a6ca0, 1)` | Unconditional jump to target address |
| 68 | `0x4a6c84` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x4a6c84` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a6c84` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x10000126, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a6c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a6c8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 73 | `0x4a6c8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4a6c8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4a6c8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4a6c90` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 77 | `0x4a6c98` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 78 | `0x4a6c98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4a6c98` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4a6c98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4a6c9c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x4a6ca0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4a6ca0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4a6ca0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4a6ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4a6ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4a6ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4a6ca0` | **COPY** | `(unique, 0x1000024e, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 89 | `0x4a6ca0` | **COPY** | `(unique, 0x10000252, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 90 | `0x4a6ca0` | **COPY** | `(unique, 0x10000256, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 91 | `0x4a6cb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 92 | `0x4a6cb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 93 | `0x4a6cb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x4a6cb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 95 | `0x4a6cb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x4a6cc0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xbf4ccccd, 4)` | Floating-point less-than-or-equal |
| 97 | `0x4a6cc0` | **CBRANCH** | `` | `(ram, 0x4a6ccc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4a6cc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x4a6cc8` | **BRANCH** | `` | `(ram, 0x4a6d18, 1)` | Unconditional jump to target address |
| 100 | `0x4a6ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x4a6ccc` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4a6ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000136, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4a6cd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 104 | `0x4a6cd0` | **CBRANCH** | `` | `(ram, 0x4a6ce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4a6cd4` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 106 | `0x4a6cd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 107 | `0x4a6cd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4a6cd4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4a6cd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x4a6cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4a6cdc` | **BRANCH** | `` | `(ram, 0x4a6cfc, 1)` | Unconditional jump to target address |
| 112 | `0x4a6ce0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x4a6ce0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4a6ce0` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4a6ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fe, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4a6ce8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 117 | `0x4a6ce8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4a6ce8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4a6ce8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4a6cec` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 121 | `0x4a6cf4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 122 | `0x4a6cf4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4a6cf4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4a6cf4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4a6cf8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x4a6cfc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4a6cfc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4a6cfc` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4a6d04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000252, 4)` | Floating-point multiplication |
| 130 | `0x4a6d08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000024e, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 131 | `0x4a6d08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x4a6d0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000256, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 133 | `0x4a6d0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x4a6d10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 135 | `0x4a6d18` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4a6d30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 137 | `0x4a6d30` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar8 | (register, 0x4050, 8) | ? | — | 35 | 1197 | 1162 |
| fVar9 | (register, 0x5000, 4) | ? | — | 200 | 1025 | 825 |
| fVar9 | (register, 0x5000, 4) | ? | — | 163 | 1025 | 862 |
| fVar9 | (register, 0x5000, 4) | ? | — | 373 | 1025 | 652 |
| fVar9 | (register, 0x5000, 4) | ? | — | 303 | 1060 | 757 |
| fVar9 | (register, 0x5000, 4) | ? | — | 284 | 1060 | 776 |
| fVar9 | (register, 0x5000, 4) | ? | — | 346 | 1060 | 714 |
| fVar9 | (register, 0x5100, 4) | ? | — | 354 | 373 | 19 |
| fVar9 | (register, 0x5100, 4) | ? | — | 327 | 346 | 19 |
| fVar10 | (register, 0x5020, 4) | ? | — | 207 | 653 | 446 |
| fVar10 | (register, 0x5020, 4) | ? | — | 169 | 653 | 484 |
| fVar10 | (register, 0x5020, 4) | ? | — | 375 | 653 | 278 |
| fVar10 | (register, 0x5020, 4) | ? | — | 310 | 651 | 341 |
| fVar10 | (register, 0x5020, 4) | ? | — | 290 | 651 | 361 |
| fVar10 | (register, 0x5020, 4) | ? | — | 348 | 651 | 303 |
| fVar11 | (register, 0x5000, 4) | ? | — | 363 | 364 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 336 | 337 | 1 |
| fVar11 | (register, 0x5180, 4) | ? | — | 205 | 1029 | 824 |
| fVar11 | (register, 0x5180, 4) | ? | — | 157 | 1029 | 872 |
| fVar11 | (register, 0x5180, 4) | ? | — | 364 | 1029 | 665 |
| fVar11 | (register, 0x5180, 4) | ? | — | 308 | 1064 | 756 |
| fVar11 | (register, 0x5180, 4) | ? | — | 278 | 1064 | 786 |
| fVar11 | (register, 0x5180, 4) | ? | — | 337 | 1064 | 727 |
| local_60 | (register, 0x5000, 4) | ? | — | 129 | 1080 | 951 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1080 | 1087 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1081 | 1082 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1082 | 1087 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 205 | 1250 | 1045 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1083 | 1084 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1084 | 1084 | 0 |
| pEnt2 | (register, 0x4008, 8) | ? | — | 1190 | 1220 | 30 |
| pEnt1 | (register, 0x4000, 8) | ? | — | 1188 | 1213 | 25 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 415 | 1201 | 786 |
| pCVar1 | (unique, 0x1000026a, 8) | ? | — | 415 | 1255 | 840 |
| pCVar1 | (unique, 0x10000272, 8) | ? | — | 415 | 1256 | 841 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 414 | 1206 | 792 |
| pCVar2 | (unique, 0x1000025a, 8) | ? | — | 414 | 1253 | 839 |
| pCVar2 | (unique, 0x10000262, 8) | ? | — | 414 | 1254 | 840 |
| RVar3 | (unique, 0x1000024e, 4) | ? | — | 308 | 1250 | 942 |
| RVar4 | (unique, 0x10000252, 4) | ? | — | 303 | 1251 | 948 |
| RVar5 | (unique, 0x10000256, 4) | ? | — | 310 | 1252 | 942 |
| bVar6 | (register, 0x100, 1) | ? | — | 1077 | 1185 | 108 |
| bVar6 | (register, 0x4000, 1) | ? | — | 500 | 1185 | 685 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1185 | 1186 | 1 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 33 | 1196 | 1163 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 153 | 1212 | 1059 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 274 | 1219 | 945 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEnt2 | CEntity * | 1 |
| pEnt1 | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | 0x4a6ca0 | FLOAT_MULT@0x4a6cb0 |
| fVar9 | (register, 0x5000, 4) | 0x4a6cfc | FLOAT_MULT@0x4a6d04 |
| fVar10 | (register, 0x5020, 4) | 0x4a6ca0 | FLOAT_MULT@0x4a6cb8 |
| fVar10 | (register, 0x5020, 4) | 0x4a6cfc | FLOAT_MULT@0x4a6d0c |
| fVar11 | (register, 0x5180, 4) | 0x4a6ca0 | FLOAT_MULT@0x4a6cb4 |
| fVar11 | (register, 0x5180, 4) | 0x4a6cfc | FLOAT_MULT@0x4a6d08 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x4a6ca0 | COPY@0x4a6ca0, FLOAT_MULT@0x4a6cb4, INDIRECT@0x4a6ce8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a6c34 | PTRSUB@0x4a6c44, PTRSUB@0x4a6c44, PTRSUB@0x4a6c48 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a6c40 | PTRSUB@0x4a6c4c, PTRSUB@0x4a6c4c, PTRSUB@0x4a6c50 |
| bVar6 | (register, 0x4000, 1) | 0x4a6d18 | COPY@0x4a6d30 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 114

## Decompiler AST

Nodes: 291 | Edges: 290

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6bf8 | — |
| block_1 | BlockNode | B1 | 0x4a6c34 | — |
| block_2 | BlockNode | B2 | 0x4a6c34 | — |
| block_3 | BlockNode | B3 | 0x4a6c40 | — |
| block_4 | BlockNode | B4 | 0x4a6c40 | — |
| block_5 | BlockNode | B5 | 0x4a6c84 | — |
| block_6 | BlockNode | B6 | 0x4a6c78 | — |
| block_7 | BlockNode | B7 | 0x4a6ca0 | — |
| block_8 | BlockNode | B8 | 0x4a6ccc | — |
| block_9 | BlockNode | B9 | 0x4a6ce0 | — |
| block_10 | BlockNode | B10 | 0x4a6cd4 | — |
| block_11 | BlockNode | B11 | 0x4a6cfc | — |
| block_12 | BlockNode | B12 | 0x4a6cc4 | — |
| block_13 | BlockNode | B13 | 0x4a6d18 | — |
| stmt_0 | StmtNode | assignment | 0x4a6bf8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a6c1c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a6c1c | 2 |
| expr_5 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a6c1c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4a6c20 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a6c20 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a6c20 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006e, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a6c24 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a6c24 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007e, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a6c28 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a6c28 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008e, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a6c2c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a6c30 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4a6c34 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a6c34 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000026a, 8), (unique, 0x10000272, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a6c34 | 15 |
| expr_31 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a6c34 | 16 |
| expr_33 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000027a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a6c34 | 17 |
| expr_35 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a6c38 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a6c3c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4a6c40 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a6c40 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a6c40 | 22 |
| expr_45 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a6c40 | 23 |
| expr_47 | ExprNode | (unique, 0x10000262, 8) (unique, 0x10000282, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a6c40 | 24 |
| expr_49 | ExprNode | (unique, 0x10000282, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4a6c44 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a6c44 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a6c44 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a6c44 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a6c44 | 29 |
| expr_59 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a6c44 | 30 |
| expr_61 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a6c44 | 31 |
| expr_63 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a6c44 | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000196, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4a6c48 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a6c48 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a6c48 | 35 |
| expr_71 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a6c48 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4a6c4c | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000226, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4a6c4c | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a6c4c | 39 |
| expr_79 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a6c4c | 40 |
| expr_81 | ExprNode | (unique, 0x100000de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a6c4c | 41 |
| expr_83 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a6c4c | 42 |
| expr_85 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a6c4c | 43 |
| expr_87 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a6c4c | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001be, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4a6c50 | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a6c50 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a6c50 | 47 |
| expr_95 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a6c50 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ce, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a6c58 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a6c5c | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a6c60 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x4a6c6c | 52 |
| expr_105 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a6c6c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x97, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a6c6c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x97, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a6c6c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x97, 4) | — | — |
| stmt_112 | StmtNode | load | 0x4a6c70 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a6c70 | 57 |
| expr_115 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a6c70 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a6c74 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x4a6c74 | 60 |
| expr_121 | ExprNode | None (ram, 0x4a6c84, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | load | 0x4a6c78 | 61 |
| expr_123 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4a6c78 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a6c78 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a6c78 | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4a6c7c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a6c7c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x4a6c80 | 67 |
| expr_135 | ExprNode | None (ram, 0x4a6ca0, 1) | — | — |
| stmt_136 | StmtNode | load | 0x4a6c84 | 68 |
| expr_137 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a6c84 | 69 |
| expr_139 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a6c84 | 70 |
| expr_141 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x10000126, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a6c84 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e6, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | call | 0x4a6c8c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a6c8c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x16b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a6c8c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x16b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a6c8c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x16b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a6c90 | 76 |
| expr_153 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | call | 0x4a6c98 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a6c98 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x175, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a6c98 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x175, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a6c98 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x175, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a6c9c | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a6ca0 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a6ca0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a6ca0 | 84 |
| expr_169 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a6ca0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x4a6ca0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x4a6ca0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x4a6ca0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000024e, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a6ca0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000252, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a6ca0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000256, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a6cb0 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a6cb4 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffa0, 4), (register, 0x5180, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a6cb4 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a6cb8 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a6cb8 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a6cc0 | 96 |
| expr_193 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0xbf4ccccd, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x4a6cc0 | 97 |
| expr_195 | ExprNode | None (ram, 0x4a6ccc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a6cc4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x4a6cc8 | 99 |
| expr_199 | ExprNode | None (ram, 0x4a6d18, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4a6ccc | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a6ccc | 101 |
| expr_203 | ExprNode | (unique, 0x10000136, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a6ccc | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000136, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a6cd0 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x4a6cd0 | 104 |
| expr_209 | ExprNode | None (ram, 0x4a6ce0, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | load | 0x4a6cd4 | 105 |
| expr_211 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4a6cd4 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a6cd4 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a6cd4 | 108 |
| expr_217 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4a6cd8 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a6cd8 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x4a6cdc | 111 |
| expr_223 | ExprNode | None (ram, 0x4a6cfc, 1) | — | — |
| stmt_224 | StmtNode | load | 0x4a6ce0 | 112 |
| expr_225 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a6ce0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a6ce0 | 114 |
| expr_229 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a6ce0 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fe, 8), (const, 0xc, 8) | — | — |
| stmt_232 | StmtNode | call | 0x4a6ce8 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a6ce8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x150, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a6ce8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x150, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a6ce8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x150, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a6cec | 120 |
| expr_241 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | call | 0x4a6cf4 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a6cf4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x15a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a6cf4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a6cf4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a6cf8 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a6cfc | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a6cfc | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a6cfc | 128 |
| expr_257 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a6d04 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000252, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a6d08 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000024e, 4), (register, 0x5180, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a6d08 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a6d0c | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000256, 4), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a6d0c | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a6d10 | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (const, 0x3f4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a6d18 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | return | 0x4a6d30 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a6d30 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6bf8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x4a6c1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x4a6c1c | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a6c1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (const, 0x18, 8) | inferred |
| 4 | 0x4a6c20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4a6c20 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a6c20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006e, 8), (const, 0x18, 8) | inferred |
| 7 | 0x4a6c24 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a6c24 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007e, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4a6c28 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a6c28 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4a6c2c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a6c30 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x4a6c34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4a6c34 | (unique, 0x3b500, 8) = phi((unique, 0x1000026a, 8), (unique, 0x10000272, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000026a, 8), (unique, 0x10000272, 8) | inferred |
| 15 | 0x4a6c34 | (unique, 0x1000026a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000026a, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x4a6c34 | (unique, 0x10000272, 8) = copy((unique, 0x1000027a, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000027a, 8) | inferred |
| 17 | 0x4a6c34 | (unique, 0x1000027a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000027a, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x4a6c38 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 19 | 0x4a6c3c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a6c40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4a6c40 | (unique, 0x3b500, 8) = phi((unique, 0x1000025a, 8), (unique, 0x10000262, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | inferred |
| 22 | 0x4a6c40 | (unique, 0x1000025a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000025a, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x4a6c40 | (unique, 0x10000262, 8) = copy((unique, 0x10000282, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000282, 8) | inferred |
| 24 | 0x4a6c40 | (unique, 0x10000282, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000282, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x4a6c44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 26 | 0x4a6c44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x4a6c44 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a6c44 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a6c44 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a6c44 | (unique, 0x10000196, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a6c44 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a6c44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000196, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4a6c48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x4a6c48 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4a6c48 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4a6c48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4a6c4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 38 | 0x4a6c4c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 39 | 0x4a6c4c | (unique, 0x100000d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a6c4c | (unique, 0x100000de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4a6c4c | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4a6c4c | (unique, 0x100001be, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4a6c4c | (unique, 0x10000226, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4a6c4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001be, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4a6c50 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x4a6c50 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4a6c50 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4a6c50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ce, 8), (const, 0x8, 8) | inferred |
| 49 | 0x4a6c58 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 50 | 0x4a6c5c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 51 | 0x4a6c60 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 52 | 0x4a6c6c | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 53 | 0x4a6c6c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x97, 4) | inferred |
| 54 | 0x4a6c6c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x97, 4) | inferred |
| 55 | 0x4a6c6c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x97, 4) | inferred |
| 56 | 0x4a6c70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x4a6c70 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4a6c70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x18, 8) | inferred |
| 59 | 0x4a6c74 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4a6c74 | if ((unique, 0x31600, 1)) goto (ram, 0x4a6c84, 1) |  | (ram, 0x4a6c84, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x4a6c78 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 62 | 0x4a6c78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 63 | 0x4a6c78 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 64 | 0x4a6c78 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 65 | 0x4a6c7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x4a6c7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 67 | 0x4a6c80 | branch((ram, 0x4a6ca0, 1)) |  | (ram, 0x4a6ca0, 1) | inferred |
| 68 | 0x4a6c84 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x4a6c84 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4a6c84 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x8, 8)) | (unique, 0x100001e6, 8) | (unique, 0x10000126, 8), (const, 0x8, 8) | inferred |
| 71 | 0x4a6c84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e6, 8), (const, 0xc, 8) | inferred |
| 72 | 0x4a6c8c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 73 | 0x4a6c8c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x16b, 4) | inferred |
| 74 | 0x4a6c8c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x16b, 4) | inferred |
| 75 | 0x4a6c8c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x16b, 4) | inferred |
| 76 | 0x4a6c90 | (register, 0x5180, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 77 | 0x4a6c98 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 78 | 0x4a6c98 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x175, 4) | inferred |
| 79 | 0x4a6c98 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x175, 4) | inferred |
| 80 | 0x4a6c98 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x175, 4) | inferred |
| 81 | 0x4a6c9c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x4a6ca0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x4a6ca0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x4a6ca0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 85 | 0x4a6ca0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 86 | 0x4a6ca0 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 87 | 0x4a6ca0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 88 | 0x4a6ca0 | (unique, 0x1000024e, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x1000024e, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 89 | 0x4a6ca0 | (unique, 0x10000252, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (unique, 0x10000252, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 90 | 0x4a6ca0 | (unique, 0x10000256, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000256, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 91 | 0x4a6cb0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 92 | 0x4a6cb4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x5180, 4) | inferred |
| 93 | 0x4a6cb4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x4a6cb8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x4a6cb8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x4a6cc0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf4ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xbf4ccccd, 4) | inferred |
| 97 | 0x4a6cc0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a6ccc, 1) |  | (ram, 0x4a6ccc, 1), (unique, 0x2b00, 1) | inferred |
| 98 | 0x4a6cc4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x4a6cc8 | branch((ram, 0x4a6d18, 1)) |  | (ram, 0x4a6d18, 1) | inferred |
| 100 | 0x4a6ccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x4a6ccc | (unique, 0x10000136, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4a6ccc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000136, 8), (const, 0x18, 8) | inferred |
| 103 | 0x4a6cd0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4a6cd0 | if ((unique, 0x31600, 1)) goto (ram, 0x4a6ce0, 1) |  | (ram, 0x4a6ce0, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x4a6cd4 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 106 | 0x4a6cd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 107 | 0x4a6cd4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 108 | 0x4a6cd4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 109 | 0x4a6cd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x4a6cd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 111 | 0x4a6cdc | branch((ram, 0x4a6cfc, 1)) |  | (ram, 0x4a6cfc, 1) | inferred |
| 112 | 0x4a6ce0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x4a6ce0 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4a6ce0 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0x100001fe, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 115 | 0x4a6ce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fe, 8), (const, 0xc, 8) | inferred |
| 116 | 0x4a6ce8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 117 | 0x4a6ce8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x150, 4) | inferred |
| 118 | 0x4a6ce8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x150, 4) | inferred |
| 119 | 0x4a6ce8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x150, 4) | inferred |
| 120 | 0x4a6cec | (register, 0x5180, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x4a6cf4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 122 | 0x4a6cf4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x15a, 4) | inferred |
| 123 | 0x4a6cf4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4) | inferred |
| 124 | 0x4a6cf4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4) | inferred |
| 125 | 0x4a6cf8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x4a6cfc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x4a6cfc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x4a6cfc | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 129 | 0x4a6d04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000252, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000252, 4) | inferred |
| 130 | 0x4a6d08 | (unique, 0x176400, 4) = float_mult((unique, 0x1000024e, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (unique, 0x1000024e, 4), (register, 0x5180, 4) | inferred |
| 131 | 0x4a6d08 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x4a6d0c | (unique, 0x176400, 4) = float_mult((unique, 0x10000256, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x10000256, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x4a6d0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x4a6d10 | (register, 0x100, 1) = float_lessequal((const, 0x3f4ccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f4ccccd, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x4a6d18 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x100, 1) | inferred |
| 136 | 0x4a6d30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 137 | 0x4a6d30 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6bf8\n0x4a6c34"]
    BB1["Block 1\n0x4a6c34\n0x4a6c34"]
    BB2["Block 2\n0x4a6c34\n0x4a6c40"]
    BB3["Block 3\n0x4a6c40\n0x4a6c40"]
    BB4["Block 4\n0x4a6c40\n0x4a6c74"]
    BB5["Block 5\n0x4a6c84\n0x4a6c9c"]
    BB6["Block 6\n0x4a6c78\n0x4a6c80"]
    BB7["Block 7\n0x4a6ca0\n0x4a6cc0"]
    BB8["Block 8\n0x4a6ccc\n0x4a6cd0"]
    BB9["Block 9\n0x4a6ce0\n0x4a6cf8"]
    BB10["Block 10\n0x4a6cd4\n0x4a6cdc"]
    BB11["Block 11\n0x4a6cfc\n0x4a6d14"]
    BB12["Block 12\n0x4a6cc4\n0x4a6cc8"]
    BB13["Block 13\n0x4a6d18\n0x4a6d30"]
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
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6bf8 | 0x4a6c34 | 0 | 2 |
| 1 | 0x4a6c34 | 0x4a6c34 | 1 | 1 |
| 2 | 0x4a6c34 | 0x4a6c40 | 2 | 2 |
| 3 | 0x4a6c40 | 0x4a6c40 | 1 | 1 |
| 4 | 0x4a6c40 | 0x4a6c74 | 2 | 2 |
| 5 | 0x4a6c84 | 0x4a6c9c | 1 | 1 |
| 6 | 0x4a6c78 | 0x4a6c80 | 1 | 1 |
| 7 | 0x4a6ca0 | 0x4a6cc0 | 2 | 2 |
| 8 | 0x4a6ccc | 0x4a6cd0 | 1 | 2 |
| 9 | 0x4a6ce0 | 0x4a6cf8 | 1 | 1 |
| 10 | 0x4a6cd4 | 0x4a6cdc | 1 | 1 |
| 11 | 0x4a6cfc | 0x4a6d14 | 2 | 1 |
| 12 | 0x4a6cc4 | 0x4a6cc8 | 1 | 1 |
| 13 | 0x4a6d18 | 0x4a6d30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6bf8\n0x4a6c77"]
    BB1["Block 1\n0x4a6c78\n0x4a6c83"]
    BB2["Block 2\n0x4a6c84\n0x4a6c9f"]
    BB3["Block 3\n0x4a6ca0\n0x4a6cc3"]
    BB4["Block 4\n0x4a6cc4\n0x4a6ccb"]
    BB5["Block 5\n0x4a6ccc\n0x4a6cd3"]
    BB6["Block 6\n0x4a6cd4\n0x4a6cdf"]
    BB7["Block 7\n0x4a6ce0\n0x4a6cfb"]
    BB8["Block 8\n0x4a6cfc\n0x4a6d17"]
    BB9["Block 9\n0x4a6d18\n0x4a6d33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a6bf8 | 0x4a6c77 | 32 |
| 1 | 0x4a6c78 | 0x4a6c83 | 3 |
| 2 | 0x4a6c84 | 0x4a6c9f | 7 |
| 3 | 0x4a6ca0 | 0x4a6cc3 | 9 |
| 4 | 0x4a6cc4 | 0x4a6ccb | 2 |
| 5 | 0x4a6ccc | 0x4a6cd3 | 2 |
| 6 | 0x4a6cd4 | 0x4a6cdf | 3 |
| 7 | 0x4a6ce0 | 0x4a6cfb | 7 |
| 8 | 0x4a6cfc | 0x4a6d17 | 7 |
| 9 | 0x4a6d18 | 0x4a6d33 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 7 | 12 |
| 7 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEnt2 | CEntity * |
| parameter | pEnt1 | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    EntitiesGoHeadOn["EntitiesGoHeadOn"]
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> EntitiesGoHeadOn
    Normalise_callee["Normalise"]
    EntitiesGoHeadOn -->|"call"| Normalise_callee
    sinf_callee["sinf"]
    EntitiesGoHeadOn -->|"call"| sinf_callee
    cosf_callee["cosf"]
    EntitiesGoHeadOn -->|"call"| cosf_callee
    sinf_callee["sinf"]
    EntitiesGoHeadOn -->|"call"| sinf_callee
    cosf_callee["cosf"]
    EntitiesGoHeadOn -->|"call"| cosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4a6c6c` | No | Yes | Normalise |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4a6c8c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4a6c98` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4a6ce8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4a6cf4` | No | Yes | cosf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871190` | — | — | INDIRECTION | No | Yes |
| `0x8b1f60` | — | — | DATA | No | Yes |
| `0x4a7204` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a737c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

