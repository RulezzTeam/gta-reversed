# Function: `WorldInitAtomicExt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c74ec` |
| **Signature** | `void * WorldInitAtomicExt(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x3c74ec` .. `0x3c752f` |

## Function Metadata

**Comment:**

baworobj.cpp:873
DWARF DIE: 1d062e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c74ec
 * Signature: void * WorldInitAtomicExt(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baworobj.cpp:873
   DWARF DIE: 1d062e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * WorldInitAtomicExt(void *object,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  
                    /* Unresolved local var: RpAtomic * atomic@[DW_OP_reg0(x0)]
                       Unresolved local var: RpWorldAtomicExt * atomicExt@[???] */
  lVar1 = (long)atomicExtOffset;
  *(undefined8 *)((long)object + lVar1) = 0;
  *(short *)((long)object + 0x8c) = *(short *)((long)RwEngineInstance + 0x10) + -1;
  ((undefined8 *)((long)object + lVar1))[1] = *(undefined8 *)((long)object + 0x20);
  *(code **)((long)object + 0x20) = WorldAtomicSync;
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c74f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b204, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c7500` | **INT_ADD** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000014, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x3c7500` | **CAST** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3c7500` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 4 | `0x3c7504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x3c7504` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3c7504` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3c750c` | **INT_ADD** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000024, 8), (const, 0x20, 8)` | Integer addition |
| 8 | `0x3c750c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3c750c` | **CAST** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x3c750c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 11 | `0x3c7510` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x10, 8)` | Integer addition |
| 12 | `0x3c7510` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x3c7510` | **CAST** | `(unique, 0x10000034, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x3c7510` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 15 | `0x3c7514` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer addition |
| 16 | `0x3c7518` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x8c, 8)` | Integer addition |
| 17 | `0x3c7518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 18 | `0x3c7518` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c7518` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3c7518` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x3c7518` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 22 | `0x3c7524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 23 | `0x3c7524` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3c7524` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3c7524` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3c7528` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x20, 8)` | Integer addition |
| 27 | `0x3c7528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000004, 8)` | Store value to memory address |
| 28 | `0x3c7528` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c7528` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3c7528` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0x3c8a5c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3c7528` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x3c7528` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 33 | `0x3c752c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x3c752c` | **COPY** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4)` | Direct copy/assignment of a value |
| 35 | `0x3c752c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 3 | 13 | 10 |
| object | (register, 0x4000, 8) | ? | — | 50 | 85 | 35 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c74ec | — |
| stmt_0 | StmtNode | assignment | 0x3c74f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b204, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c7500 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000014, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7500 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7500 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3c7504 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7504 | 5 |
| expr_11 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x13, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c7504 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c750c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000024, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3c750c | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c750c | 9 |
| expr_19 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c750c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7510 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3c7510 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c7510 | 13 |
| expr_27 | ExprNode | (unique, 0x10000034, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7510 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7514 | 15 |
| expr_31 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c7518 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x8c, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3c7518 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c7518 | 18 |
| expr_37 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x24, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c7518 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c7518 | 20 |
| expr_41 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c7518 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3c7524 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c7524 | 23 |
| expr_47 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x2e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c7524 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c7524 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c7528 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3c7528 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000004, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c7528 | 28 |
| expr_57 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x30, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c7528 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c7528 | 30 |
| expr_61 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0x3c8a5c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c7528 | 31 |
| expr_63 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c7528 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_66 | StmtNode | return | 0x3c752c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c752c | 34 |
| expr_69 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c752c | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c74f0 | (register, 0x4040, 8) = int_sext((ram, 0x99b204, 4)) | (register, 0x4040, 8) | (ram, 0x99b204, 4) | inferred |
| 1 | 0x3c7500 | (unique, 0x1000001c, 8) = (unique, 0x10000014, 8) + (register, 0x4040, 8) | (unique, 0x1000001c, 8) | (unique, 0x10000014, 8), (register, 0x4040, 8) | exact |
| 2 | 0x3c7500 | (unique, 0x10000014, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3c7500 | (unique, 0x24100, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000001c, 8) | inferred |
| 4 | 0x3c7504 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 5 | 0x3c7504 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x13, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x13, 4) | inferred |
| 6 | 0x3c7504 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13, 4) | inferred |
| 7 | 0x3c750c | (unique, 0x1000002c, 8) = (unique, 0x10000024, 8) + (const, 0x20, 8) | (unique, 0x1000002c, 8) | (unique, 0x10000024, 8), (const, 0x20, 8) | exact |
| 8 | 0x3c750c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3c750c | (unique, 0x10000024, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x3c750c | (unique, 0xc200, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8) | inferred |
| 11 | 0x3c7510 | (unique, 0x1000003c, 8) = (unique, 0x10000034, 8) + (const, 0x10, 8) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x10, 8) | exact |
| 12 | 0x3c7510 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x3c7510 | (unique, 0x10000034, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000034, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x3c7510 | (unique, 0xbe00, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003c, 8) | inferred |
| 15 | 0x3c7514 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (const, 0xffff, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xffff, 2) | exact |
| 16 | 0x3c7518 | (unique, 0x1000004c, 8) = (unique, 0x10000044, 8) + (const, 0x8c, 8) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x8c, 8) | exact |
| 17 | 0x3c7518 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 18 | 0x3c7518 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x24, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x24, 4) | inferred |
| 19 | 0x3c7518 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24, 4) | inferred |
| 20 | 0x3c7518 | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x3c7518 | (unique, 0xbe00, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000004c, 8) | inferred |
| 22 | 0x3c7524 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 23 | 0x3c7524 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x2e, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x2e, 4) | inferred |
| 24 | 0x3c7524 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 25 | 0x3c7524 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3c7528 | (unique, 0x1000005c, 8) = (unique, 0x10000054, 8) + (const, 0x20, 8) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x20, 8) | exact |
| 27 | 0x3c7528 | *((unique, 0xc200, 8)) = (unique, 0x10000004, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000004, 8) | exact |
| 28 | 0x3c7528 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x30, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x30, 4) | inferred |
| 29 | 0x3c7528 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 30 | 0x3c7528 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0x3c8a5c, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0x3c8a5c, 8) | inferred |
| 31 | 0x3c7528 | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x3c7528 | (unique, 0xc200, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8) | inferred |
| 33 | 0x3c752c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x3c752c | (ram, 0x99b204, 4) = copy((ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4) | inferred |
| 35 | 0x3c752c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c74ec\n0x3c752c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c74ec | 0x3c752c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c74ec\n0x3c752f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c74ec | 0x3c752f | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b458` | — | — | INDIRECTION | No | Yes |
| `0x899bb8` | — | — | DATA | No | Yes |
| `0x3c6ff0` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99b000` | — | WorldInitAtomicExt | — | DATA | Yes | Yes |
