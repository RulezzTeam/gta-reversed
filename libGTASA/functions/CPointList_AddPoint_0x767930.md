# Function: `AddPoint`

> **Qualified Name:** `CPointList::AddPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767930` |
| **Signature** | `void AddPoint(CPointList * this, CVector NewPoint)` |
| **Return Type** | `void` |
| **Namespace** | `CPointList` |
| **Class** | `CPointList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x767930` .. `0x767957` |

## Function Metadata

**Comment:**

formation.cpp:240
DWARF DIE: 109a78b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddPoint(CPointList * this, CVector NewPoint)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767930
 * Qualified namespace: CPointList
 * Class / struct (namespace): CPointList
 * Signature: void AddPoint(CPointList * this, CVector NewPoint)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: int | int
 * TYPE: CPointList * | CPointList
 */

/* formation.cpp:240
   DWARF DIE: 109a78b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddPoint(CPointList * this, CVector NewPoint) */

void __thiscall CPointList::AddPoint(CPointList *this,CVector NewPoint)

{
  int iVar1;
  
  iVar1 = this->m_nPoints;
  if (iVar1 < 0x18) {
    this->m_nPoints = iVar1 + 1;
    this->m_aPoints[iVar1].super_RwV3d.x = NewPoint.super_RwV3d.x;
    this->m_aPoints[iVar1].super_RwV3d.y = NewPoint.super_RwV3d.y;
    this->m_aPoints[iVar1].super_RwV3d.z = NewPoint.super_RwV3d.z;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767930` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 1 | `0x767930` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x767930` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x767930` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x767930` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x767930` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x767930` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x767930` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x767938` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 9 | `0x767938` | **CBRANCH** | `` | `(ram, 0x767954, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x767940` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x767948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x767948` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76794c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 14 | `0x76794c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 15 | `0x76794c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76794c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76794c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x76794c` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x76794c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76794c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76794c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x76794c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x767950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 24 | `0x767950` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x767950` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x767950` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x767950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x767954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewPoint | (VARIABLE, 0x0, 12) | ? | — | 39 | 42 | 3 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 1 | 78 | 77 |
| this | (register, 0x4000, 8) | ? | — | 69 | 87 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewPoint | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPointList * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767930 | — |
| block_1 | BlockNode | B1 | 0x76793c | — |
| block_2 | BlockNode | B2 | 0x767954 | — |
| stmt_0 | StmtNode | load | 0x767930 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x767930 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x767930 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x767930 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x767930 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x767930 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x767930 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x767930 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x767938 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x767938 | 9 |
| expr_19 | ExprNode | None (ram, 0x767954, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x767940 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | store | 0x767948 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x767948 | 12 |
| expr_25 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x76794c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | store | 0x76794c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x76794c | 15 |
| expr_31 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76794c | 16 |
| expr_33 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76794c | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x76794c | 18 |
| expr_37 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000006d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x76794c | 19 |
| expr_39 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76794c | 20 |
| expr_41 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76794c | 21 |
| expr_43 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000a5, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76794c | 22 |
| expr_45 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x767950 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x767950 | 24 |
| expr_49 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x767950 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000085, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x767950 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x767950 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | return | 0x767954 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x767930 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 1 | 0x767930 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x767930 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x767930 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x767930 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x767930 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x767930 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x767930 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x767938 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x18, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x18, 4) | inferred |
| 9 | 0x767938 | if ((unique, 0x2800, 1)) goto (ram, 0x767954, 1) |  | (ram, 0x767954, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x767940 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 11 | 0x767948 | *((unique, 0x10000045, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x767948 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x76794c | *((unique, 0x100000e5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (register, 0x5000, 4) | exact |
| 14 | 0x76794c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 15 | 0x76794c | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 16 | 0x76794c | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 17 | 0x76794c | (unique, 0xef00, 8) = ptradd((unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 18 | 0x76794c | (unique, 0x1000009d, 8) = ptradd((unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 19 | 0x76794c | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x76794c | (unique, 0x100000cd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x76794c | (unique, 0x282500, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000a5, 8), (const, 0x4, 8) | inferred |
| 22 | 0x76794c | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 23 | 0x767950 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 24 | 0x767950 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 25 | 0x767950 | (unique, 0x100000b5, 8) = ptradd((unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 26 | 0x767950 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 27 | 0x767950 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | inferred |
| 28 | 0x767954 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x767930\n0x767938"]
    BB1["Block 1\n0x76793c\n0x767950"]
    BB2["Block 2\n0x767954\n0x767954"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767930 | 0x767938 | 0 | 2 |
| 1 | 0x76793c | 0x767950 | 1 | 1 |
| 2 | 0x767954 | 0x767954 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x767930\n0x76793b"]
    BB1["Block 1\n0x76793c\n0x767953"]
    BB2["Block 2\n0x767954\n0x767957"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767930 | 0x76793b | 3 |
| 1 | 0x76793c | 0x767953 | 6 |
| 2 | 0x767954 | 0x767957 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewPoint | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPointList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000045, 8) |
| global_write | addr: (unique, 0x100000e5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884500` | — | — | INDIRECTION | No | Yes |
| `0x9016e8` | — | — | DATA | No | Yes |

## Class Context: `CPointList`

```mermaid
classDiagram
    class CPointList {
        Int32 m_nPoints
        CVector[24] m_aPoints
        bool[24] m_aPointHasBeenClaimed
        Empty()
        Empty()
        AddPoint()
        MergeListsRemovingDoubles()
    }
    note "No inheritance relations found"
```

