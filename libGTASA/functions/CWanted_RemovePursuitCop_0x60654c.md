# Function: `RemovePursuitCop`

> **Qualified Name:** `CWanted::RemovePursuitCop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60654c` |
| **Signature** | `void RemovePursuitCop(CCopPed * pCopPed, CCopPed * * ppCopsInPursuit, uint8 * nCopsInPursuit)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x60654c` .. `0x6065ff` |

## Function Metadata

**Comment:**

Wanted.cpp:1200
DWARF DIE: ac07f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60654c
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void RemovePursuitCop(CCopPed * pCopPed, CCopPed * * ppCopsInPursuit, uint8 * nCopsInPursuit)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCopPed * * | CCopPed
 * TYPE: uint8 * | uint8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:1200
   DWARF DIE: ac07f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWanted::RemovePursuitCop(CCopPed *pCopPed,CCopPed **ppCopsInPursuit,uint8 *nCopsInPursuit)

{
  CCopPed **ppCVar1;
  
                    /* Unresolved local var: int i@[???]
                       Begin: lexical_block_0
                       Unresolved local var: CCopPed * p@[???] */
  ppCVar1 = ppCopsInPursuit;
  if ((((((*ppCopsInPursuit == pCopPed) || (ppCVar1 = ppCopsInPursuit + 1, *ppCVar1 == pCopPed)) ||
        (ppCVar1 = ppCopsInPursuit + 2, *ppCVar1 == pCopPed)) ||
       ((ppCVar1 = ppCopsInPursuit + 3, *ppCVar1 == pCopPed ||
        (ppCVar1 = ppCopsInPursuit + 4, *ppCVar1 == pCopPed)))) ||
      ((ppCVar1 = ppCopsInPursuit + 5, *ppCVar1 == pCopPed ||
       ((ppCVar1 = ppCopsInPursuit + 6, *ppCVar1 == pCopPed ||
        (ppCVar1 = ppCopsInPursuit + 7, *ppCVar1 == pCopPed)))))) ||
     ((ppCVar1 = ppCopsInPursuit + 8, *ppCVar1 == pCopPed ||
      (ppCVar1 = ppCopsInPursuit + 9, *ppCVar1 == pCopPed)))) {
    *ppCVar1 = (CCopPed *)0x0;
    *nCopsInPursuit = *nCopsInPursuit + 0xff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60654c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x606550` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 2 | `0x606554` | **CBRANCH** | `` | `(ram, 0x6065ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x606554` | **COPY** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 4 | `0x60655c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x60655c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x606560` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x606564` | **CBRANCH** | `` | `(ram, 0x6065e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x60656c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 9 | `0x60656c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x606570` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 11 | `0x606574` | **CBRANCH** | `` | `(ram, 0x6065e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x60657c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 13 | `0x60657c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x606580` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 15 | `0x606584` | **CBRANCH** | `` | `(ram, 0x6065e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x60658c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 17 | `0x60658c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x606590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 19 | `0x606594` | **CBRANCH** | `` | `(ram, 0x6065e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x60659c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 21 | `0x60659c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6065a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 23 | `0x6065a4` | **CBRANCH** | `` | `(ram, 0x6065e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6065ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 25 | `0x6065ac` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6065b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 27 | `0x6065b4` | **CBRANCH** | `` | `(ram, 0x6065e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6065bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 29 | `0x6065bc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6065c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 31 | `0x6065c4` | **CBRANCH** | `` | `(ram, 0x6065e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6065cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 33 | `0x6065cc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6065d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 35 | `0x6065d4` | **CBRANCH** | `` | `(ram, 0x6065e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6065d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 37 | `0x6065d8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6065dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 39 | `0x6065e0` | **CBRANCH** | `` | `(ram, 0x6065fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6065ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x6065ec` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100000a1, 8), (register, 0x4040, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6065f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 43 | `0x6065f4` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 44 | `0x6065f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 45 | `0x6065fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCopsInPursuit | (register, 0x4008, 8) | ? | — | 1 | 216 | 215 |
| pCopPed | (register, 0x4000, 8) | ? | — | 6 | 122 | 116 |
| nCopsInPursuit | (register, 0x4010, 8) | ? | — | 134 | 140 | 6 |
| ppCVar1 | (unique, 0x100000a1, 8) | ? | — | 181 | 216 | 35 |
| ppCVar1 | (register, 0x4008, 8) | ? | — | 132 | 181 | 49 |
| ppCVar1 | (register, 0x4008, 8) | ? | — | 117 | 213 | 96 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 14 | 205 | 191 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 27 | 206 | 179 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 40 | 207 | 167 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 53 | 208 | 155 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 66 | 209 | 143 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 79 | 210 | 131 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 92 | 211 | 119 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 105 | 212 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppCopsInPursuit | CCopPed * * | 1 |
| pCopPed | CCopPed * | 1 |
| nCopsInPursuit | uint8 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (register, 0x4008, 8) | 0x6065ec | STORE@0x6065ec |

### SSA Def-Use Graph

Nodes: 14 | Edges: 54

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60654c | — |
| block_1 | BlockNode | B1 | 0x606558 | — |
| block_2 | BlockNode | B2 | 0x606568 | — |
| block_3 | BlockNode | B3 | 0x606578 | — |
| block_4 | BlockNode | B4 | 0x606588 | — |
| block_5 | BlockNode | B5 | 0x606598 | — |
| block_6 | BlockNode | B6 | 0x6065a8 | — |
| block_7 | BlockNode | B7 | 0x6065b8 | — |
| block_8 | BlockNode | B8 | 0x6065c8 | — |
| block_9 | BlockNode | B9 | 0x6065d8 | — |
| block_10 | BlockNode | B10 | 0x6065ec | — |
| block_11 | BlockNode | B11 | 0x6065fc | — |
| stmt_0 | StmtNode | load | 0x60654c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x606550 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x606554 | 2 |
| expr_5 | ExprNode | None (ram, 0x6065ec, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x606554 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | load | 0x60655c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60655c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x606560 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x606564 | 7 |
| expr_15 | ExprNode | None (ram, 0x6065e8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x60656c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60656c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x606570 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x606574 | 11 |
| expr_23 | ExprNode | None (ram, 0x6065e8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x60657c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60657c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x606580 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x606584 | 15 |
| expr_31 | ExprNode | None (ram, 0x6065e8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x60658c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x60658c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x606590 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x606594 | 19 |
| expr_39 | ExprNode | None (ram, 0x6065e8, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x60659c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60659c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6065a0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6065a4 | 23 |
| expr_47 | ExprNode | None (ram, 0x6065e8, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6065ac | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6065ac | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6065b0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6065b4 | 27 |
| expr_55 | ExprNode | None (ram, 0x6065e8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6065bc | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6065bc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6065c0 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6065c4 | 31 |
| expr_63 | ExprNode | None (ram, 0x6065e8, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6065cc | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6065cc | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6065d0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6065d4 | 35 |
| expr_71 | ExprNode | None (ram, 0x6065e8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6065d8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6065d8 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6065dc | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6065e0 | 39 |
| expr_79 | ExprNode | None (ram, 0x6065fc, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | store | 0x6065ec | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6065ec | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (unique, 0x100000a1, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_84 | StmtNode | load | 0x6065f0 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6065f4 | 43 |
| expr_87 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_88 | StmtNode | store | 0x6065f8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74700, 1) | — | — |
| stmt_90 | StmtNode | return | 0x6065fc | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60654c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x606550 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x606554 | if ((register, 0x108, 1)) goto (ram, 0x6065ec, 1) |  | (ram, 0x6065ec, 1), (register, 0x108, 1) | inferred |
| 3 | 0x606554 | (unique, 0x100000a1, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x60655c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x60655c | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 6 | 0x606560 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x606564 | if ((register, 0x108, 1)) goto (ram, 0x6065e8, 1) |  | (ram, 0x6065e8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x60656c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 9 | 0x60656c | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 10 | 0x606570 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x606574 | if ((register, 0x108, 1)) goto (ram, 0x6065e8, 1) |  | (ram, 0x6065e8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x60657c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 13 | 0x60657c | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 14 | 0x606580 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x606584 | if ((register, 0x108, 1)) goto (ram, 0x6065e8, 1) |  | (ram, 0x6065e8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x60658c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 17 | 0x60658c | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 18 | 0x606590 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x606594 | if ((register, 0x108, 1)) goto (ram, 0x6065e8, 1) |  | (ram, 0x6065e8, 1), (register, 0x108, 1) | inferred |
| 20 | 0x60659c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 21 | 0x60659c | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6065a0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6065a4 | if ((register, 0x108, 1)) goto (ram, 0x6065e8, 1) |  | (ram, 0x6065e8, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6065ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 25 | 0x6065ac | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6065b0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x6065b4 | if ((register, 0x108, 1)) goto (ram, 0x6065e8, 1) |  | (ram, 0x6065e8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6065bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 29 | 0x6065bc | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6065c0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x6065c4 | if ((register, 0x108, 1)) goto (ram, 0x6065e8, 1) |  | (ram, 0x6065e8, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6065cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 33 | 0x6065cc | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (const, 0x8, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6065d0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x6065d4 | if ((register, 0x108, 1)) goto (ram, 0x6065e8, 1) |  | (ram, 0x6065e8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6065d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 37 | 0x6065d8 | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0x9, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6065dc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x6065e0 | if ((register, 0x108, 1)) goto (ram, 0x6065fc, 1) |  | (ram, 0x6065fc, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6065ec | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 41 | 0x6065ec | (register, 0x4008, 8) = phi((unique, 0x100000a1, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x100000a1, 8), (register, 0x4040, 8), (register, 0x4040, ... | inferred |
| 42 | 0x6065f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 43 | 0x6065f4 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 44 | 0x6065f8 | *((register, 0x4010, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74700, 1) | exact |
| 45 | 0x6065fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x60654c\n0x606554"]
    BB1["Block 1\n0x606558\n0x606564"]
    BB2["Block 2\n0x606568\n0x606574"]
    BB3["Block 3\n0x606578\n0x606584"]
    BB4["Block 4\n0x606588\n0x606594"]
    BB5["Block 5\n0x606598\n0x6065a4"]
    BB6["Block 6\n0x6065a8\n0x6065b4"]
    BB7["Block 7\n0x6065b8\n0x6065c4"]
    BB8["Block 8\n0x6065c8\n0x6065d4"]
    BB9["Block 9\n0x6065d8\n0x6065e0"]
    BB10["Block 10\n0x6065ec\n0x6065f8"]
    BB11["Block 11\n0x6065fc\n0x6065fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60654c | 0x606554 | 0 | 2 |
| 1 | 0x606558 | 0x606564 | 1 | 2 |
| 2 | 0x606568 | 0x606574 | 1 | 2 |
| 3 | 0x606578 | 0x606584 | 1 | 2 |
| 4 | 0x606588 | 0x606594 | 1 | 2 |
| 5 | 0x606598 | 0x6065a4 | 1 | 2 |
| 6 | 0x6065a8 | 0x6065b4 | 1 | 2 |
| 7 | 0x6065b8 | 0x6065c4 | 1 | 2 |
| 8 | 0x6065c8 | 0x6065d4 | 1 | 2 |
| 9 | 0x6065d8 | 0x6065e0 | 1 | 2 |
| 10 | 0x6065ec | 0x6065f8 | 10 | 1 |
| 11 | 0x6065fc | 0x6065fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x60654c\n0x606557"]
    BB1["Block 1\n0x606558\n0x606567"]
    BB2["Block 2\n0x606568\n0x606577"]
    BB3["Block 3\n0x606578\n0x606587"]
    BB4["Block 4\n0x606588\n0x606597"]
    BB5["Block 5\n0x606598\n0x6065a7"]
    BB6["Block 6\n0x6065a8\n0x6065b7"]
    BB7["Block 7\n0x6065b8\n0x6065c7"]
    BB8["Block 8\n0x6065c8\n0x6065d7"]
    BB9["Block 9\n0x6065d8\n0x6065e3"]
    BB10["Block 10\n0x6065e4\n0x6065e7"]
    BB11["Block 11\n0x6065e8\n0x6065eb"]
    BB12["Block 12\n0x6065ec\n0x6065fb"]
    BB13["Block 13\n0x6065fc\n0x6065ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60654c | 0x606557 | 3 |
| 1 | 0x606558 | 0x606567 | 4 |
| 2 | 0x606568 | 0x606577 | 4 |
| 3 | 0x606578 | 0x606587 | 4 |
| 4 | 0x606588 | 0x606597 | 4 |
| 5 | 0x606598 | 0x6065a7 | 4 |
| 6 | 0x6065a8 | 0x6065b7 | 4 |
| 7 | 0x6065b8 | 0x6065c7 | 4 |
| 8 | 0x6065c8 | 0x6065d7 | 4 |
| 9 | 0x6065d8 | 0x6065e3 | 3 |
| 10 | 0x6065e4 | 0x6065e7 | 1 |
| 11 | 0x6065e8 | 0x6065eb | 1 |
| 12 | 0x6065ec | 0x6065fb | 4 |
| 13 | 0x6065fc | 0x6065ff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 0 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppCopsInPursuit | CCopPed * * |
| parameter | pCopPed | CCopPed * |
| parameter | nCopsInPursuit | uint8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879b60` | — | — | INDIRECTION | No | Yes |
| `0x8d4e60` | — | — | DATA | No | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

