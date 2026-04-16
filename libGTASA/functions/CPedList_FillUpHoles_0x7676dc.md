# Function: `FillUpHoles`

> **Qualified Name:** `CPedList::FillUpHoles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7676dc` |
| **Signature** | `void FillUpHoles(CPedList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x7676dc` .. `0x76773b` |

## Function Metadata

**Comment:**

formation.cpp:185
DWARF DIE: 1098fc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FillUpHoles(CPedList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7676dc
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void FillUpHoles(CPedList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: CPedList * | CPedList
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:185
   DWARF DIE: 1098fc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FillUpHoles(CPedList * this) */

void __thiscall CPedList::FillUpHoles(CPedList *this)

{
  long lVar1;
  int iVar2;
  long lVar3;
  CPed *pCVar4;
  
                    /* Unresolved local var: Int32 ReadPos@[???]
                       Unresolved local var: Int32 WritePos@[???] */
  iVar2 = 0;
  lVar3 = 8;
  do {
    pCVar4 = *(CPed **)((long)this->m_aMembers + lVar3 + -8);
    if (pCVar4 != (CPed *)0x0) {
      lVar1 = (long)iVar2;
      iVar2 = iVar2 + 1;
      this->m_aMembers[lVar1] = pCVar4;
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0xf8);
  if (iVar2 < 0x1e) {
    memset(this->m_aMembers + iVar2,0,(ulong)(0x1d - iVar2) * 8 + 8);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7676dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7676e0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 2 | `0x7676e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x7676e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7676e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7676e4` | **INT_ADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 6 | `0x7676e4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7676e4` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (unique, 0x1000001b, 8)` | Integer addition |
| 8 | `0x7676e4` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 9 | `0x7676e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 10 | `0x7676e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7676e8` | **CBRANCH** | `` | `(ram, 0x7676f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7676ec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x7676f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x7676f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 15 | `0x7676f4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7676f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7676f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 18 | `0x7676f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7676fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xf8, 8)` | Integer inequality comparison (!=) |
| 20 | `0x767700` | **CBRANCH** | `` | `(ram, 0x7676e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x767708` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 22 | `0x767708` | **CBRANCH** | `` | `(ram, 0x767738, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 23 | `0x767718` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x76771c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1d, 4), (register, 0x4040, 4)` | Integer subtraction |
| 25 | `0x76771c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x767720` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 27 | `0x767724` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x767724` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000063, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x767728` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 30 | `0x767730` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 31 | `0x767738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0xb700, 8) | ? | — | 10 | 238 | 228 |
| this | (register, 0x4000, 8) | ? | — | 228 | 236 | 8 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 7 | 28 | 21 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 23 | 215 | 192 |
| iVar2 | (register, 0x4040, 4) | ? | — | 10 | 215 | 205 |
| iVar2 | (register, 0x4040, 4) | ? | — | 213 | 214 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 60 | 215 | 155 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 32 | 202 | 170 |
| lVar3 | (register, 0x4048, 8) | ? | — | 32 | 227 | 195 |
| lVar3 | (register, 0x4048, 8) | ? | — | 2 | 202 | 200 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x7676e4 | INT_SEXT@0x7676ec, INT_ADD@0x7676f0, MULTIEQUAL@0x7676f8 |
| iVar2 | (register, 0x4040, 4) | 0x7676f8 | MULTIEQUAL@0x7676e4, INT_SLESS@0x767708, INT_SEXT@0x767718, INT_SUB@0x76771c |
| lVar3 | (register, 0x4048, 8) | 0x7676e4 | INT_ADD@0x7676e4, INT_ADD@0x7676f8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7676dc | — |
| block_1 | BlockNode | B1 | 0x7676e4 | — |
| block_2 | BlockNode | B2 | 0x7676ec | — |
| block_3 | BlockNode | B3 | 0x7676f8 | — |
| block_4 | BlockNode | B4 | 0x767704 | — |
| block_5 | BlockNode | B5 | 0x76770c | — |
| block_6 | BlockNode | B6 | 0x767738 | — |
| stmt_0 | StmtNode | assignment | 0x7676dc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7676e0 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7676e4 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7676e4 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7676e4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7676e4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7676e4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7676e4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7676e4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000023, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7676e4 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7676e8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7676e8 | 11 |
| expr_23 | ExprNode | None (ram, 0x7676f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7676ec | 12 |
| expr_25 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7676f0 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | store | 0x7676f4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7676f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7676f4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | assignment | 0x7676f8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7676f8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7676fc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xf8, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x767700 | 20 |
| expr_41 | ExprNode | None (ram, 0x7676e4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x767708 | 21 |
| expr_43 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x1e, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x767708 | 22 |
| expr_45 | ExprNode | None (ram, 0x767738, 1), (unique, 0x2800, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x767718 | 23 |
| expr_47 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x76771c | 24 |
| expr_49 | ExprNode | (unique, 0x79a00, 4) (const, 0x1d, 4), (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76771c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x767720 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x767724 | 27 |
| expr_55 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x767724 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000063, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x767728 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x767730 | 30 |
| expr_61 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23... | — | — |
| stmt_62 | StmtNode | return | 0x767738 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7676dc | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7676e0 | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 2 | 0x7676e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x7676e4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x7676e4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 5 | 0x7676e4 | (unique, 0x1000001b, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000001b, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 6 | 0x7676e4 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7676e4 | (unique, 0x1000008b, 8) = (unique, 0x10000083, 8) + (unique, 0x1000001b, 8) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (unique, 0x1000001b, 8) | exact |
| 8 | 0x7676e4 | (unique, 0x10000083, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000023, 8) | inferred |
| 9 | 0x7676e4 | (unique, 0xe300, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008b, 8) | inferred |
| 10 | 0x7676e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7676e8 | if ((unique, 0x31600, 1)) goto (ram, 0x7676f8, 1) |  | (ram, 0x7676f8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x7676ec | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 13 | 0x7676f0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 14 | 0x7676f4 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 15 | 0x7676f4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7676f4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000043, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7676f8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 18 | 0x7676f8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x7676fc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xf8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xf8, 8) | inferred |
| 20 | 0x767700 | if ((register, 0x108, 1)) goto (ram, 0x7676e4, 1) |  | (ram, 0x7676e4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x767708 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x1e, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x1e, 4) | inferred |
| 22 | 0x767708 | if ((unique, 0x2800, 1)) goto (ram, 0x767738, 1) |  | (ram, 0x767738, 1), (unique, 0x2800, 1) | inferred |
| 23 | 0x767718 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 24 | 0x76771c | (unique, 0x79a00, 4) = (const, 0x1d, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x1d, 4), (register, 0x4040, 4) | exact |
| 25 | 0x76771c | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 26 | 0x767720 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 27 | 0x767724 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x767724 | (unique, 0x23700, 8) = ptradd((unique, 0x10000063, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000063, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 29 | 0x767728 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 30 | 0x767730 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique,... | inferred |
| 31 | 0x767738 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7676dc\n0x7676e0"]
    BB1["Block 1\n0x7676e4\n0x7676e8"]
    BB2["Block 2\n0x7676ec\n0x7676f4"]
    BB3["Block 3\n0x7676f8\n0x767700"]
    BB4["Block 4\n0x767704\n0x767708"]
    BB5["Block 5\n0x76770c\n0x767734"]
    BB6["Block 6\n0x767738\n0x767738"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7676dc | 0x7676e0 | 0 | 1 |
| 1 | 0x7676e4 | 0x7676e8 | 2 | 2 |
| 2 | 0x7676ec | 0x7676f4 | 1 | 1 |
| 3 | 0x7676f8 | 0x767700 | 2 | 2 |
| 4 | 0x767704 | 0x767708 | 1 | 2 |
| 5 | 0x76770c | 0x767734 | 1 | 1 |
| 6 | 0x767738 | 0x767738 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7676dc\n0x7676e3"]
    BB1["Block 1\n0x7676e4\n0x7676eb"]
    BB2["Block 2\n0x7676ec\n0x7676f7"]
    BB3["Block 3\n0x7676f8\n0x767703"]
    BB4["Block 4\n0x767704\n0x76770b"]
    BB5["Block 5\n0x76770c\n0x767737"]
    BB6["Block 6\n0x767738\n0x76773b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7676dc | 0x7676e3 | 2 |
| 1 | 0x7676e4 | 0x7676eb | 2 |
| 2 | 0x7676ec | 0x7676f7 | 3 |
| 3 | 0x7676f8 | 0x767703 | 3 |
| 4 | 0x767704 | 0x76770b | 2 |
| 5 | 0x76770c | 0x767737 | 11 |
| 6 | 0x767738 | 0x76773b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillUpHoles["FillUpHoles"]
    memset_callee["memset"]
    FillUpHoles -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x767730` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8844e0` | — | — | INDIRECTION | No | Yes |
| `0x901660` | — | — | DATA | No | Yes |

## Class Context: `CPedList`

```mermaid
classDiagram
    class CPedList {
        Int32 m_nMembers
        CPed *[30] m_aMembers
        RemovePedsThatDontListenToPlayer()
        RemovePedsAttackingPedType()
        Empty()
        BuildListFromGroup_NoLeader()
        BuildListOfPedsOfPedType()
    }
    note "No inheritance relations found"
```

