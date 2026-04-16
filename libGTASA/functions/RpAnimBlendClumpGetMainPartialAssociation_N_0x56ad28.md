# Function: `RpAnimBlendClumpGetMainPartialAssociation_N`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ad28` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpGetMainPartialAssociation_N(RpClump * pClump, Int32 N)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x56ad28` .. `0x56ad67` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:702
DWARF DIE: 85cfb7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56ad28
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpGetMainPartialAssociation_N(RpClump * pClump, Int32 N)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpClump * | RpClump
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: long * | long
 * TYPE: int | int
 */

/* RpAnimBlendClump.cpp:702
   DWARF DIE: 85cfb7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CAnimBlendAssociation * RpAnimBlendClumpGetMainPartialAssociation_N(RpClump *pClump,Int32 N)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  
                    /* Unresolved local var: Int32 Counter@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???] */
  iVar3 = 0;
  plVar2 = *(long **)(&(pClump->object).type + ClumpOffset);
  do {
    do {
      plVar2 = (long *)*plVar2;
      if (plVar2 == (long *)0x0) {
        return (CAnimBlendAssociation *)0x0;
      }
    } while ((*(byte *)((long)plVar2 + 0x3e) >> 4 & 1) == 0);
    bVar1 = iVar3 != N;
    iVar3 = iVar3 + 1;
  } while (bVar1);
  return (CAnimBlendAssociation *)(plVar2 + -1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ad30` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x56ad34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x56ad38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 3 | `0x56ad38` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56ad38` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56ad38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x56ad38` | **CAST** | `(unique, 0x10000036, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 7 | `0x56ad3c` | **LOAD** | `(unique, 0x1000003e, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 8 | `0x56ad3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x56ad3c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x56ad3c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 11 | `0x56ad40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x56ad40` | **CBRANCH** | `` | `(ram, 0x56ad60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x56ad44` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (const, 0x3e, 8)` | Integer addition |
| 14 | `0x56ad44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x56ad44` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x56ad44` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 17 | `0x56ad48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x56ad48` | **CBRANCH** | `` | `(ram, 0x56ad3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x56ad48` | **INT_RIGHT** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x56ad48` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x1000000c, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x56ad4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 22 | `0x56ad50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x56ad54` | **CBRANCH** | `` | `(ram, 0x56ad3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x56ad58` | **PTRADD** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x56ad58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 26 | `0x56ad5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x56ad5c` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 28 | `0x56ad60` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x56ad64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x56ad64` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 94 | 94 | 0 |
| N | (register, 0x4008, 4) | ? | — | 29 | 29 | 0 |
| bVar1 | (register, 0x108, 1) | ? | — | 29 | 42 | 13 |
| plVar2 | (register, 0x4040, 8) | ? | — | 14 | 74 | 60 |
| plVar2 | (register, 0x4040, 8) | ? | — | 12 | 74 | 62 |
| plVar2 | (register, 0x4040, 8) | ? | — | 15 | 101 | 86 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 37 | 86 | 49 |
| iVar3 | (register, 0x4048, 4) | ? | — | 29 | 86 | 57 |
| iVar3 | (register, 0x4048, 4) | ? | — | 85 | 86 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| N | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar2 | (register, 0x4040, 8) | 0x56ad3c | LOAD@0x56ad3c |
| iVar3 | (register, 0x4048, 4) | 0x56ad3c | MULTIEQUAL@0x56ad3c, INT_NOTEQUAL@0x56ad4c, INT_ADD@0x56ad50 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56ad28 | — |
| block_1 | BlockNode | B1 | 0x56ad3c | — |
| block_2 | BlockNode | B2 | 0x56ad60 | — |
| block_3 | BlockNode | B3 | 0x56ad44 | — |
| block_4 | BlockNode | B4 | 0x56ad4c | — |
| block_5 | BlockNode | B5 | 0x56ad58 | — |
| stmt_0 | StmtNode | assignment | 0x56ad30 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56ad34 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_4 | StmtNode | load | 0x56ad38 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ad38 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56ad38 | 4 |
| expr_9 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56ad38 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x56ad38 | 6 |
| expr_13 | ExprNode | (unique, 0x10000036, 8) (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | load | 0x56ad3c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003e, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56ad3c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_18 | StmtNode | assignment | 0x56ad3c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_20 | StmtNode | assignment | 0x56ad3c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56ad40 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x56ad40 | 12 |
| expr_25 | ExprNode | None (ram, 0x56ad60, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x56ad44 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (const, 0x3e, 8) | — | — |
| stmt_28 | StmtNode | load | 0x56ad44 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56ad44 | 15 |
| expr_31 | ExprNode | (unique, 0x10000046, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56ad44 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56ad48 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000d, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x56ad48 | 18 |
| expr_37 | ExprNode | None (ram, 0x56ad3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x56ad48 | 19 |
| expr_39 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56ad48 | 20 |
| expr_41 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x1000000c, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x56ad4c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56ad50 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x56ad54 | 23 |
| expr_47 | ExprNode | None (ram, 0x56ad3c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x56ad58 | 24 |
| expr_49 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x56ad58 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x10000056, 8) | — | — |
| stmt_52 | StmtNode | return | 0x56ad5c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56ad5c | 27 |
| expr_55 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56ad60 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x56ad64 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56ad64 | 30 |
| expr_61 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56ad30 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x56ad34 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 2 | 0x56ad38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 3 | 0x56ad38 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56ad38 | (unique, 0x10000026, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56ad38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x56ad38 | (unique, 0x10000036, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000036, 8) | (unique, 0xe300, 8) | inferred |
| 7 | 0x56ad3c | (unique, 0x1000003e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000003e, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 8 | 0x56ad3c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x56ad3c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 10 | 0x56ad3c | (register, 0x4040, 8) = cast((unique, 0x1000003e, 8)) | (register, 0x4040, 8) | (unique, 0x1000003e, 8) | inferred |
| 11 | 0x56ad40 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x56ad40 | if ((unique, 0x31600, 1)) goto (ram, 0x56ad60, 1) |  | (ram, 0x56ad60, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x56ad44 | (unique, 0x1000004e, 8) = (unique, 0x10000046, 8) + (const, 0x3e, 8) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (const, 0x3e, 8) | exact |
| 14 | 0x56ad44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x56ad44 | (unique, 0x10000046, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000046, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x56ad44 | (unique, 0xbc00, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004e, 8) | inferred |
| 17 | 0x56ad48 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000d, 1), (const, 0x0, 1) | inferred |
| 18 | 0x56ad48 | if ((unique, 0x30c00, 1)) goto (ram, 0x56ad3c, 1) |  | (ram, 0x56ad3c, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x56ad48 | (unique, 0x1000000c, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000000c, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 20 | 0x56ad48 | (unique, 0x1000000d, 1) = int_and((unique, 0x1000000c, 1), (const, 0x1, 1)) | (unique, 0x1000000d, 1) | (unique, 0x1000000c, 1), (const, 0x1, 1) | inferred |
| 21 | 0x56ad4c | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4008, 4) | inferred |
| 22 | 0x56ad50 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 23 | 0x56ad54 | if ((register, 0x108, 1)) goto (ram, 0x56ad3c, 1) |  | (ram, 0x56ad3c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x56ad58 | (unique, 0x10000056, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 25 | 0x56ad58 | (register, 0x4000, 8) = cast((unique, 0x10000056, 8)) | (register, 0x4000, 8) | (unique, 0x10000056, 8) | inferred |
| 26 | 0x56ad5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x56ad5c | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 28 | 0x56ad60 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x56ad64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x56ad64 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56ad28\n0x56ad38"]
    BB1["Block 1\n0x56ad3c\n0x56ad40"]
    BB2["Block 2\n0x56ad60\n0x56ad64"]
    BB3["Block 3\n0x56ad44\n0x56ad48"]
    BB4["Block 4\n0x56ad4c\n0x56ad54"]
    BB5["Block 5\n0x56ad58\n0x56ad5c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ad28 | 0x56ad38 | 0 | 1 |
| 1 | 0x56ad3c | 0x56ad40 | 3 | 2 |
| 2 | 0x56ad60 | 0x56ad64 | 1 | 0 |
| 3 | 0x56ad44 | 0x56ad48 | 1 | 2 |
| 4 | 0x56ad4c | 0x56ad54 | 1 | 2 |
| 5 | 0x56ad58 | 0x56ad5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56ad28\n0x56ad3b"]
    BB1["Block 1\n0x56ad3c\n0x56ad43"]
    BB2["Block 2\n0x56ad44\n0x56ad4b"]
    BB3["Block 3\n0x56ad4c\n0x56ad57"]
    BB4["Block 4\n0x56ad58\n0x56ad5f"]
    BB5["Block 5\n0x56ad60\n0x56ad67"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56ad28 | 0x56ad3b | 5 |
| 1 | 0x56ad3c | 0x56ad43 | 2 |
| 2 | 0x56ad44 | 0x56ad4b | 2 |
| 3 | 0x56ad4c | 0x56ad57 | 3 |
| 4 | 0x56ad58 | 0x56ad5f | 2 |
| 5 | 0x56ad60 | 0x56ad67 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | N | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876168` | — | — | INDIRECTION | No | Yes |
| `0x8c6368` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpAnimBlendClumpGetMainPartialAssociation_N | — | DATA | Yes | Yes |
