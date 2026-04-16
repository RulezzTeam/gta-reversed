# Function: `PhoneAtThisPosition`

> **Qualified Name:** `CPhoneInfo::PhoneAtThisPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3ee8` |
| **Signature** | `bool PhoneAtThisPosition(CPhoneInfo * this, CVector vecPos)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhoneInfo` |
| **Class** | `CPhoneInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4e3ee8` .. `0x4e3f33` |

## Function Metadata

**Comment:**

phones.cpp:517
DWARF DIE: 5aaf08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool PhoneAtThisPosition(CPhoneInfo * this, CVector vecPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e3ee8
 * Qualified namespace: CPhoneInfo
 * Class / struct (namespace): CPhoneInfo
 * Signature: bool PhoneAtThisPosition(CPhoneInfo * this, CVector vecPos)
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
 * TYPE: RwReal * | RwReal
 * TYPE: CPhoneInfo * | CPhoneInfo
 * TYPE: long | long
 */

/* phones.cpp:517
   DWARF DIE: 5aaf08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool PhoneAtThisPosition(CPhoneInfo * this, CVector vecPos) */

bool __thiscall CPhoneInfo::PhoneAtThisPosition(CPhoneInfo *this,CVector vecPos)

{
  long lVar1;
  RwReal *pRVar2;
  
                    /* Unresolved local var: Int32 i@[???]
                       Unresolved local var: Int32 nNearestPhoneIndex@[???]
                       Unresolved local var: CVector vecOffset@[???] */
  if (0 < this->nNumPhones) {
    lVar1 = 0;
    pRVar2 = &this->ms_aPhone[0].vecPosition.super_RwV3d.y;
    do {
      if ((vecPos.super_RwV3d.x == ((RwV3d *)(pRVar2 + -1))->x) && (vecPos.super_RwV3d.y == *pRVar2)
         ) {
        return true;
      }
      lVar1 = lVar1 + 1;
      pRVar2 = pRVar2 + 0x14;
    } while (lVar1 < this->nNumPhones);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3ee8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 1 | `0x4e3ee8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4e3ee8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4e3ee8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4e3ee8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e3ef0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 6 | `0x4e3ef0` | **CBRANCH** | `` | `(ram, 0x4e3f24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4e3ef4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4e3ef8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e3ef8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e3ef8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e3ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000062, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e3efc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 13 | `0x4e3efc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4e3efc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4e3efc` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4e3efc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e3efc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 18 | `0x4e3f00` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 19 | `0x4e3f04` | **CBRANCH** | `` | `(ram, 0x4e3f14, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4e3f08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 21 | `0x4e3f0c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 22 | `0x4e3f10` | **CBRANCH** | `` | `(ram, 0x4e3f2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4e3f14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x4e3f1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4e3f20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 26 | `0x4e3f20` | **CBRANCH** | `` | `(ram, 0x4e3efc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4e3f28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x4e3f28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x4e3f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x4e3f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecPos | (VARIABLE, 0x0, 12) | ? | — | 96 | 97 | 1 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 158 | 203 | 45 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 158 | 198 | 40 |
| pRVar2 | (register, 0x4050, 8) | ? | — | 44 | 198 | 154 |
| this | (register, 0x4000, 8) | ? | — | 193 | 194 | 1 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 65 | 156 | 91 |
| lVar1 | (register, 0x4048, 8) | ? | — | 65 | 156 | 91 |
| lVar1 | (register, 0x4048, 8) | ? | — | 15 | 156 | 141 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPhoneInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4050, 8) | 0x4e3efc | PTRADD@0x4e3efc, LOAD@0x4e3f08, PTRADD@0x4e3f1c |
| lVar1 | (register, 0x4048, 8) | 0x4e3efc | INT_ADD@0x4e3f14 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e3ee8 | — |
| block_1 | BlockNode | B1 | 0x4e3ef4 | — |
| block_2 | BlockNode | B2 | 0x4e3efc | — |
| block_3 | BlockNode | B3 | 0x4e3f08 | — |
| block_4 | BlockNode | B4 | 0x4e3f2c | — |
| block_5 | BlockNode | B5 | 0x4e3f14 | — |
| block_6 | BlockNode | B6 | 0x4e3f24 | — |
| stmt_0 | StmtNode | load | 0x4e3ee8 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e3ee8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e3ee8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e3ee8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e3ee8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e3ef0 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4e3ef0 | 6 |
| expr_13 | ExprNode | None (ram, 0x4e3f24, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e3ef4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e3ef8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e3ef8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e3ef8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e3ef8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000062, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4e3efc | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e3efc | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e3efc | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e3efc | 15 |
| expr_31 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_32 | StmtNode | assignment | 0x4e3efc | 16 |
| expr_33 | ExprNode | (unique, 0x10000042, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e3efc | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e3f00 | 18 |
| expr_37 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4e3f04 | 19 |
| expr_39 | ExprNode | None (ram, 0x4e3f14, 1), (register, 0x101, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4e3f08 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e3f0c | 21 |
| expr_43 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4e3f10 | 22 |
| expr_45 | ExprNode | None (ram, 0x4e3f2c, 1), (register, 0x101, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e3f14 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e3f1c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x14, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e3f20 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4e3f20 | 26 |
| expr_53 | ExprNode | None (ram, 0x4e3efc, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | return | 0x4e3f28 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e3f28 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | return | 0x4e3f30 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e3f30 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e3ee8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 1 | 0x4e3ee8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x4e3ee8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x4e3ee8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x4e3ee8 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4e3ef0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 6 | 0x4e3ef0 | if ((unique, 0x2400, 1)) goto (ram, 0x4e3f24, 1) |  | (ram, 0x4e3f24, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x4e3ef4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x4e3ef8 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4e3ef8 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4e3ef8 | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4e3ef8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000062, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4e3efc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 13 | 0x4e3efc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x4e3efc | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x4e3efc | (unique, 0x1000007a, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000007a, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 16 | 0x4e3efc | (unique, 0x10000042, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4e3efc | (unique, 0xcb00, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000007a, 8) | inferred |
| 18 | 0x4e3f00 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x4e3f04 | if ((register, 0x101, 1)) goto (ram, 0x4e3f14, 1) |  | (ram, 0x4e3f14, 1), (register, 0x101, 1) | inferred |
| 20 | 0x4e3f08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 21 | 0x4e3f0c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x4e3f10 | if ((register, 0x101, 1)) goto (ram, 0x4e3f2c, 1) |  | (ram, 0x4e3f2c, 1), (register, 0x101, 1) | inferred |
| 23 | 0x4e3f14 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 24 | 0x4e3f1c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 25 | 0x4e3f20 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x4e3f20 | if ((unique, 0x2400, 1)) goto (ram, 0x4e3efc, 1) |  | (ram, 0x4e3efc, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x4e3f28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x4e3f28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x4e3f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x4e3f30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3ee8\n0x4e3ef0"]
    BB1["Block 1\n0x4e3ef4\n0x4e3ef8"]
    BB2["Block 2\n0x4e3efc\n0x4e3f04"]
    BB3["Block 3\n0x4e3f08\n0x4e3f10"]
    BB4["Block 4\n0x4e3f2c\n0x4e3f30"]
    BB5["Block 5\n0x4e3f14\n0x4e3f20"]
    BB6["Block 6\n0x4e3f24\n0x4e3f28"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3ee8 | 0x4e3ef0 | 0 | 2 |
| 1 | 0x4e3ef4 | 0x4e3ef8 | 1 | 1 |
| 2 | 0x4e3efc | 0x4e3f04 | 2 | 2 |
| 3 | 0x4e3f08 | 0x4e3f10 | 1 | 2 |
| 4 | 0x4e3f2c | 0x4e3f30 | 1 | 0 |
| 5 | 0x4e3f14 | 0x4e3f20 | 2 | 2 |
| 6 | 0x4e3f24 | 0x4e3f28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3ee8\n0x4e3ef3"]
    BB1["Block 1\n0x4e3ef4\n0x4e3efb"]
    BB2["Block 2\n0x4e3efc\n0x4e3f07"]
    BB3["Block 3\n0x4e3f08\n0x4e3f13"]
    BB4["Block 4\n0x4e3f14\n0x4e3f23"]
    BB5["Block 5\n0x4e3f24\n0x4e3f2b"]
    BB6["Block 6\n0x4e3f2c\n0x4e3f33"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e3ee8 | 0x4e3ef3 | 3 |
| 1 | 0x4e3ef4 | 0x4e3efb | 2 |
| 2 | 0x4e3efc | 0x4e3f07 | 3 |
| 3 | 0x4e3f08 | 0x4e3f13 | 3 |
| 4 | 0x4e3f14 | 0x4e3f23 | 4 |
| 5 | 0x4e3f24 | 0x4e3f2b | 2 |
| 6 | 0x4e3f2c | 0x4e3f33 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPhoneInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8724f0` | — | — | INDIRECTION | No | Yes |
| `0x8b7458` | — | — | DATA | No | Yes |

## Class Context: `CPhoneInfo`

```mermaid
classDiagram
    class CPhoneInfo {
        Int32 nNumPhones
        Int32 nNumScriptPhones
        CPhone[50] ms_aPhone
        CPhoneInfo()
        ~CPhoneInfo()
        Initialise()
        Shutdown()
        FindNearestFreePhone()
    }
    note "No inheritance relations found"
```

