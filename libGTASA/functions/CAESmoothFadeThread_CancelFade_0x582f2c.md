# Function: `CancelFade`

> **Qualified Name:** `CAESmoothFadeThread::CancelFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x582f2c` |
| **Signature** | `void CancelFade(CAESmoothFadeThread * this, OALSource * oalSource)` |
| **Return Type** | `void` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x582f2c` .. `0x582f6b` |

## Function Metadata

**Comment:**

AESmoothFadeThread.cpp:275
DWARF DIE: 8ef3d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CancelFade(CAESmoothFadeThread * this, OALSource * oalSource)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x582f2c
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: void CancelFade(CAESmoothFadeThread * this, OALSource * oalSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 * TYPE: long | long
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AESmoothFadeThread.cpp:275
   DWARF DIE: 8ef3d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CancelFade(CAESmoothFadeThread * this, OALSource * oalSource) */

void __thiscall CAESmoothFadeThread::CancelFade(CAESmoothFadeThread *this,OALSource *oalSource)

{
  long lVar1;
  
  if (this->m_bSmoothFadesDisabled == false) {
    lVar1 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
      if ((*(int *)((long)&this->m_fadeRequests[0].state + lVar1) == 1) &&
         (*(OALSource **)((long)&this->m_fadeRequests[0].oalSource + lVar1) == oalSource)) {
        *(undefined4 *)((long)&this->m_fadeRequests[0].state + lVar1) = 2;
      }
      lVar1 = lVar1 + 0x28;
    } while (lVar1 != 0xa00);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x582f2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x582f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x582f30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x582f30` | **CBRANCH** | `` | `(ram, 0x582f68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x582f34` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x582f3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x582f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x582f40` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x582f40` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000003f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x582f40` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (register, 0x4040, 8)` | Integer addition |
