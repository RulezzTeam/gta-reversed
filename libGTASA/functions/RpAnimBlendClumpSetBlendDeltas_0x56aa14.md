# Function: `RpAnimBlendClumpSetBlendDeltas`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56aa14` |
| **Signature** | `void RpAnimBlendClumpSetBlendDeltas(RpClump * pClump, uint32 flag, float delta)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x56aa14` .. `0x56aa4f` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:466
DWARF DIE: 85c01c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56aa14
 * Signature: void RpAnimBlendClumpSetBlendDeltas(RpClump * pClump, uint32 flag, float delta)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long * | long
 * TYPE: RpClump * | RpClump
 * TYPE: float | float
 */

/* RpAnimBlendClump.cpp:466
   DWARF DIE: 85c01c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpAnimBlendClumpSetBlendDeltas(RpClump *pClump,uint32 flag,float delta)

{
  long *plVar1;
  long *plVar2;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: ListLink * pListNext@[???] */
  plVar2 = (long *)**(long **)(&(pClump->object).type + ClumpOffset);
  while (plVar1 = plVar2, plVar1 != (long *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
    plVar2 = (long *)*plVar1;
                    /* Begin: inline bool IsFlagSet(CAnimBlendAssociation * this, uint32 flag) */
    if ((flag == 0) || ((*(ushort *)((long)plVar1 + 0x3e) & flag) != 0)) {
      *(float *)((long)plVar1 + 0x2c) = delta;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56aa1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56aa20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 2 | `0x56aa20` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56aa20` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x1000000b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56aa20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56aa20` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56aa24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x56aa28` | **INT_NOTEQUAL** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000002, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x56aa28` | **CBRANCH** | `` | `(ram, 0x56aa4c, 1), (unique, 0x1000000a, 1)` | Conditional branch based on boolean condition |
| 9 | `0x56aa28` | **MULTIEQUAL** | `(unique, 0x10000043, 8)` | `(unique, 0x1000002b, 8), (unique, 0x1000004b, 8), (unique, 0x1000004b...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x56aa28` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x56aa28` | **COPY** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000005b, 8)` | Direct copy/assignment of a value |
| 12 | `0x56aa28` | **COPY** | `(unique, 0x10000002, 8)` | `(unique, 0x10000043, 8)` | Direct copy/assignment of a value |
| 13 | `0x56aa28` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x56aa2c` | **LOAD** | `(unique, 0x10000063, 8)` | `(const, 0x1b1, 4), (unique, 0x10000002, 8)` | Load value from memory address |
| 15 | `0x56aa2c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 16 | `0x56aa30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x56aa30` | **CBRANCH** | `` | `(ram, 0x56aa40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x56aa30` | **COPY** | `(unique, 0x1000004b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 19 | `0x56aa34` | **INT_ADD** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x3e, 8)` | Integer addition |
| 20 | `0x56aa34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x56aa34` | **CAST** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000002, 8)` | Type cast without changing bit representation |
| 22 | `0x56aa34` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 23 | `0x56aa38` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (register, 0x4008, 4)` | Bitwise AND |
| 24 | `0x56aa38` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x56aa3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x56aa3c` | **CBRANCH** | `` | `(ram, 0x56aa44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x56aa40` | **INT_ADD** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x2c, 8)` | Integer addition |
| 28 | `0x56aa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x56aa40` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x56aa40` | **CAST** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000002, 8)` | Type cast without changing bit representation |
| 31 | `0x56aa40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 32 | `0x56aa4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x56aa4c` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flag | (register, 0x4008, 4) | ? | — | 17 | 22 | 5 |
| plVar1 | (unique, 0x10000002, 8) | ? | — | 13 | 94 | 81 |
| pClump | (register, 0x4000, 8) | ? | — | 80 | 80 | 0 |
| plVar2 | (unique, 0x1000002b, 8) | ? | — | 74 | 84 | 10 |
| plVar2 | (unique, 0x10000043, 8) | ? | — | 74 | 87 | 13 |
| plVar2 | (unique, 0x1000004b, 8) | ? | — | 74 | 88 | 14 |
| delta | (register, 0x5000, 4) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint32 dword | 1 |
| pClump | RpClump * | 1 |
| delta | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar2 | (unique, 0x10000043, 8) | 0x56aa28 | COPY@0x56aa28 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56aa14 | — |
| block_1 | BlockNode | B1 | 0x56aa28 | — |
| block_2 | BlockNode | B2 | 0x56aa2c | — |
| block_3 | BlockNode | B3 | 0x56aa34 | — |
| block_4 | BlockNode | B4 | 0x56aa40 | — |
| block_5 | BlockNode | B5 | 0x56aa4c | — |
| stmt_0 | StmtNode | assignment | 0x56aa1c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56aa20 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56aa20 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56aa20 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x1000000b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56aa20 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56aa20 | 5 |
| expr_11 | ExprNode | (unique, 0x10000053, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56aa24 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56aa28 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000002, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x56aa28 | 8 |
| expr_17 | ExprNode | None (ram, 0x56aa4c, 1), (unique, 0x1000000a, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x56aa28 | 9 |
| expr_19 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000002b, 8), (unique, 0x1000004b, 8), (un... | — | — |
| stmt_20 | StmtNode | assignment | 0x56aa28 | 10 |
| expr_21 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56aa28 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56aa28 | 12 |
| expr_25 | ExprNode | (unique, 0x10000002, 8) (unique, 0x10000043, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56aa28 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | load | 0x56aa2c | 14 |
| expr_29 | ExprNode | (unique, 0x10000063, 8) (const, 0x1b1, 4), (unique, 0x10000002, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56aa2c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x10000063, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56aa30 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x56aa30 | 17 |
| expr_35 | ExprNode | None (ram, 0x56aa40, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x56aa30 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56aa34 | 19 |
| expr_39 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x3e, 8) | — | — |
| stmt_40 | StmtNode | load | 0x56aa34 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56aa34 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000002, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56aa34 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000073, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56aa38 | 23 |
| expr_47 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56aa38 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x56aa3c | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x56aa3c | 26 |
| expr_53 | ExprNode | None (ram, 0x56aa44, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x56aa40 | 27 |
| expr_55 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | store | 0x56aa40 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56aa40 | 29 |
| expr_59 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x1b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56aa40 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000002, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x56aa40 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8) | — | — |
| stmt_64 | StmtNode | return | 0x56aa4c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56aa4c | 33 |
| expr_67 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56aa1c | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56aa20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 2 | 0x56aa20 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56aa20 | (unique, 0x1000001b, 8) = ptrsub((unique, 0x1000000b, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (unique, 0x1000000b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56aa20 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56aa20 | (unique, 0x10000053, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000053, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56aa24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x56aa28 | (unique, 0x1000000a, 1) = int_notequal((unique, 0x10000002, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 1) | (unique, 0x10000002, 8), (const, 0x0, 8) | inferred |
| 8 | 0x56aa28 | if ((unique, 0x1000000a, 1)) goto (ram, 0x56aa4c, 1) |  | (ram, 0x56aa4c, 1), (unique, 0x1000000a, 1) | inferred |
| 9 | 0x56aa28 | (unique, 0x10000043, 8) = phi((unique, 0x1000002b, 8), (unique, 0x1000004b, 8), (unique, 0x1000004b, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000002b, 8), (unique, 0x1000004b, 8), (unique, 0x100000... | inferred |
| 10 | 0x56aa28 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 11 | 0x56aa28 | (unique, 0x1000002b, 8) = copy((unique, 0x1000005b, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000005b, 8) | inferred |
| 12 | 0x56aa28 | (unique, 0x10000002, 8) = copy((unique, 0x10000043, 8)) | (unique, 0x10000002, 8) | (unique, 0x10000043, 8) | inferred |
| 13 | 0x56aa28 | (unique, 0x1000005b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000005b, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x56aa2c | (unique, 0x10000063, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000063, 8) | (const, 0x1b1, 4), (unique, 0x10000002, 8) | exact |
| 15 | 0x56aa2c | (register, 0x4048, 8) = cast((unique, 0x10000063, 8)) | (register, 0x4048, 8) | (unique, 0x10000063, 8) | inferred |
| 16 | 0x56aa30 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 17 | 0x56aa30 | if ((unique, 0x31500, 1)) goto (ram, 0x56aa40, 1) |  | (ram, 0x56aa40, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x56aa30 | (unique, 0x1000004b, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000004b, 8) | (register, 0x4048, 8) | inferred |
| 19 | 0x56aa34 | (unique, 0x10000073, 8) = (unique, 0x1000006b, 8) + (const, 0x3e, 8) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x3e, 8) | exact |
| 20 | 0x56aa34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x56aa34 | (unique, 0x1000006b, 8) = cast((unique, 0x10000002, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000002, 8) | inferred |
| 22 | 0x56aa34 | (unique, 0xbe00, 8) = cast((unique, 0x10000073, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000073, 8) | inferred |
| 23 | 0x56aa38 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (register, 0x4008, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (register, 0x4008, 4) | inferred |
| 24 | 0x56aa38 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 25 | 0x56aa3c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 26 | 0x56aa3c | if ((unique, 0x31500, 1)) goto (ram, 0x56aa44, 1) |  | (ram, 0x56aa44, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x56aa40 | (unique, 0x10000083, 8) = (unique, 0x1000007b, 8) + (const, 0x2c, 8) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x2c, 8) | exact |
| 28 | 0x56aa40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 29 | 0x56aa40 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1b, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1b, 4) | inferred |
| 30 | 0x56aa40 | (unique, 0x1000007b, 8) = cast((unique, 0x10000002, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000002, 8) | inferred |
| 31 | 0x56aa40 | (unique, 0xc000, 8) = cast((unique, 0x10000083, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8) | inferred |
| 32 | 0x56aa4c | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x56aa4c | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x56aa14\n0x56aa28"]
    BB1["Block 1\n0x56aa28\n0x56aa28"]
    BB2["Block 2\n0x56aa2c\n0x56aa30"]
    BB3["Block 3\n0x56aa34\n0x56aa3c"]
    BB4["Block 4\n0x56aa40\n0x56aa40"]
    BB5["Block 5\n0x56aa4c\n0x56aa4c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56aa14 | 0x56aa28 | 0 | 1 |
| 1 | 0x56aa28 | 0x56aa28 | 3 | 2 |
| 2 | 0x56aa2c | 0x56aa30 | 1 | 2 |
| 3 | 0x56aa34 | 0x56aa3c | 1 | 2 |
| 4 | 0x56aa40 | 0x56aa40 | 2 | 1 |
| 5 | 0x56aa4c | 0x56aa4c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x56aa14\n0x56aa2b"]
    BB1["Block 1\n0x56aa2c\n0x56aa33"]
    BB2["Block 2\n0x56aa34\n0x56aa3f"]
    BB3["Block 3\n0x56aa40\n0x56aa43"]
    BB4["Block 4\n0x56aa44\n0x56aa4b"]
    BB5["Block 5\n0x56aa4c\n0x56aa4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56aa14 | 0x56aa2b | 6 |
| 1 | 0x56aa2c | 0x56aa33 | 2 |
| 2 | 0x56aa34 | 0x56aa3f | 3 |
| 3 | 0x56aa40 | 0x56aa43 | 1 |
| 4 | 0x56aa44 | 0x56aa4b | 2 |
| 5 | 0x56aa4c | 0x56aa4f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint32 dword |
| parameter | pClump | RpClump * |
| parameter | delta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpSetBlendDeltas["RpAnimBlendClumpSetBlendDeltas"]
    RpAnimBlendClumpSetBlendDeltas_caller["RpAnimBlendClumpSetBlendDeltas"]
    RpAnimBlendClumpSetBlendDeltas_caller --> RpAnimBlendClumpSetBlendDeltas
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpSetBlendDeltas` | `—` | `0x31d8c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd10` | — | — | DATA | No | Yes |
| `0x31d8cc` | RpAnimBlendClumpSetBlendDeltas | — | COMPUTED_CALL | Yes | Yes |
| `0x876120` | — | — | INDIRECTION | No | Yes |
| `0x8c6278` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpAnimBlendClumpSetBlendDeltas | — | DATA | Yes | Yes |
