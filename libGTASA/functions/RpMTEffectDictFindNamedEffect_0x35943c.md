# Function: `RpMTEffectDictFindNamedEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35943c` |
| **Signature** | `RpMTEffect * RpMTEffectDictFindNamedEffect(RpMTEffectDict * dict, RwChar * name)` |
| **Return Type** | `RpMTEffect *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x35943c` .. `0x3594a7` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:756
DWARF DIE: 7cd03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35943c
 * Signature: RpMTEffect * RpMTEffectDictFindNamedEffect(RpMTEffectDict * dict, RwChar * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: RpMTEffectDict * | RpMTEffectDict
 * TYPE: RwChar * | RwChar
 */

/* multiTexEffect.cpp:756
   DWARF DIE: 7cd03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMTEffect * RpMTEffectDictFindNamedEffect(RpMTEffectDict *dict,RwChar *name)

{
  int iVar1;
  RpMTEffectDict *pRVar2;
  
                    /* Unresolved local var: Iterator iter@[???] */
  pRVar2 = (RpMTEffectDict *)(dict->effectList).link.next;
  while( true ) {
    if (pRVar2 == dict) {
      return (RpMTEffect *)0x0;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RpPtrMTEffect PtrMTEffect@[???] */
    iVar1 = (**(code **)((long)RwEngineInstance + 0x210))(pRVar2 + -1,name);
    if (iVar1 == 0) break;
    pRVar2 = (RpMTEffectDict *)(pRVar2->effectList).link.next;
  }
  return (RpMTEffect *)&pRVar2[-2].dictListLink.prev;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x359450` | **LOAD** | `(unique, 0x10000094, 8)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 1 | `0x359450` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x359450` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x359450` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x359450` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 5 | `0x359458` | **INT_EQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x1000005a, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 6 | `0x35945c` | **CBRANCH** | `` | `(ram, 0x35948c, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| 7 | `0x35945c` | **MULTIEQUAL** | `(unique, 0x1000005a, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x35945c` | **MULTIEQUAL** | `(unique, 0x10000063, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x35946c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000005a, 8), (const, 0xffffffffffffffff, 8), (const, 0x20...` | Pointer arithmetic with element-size scaling |
| 10 | `0x359474` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x210, 8)` | Integer addition |
| 11 | `0x359474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x359474` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 13 | `0x359474` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 14 | `0x359478` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x359478` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000063, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35947c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x35947c` | **CBRANCH** | `` | `(ram, 0x359494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x359480` | **LOAD** | `(unique, 0x100000b4, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 19 | `0x359480` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x359480` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x359480` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x359480` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 23 | `0x359494` | **PTRADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000005a, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20...` | Pointer arithmetic with element-size scaling |
| 24 | `0x359494` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x359494` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x359498` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x359498` | **COPY** | `(ram, 0x99a358, 8)` | `(unique, 0x10000063, 8)` | Direct copy/assignment of a value |
| 28 | `0x359498` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100000ac, 8)` | Direct copy/assignment of a value |
| 29 | `0x359498` | **CAST** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x3594a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x3594a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 32 | `0x3594a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 33 | `0x3594a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 50 | 51 | 1 |
| dict | (register, 0x4000, 8) | ? | — | 33 | 199 | 166 |
| pRVar2 | (unique, 0x1000005a, 8) | ? | — | 33 | 205 | 172 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 205 | 218 | 13 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 205 | 222 | 17 |
| name | (register, 0x4008, 8) | ? | — | 50 | 50 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RpMTEffectDict * | 1 |
| name | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dict | RpMTEffectDict * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x1000005a, 8) | 0x35945c | INT_EQUAL@0x359458, PTRADD@0x35946c, PTRADD@0x359494, PTRSUB@0x359480 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35943c | — |
| block_1 | BlockNode | B1 | 0x35945c | — |
| block_2 | BlockNode | B2 | 0x35948c | — |
| block_3 | BlockNode | B3 | 0x359468 | — |
| block_4 | BlockNode | B4 | 0x359494 | — |
| block_5 | BlockNode | B5 | 0x359480 | — |
| stmt_0 | StmtNode | load | 0x359450 | 0 |
| expr_1 | ExprNode | (unique, 0x10000094, 8) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x359450 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x359450 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x359450 | 3 |
| expr_7 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x359450 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000094, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x359458 | 5 |
| expr_11 | ExprNode | (unique, 0x10000062, 1) (unique, 0x1000005a, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x35945c | 6 |
| expr_13 | ExprNode | None (ram, 0x35948c, 1), (unique, 0x10000062, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x35945c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35945c | 8 |
| expr_17 | ExprNode | (unique, 0x10000063, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35946c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005a, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_20 | StmtNode | assignment | 0x359474 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x210, 8) | — | — |
| stmt_22 | StmtNode | load | 0x359474 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x359474 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000063, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x359474 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_28 | StmtNode | call | 0x359478 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x359478 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000063, 8), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35947c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x35947c | 17 |
| expr_35 | ExprNode | None (ram, 0x359494, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x359480 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b4, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x359480 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x359480 | 20 |
| expr_41 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x359480 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x359480 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x359494 | 23 |
| expr_47 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000005a, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_48 | StmtNode | assignment | 0x359494 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x359494 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x359498 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x359498 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000063, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x359498 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x359498 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | return | 0x3594a4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3594a4 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3594a4 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | return | 0x3594a4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x359450 | (unique, 0x10000094, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000094, 8) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 1 | 0x359450 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x359450 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x359450 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x359450 | (register, 0x40a8, 8) = cast((unique, 0x10000094, 8)) | (register, 0x40a8, 8) | (unique, 0x10000094, 8) | inferred |
| 5 | 0x359458 | (unique, 0x10000062, 1) = int_equal((unique, 0x1000005a, 8), (register, 0x4000, 8)) | (unique, 0x10000062, 1) | (unique, 0x1000005a, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x35945c | if ((unique, 0x10000062, 1)) goto (ram, 0x35948c, 1) |  | (ram, 0x35948c, 1), (unique, 0x10000062, 1) | inferred |
| 7 | 0x35945c | (unique, 0x1000005a, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x1000005a, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 8 | 0x35945c | (unique, 0x10000063, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000063, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 9 | 0x35946c | (register, 0x4000, 8) = ptradd((unique, 0x1000005a, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x1000005a, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 10 | 0x359474 | (unique, 0x100000a4, 8) = (unique, 0x1000009c, 8) + (const, 0x210, 8) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x210, 8) | exact |
| 11 | 0x359474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x359474 | (unique, 0x1000009c, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000063, 8) | inferred |
| 13 | 0x359474 | (unique, 0xc200, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a4, 8) | inferred |
| 14 | 0x359478 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x359478 | (ram, 0x99a358, 8) = indirect((unique, 0x10000063, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000063, 8), (const, 0x32, 4) | inferred |
| 16 | 0x35947c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x35947c | if ((unique, 0x31500, 1)) goto (ram, 0x359494, 1) |  | (ram, 0x359494, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x359480 | (unique, 0x100000b4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b4, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 19 | 0x359480 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x359480 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x359480 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 22 | 0x359480 | (register, 0x40a8, 8) = cast((unique, 0x100000b4, 8)) | (register, 0x40a8, 8) | (unique, 0x100000b4, 8) | inferred |
| 23 | 0x359494 | (unique, 0x10000042, 8) = ptradd((unique, 0x1000005a, 8), (const, 0xfffffffffffffffe, 8), (const, 0x20, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000005a, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 24 | 0x359494 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x10, 8) | inferred |
| 25 | 0x359494 | (register, 0x4000, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 26 | 0x359498 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x359498 | (ram, 0x99a358, 8) = copy((unique, 0x10000063, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000063, 8) | inferred |
| 28 | 0x359498 | (register, 0x4000, 8) = copy((unique, 0x100000ac, 8)) | (register, 0x4000, 8) | (unique, 0x100000ac, 8) | inferred |
| 29 | 0x359498 | (unique, 0x100000ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x3594a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x3594a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 32 | 0x3594a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 33 | 0x3594a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x35943c\n0x35945c"]
    BB1["Block 1\n0x35945c\n0x35945c"]
    BB2["Block 2\n0x35948c\n0x3594a4"]
    BB3["Block 3\n0x359468\n0x35947c"]
    BB4["Block 4\n0x359494\n0x3594a4"]
    BB5["Block 5\n0x359480\n0x359488"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35943c | 0x35945c | 0 | 1 |
| 1 | 0x35945c | 0x35945c | 2 | 2 |
| 2 | 0x35948c | 0x3594a4 | 1 | 0 |
| 3 | 0x359468 | 0x35947c | 1 | 2 |
| 4 | 0x359494 | 0x3594a4 | 1 | 0 |
| 5 | 0x359480 | 0x359488 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x35943c\n0x35945f"]
    BB1["Block 1\n0x359460\n0x359467"]
    BB2["Block 2\n0x359468\n0x35947f"]
    BB3["Block 3\n0x359480\n0x35948b"]
    BB4["Block 4\n0x35948c\n0x359493"]
    BB5["Block 5\n0x359494\n0x359497"]
    BB6["Block 6\n0x359498\n0x3594a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35943c | 0x35945f | 9 |
| 1 | 0x359460 | 0x359467 | 2 |
| 2 | 0x359468 | 0x35947f | 6 |
| 3 | 0x359480 | 0x35948b | 3 |
| 4 | 0x35948c | 0x359493 | 2 |
| 5 | 0x359494 | 0x359497 | 1 |
| 6 | 0x359498 | 0x3594a7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RpMTEffectDict * |
| parameter | name | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectDictFindNamedEffect["RpMTEffectDictFindNamedEffect"]
    None_callee[""]
    RpMTEffectDictFindNamedEffect --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x359478` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867cd0` | — | — | INDIRECTION | No | Yes |
| `0x88bf18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpMTEffectDictFindNamedEffect | — | WRITE | Yes | Yes |
