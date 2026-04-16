# Function: `SphereCastVsBBox`

> **Qualified Name:** `CCollision::SphereCastVsBBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a2da4` |
| **Signature** | `bool SphereCastVsBBox(CColSphere * pA, CColSphere * pB, CColBox * pBox)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x4a2da4` .. `0x4a2e3f` |

## Function Metadata

**Comment:**

Collision.cpp:7445
DWARF DIE: 4a6ebd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a2da4
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool SphereCastVsBBox(CColSphere * pA, CColSphere * pB, CColBox * pBox)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CColLine @ 0x3281a0 | CColLine
 * CALLEE: TestLineBox_DW @ 0x49da3c | CCollision
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: CColSphere * | CColSphere
 * TYPE: CColBox * | CColBox
 * TYPE: /DWARF/ColBox.h/CBox
pack()
Structure CBox {
   0   CVector   12   m_vecMin   ""
   12   CVector   1 | /DWARF/ColBox.h/CBox
pack()
Structure CBox {
   0   CVector   12   m_vecMin   ""
   12   CVector   12   m_vecMax   ""
}
Length: 24 Alignment: 4
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 */

/* Collision.cpp:7445
   DWARF DIE: 4a6ebd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::SphereCastVsBBox(CColSphere *pA,CColSphere *pB,CColBox *pBox)

{
  bool bVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  CColLine CStack_50;
  CBox local_30;
  undefined4 uStack_18;
  
                    /* Unresolved local var: float rad@[???]
                       Unresolved local var: CColLine line@[???]
                       Unresolved local var: CColBox bigBox@[???] */
  uVar6 = *(undefined8 *)&(pBox->super_CBox).m_vecMax.super_RwV3d.z;
  uVar4 = (pBox->super_CBox).m_vecMax.super_RwV3d.y;
  uVar7 = *(undefined8 *)&(pBox->super_CBox).m_vecMin.super_RwV3d.z;
  uVar2 = (pBox->super_CBox).m_vecMin.super_RwV3d.x;
  uVar5 = (pBox->super_CBox).m_vecMin.super_RwV3d.y;
  local_30.m_vecMin.super_RwV3d.z = (RwReal)uVar7;
  local_30.m_vecMax.super_RwV3d.x = (RwReal)((ulong)uVar7 >> 0x20);
  fVar3 = (pA->super_CSphere).m_fRadius;
  local_30.m_vecMin.super_RwV3d.y = (float)uVar5 - fVar3;
  local_30.m_vecMin.super_RwV3d.x = (float)uVar2 - fVar3;
  local_30.m_vecMin.super_RwV3d.z = local_30.m_vecMin.super_RwV3d.z - fVar3;
  local_30.m_vecMax.super_RwV3d.x = fVar3 + local_30.m_vecMax.super_RwV3d.x;
  local_30.m_vecMax.super_RwV3d.y = fVar3 + (float)uVar4;
  local_30.m_vecMax.super_RwV3d.z = (RwReal)uVar6;
  stack0xffffffffffffffe4 =
       CONCAT44((int)((ulong)uVar6 >> 0x20),fVar3 + local_30.m_vecMax.super_RwV3d.z);
  CColLine::CColLine(&CStack_50,(CVector *)pA,(CVector *)pB);
                    /* Begin: inline bool TestLineBox(CColLine * line, CBox * box) */
  bVar1 = TestLineBox_DW(&CStack_50,&local_30);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a2da4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4a2da4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a2db0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 3 | `0x4a2db0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a2db0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000072, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a2db0` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a2db0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a2db0` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a2db0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a2db0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a2db0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a2db0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 12 | `0x4a2db0` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 13 | `0x4a2dc4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 14 | `0x4a2dc4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a2dc4` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a2dc4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a2dc4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a2dc4` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a2dc4` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a2dc4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a2dc4` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a2dc4` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a2dc4` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a2dc4` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a2dc4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a2dc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 27 | `0x4a2dc4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 28 | `0x4a2dc4` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 29 | `0x4a2dd0` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x4a2dd0` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001a2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x4a2dd0` | **INT_RIGHT** | `(unique, 0x100001a2, 8)` | `(unique, 0x100001c2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x4a2dd0` | **CAST** | `(unique, 0x100001c2, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 33 | `0x4a2dd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x4a2dd4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a2dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a2ddc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100001ca, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 37 | `0x4a2ddc` | **CAST** | `(unique, 0x100001ca, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 38 | `0x4a2de8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100001ce, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 39 | `0x4a2de8` | **CAST** | `(unique, 0x100001ce, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 40 | `0x4a2dec` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 41 | `0x4a2dec` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 42 | `0x4a2dec` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 43 | `0x4a2df4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 44 | `0x4a2e00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| 45 | `0x4a2e0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x100001d2, 4)` | Floating-point addition |
| 46 | `0x4a2e0c` | **CAST** | `(unique, 0x100001d2, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 47 | `0x4a2e14` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5008, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x4a2e18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| 49 | `0x4a2e1c` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001aa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x4a2e1c` | **PIECE** | `(stack, 0xffffffffffffffe4, 8)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 51 | `0x4a2e1c` | **INT_RIGHT** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001d6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x4a2e1c` | **CAST** | `(unique, 0x100001d6, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 53 | `0x4a2e20` | **CALL** | `` | `(ram, 0x3281a0, 8), (register, 0x8, 8), (unique, 0x100001de, 8), (uni...` | Direct function call |
| 54 | `0x4a2e20` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4a2e20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5020, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4a2e20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5020, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4a2e20` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x5020, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4a2e20` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 8)` | `(stack, 0xffffffffffffffe4, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4a2e20` | **CAST** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x4a2e20` | **CAST** | `(unique, 0x100001e6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x4a2e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a2e2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49da3c, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x4a2e2c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4a2e2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4a2e2c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4a2e2c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4a2e2c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 8)` | `(stack, 0xffffffffffffffe4, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4a2e3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x4a2e3c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 126 | 171 | 45 |
| uVar2 | (register, 0x5000, 4) | ? | — | 305 | 314 | 9 |
| pA | (register, 0x4000, 8) | ? | — | 268 | 318 | 50 |
| pBox | (register, 0x4010, 8) | ? | — | 263 | 300 | 37 |
| pB | (register, 0x4008, 8) | ? | — | 319 | 319 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 234 | 235 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 235 | 236 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 236 | 236 | 0 |
| uVar7 | (register, 0x5008, 8) | ? | — | 152 | 313 | 161 |
| uVar5 | (register, 0x5004, 4) | ? | — | 306 | 315 | 9 |
| uVar6 | (register, 0x5008, 8) | ? | — | 149 | 317 | 168 |
| fVar3 | (register, 0x5000, 4) | ? | — | 32 | 108 | 76 |
| uVar4 | (register, 0x5004, 4) | ? | — | 295 | 316 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pA | CColSphere * | 1 |
| pBox | CColBox * | 1 |
| pB | CColSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a2da4 | — |
| stmt_0 | StmtNode | assignment | 0x4a2da4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a2da4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4a2db0 | 2 |
| expr_5 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a2db0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000072, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a2db0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000072, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a2db0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a2db0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a2db0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000142, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a2db0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a2db0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a2db0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4a2db0 | 11 |
| expr_23 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a2db0 | 12 |
| expr_25 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4a2dc4 | 13 |
| expr_27 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a2dc4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a2dc4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a2dc4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a2dc4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a2dc4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000162, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a2dc4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a2dc4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a2dc4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a2dc4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000182, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a2dc4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a2dc4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a2dc4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a2dc4 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4a2dc4 | 27 |
| expr_55 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a2dc4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a2dd0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a2dd0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x100001a2, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a2dd0 | 31 |
| expr_63 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100001c2, 8), (const, 0x20, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a2dd0 | 32 |
| expr_65 | ExprNode | (unique, 0x100001c2, 8) (register, 0x5008, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4a2dd4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a2dd4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a2dd4 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a2ddc | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (unique, 0x100001ca, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a2ddc | 37 |
| expr_75 | ExprNode | (unique, 0x100001ca, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a2de8 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (unique, 0x100001ce, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a2de8 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ce, 4) (register, 0x5004, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a2dec | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x4a2dec | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a2dec | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a2df4 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a2e00 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a2e0c | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x100001d2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a2e0c | 46 |
| expr_93 | ExprNode | (unique, 0x100001d2, 4) (register, 0x5004, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a2e14 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a2e18 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffe4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a2e1c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x100001aa, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a2e1c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffe4, 8) (stack, 0xffffffffffffffe8, 4), (register, 0x5... | — | — |
| stmt_102 | StmtNode | assignment | 0x4a2e1c | 51 |
| expr_103 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001d6, 8), (const, 0x20, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a2e1c | 52 |
| expr_105 | ExprNode | (unique, 0x100001d6, 8) (register, 0x5008, 8) | — | — |
| stmt_106 | StmtNode | call | 0x4a2e20 | 53 |
| expr_107 | ExprNode | None (ram, 0x3281a0, 8), (register, 0x8, 8), (unique, 0x100001de, 8), (unique... | — | — |
| stmt_108 | StmtNode | assignment | 0x4a2e20 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x74, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a2e20 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5020, 4), (const, 0x74, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a2e20 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5020, 4), (const, 0x74, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a2e20 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x5020, 4), (const, 0x74, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a2e20 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffe4, 8) (stack, 0xffffffffffffffe4, 8), (const, 0x74, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a2e20 | 59 |
| expr_119 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a2e20 | 60 |
| expr_121 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a2e28 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x4a2e2c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x49da3c, 8), (register, 0x8, 8), (unique, 0x2370... | — | — |
| stmt_126 | StmtNode | assignment | 0x4a2e2c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x7e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a2e2c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a2e2c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x7e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a2e2c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x7e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a2e2c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffe4, 8) (stack, 0xffffffffffffffe4, 8), (const, 0x7e, 4) | — | — |
| stmt_136 | StmtNode | return | 0x4a2e3c | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a2e3c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a2da4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x4a2da4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x4a2db0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 3 | 0x4a2db0 | (unique, 0x10000072, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a2db0 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000072, 8), (const, 0xc, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000072, 8), (const, 0xc, 8) | inferred |
| 5 | 0x4a2db0 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a2db0 | (unique, 0x10000012, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4a2db0 | (unique, 0x10000142, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a2db0 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0xc, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0xc, 8) | inferred |
| 9 | 0x4a2db0 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a2db0 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x4, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4a2db0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 12 | 0x4a2db0 | (unique, 0x100001b2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100001b2, 8) | (unique, 0x10000012, 8) | inferred |
| 13 | 0x4a2dc4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 14 | 0x4a2dc4 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a2dc4 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a2dc4 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a2dc4 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4a2dc4 | (unique, 0x10000162, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a2dc4 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a2dc4 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a2dc4 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a2dc4 | (unique, 0x10000182, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a2dc4 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a2dc4 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a2dc4 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x4, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x4, 8) | inferred |
| 26 | 0x4a2dc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 27 | 0x4a2dc4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 28 | 0x4a2dc4 | (unique, 0x100001ba, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000001a, 8) | inferred |
| 29 | 0x4a2dd0 | (stack, 0xffffffffffffffd8, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 30 | 0x4a2dd0 | (stack, 0xffffffffffffffdc, 4) = subpiece((unique, 0x100001a2, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x100001a2, 8), (const, 0x0, 4) | inferred |
| 31 | 0x4a2dd0 | (unique, 0x100001a2, 8) = int_right((unique, 0x100001c2, 8), (const, 0x20, 4)) | (unique, 0x100001a2, 8) | (unique, 0x100001c2, 8), (const, 0x20, 4) | inferred |
| 32 | 0x4a2dd0 | (unique, 0x100001c2, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001c2, 8) | (register, 0x5008, 8) | inferred |
| 33 | 0x4a2dd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x4a2dd4 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4a2dd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0xc, 8) | inferred |
| 36 | 0x4a2ddc | (register, 0x5020, 4) = float_sub((unique, 0x100001ca, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x100001ca, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x4a2ddc | (unique, 0x100001ca, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001ca, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x4a2de8 | (register, 0x5020, 4) = float_sub((unique, 0x100001ce, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x100001ce, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x4a2de8 | (unique, 0x100001ce, 4) = cast((register, 0x5004, 4)) | (unique, 0x100001ce, 4) | (register, 0x5004, 4) | inferred |
| 40 | 0x4a2dec | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 41 | 0x4a2dec | (stack, 0xffffffffffffffd4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4) | inferred |
| 42 | 0x4a2dec | (stack, 0xffffffffffffffd0, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5020, 4) | inferred |
| 43 | 0x4a2df4 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x4a2e00 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffffdc, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 45 | 0x4a2e0c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x100001d2, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x100001d2, 4) | inferred |
| 46 | 0x4a2e0c | (unique, 0x100001d2, 4) = cast((register, 0x5004, 4)) | (unique, 0x100001d2, 4) | (register, 0x5004, 4) | inferred |
| 47 | 0x4a2e14 | (stack, 0xffffffffffffffe4, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4a2e18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffffe4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffe4, 4) | inferred |
| 49 | 0x4a2e1c | (stack, 0xffffffffffffffe8, 4) = subpiece((unique, 0x100001aa, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x100001aa, 8), (const, 0x0, 4) | inferred |
| 50 | 0x4a2e1c | (stack, 0xffffffffffffffe4, 8) = piece((stack, 0xffffffffffffffe8, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffe4, 8) | (stack, 0xffffffffffffffe8, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x4a2e1c | (unique, 0x100001aa, 8) = int_right((unique, 0x100001d6, 8), (const, 0x20, 4)) | (unique, 0x100001aa, 8) | (unique, 0x100001d6, 8), (const, 0x20, 4) | inferred |
| 52 | 0x4a2e1c | (unique, 0x100001d6, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001d6, 8) | (register, 0x5008, 8) | inferred |
| 53 | 0x4a2e20 | (ram, 0x3281a0, 8)((register, 0x8, 8), (unique, 0x100001de, 8), (unique, 0x100001e6, 8)) |  | (ram, 0x3281a0, 8), (register, 0x8, 8), (unique, 0x100001de, 8), (u... | inferred |
| 54 | 0x4a2e20 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x74, 4) | inferred |
| 55 | 0x4a2e20 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5020, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5020, 4), (const, 0x74, 4) | inferred |
| 56 | 0x4a2e20 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x5020, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5020, 4), (const, 0x74, 4) | inferred |
| 57 | 0x4a2e20 | (stack, 0xffffffffffffffe0, 4) = indirect((register, 0x5020, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x5020, 4), (const, 0x74, 4) | inferred |
| 58 | 0x4a2e20 | (stack, 0xffffffffffffffe4, 8) = indirect((stack, 0xffffffffffffffe4, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffe4, 8) | (stack, 0xffffffffffffffe4, 8), (const, 0x74, 4) | inferred |
| 59 | 0x4a2e20 | (unique, 0x100001de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x4a2e20 | (unique, 0x100001e6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001e6, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x4a2e28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 62 | 0x4a2e2c | (register, 0x4000, 1) = (ram, 0x49da3c, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x49da3c, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x4a2e2c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x7e, 4) | inferred |
| 64 | 0x4a2e2c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7e, 4) | inferred |
| 65 | 0x4a2e2c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x7e, 4) | inferred |
| 66 | 0x4a2e2c | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x7e, 4) | inferred |
| 67 | 0x4a2e2c | (stack, 0xffffffffffffffe4, 8) = indirect((stack, 0xffffffffffffffe4, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffe4, 8) | (stack, 0xffffffffffffffe4, 8), (const, 0x7e, 4) | inferred |
| 68 | 0x4a2e3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x4a2e3c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1[16] | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2da4\n0x4a2e3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a2da4 | 0x4a2e3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2da4\n0x4a2e3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a2da4 | 0x4a2e3f | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pA | CColSphere * |
| parameter | pBox | CColBox * |
| parameter | pB | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x49da3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SphereCastVsBBox["SphereCastVsBBox"]
    CColLine_callee["CColLine"]
    SphereCastVsBBox -->|"call"| CColLine_callee
    TestLineBox_DW_callee["TestLineBox_DW"]
    SphereCastVsBBox -->|"call"| TestLineBox_DW_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CColLine` | `CColLine` | `0x3281a0` | `0x4a2e20` | No | Yes | CColLine |
| `TestLineBox_DW` | `CCollision` | `0x49da3c` | `0x4a2e2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ed0` | — | — | INDIRECTION | No | Yes |
| `0x8b1478` | — | — | DATA | No | Yes |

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

