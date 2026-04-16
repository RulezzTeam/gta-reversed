# Function: `RwEngineGetMatrixTolerances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37e094` |
| **Signature** | `RwBool RwEngineGetMatrixTolerances(RwMatrixTolerance * tolerance)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x37e094` .. `0x37e0c7` |

## Function Metadata

**Comment:**

bamatrix.cpp:983
DWARF DIE: 12ed82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37e094
 * Signature: RwBool RwEngineGetMatrixTolerances(RwMatrixTolerance * tolerance)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined8 | undefined8
 * TYPE: RwMatrixTolerance * | RwMatrixTolerance
 */

/* bamatrix.cpp:983
   DWARF DIE: 12ed82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwEngineGetMatrixTolerances(RwMatrixTolerance *tolerance)

{
  void *pvVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = _ZL12matrixModule_0;
                    /* Unresolved local var: RwBool result@[???]
                       Unresolved local var: RwMatrixTolerance * source@[???] */
  pvVar1 = RwEngineInstance;
  tolerance->Identity = *(RwReal *)((long)RwEngineInstance + (long)_ZL12matrixModule_0 + 0x20);
  uVar3 = *(undefined8 *)((long)pvVar1 + (long)iVar2 + 0x18);
  tolerance->Normal = (RwReal)(int)uVar3;
  tolerance->Orthogonal = (RwReal)(int)((ulong)uVar3 >> 0x20);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37e094` | **COPY** | `(unique, 0x10000030, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1 | `0x37e094` | **COPY** | `(unique, 0x10000038, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 2 | `0x37e0a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x37e0a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000038, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x37e0ac` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (unique, 0x10000000, 8)` | Integer addition |
| 5 | `0x37e0ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x37e0ac` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 7 | `0x37e0ac` | **CAST** | `(unique, 0x1000003c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x37e0ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 9 | `0x37e0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x37e0b8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x37e0b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x37e0b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37e0bc` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (unique, 0x10000008, 8)` | Integer addition |
| 14 | `0x37e0bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x37e0bc` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 16 | `0x37e0bc` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 17 | `0x37e0bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 18 | `0x37e0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x10000064, 4)` | Store value to memory address |
| 19 | `0x37e0c0` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x37e0c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x37e0c0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x37e0c0` | **SUBPIECE** | `(register, 0x404c, 4)` | `(unique, 0x10000028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x37e0c0` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x37e0c0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x37e0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000068, 4)` | Store value to memory address |
| 26 | `0x37e0c0` | **INT_RIGHT** | `(unique, 0x10000028, 8)` | `(unique, 0x1000005c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x37e0c0` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 28 | `0x37e0c0` | **CAST** | `(unique, 0x10000064, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 29 | `0x37e0c0` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 30 | `0x37e0c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x37e0c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 32 | `0x37e0c4` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 33 | `0x37e0c4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x10000038, 4) | ? | — | 41 | 50 | 9 |
| pvVar1 | (unique, 0x10000030, 8) | ? | — | 49 | 53 | 4 |
| uVar3 | (register, 0x4048, 8) | ? | — | 24 | 55 | 31 |
| tolerance | (register, 0x4000, 8) | ? | — | 42 | 46 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tolerance | RwMatrixTolerance * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37e094 | — |
| stmt_0 | StmtNode | assignment | 0x37e094 | 0 |
| expr_1 | ExprNode | (unique, 0x10000030, 8) (ram, 0x99a358, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37e094 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 4) (ram, 0x99a870, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x37e0a0 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0x99a870, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37e0a0 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x10000038, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x37e0ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (unique, 0x10000000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x37e0ac | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37e0ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37e0ac | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37e0ac | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000044, 8) | — | — |
| stmt_18 | StmtNode | store | 0x37e0b8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37e0b8 | 10 |
| expr_21 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x16, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37e0b8 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x16, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37e0b8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37e0bc | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (unique, 0x10000008, 8) | — | — |
| stmt_28 | StmtNode | load | 0x37e0bc | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37e0bc | 15 |
| expr_31 | ExprNode | (unique, 0x10000008, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37e0bc | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000030, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37e0bc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8) | — | — |
| stmt_36 | StmtNode | store | 0x37e0c0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x10000064, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37e0c0 | 19 |
| expr_39 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x1a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37e0c0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37e0c0 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37e0c0 | 22 |
| expr_45 | ExprNode | (register, 0x404c, 4) (unique, 0x10000028, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37e0c0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37e0c0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x37e0c0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000068, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37e0c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000028, 8) (unique, 0x1000005c, 8), (const, 0x20, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37e0c0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37e0c0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000064, 4) (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37e0c0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000068, 4) (register, 0x404c, 4) | — | — |
| stmt_60 | StmtNode | return | 0x37e0c4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37e0c4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37e0c4 | 32 |
| expr_65 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37e0c4 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37e094 | (unique, 0x10000030, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000030, 8) | (ram, 0x99a358, 8) | inferred |
| 1 | 0x37e094 | (unique, 0x10000038, 4) = copy((ram, 0x99a870, 4)) | (unique, 0x10000038, 4) | (ram, 0x99a870, 4) | inferred |
| 2 | 0x37e0a0 | (register, 0x4048, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4048, 8) | (ram, 0x99a870, 4) | inferred |
| 3 | 0x37e0a0 | (register, 0x4048, 8) = int_sext((unique, 0x10000038, 4)) | (register, 0x4048, 8) | (unique, 0x10000038, 4) | inferred |
| 4 | 0x37e0ac | (unique, 0x10000044, 8) = (unique, 0x1000003c, 8) + (unique, 0x10000000, 8) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (unique, 0x10000000, 8) | exact |
| 5 | 0x37e0ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x37e0ac | (unique, 0x10000000, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 7 | 0x37e0ac | (unique, 0x1000003c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003c, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x37e0ac | (unique, 0xc000, 8) = cast((unique, 0x10000044, 8)) | (unique, 0xc000, 8) | (unique, 0x10000044, 8) | inferred |
| 9 | 0x37e0b8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x37e0b8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x16, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x16, 4) | inferred |
| 11 | 0x37e0b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16, 4) | inferred |
| 12 | 0x37e0b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x37e0bc | (unique, 0x10000054, 8) = (unique, 0x1000004c, 8) + (unique, 0x10000008, 8) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (unique, 0x10000008, 8) | exact |
| 14 | 0x37e0bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x37e0bc | (unique, 0x10000008, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x10000008, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 16 | 0x37e0bc | (unique, 0x1000004c, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000030, 8) | inferred |
| 17 | 0x37e0bc | (unique, 0xc200, 8) = cast((unique, 0x10000054, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8) | inferred |
| 18 | 0x37e0c0 | *((unique, 0x10000018, 8)) = (unique, 0x10000064, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x10000064, 4) | exact |
| 19 | 0x37e0c0 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x1a, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x1a, 4) | inferred |
| 20 | 0x37e0c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a, 4) | inferred |
| 21 | 0x37e0c0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 22 | 0x37e0c0 | (register, 0x404c, 4) = subpiece((unique, 0x10000028, 8), (const, 0x0, 4)) | (register, 0x404c, 4) | (unique, 0x10000028, 8), (const, 0x0, 4) | inferred |
| 23 | 0x37e0c0 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x37e0c0 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 25 | 0x37e0c0 | *((unique, 0x10000020, 8)) = (unique, 0x10000068, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000068, 4) | exact |
| 26 | 0x37e0c0 | (unique, 0x10000028, 8) = int_right((unique, 0x1000005c, 8), (const, 0x20, 4)) | (unique, 0x10000028, 8) | (unique, 0x1000005c, 8), (const, 0x20, 4) | inferred |
| 27 | 0x37e0c0 | (unique, 0x1000005c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000005c, 8) | (register, 0x4048, 8) | inferred |
| 28 | 0x37e0c0 | (unique, 0x10000064, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000064, 4) | (register, 0x4048, 4) | inferred |
| 29 | 0x37e0c0 | (unique, 0x10000068, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000068, 4) | (register, 0x404c, 4) | inferred |
| 30 | 0x37e0c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x37e0c4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 32 | 0x37e0c4 | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 33 | 0x37e0c4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37e094\n0x37e0c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37e094 | 0x37e0c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37e094\n0x37e0c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37e094 | 0x37e0c7 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tolerance | RwMatrixTolerance * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869440` | — | — | INDIRECTION | No | Yes |
| `0x891a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwEngineGetMatrixTolerances | — | DATA | Yes | Yes |
