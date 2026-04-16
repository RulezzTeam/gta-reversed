# Function: `GetQueueSlot`

> **Qualified Name:** `CPedAttractor::GetQueueSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a03ec` |
| **Signature** | `int GetQueueSlot(CPedAttractor * this, CPed * pPed)` |
| **Return Type** | `int` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6a03ec` .. `0x6a042f` |

## Function Metadata

**Comment:**

PedAttractor.cpp:364
DWARF DIE: d67846
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetQueueSlot(CPedAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a03ec
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: int GetQueueSlot(CPedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:364
   DWARF DIE: d67846
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetQueueSlot(CPedAttractor * this, CPed * pPed) */

int __thiscall CPedAttractor::GetQueueSlot(CPedAttractor *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  CPed *pCVar5;
  
                    /* Unresolved local var: int iSlot@[DW_OP_consts: -1; DW_OP_stack_value]
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar2 = (this->m_arrivedPeds).numEntries;
  if (0 < (int)uVar2) {
    lVar4 = 0;
    iVar3 = -1;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPed * p@[???] */
      pCVar5 = (this->m_arrivedPeds).dataPtr[lVar4];
      iVar1 = (int)lVar4;
      if (pCVar5 != pPed) {
        iVar1 = iVar3;
      }
      lVar4 = lVar4 + 1;
    } while ((lVar4 < (int)uVar2) && (iVar3 = iVar1, pCVar5 != pPed));
    return iVar1;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a03ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a03ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000067, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6a03ec` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a03ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a03ec` | **CAST** | `(unique, 0x10000067, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 5 | `0x6a03f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000006b, 4)` | Signed integer less-than (<) |
| 6 | `0x6a03f4` | **CBRANCH** | `` | `(ram, 0x6a0428, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6a03f4` | **CAST** | `(unique, 0x1000006b, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 8 | `0x6a03f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6a03f8` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a03f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a03fc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6a0400` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 13 | `0x6a0400` | **COPY** | `(unique, 0x1000005f, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 14 | `0x6a0404` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x6a0404` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6a0404` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6a0404` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6a0408` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6a040c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6a040c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6a040c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x6a040c` | **COPY** | `(unique, 0x10000057, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 23 | `0x6a040c` | **COPY** | `(unique, 0x1000005b, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 24 | `0x6a0410` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x6a0418` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 26 | `0x6a0418` | **CBRANCH** | `` | `(ram, 0x6a0424, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6a041c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6a0420` | **CBRANCH** | `` | `(ram, 0x6a0404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6a0420` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 30 | `0x6a0424` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x6a0424` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 32 | `0x6a042c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x6a042c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 28 | 59 | 31 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 23 | 59 | 36 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 40 | 107 | 67 |
| lVar4 | (register, 0x4048, 8) | ? | — | 40 | 123 | 83 |
| lVar4 | (register, 0x4048, 8) | ? | — | 17 | 107 | 90 |
| iVar3 | (unique, 0x1000005f, 4) | ? | — | 112 | 128 | 16 |
| iVar3 | (unique, 0x10000063, 4) | ? | — | 112 | 129 | 17 |
| iVar3 | (register, 0x4000, 4) | ? | — | 112 | 127 | 15 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1 | 131 | 130 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 81 | 129 | 48 |
| iVar1 | (unique, 0x10000057, 4) | ? | — | 81 | 126 | 45 |
| iVar1 | (unique, 0x1000005b, 4) | ? | — | 81 | 127 | 46 |
| this | (register, 0x4000, 8) | ? | — | 119 | 121 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPedAttractor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | 0x6a0404 | PTRADD@0x6a0404, SUBPIECE@0x6a040c, INT_ADD@0x6a0410 |
| iVar3 | (register, 0x4000, 4) | 0x6a0404 | COPY@0x6a040c |
| iVar1 | (unique, 0x3b200, 4) | 0x6a040c | COPY@0x6a0420, COPY@0x6a0424 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 32

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a03ec | — |
| block_1 | BlockNode | B1 | 0x6a0428 | — |
| block_2 | BlockNode | B2 | 0x6a03f8 | — |
| block_3 | BlockNode | B3 | 0x6a0404 | — |
| block_4 | BlockNode | B4 | 0x6a040c | — |
| block_5 | BlockNode | B5 | 0x6a040c | — |
| block_6 | BlockNode | B6 | 0x6a041c | — |
| block_7 | BlockNode | B7 | 0x6a0424 | — |
| stmt_0 | StmtNode | load | 0x6a03ec | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a03ec | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x10000067, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a03ec | 2 |
| expr_5 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a03ec | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001f, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a03ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000067, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a03f4 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000006b, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6a03f4 | 6 |
| expr_13 | ExprNode | None (ram, 0x6a0428, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a03f4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6a03f8 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a03f8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a03f8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a03fc | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a0400 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a0400 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005f, 4) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | load | 0x6a0404 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a0404 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a0404 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (unique, 0x1000005f, 4), (unique, 0x10000063, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a0404 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_36 | StmtNode | assignment | 0x6a0408 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6a040c | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a040c | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000057, 4), (unique, 0x1000005b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a040c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a040c | 22 |
| expr_45 | ExprNode | (unique, 0x10000057, 4) (register, 0x4048, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a040c | 23 |
| expr_47 | ExprNode | (unique, 0x1000005b, 4) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a0410 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a0418 | 25 |
| expr_51 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6a0418 | 26 |
| expr_53 | ExprNode | None (ram, 0x6a0424, 1), (unique, 0x2200, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a041c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6a0420 | 28 |
| expr_57 | ExprNode | None (ram, 0x6a0404, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a0420 | 29 |
| expr_59 | ExprNode | (unique, 0x10000063, 4) (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | return | 0x6a0424 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a0424 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_64 | StmtNode | return | 0x6a042c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a042c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a03ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a03ec | (register, 0x4040, 8) = int_sext((unique, 0x10000067, 4)) | (register, 0x4040, 8) | (unique, 0x10000067, 4) | inferred |
| 2 | 0x6a03ec | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x6a03ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001f, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6a03ec | (unique, 0x10000067, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000067, 4) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x6a03f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000006b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000006b, 4) | inferred |
| 6 | 0x6a03f4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a0428, 1) |  | (ram, 0x6a0428, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x6a03f4 | (unique, 0x1000006b, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000006b, 4) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x6a03f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6a03f8 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6a03f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6a03fc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6a0400 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 13 | 0x6a0400 | (unique, 0x1000005f, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000005f, 4) | (register, 0x4000, 4) | inferred |
| 14 | 0x6a0404 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x6a0404 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6a0404 | (register, 0x4000, 4) = phi((unique, 0x1000005f, 4), (unique, 0x10000063, 4)) | (register, 0x4000, 4) | (unique, 0x1000005f, 4), (unique, 0x10000063, 4) | inferred |
| 17 | 0x6a0404 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6a0408 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x6a040c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6a040c | (unique, 0x3b200, 4) = phi((unique, 0x10000057, 4), (unique, 0x1000005b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000057, 4), (unique, 0x1000005b, 4) | inferred |
| 21 | 0x6a040c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 22 | 0x6a040c | (unique, 0x10000057, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000057, 4) | (register, 0x4048, 4) | inferred |
| 23 | 0x6a040c | (unique, 0x1000005b, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000005b, 4) | (register, 0x4000, 4) | inferred |
| 24 | 0x6a0410 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 25 | 0x6a0418 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x6a0418 | if ((unique, 0x2200, 1)) goto (ram, 0x6a0424, 1) |  | (ram, 0x6a0424, 1), (unique, 0x2200, 1) | inferred |
| 27 | 0x6a041c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6a0420 | if ((register, 0x108, 1)) goto (ram, 0x6a0404, 1) |  | (ram, 0x6a0404, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6a0420 | (unique, 0x10000063, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000063, 4) | (unique, 0x3b200, 4) | inferred |
| 30 | 0x6a0424 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x6a0424 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 32 | 0x6a042c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x6a042c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6a03ec\n0x6a03f4"]
    BB1["Block 1\n0x6a0428\n0x6a042c"]
    BB2["Block 2\n0x6a03f8\n0x6a0400"]
    BB3["Block 3\n0x6a0404\n0x6a040c"]
    BB4["Block 4\n0x6a040c\n0x6a040c"]
    BB5["Block 5\n0x6a040c\n0x6a0418"]
    BB6["Block 6\n0x6a041c\n0x6a0420"]
    BB7["Block 7\n0x6a0424\n0x6a0424"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a03ec | 0x6a03f4 | 0 | 2 |
| 1 | 0x6a0428 | 0x6a042c | 1 | 0 |
| 2 | 0x6a03f8 | 0x6a0400 | 1 | 1 |
| 3 | 0x6a0404 | 0x6a040c | 2 | 2 |
| 4 | 0x6a040c | 0x6a040c | 1 | 1 |
| 5 | 0x6a040c | 0x6a0418 | 2 | 2 |
| 6 | 0x6a041c | 0x6a0420 | 1 | 2 |
| 7 | 0x6a0424 | 0x6a0424 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6a03ec\n0x6a03f7"]
    BB1["Block 1\n0x6a03f8\n0x6a0403"]
    BB2["Block 2\n0x6a0404\n0x6a041b"]
    BB3["Block 3\n0x6a041c\n0x6a0423"]
    BB4["Block 4\n0x6a0424\n0x6a0427"]
    BB5["Block 5\n0x6a0428\n0x6a042f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a03ec | 0x6a03f7 | 3 |
| 1 | 0x6a03f8 | 0x6a0403 | 3 |
| 2 | 0x6a0404 | 0x6a041b | 6 |
| 3 | 0x6a041c | 0x6a0423 | 2 |
| 4 | 0x6a0424 | 0x6a0427 | 1 |
| 5 | 0x6a0428 | 0x6a042f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPedAttractor * |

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
| `0x87cf70` | — | — | INDIRECTION | No | Yes |
| `0x8e3340` | — | — | DATA | No | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
