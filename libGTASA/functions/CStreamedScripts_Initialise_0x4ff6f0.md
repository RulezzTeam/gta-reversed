# Function: `Initialise`

> **Qualified Name:** `CStreamedScripts::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff6f0` |
| **Signature** | `void Initialise(CStreamedScripts * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4ff6f0` .. `0x4ff727` |

## Function Metadata

**Comment:**

script11.cpp:419
DWARF DIE: 63bdaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Initialise(CStreamedScripts * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff6f0
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: void Initialise(CStreamedScripts * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CStreamedScripts * | CStreamedScripts
 * TYPE: Char * | Char
 */

/* script11.cpp:419
   DWARF DIE: 63bdaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Initialise(CStreamedScripts * this) */

void __thiscall CStreamedScripts::Initialise(CStreamedScripts *this)

{
  Char *pCVar1;
  long lVar2;
  
                    /* Unresolved local var: int32 i@[???] */
  lVar2 = 0;
  do {
    pCVar1 = this->ScriptStructures[0].Filename + lVar2 + -0xc;
    lVar2 = lVar2 + 0x28;
    pCVar1[0] = '\0';
    pCVar1[1] = '\0';
    pCVar1[2] = '\0';
    pCVar1[3] = '\0';
    pCVar1[4] = '\0';
    pCVar1[5] = '\0';
    pCVar1[6] = '\0';
    pCVar1[7] = '\0';
    pCVar1[8] = '\0';
    pCVar1[10] = 0xff;
    pCVar1[0xb] = 0xff;
    pCVar1[0xc] = '\0';
    *(undefined4 *)(pCVar1 + 0x20) = 0;
  } while (lVar2 != 0xcd0);
  this->SizeOfLargestStreamedScript = 0;
  this->NumberOfStreamedScripts = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff6f0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ff6f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4ff6f8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ff6f8` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 4 | `0x4ff6f8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ff6f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000040, 8), (unique, 0x10000038, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4ff6fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 7 | `0x4ff700` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xcd0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4ff704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x4ff704` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4ff704` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4ff704` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4ff704` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4ff704` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4ff704` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4ff704` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4ff704` | **PTRADD** | `(unique, 0x10000088, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4ff704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x4ff704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x4ff704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x4ff704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x4ff704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x4ff704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x4ff704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x4ff708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x4ff708` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4ff70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0xff, 1)` | Store value to memory address |
| 27 | `0x4ff70c` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4ff70c` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4ff70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xff, 1)` | Store value to memory address |
| 30 | `0x4ff710` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4ff710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x4ff714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x4ff714` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4ff714` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 35 | `0x4ff718` | **CBRANCH** | `` | `(ram, 0x4ff6f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4ff71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x4ff71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcd0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ff720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 39 | `0x4ff720` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xcd4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4ff724` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 14 | 83 | 69 |
| lVar2 | (register, 0x4040, 8) | ? | — | 14 | 94 | 80 |
| lVar2 | (register, 0x4040, 8) | ? | — | 0 | 83 | 83 |
| this | (register, 0x4000, 8) | ? | — | 88 | 93 | 5 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 40 | 113 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamedScripts * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x4ff6f8 | INT_ADD@0x4ff6f8, INT_ADD@0x4ff6fc |

### SSA Def-Use Graph

Nodes: 5 | Edges: 25

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff6f0 | — |
| block_1 | BlockNode | B1 | 0x4ff6f8 | — |
| block_2 | BlockNode | B2 | 0x4ff71c | — |
| stmt_0 | StmtNode | assignment | 0x4ff6f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff6f8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff6f8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff6f8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff6f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000008, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ff6f8 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000040, 8), (unique, 0x10000038, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff6fc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff700 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xcd0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x4ff704 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ff704 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ff704 | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ff704 | 11 |
| expr_23 | ExprNode | (unique, 0x10000060, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ff704 | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ff704 | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ff704 | 14 |
| expr_29 | ExprNode | (unique, 0x10000078, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ff704 | 15 |
| expr_31 | ExprNode | (unique, 0x10000080, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ff704 | 16 |
| expr_33 | ExprNode | (unique, 0x10000088, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4ff704 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x4ff704 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x4ff704 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x4ff704 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | store | 0x4ff704 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x4ff704 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x4ff704 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x4ff708 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ff708 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4ff70c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0xff, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ff70c | 27 |
| expr_55 | ExprNode | (unique, 0x10000090, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ff70c | 28 |
| expr_57 | ExprNode | (unique, 0x10000098, 8) (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | store | 0x4ff70c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xff, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ff710 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4ff710 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x4ff714 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ff714 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ff714 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4ff718 | 35 |
| expr_71 | ExprNode | None (ram, 0x4ff6f8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | store | 0x4ff71c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ff71c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcd0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x4ff720 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ff720 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xcd4, 8) | — | — |
| stmt_80 | StmtNode | return | 0x4ff724 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff6f0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4ff6f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4ff6f8 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4ff6f8 | (unique, 0x10000038, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 4 | 0x4ff6f8 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000008, 8), (const, 0xc, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000008, 8), (const, 0xc, 8) | inferred |
| 5 | 0x4ff6f8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000040, 8), (unique, 0x10000038, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000040, 8), (unique, 0x10000038, 8), (const, 0x1, 8) | inferred |
| 6 | 0x4ff6fc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 7 | 0x4ff700 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xcd0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xcd0, 8) | inferred |
| 8 | 0x4ff704 | *((unique, 0x10000050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | exact |
| 9 | 0x4ff704 | (unique, 0x10000050, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000050, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 10 | 0x4ff704 | (unique, 0x10000058, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000058, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4ff704 | (unique, 0x10000060, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000060, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4ff704 | (unique, 0x10000068, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000068, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 13 | 0x4ff704 | (unique, 0x10000070, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000070, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 14 | 0x4ff704 | (unique, 0x10000078, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000078, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 15 | 0x4ff704 | (unique, 0x10000080, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000080, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4ff704 | (unique, 0x10000088, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000088, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4ff704 | *((unique, 0x10000058, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | exact |
| 18 | 0x4ff704 | *((unique, 0x10000060, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | exact |
| 19 | 0x4ff704 | *((unique, 0x10000068, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | exact |
| 20 | 0x4ff704 | *((unique, 0x10000070, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | exact |
| 21 | 0x4ff704 | *((unique, 0x10000078, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 1) | exact |
| 22 | 0x4ff704 | *((unique, 0x10000080, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1) | exact |
| 23 | 0x4ff704 | *((unique, 0x10000088, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 1) | exact |
| 24 | 0x4ff708 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 25 | 0x4ff708 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 26 | 0x4ff70c | *((unique, 0x10000090, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0xff, 1) | exact |
| 27 | 0x4ff70c | (unique, 0x10000090, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x10000090, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 28 | 0x4ff70c | (unique, 0x10000098, 8) = ptradd((unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x10000098, 8) | (unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4ff70c | *((unique, 0x10000098, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xff, 1) | exact |
| 30 | 0x4ff710 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 31 | 0x4ff710 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x4ff714 | *((unique, 0x100000a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | exact |
| 33 | 0x4ff714 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 34 | 0x4ff714 | (unique, 0x100000a0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000a0, 8) | (unique, 0xc000, 8) | inferred |
| 35 | 0x4ff718 | if ((register, 0x108, 1)) goto (ram, 0x4ff6f8, 1) |  | (ram, 0x4ff6f8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4ff71c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x4ff71c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcd0, 8) | inferred |
| 38 | 0x4ff720 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 39 | 0x4ff720 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xcd4, 8) | inferred |
| 40 | 0x4ff724 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff6f0\n0x4ff6f4"]
    BB1["Block 1\n0x4ff6f8\n0x4ff718"]
    BB2["Block 2\n0x4ff71c\n0x4ff724"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff6f0 | 0x4ff6f4 | 0 | 1 |
| 1 | 0x4ff6f8 | 0x4ff718 | 2 | 2 |
| 2 | 0x4ff71c | 0x4ff724 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff6f0\n0x4ff6f7"]
    BB1["Block 1\n0x4ff6f8\n0x4ff71b"]
    BB2["Block 2\n0x4ff71c\n0x4ff727"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff6f0 | 0x4ff6f7 | 2 |
| 1 | 0x4ff6f8 | 0x4ff71b | 9 |
| 2 | 0x4ff71c | 0x4ff727 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamedScripts * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CStreamedScripts` | `0x32bc50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ed8` | — | — | DATA | No | Yes |
| `0x32bc5c` | CStreamedScripts::Initialise | CStreamedScripts | COMPUTED_CALL | Yes | Yes |
| `0x872c88` | — | — | INDIRECTION | No | Yes |
| `0x8b9488` | — | — | DATA | No | Yes |

## Class Context: `CStreamedScripts`

```mermaid
classDiagram
    class CStreamedScripts {
        streamed_script_struct[82] ScriptStructures
        UInt32 SizeOfLargestStreamedScript
        UInt16 NumberOfStreamedScripts
        GetProperIndexFromIndexUsedByScript()
        RegisterScript()
        StartNewStreamedScript()
        ReInitialise()
        ReadStreamedScriptData()
    }
    note "No inheritance relations found"
```

