# Function: `RpAnimBlendClumpGetMainPartialAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ac80` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpGetMainPartialAssociation(RpClump * pClump)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x56ac80` .. `0x56ace7` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:643
DWARF DIE: 85ce75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56ac80
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpGetMainPartialAssociation(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: long * | long
 */

/* RpAnimBlendClump.cpp:643
   DWARF DIE: 85ce75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CAnimBlendAssociation * RpAnimBlendClumpGetMainPartialAssociation(RpClump *pClump)

{
  float *pfVar1;
  CAnimBlendAssociation *pCVar2;
  CAnimBlendAssociation *pCVar3;
  long *plVar4;
  float fVar5;
  
                    /* Unresolved local var: float HighestVal@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: CAnimBlendAssociation * pHighestAnim@[???] */
  plVar4 = (long *)**(long **)(&(pClump->object).type + ClumpOffset);
  if (plVar4 == (long *)0x0) {
    return (CAnimBlendAssociation *)0x0;
  }
  pCVar3 = (CAnimBlendAssociation *)0x0;
  fVar5 = 0.0;
  do {
    while ((*(byte *)((long)plVar4 + 0x3e) >> 4 & 1) == 0) {
LAB_0056acb8:
      plVar4 = (long *)*plVar4;
      if (plVar4 == (long *)0x0) {
        return pCVar3;
      }
    }
    pCVar2 = (CAnimBlendAssociation *)(plVar4 + -1);
    pfVar1 = (float *)(plVar4 + 5);
    if (*pfVar1 <= fVar5) goto LAB_0056acb8;
    plVar4 = (long *)*plVar4;
    pCVar3 = pCVar2;
    fVar5 = *pfVar1;
    if (plVar4 == (long *)0x0) {
      return pCVar2;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ac88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56ac8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 2 | `0x56ac8c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56ac8c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56ac8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56ac8c` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56ac90` | **LOAD** | `(unique, 0x1000008a, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x56ac90` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 8 | `0x56ac94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x56ac94` | **CBRANCH** | `` | `(ram, 0x56ace0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56ac98` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x56ac9c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x56ac9c` | **COPY** | `(unique, 0x1000005e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 13 | `0x56ac9c` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 14 | `0x56aca0` | **INT_ADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x3e, 8)` | Integer addition |
| 15 | `0x56aca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x56aca0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000005e, 8), (unique, 0x10000066, 8), (unique, 0x1000006e...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x56aca0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x56aca0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4), (unique, 0x1000007e...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x56aca0` | **CAST** | `(unique, 0x10000092, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 20 | `0x56aca0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 21 | `0x56aca4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x56aca4` | **CBRANCH** | `` | `(ram, 0x56acb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x56aca4` | **INT_RIGHT** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x56aca4` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x10000022, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x56aca8` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x56aca8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 27 | `0x56acac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x56acac` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x56acac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 30 | `0x56acb4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 31 | `0x56acb4` | **CBRANCH** | `` | `(ram, 0x56acc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x56acb8` | **LOAD** | `(unique, 0x100000ba, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 33 | `0x56acb8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 34 | `0x56acbc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x56acbc` | **CBRANCH** | `` | `(ram, 0x56aca0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x56acbc` | **COPY** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 37 | `0x56acbc` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 38 | `0x56acc4` | **LOAD** | `(unique, 0x100000b2, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 39 | `0x56acc4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 40 | `0x56acd0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x56acd0` | **CBRANCH** | `` | `(ram, 0x56aca0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x56acd0` | **COPY** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x56acd0` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 44 | `0x56acd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 45 | `0x56acd4` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 46 | `0x56acd8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 47 | `0x56acdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x56acdc` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 49 | `0x56ace0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x56ace4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x56ace4` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (unique, 0x10000076, 4) | ? | — | 142 | 178 | 36 |
| fVar5 | (unique, 0x1000007a, 4) | ? | — | 142 | 179 | 37 |
| fVar5 | (unique, 0x1000007e, 4) | ? | — | 142 | 180 | 38 |
| fVar5 | (register, 0x5000, 4) | ? | — | 51 | 179 | 128 |
| pClump | (register, 0x4000, 8) | ? | — | 165 | 165 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 70 | 185 | 115 |
| pfVar1 | (unique, 0xc000, 8) | ? | — | 32 | 186 | 154 |
| plVar4 | (register, 0x4040, 8) | ? | — | 54 | 183 | 129 |
| plVar4 | (register, 0x4040, 8) | ? | — | 13 | 182 | 169 |
| plVar4 | (register, 0x4040, 8) | ? | — | 55 | 188 | 133 |
| plVar4 | (register, 0x4040, 8) | ? | — | 67 | 187 | 120 |
| pCVar3 | (unique, 0x1000005e, 8) | ? | — | 112 | 175 | 63 |
| pCVar3 | (unique, 0x10000066, 8) | ? | — | 112 | 176 | 64 |
| pCVar3 | (unique, 0x1000006e, 8) | ? | — | 112 | 177 | 65 |
| pCVar3 | (register, 0x4008, 8) | ? | — | 58 | 176 | 118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| pCVar2 | CAnimBlendAssociation * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x56aca0 | FLOAT_LESSEQUAL@0x56acb4, COPY@0x56acbc |
| plVar4 | (register, 0x4040, 8) | 0x56aca0 | CAST@0x56aca0, PTRADD@0x56aca8, PTRADD@0x56acac, LOAD@0x56acc4, LOAD@0x56acb8 |
| pCVar3 | (register, 0x4008, 8) | 0x56aca0 | COPY@0x56acbc, COPY@0x56acd8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 39

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56ac80 | — |
| block_1 | BlockNode | B1 | 0x56ace0 | — |
| block_2 | BlockNode | B2 | 0x56ac98 | — |
| block_3 | BlockNode | B3 | 0x56aca0 | — |
| block_4 | BlockNode | B4 | 0x56aca8 | — |
| block_5 | BlockNode | B5 | 0x56acc4 | — |
| block_6 | BlockNode | B6 | 0x56acd4 | — |
| block_7 | BlockNode | B7 | 0x56acb8 | — |
| block_8 | BlockNode | B8 | 0x56acc0 | — |
| stmt_0 | StmtNode | assignment | 0x56ac88 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56ac8c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ac8c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ac8c | 3 |
| expr_7 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56ac8c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56ac8c | 5 |
| expr_11 | ExprNode | (unique, 0x10000082, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56ac90 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008a, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56ac90 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56ac94 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x56ac94 | 9 |
| expr_19 | ExprNode | None (ram, 0x56ace0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56ac98 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56ac9c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56ac9c | 12 |
| expr_25 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56ac9c | 13 |
| expr_27 | ExprNode | (unique, 0x10000076, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56aca0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x3e, 8) | — | — |
| stmt_30 | StmtNode | load | 0x56aca0 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56aca0 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (unique, 0x1000005e, 8), (unique, 0x10000066, 8), (uniq... | — | — |
| stmt_34 | StmtNode | assignment | 0x56aca0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x56aca0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (unique, 0x10000076, 4), (unique, 0x1000007a, 4), (uniq... | — | — |
| stmt_38 | StmtNode | assignment | 0x56aca0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000092, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56aca0 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56aca4 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x56aca4 | 22 |
| expr_45 | ExprNode | None (ram, 0x56acb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x56aca4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56aca4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000023, 1) (unique, 0x10000022, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x56aca8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_52 | StmtNode | assignment | 0x56aca8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_54 | StmtNode | load | 0x56acac | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56acac | 28 |
| expr_57 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56acac | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56acb4 | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x56acb4 | 31 |
| expr_63 | ExprNode | None (ram, 0x56acc4, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | load | 0x56acb8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ba, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56acb8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x56acbc | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x56acbc | 35 |
| expr_71 | ExprNode | None (ram, 0x56aca0, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x56acbc | 36 |
| expr_73 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56acbc | 37 |
| expr_75 | ExprNode | (unique, 0x1000007a, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | load | 0x56acc4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b2, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56acc4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56acd0 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x56acd0 | 41 |
| expr_83 | ExprNode | None (ram, 0x56aca0, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x56acd0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56acd0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000007e, 4) (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | return | 0x56acd4 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56acd4 | 45 |
| expr_91 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x56acd8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | return | 0x56acdc | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x56acdc | 48 |
| expr_97 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x56ace0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | return | 0x56ace4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x56ace4 | 51 |
| expr_103 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56ac88 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56ac8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 2 | 0x56ac8c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56ac8c | (unique, 0x1000004c, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56ac8c | (unique, 0xe300, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56ac8c | (unique, 0x10000082, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000082, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56ac90 | (unique, 0x1000008a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000008a, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x56ac90 | (register, 0x4040, 8) = cast((unique, 0x1000008a, 8)) | (register, 0x4040, 8) | (unique, 0x1000008a, 8) | inferred |
| 8 | 0x56ac94 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56ac94 | if ((unique, 0x31600, 1)) goto (ram, 0x56ace0, 1) |  | (ram, 0x56ace0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x56ac98 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x56ac9c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x56ac9c | (unique, 0x1000005e, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000005e, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x56ac9c | (unique, 0x10000076, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000076, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x56aca0 | (unique, 0x1000009a, 8) = (unique, 0x10000092, 8) + (const, 0x3e, 8) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x3e, 8) | exact |
| 15 | 0x56aca0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x56aca0 | (register, 0x4008, 8) = phi((unique, 0x1000005e, 8), (unique, 0x10000066, 8), (unique, 0x1000006e, 8)) | (register, 0x4008, 8) | (unique, 0x1000005e, 8), (unique, 0x10000066, 8), (unique, 0x100000... | inferred |
| 17 | 0x56aca0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x56aca0 | (register, 0x5000, 4) = phi((unique, 0x10000076, 4), (unique, 0x1000007a, 4), (unique, 0x1000007e, 4)) | (register, 0x5000, 4) | (unique, 0x10000076, 4), (unique, 0x1000007a, 4), (unique, 0x100000... | inferred |
| 19 | 0x56aca0 | (unique, 0x10000092, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000092, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x56aca0 | (unique, 0xbc00, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009a, 8) | inferred |
| 21 | 0x56aca4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 22 | 0x56aca4 | if ((unique, 0x30c00, 1)) goto (ram, 0x56acb8, 1) |  | (ram, 0x56acb8, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x56aca4 | (unique, 0x10000022, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 24 | 0x56aca4 | (unique, 0x10000023, 1) = int_and((unique, 0x10000022, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x10000022, 1), (const, 0x1, 1) | inferred |
| 25 | 0x56aca8 | (unique, 0x100000a2, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 26 | 0x56aca8 | (register, 0x4000, 8) = cast((unique, 0x100000a2, 8)) | (register, 0x4000, 8) | (unique, 0x100000a2, 8) | inferred |
| 27 | 0x56acac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x56acac | (unique, 0x100000aa, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x56acac | (unique, 0xc000, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8) | inferred |
| 30 | 0x56acb4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x56acb4 | if ((unique, 0x2800, 1)) goto (ram, 0x56acc4, 1) |  | (ram, 0x56acc4, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x56acb8 | (unique, 0x100000ba, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ba, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 33 | 0x56acb8 | (register, 0x4040, 8) = cast((unique, 0x100000ba, 8)) | (register, 0x4040, 8) | (unique, 0x100000ba, 8) | inferred |
| 34 | 0x56acbc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x56acbc | if ((unique, 0x31400, 1)) goto (ram, 0x56aca0, 1) |  | (ram, 0x56aca0, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x56acbc | (unique, 0x10000066, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8) | inferred |
| 37 | 0x56acbc | (unique, 0x1000007a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000007a, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x56acc4 | (unique, 0x100000b2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b2, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 39 | 0x56acc4 | (register, 0x4040, 8) = cast((unique, 0x100000b2, 8)) | (register, 0x4040, 8) | (unique, 0x100000b2, 8) | inferred |
| 40 | 0x56acd0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x56acd0 | if ((unique, 0x31400, 1)) goto (ram, 0x56aca0, 1) |  | (ram, 0x56aca0, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x56acd0 | (unique, 0x1000006e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x56acd0 | (unique, 0x1000007e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000007e, 4) | (register, 0x5020, 4) | inferred |
| 44 | 0x56acd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x56acd4 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 46 | 0x56acd8 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 47 | 0x56acdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x56acdc | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 49 | 0x56ace0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x56ace4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x56ace4 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x56ac80\n0x56ac94"]
    BB1["Block 1\n0x56ace0\n0x56ace4"]
    BB2["Block 2\n0x56ac98\n0x56ac9c"]
    BB3["Block 3\n0x56aca0\n0x56aca4"]
    BB4["Block 4\n0x56aca8\n0x56acb4"]
    BB5["Block 5\n0x56acc4\n0x56acd0"]
    BB6["Block 6\n0x56acd4\n0x56acd4"]
    BB7["Block 7\n0x56acb8\n0x56acbc"]
    BB8["Block 8\n0x56acc0\n0x56acdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB3
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ac80 | 0x56ac94 | 0 | 2 |
| 1 | 0x56ace0 | 0x56ace4 | 1 | 0 |
| 2 | 0x56ac98 | 0x56ac9c | 1 | 1 |
| 3 | 0x56aca0 | 0x56aca4 | 3 | 2 |
| 4 | 0x56aca8 | 0x56acb4 | 1 | 2 |
| 5 | 0x56acc4 | 0x56acd0 | 1 | 2 |
| 6 | 0x56acd4 | 0x56acd4 | 1 | 0 |
| 7 | 0x56acb8 | 0x56acbc | 2 | 2 |
| 8 | 0x56acc0 | 0x56acdc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x56ac80\n0x56ac97"]
    BB1["Block 1\n0x56ac98\n0x56ac9f"]
    BB2["Block 2\n0x56aca0\n0x56aca7"]
    BB3["Block 3\n0x56aca8\n0x56acb7"]
    BB4["Block 4\n0x56acb8\n0x56acbf"]
    BB5["Block 5\n0x56acc0\n0x56acc3"]
    BB6["Block 6\n0x56acc4\n0x56acd3"]
    BB7["Block 7\n0x56acd4\n0x56acd7"]
    BB8["Block 8\n0x56acd8\n0x56acdf"]
    BB9["Block 9\n0x56ace0\n0x56ace7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56ac80 | 0x56ac97 | 6 |
| 1 | 0x56ac98 | 0x56ac9f | 2 |
| 2 | 0x56aca0 | 0x56aca7 | 2 |
| 3 | 0x56aca8 | 0x56acb7 | 4 |
| 4 | 0x56acb8 | 0x56acbf | 2 |
| 5 | 0x56acc0 | 0x56acc3 | 1 |
| 6 | 0x56acc4 | 0x56acd3 | 4 |
| 7 | 0x56acd4 | 0x56acd7 | 1 |
| 8 | 0x56acd8 | 0x56acdf | 2 |
| 9 | 0x56ace0 | 0x56ace7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876158` | — | — | INDIRECTION | No | Yes |
| `0x8c6338` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpAnimBlendClumpGetMainPartialAssociation | — | DATA | Yes | Yes |