| 10 | `0x582f40` | **CAST** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 11 | `0x582f40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 12 | `0x582f44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 13 | `0x582f48` | **CBRANCH** | `` | `(ram, 0x582f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x582f4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x582f4c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x582f4c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x582f4c` | **INT_ADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (register, 0x4040, 8)` | Integer addition |
| 18 | `0x582f4c` | **CAST** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 19 | `0x582f4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 20 | `0x582f50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 21 | `0x582f54` | **CBRANCH** | `` | `(ram, 0x582f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x582f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 23 | `0x582f58` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x582f58` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x1000006f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x582f58` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (register, 0x4040, 8)` | Integer addition |
| 26 | `0x582f58` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 27 | `0x582f58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 28 | `0x582f5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 29 | `0x582f60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa00, 8)` | Integer inequality comparison (!=) |
| 30 | `0x582f64` | **CBRANCH** | `` | `(ram, 0x582f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x582f68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 139 | 150 | 11 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 47 | 121 | 74 |
| lVar1 | (register, 0x4040, 8) | ? | — | 47 | 159 | 112 |
| lVar1 | (register, 0x4040, 8) | ? | — | 5 | 121 | 116 |
| oalSource | (register, 0x4008, 8) | ? | — | 35 | 35 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESmoothFadeThread * | 1 |
| oalSource | OALSource * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x582f3c | INT_ADD@0x582f40, INT_ADD@0x582f4c, INT_ADD@0x582f58, INT_ADD@0x582f5c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x582f2c | — |
| block_1 | BlockNode | B1 | 0x582f34 | — |
| block_2 | BlockNode | B2 | 0x582f3c | — |
| block_3 | BlockNode | B3 | 0x582f4c | — |
| block_4 | BlockNode | B4 | 0x582f58 | — |
| block_5 | BlockNode | B5 | 0x582f5c | — |
| block_6 | BlockNode | B6 | 0x582f68 | — |
| stmt_0 | StmtNode | load | 0x582f2c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x582f2c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x582f30 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x582f30 | 3 |
| expr_7 | ExprNode | None (ram, 0x582f68, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x582f34 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x582f3c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | load | 0x582f40 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x582f40 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x582f40 | 8 |
| expr_17 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000003f, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x582f40 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x582f40 | 10 |
| expr_21 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x10000087, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x582f40 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x582f44 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x582f48 | 13 |
| expr_27 | ExprNode | None (ram, 0x582f5c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x582f4c | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x582f4c | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x582f4c | 16 |
| expr_33 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x582f4c | 17 |
| expr_35 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x582f4c | 18 |
| expr_37 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000097, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x582f4c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x582f50 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x582f54 | 21 |
| expr_43 | ExprNode | None (ram, 0x582f5c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | store | 0x582f58 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x582f58 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x582f58 | 24 |
| expr_49 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000006f, 8), (const, 0x1c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x582f58 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x582f58 | 26 |
| expr_53 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000af, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x582f58 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x582f5c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x582f60 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa00, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x582f64 | 30 |
| expr_61 | ExprNode | None (ram, 0x582f3c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | return | 0x582f68 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x582f2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x582f2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa14, 8) | inferred |
| 2 | 0x582f30 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x582f30 | if ((unique, 0x31300, 1)) goto (ram, 0x582f68, 1) |  | (ram, 0x582f68, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x582f34 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x582f3c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x582f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x582f40 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x582f40 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x1c, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000003f, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x582f40 | (unique, 0x100000c7, 8) = (unique, 0x100000bf, 8) + (register, 0x4040, 8) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (register, 0x4040, 8) | exact |
| 10 | 0x582f40 | (unique, 0x100000bf, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x100000bf, 8) | (unique, 0x10000087, 8) | inferred |
| 11 | 0x582f40 | (unique, 0xc000, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8) | inferred |
| 12 | 0x582f44 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 13 | 0x582f48 | if ((register, 0x108, 1)) goto (ram, 0x582f5c, 1) |  | (ram, 0x582f5c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x582f4c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x582f4c | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x582f4c | (unique, 0x10000097, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 17 | 0x582f4c | (unique, 0x100000d7, 8) = (unique, 0x100000cf, 8) + (register, 0x4040, 8) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (register, 0x4040, 8) | exact |
| 18 | 0x582f4c | (unique, 0x100000cf, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x100000cf, 8) | (unique, 0x10000097, 8) | inferred |
| 19 | 0x582f4c | (unique, 0xc200, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d7, 8) | inferred |
| 20 | 0x582f50 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x582f54 | if ((register, 0x108, 1)) goto (ram, 0x582f5c, 1) |  | (ram, 0x582f5c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x582f58 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 23 | 0x582f58 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x582f58 | (unique, 0x100000af, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x1c, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000006f, 8), (const, 0x1c, 8) | inferred |
| 25 | 0x582f58 | (unique, 0x100000e7, 8) = (unique, 0x100000df, 8) + (register, 0x4040, 8) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (register, 0x4040, 8) | exact |
| 26 | 0x582f58 | (unique, 0x100000df, 8) = cast((unique, 0x100000af, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000af, 8) | inferred |
| 27 | 0x582f58 | (unique, 0xc000, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e7, 8) | inferred |
| 28 | 0x582f5c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 29 | 0x582f60 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa00, 8) | inferred |
| 30 | 0x582f64 | if ((register, 0x108, 1)) goto (ram, 0x582f3c, 1) |  | (ram, 0x582f3c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x582f68 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x582f2c\n0x582f30"]
    BB1["Block 1\n0x582f34\n0x582f38"]
    BB2["Block 2\n0x582f3c\n0x582f48"]
    BB3["Block 3\n0x582f4c\n0x582f54"]
    BB4["Block 4\n0x582f58\n0x582f58"]
    BB5["Block 5\n0x582f5c\n0x582f64"]
    BB6["Block 6\n0x582f68\n0x582f68"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x582f2c | 0x582f30 | 0 | 2 |
| 1 | 0x582f34 | 0x582f38 | 1 | 1 |
| 2 | 0x582f3c | 0x582f48 | 2 | 2 |
| 3 | 0x582f4c | 0x582f54 | 1 | 2 |
| 4 | 0x582f58 | 0x582f58 | 1 | 1 |
| 5 | 0x582f5c | 0x582f64 | 3 | 2 |
| 6 | 0x582f68 | 0x582f68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x582f2c\n0x582f33"]
    BB1["Block 1\n0x582f34\n0x582f3b"]
    BB2["Block 2\n0x582f3c\n0x582f4b"]
    BB3["Block 3\n0x582f4c\n0x582f57"]
    BB4["Block 4\n0x582f58\n0x582f5b"]
    BB5["Block 5\n0x582f5c\n0x582f67"]
    BB6["Block 6\n0x582f68\n0x582f6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x582f2c | 0x582f33 | 2 |
| 1 | 0x582f34 | 0x582f3b | 2 |
| 2 | 0x582f3c | 0x582f4b | 4 |
| 3 | 0x582f4c | 0x582f57 | 3 |
| 4 | 0x582f58 | 0x582f5b | 1 |
| 5 | 0x582f5c | 0x582f67 | 3 |
| 6 | 0x582f68 | 0x582f6b | 1 |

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
| parameter | this | CAESmoothFadeThread * |
| parameter | oalSource | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelFade["CancelFade"]
    CancelFade_caller["CancelFade"]
    CancelFade_caller --> CancelFade
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CancelFade` | `CAESmoothFadeThread` | `0x32bb40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e50` | — | — | DATA | No | Yes |
| `0x32bb4c` | CAESmoothFadeThread::CancelFade | CAESmoothFadeThread | COMPUTED_CALL | Yes | Yes |
| `0x876c48` | — | — | INDIRECTION | No | Yes |
| `0x8c8da0` | — | — | DATA | No | Yes |

## Class Context: `CAESmoothFadeThread`

```mermaid
classDiagram
    class CAESmoothFadeThread {
        OSThreadHandle m_Thread
        FadeRequest[64] m_fadeRequests
        bool m_bInitialised
        bool m_bActive
        uint16 m_numRequests
        WaitForExit()
        SetBufferVolume()
        CAESmoothFadeThread()
        RequestFade()
        CancelFade()
    }
    note "No inheritance relations found"
```

