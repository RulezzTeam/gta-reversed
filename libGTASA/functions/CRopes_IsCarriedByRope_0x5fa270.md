# Function: `IsCarriedByRope`

> **Qualified Name:** `CRopes::IsCarriedByRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa270` |
| **Signature** | `bool IsCarriedByRope(CPhysical * pPhysical)` |
| **Return Type** | `bool` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x5fa270` .. `0x5fa33f` |

## Function Metadata

**Comment:**

Ropes.cpp:445
DWARF DIE: a906d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fa270
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: bool IsCarriedByRope(CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPhysical * | CPhysical
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:445
   DWARF DIE: a906d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CRopes::IsCarriedByRope(CPhysical *pPhysical)

{
  bool bVar1;
  
  bVar1 = false;
  if (pPhysical != (CPhysical *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int C@[???] */
    if ((((((aRopes[0].RopeType == '\0') || (aRopes[0].m_pWinchCarriedObject != pPhysical)) &&
          ((aRopes[1].RopeType == '\0' || (aRopes[1].m_pWinchCarriedObject != pPhysical)))) &&
         ((aRopes[2].RopeType == '\0' || (aRopes[2].m_pWinchCarriedObject != pPhysical)))) &&
        ((aRopes[3].RopeType == '\0' || (aRopes[3].m_pWinchCarriedObject != pPhysical)))) &&
       ((((aRopes[4].RopeType == '\0' || (aRopes[4].m_pWinchCarriedObject != pPhysical)) &&
         ((aRopes[5].RopeType == '\0' || (aRopes[5].m_pWinchCarriedObject != pPhysical)))) &&
        ((aRopes[6].RopeType == '\0' || (aRopes[6].m_pWinchCarriedObject != pPhysical)))))) {
      return aRopes[7].RopeType != '\0' && aRopes[7].m_pWinchCarriedObject == pPhysical;
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fa270` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5fa270` | **CBRANCH** | `` | `(ram, 0x5fa318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5fa270` | **COPY** | `(unique, 0x1000004b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5fa280` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4189, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x5fa280` | **CBRANCH** | `` | `(ram, 0x5fa290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5fa288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4178, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 6 | `0x5fa28c` | **CBRANCH** | `` | `(ram, 0x5fa314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5fa294` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd44c9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x5fa294` | **CBRANCH** | `` | `(ram, 0x5fa2a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5fa29c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd44b8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5fa2a0` | **CBRANCH** | `` | `(ram, 0x5fa314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5fa2a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4809, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x5fa2a8` | **CBRANCH** | `` | `(ram, 0x5fa2b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5fa2b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd47f8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 14 | `0x5fa2b4` | **CBRANCH** | `` | `(ram, 0x5fa314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5fa2bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4b49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x5fa2bc` | **CBRANCH** | `` | `(ram, 0x5fa2cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5fa2c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4b38, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 18 | `0x5fa2c8` | **CBRANCH** | `` | `(ram, 0x5fa314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5fa2d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4e89, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x5fa2d4` | **CBRANCH** | `` | `(ram, 0x5fa2e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5fa2dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4e78, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 22 | `0x5fa2e0` | **CBRANCH** | `` | `(ram, 0x5fa314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5fa2ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd51c9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x5fa2ec` | **CBRANCH** | `` | `(ram, 0x5fa2fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5fa2f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd51b8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 26 | `0x5fa2f8` | **CBRANCH** | `` | `(ram, 0x5fa314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5fa304` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5509, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x5fa304` | **CBRANCH** | `` | `(ram, 0x5fa31c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5fa30c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd54f8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 30 | `0x5fa310` | **CBRANCH** | `` | `(ram, 0x5fa31c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5fa314` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x5fa318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x5fa318` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 34 | `0x5fa318` | **COPY** | `(ram, 0xcd4178, 8)` | `(ram, 0xcd4178, 8)` | Direct copy/assignment of a value |
| 35 | `0x5fa318` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 36 | `0x5fa318` | **COPY** | `(ram, 0xcd44b8, 8)` | `(ram, 0xcd44b8, 8)` | Direct copy/assignment of a value |
| 37 | `0x5fa318` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 38 | `0x5fa318` | **COPY** | `(ram, 0xcd47f8, 8)` | `(ram, 0xcd47f8, 8)` | Direct copy/assignment of a value |
| 39 | `0x5fa318` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 40 | `0x5fa318` | **COPY** | `(ram, 0xcd4b38, 8)` | `(ram, 0xcd4b38, 8)` | Direct copy/assignment of a value |
| 41 | `0x5fa318` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 42 | `0x5fa318` | **COPY** | `(ram, 0xcd4e78, 8)` | `(ram, 0xcd4e78, 8)` | Direct copy/assignment of a value |
| 43 | `0x5fa318` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 44 | `0x5fa318` | **COPY** | `(ram, 0xcd51b8, 8)` | `(ram, 0xcd51b8, 8)` | Direct copy/assignment of a value |
| 45 | `0x5fa318` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 46 | `0x5fa318` | **COPY** | `(ram, 0xcd54f8, 8)` | `(ram, 0xcd54f8, 8)` | Direct copy/assignment of a value |
| 47 | `0x5fa318` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 48 | `0x5fa318` | **COPY** | `(ram, 0xcd5838, 8)` | `(ram, 0xcd5838, 8)` | Direct copy/assignment of a value |
| 49 | `0x5fa318` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 50 | `0x5fa318` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000004b, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5fa328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5849, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x5fa330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5838, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 53 | `0x5fa338` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 54 | `0x5fa33c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x5fa33c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 56 | `0x5fa33c` | **COPY** | `(ram, 0xcd4178, 8)` | `(ram, 0xcd4178, 8)` | Direct copy/assignment of a value |
| 57 | `0x5fa33c` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 58 | `0x5fa33c` | **COPY** | `(ram, 0xcd44b8, 8)` | `(ram, 0xcd44b8, 8)` | Direct copy/assignment of a value |
| 59 | `0x5fa33c` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 60 | `0x5fa33c` | **COPY** | `(ram, 0xcd47f8, 8)` | `(ram, 0xcd47f8, 8)` | Direct copy/assignment of a value |
| 61 | `0x5fa33c` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 62 | `0x5fa33c` | **COPY** | `(ram, 0xcd4b38, 8)` | `(ram, 0xcd4b38, 8)` | Direct copy/assignment of a value |
| 63 | `0x5fa33c` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 64 | `0x5fa33c` | **COPY** | `(ram, 0xcd4e78, 8)` | `(ram, 0xcd4e78, 8)` | Direct copy/assignment of a value |
| 65 | `0x5fa33c` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 66 | `0x5fa33c` | **COPY** | `(ram, 0xcd51b8, 8)` | `(ram, 0xcd51b8, 8)` | Direct copy/assignment of a value |
| 67 | `0x5fa33c` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 68 | `0x5fa33c` | **COPY** | `(ram, 0xcd54f8, 8)` | `(ram, 0xcd54f8, 8)` | Direct copy/assignment of a value |
| 69 | `0x5fa33c` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 70 | `0x5fa33c` | **COPY** | `(ram, 0xcd5838, 8)` | `(ram, 0xcd5838, 8)` | Direct copy/assignment of a value |
| 71 | `0x5fa33c` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPhysical | (register, 0x4000, 8) | ? | — | 0 | 165 | 165 |
| bVar1 | (unique, 0x1000004b, 1) | ? | — | 362 | 364 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 282 | 364 | 82 |
| bVar1 | (register, 0x4000, 1) | ? | — | 363 | 364 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPhysical | CPhysical * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5fa318 | COPY@0x5fa318 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fa270 | — |
| block_1 | BlockNode | B1 | 0x5fa274 | — |
| block_2 | BlockNode | B2 | 0x5fa284 | — |
| block_3 | BlockNode | B3 | 0x5fa290 | — |
| block_4 | BlockNode | B4 | 0x5fa298 | — |
| block_5 | BlockNode | B5 | 0x5fa2a4 | — |
| block_6 | BlockNode | B6 | 0x5fa2ac | — |
| block_7 | BlockNode | B7 | 0x5fa2b8 | — |
| block_8 | BlockNode | B8 | 0x5fa2c0 | — |
| block_9 | BlockNode | B9 | 0x5fa2cc | — |
| block_10 | BlockNode | B10 | 0x5fa2d8 | — |
| block_11 | BlockNode | B11 | 0x5fa2e4 | — |
| block_12 | BlockNode | B12 | 0x5fa2f0 | — |
| block_13 | BlockNode | B13 | 0x5fa2fc | — |
| block_14 | BlockNode | B14 | 0x5fa308 | — |
| block_15 | BlockNode | B15 | 0x5fa31c | — |
| block_16 | BlockNode | B16 | 0x5fa314 | — |
| block_17 | BlockNode | B17 | 0x5fa318 | — |
| stmt_0 | StmtNode | assignment | 0x5fa270 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5fa270 | 1 |
| expr_3 | ExprNode | None (ram, 0x5fa318, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fa270 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004b, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fa280 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4189, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5fa280 | 4 |
| expr_9 | ExprNode | None (ram, 0x5fa290, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fa288 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xcd4178, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5fa28c | 6 |
| expr_13 | ExprNode | None (ram, 0x5fa314, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fa294 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd44c9, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x5fa294 | 8 |
| expr_17 | ExprNode | None (ram, 0x5fa2a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fa29c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0xcd44b8, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5fa2a0 | 10 |
| expr_21 | ExprNode | None (ram, 0x5fa314, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fa2a8 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4809, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5fa2a8 | 12 |
| expr_25 | ExprNode | None (ram, 0x5fa2b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fa2b0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xcd47f8, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5fa2b4 | 14 |
| expr_29 | ExprNode | None (ram, 0x5fa314, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fa2bc | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4b49, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x5fa2bc | 16 |
| expr_33 | ExprNode | None (ram, 0x5fa2cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fa2c4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xcd4b38, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5fa2c8 | 18 |
| expr_37 | ExprNode | None (ram, 0x5fa314, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fa2d4 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4e89, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5fa2d4 | 20 |
| expr_41 | ExprNode | None (ram, 0x5fa2e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fa2dc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0xcd4e78, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5fa2e0 | 22 |
| expr_45 | ExprNode | None (ram, 0x5fa314, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fa2ec | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd51c9, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x5fa2ec | 24 |
| expr_49 | ExprNode | None (ram, 0x5fa2fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fa2f4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (ram, 0xcd51b8, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x5fa2f8 | 26 |
| expr_53 | ExprNode | None (ram, 0x5fa314, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fa304 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd5509, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x5fa304 | 28 |
| expr_57 | ExprNode | None (ram, 0x5fa31c, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fa30c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (ram, 0xcd54f8, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5fa310 | 30 |
| expr_61 | ExprNode | None (ram, 0x5fa31c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fa314 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | return | 0x5fa318 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fa318 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fa318 | 34 |
| expr_69 | ExprNode | (ram, 0xcd4178, 8) (ram, 0xcd4178, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fa318 | 35 |
| expr_71 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fa318 | 36 |
| expr_73 | ExprNode | (ram, 0xcd44b8, 8) (ram, 0xcd44b8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fa318 | 37 |
| expr_75 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fa318 | 38 |
| expr_77 | ExprNode | (ram, 0xcd47f8, 8) (ram, 0xcd47f8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fa318 | 39 |
| expr_79 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fa318 | 40 |
| expr_81 | ExprNode | (ram, 0xcd4b38, 8) (ram, 0xcd4b38, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fa318 | 41 |
| expr_83 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fa318 | 42 |
| expr_85 | ExprNode | (ram, 0xcd4e78, 8) (ram, 0xcd4e78, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fa318 | 43 |
| expr_87 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fa318 | 44 |
| expr_89 | ExprNode | (ram, 0xcd51b8, 8) (ram, 0xcd51b8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fa318 | 45 |
| expr_91 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fa318 | 46 |
| expr_93 | ExprNode | (ram, 0xcd54f8, 8) (ram, 0xcd54f8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fa318 | 47 |
| expr_95 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5fa318 | 48 |
| expr_97 | ExprNode | (ram, 0xcd5838, 8) (ram, 0xcd5838, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fa318 | 49 |
| expr_99 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fa318 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (unique, 0x1000004b, 1), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fa328 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (ram, 0xcd5849, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fa330 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (ram, 0xcd5838, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fa338 | 53 |
| expr_107 | ExprNode | (unique, 0x24900, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | return | 0x5fa33c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fa33c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fa33c | 56 |
| expr_113 | ExprNode | (ram, 0xcd4178, 8) (ram, 0xcd4178, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fa33c | 57 |
| expr_115 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fa33c | 58 |
| expr_117 | ExprNode | (ram, 0xcd44b8, 8) (ram, 0xcd44b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fa33c | 59 |
| expr_119 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fa33c | 60 |
| expr_121 | ExprNode | (ram, 0xcd47f8, 8) (ram, 0xcd47f8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fa33c | 61 |
| expr_123 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fa33c | 62 |
| expr_125 | ExprNode | (ram, 0xcd4b38, 8) (ram, 0xcd4b38, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fa33c | 63 |
| expr_127 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fa33c | 64 |
| expr_129 | ExprNode | (ram, 0xcd4e78, 8) (ram, 0xcd4e78, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fa33c | 65 |
| expr_131 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fa33c | 66 |
| expr_133 | ExprNode | (ram, 0xcd51b8, 8) (ram, 0xcd51b8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fa33c | 67 |
| expr_135 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fa33c | 68 |
| expr_137 | ExprNode | (ram, 0xcd54f8, 8) (ram, 0xcd54f8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fa33c | 69 |
| expr_139 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fa33c | 70 |
| expr_141 | ExprNode | (ram, 0xcd5838, 8) (ram, 0xcd5838, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fa33c | 71 |
| expr_143 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fa270 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5fa270 | if ((unique, 0x31600, 1)) goto (ram, 0x5fa318, 1) |  | (ram, 0x5fa318, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5fa270 | (unique, 0x1000004b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000004b, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5fa280 | (unique, 0x31500, 1) = int_equal((ram, 0xcd4189, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4189, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5fa280 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa290, 1) |  | (ram, 0x5fa290, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5fa288 | (register, 0x108, 1) = int_notequal((ram, 0xcd4178, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd4178, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x5fa28c | if ((register, 0x108, 1)) goto (ram, 0x5fa314, 1) |  | (ram, 0x5fa314, 1), (register, 0x108, 1) | inferred |
| 7 | 0x5fa294 | (unique, 0x31500, 1) = int_equal((ram, 0xcd44c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd44c9, 1), (const, 0x0, 1) | inferred |
| 8 | 0x5fa294 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa2a4, 1) |  | (ram, 0x5fa2a4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x5fa29c | (register, 0x108, 1) = int_notequal((ram, 0xcd44b8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd44b8, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x5fa2a0 | if ((register, 0x108, 1)) goto (ram, 0x5fa314, 1) |  | (ram, 0x5fa314, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5fa2a8 | (unique, 0x31500, 1) = int_equal((ram, 0xcd4809, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4809, 1), (const, 0x0, 1) | inferred |
| 12 | 0x5fa2a8 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa2b8, 1) |  | (ram, 0x5fa2b8, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x5fa2b0 | (register, 0x108, 1) = int_notequal((ram, 0xcd47f8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd47f8, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x5fa2b4 | if ((register, 0x108, 1)) goto (ram, 0x5fa314, 1) |  | (ram, 0x5fa314, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5fa2bc | (unique, 0x31500, 1) = int_equal((ram, 0xcd4b49, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4b49, 1), (const, 0x0, 1) | inferred |
| 16 | 0x5fa2bc | if ((unique, 0x31500, 1)) goto (ram, 0x5fa2cc, 1) |  | (ram, 0x5fa2cc, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x5fa2c4 | (register, 0x108, 1) = int_notequal((ram, 0xcd4b38, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd4b38, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x5fa2c8 | if ((register, 0x108, 1)) goto (ram, 0x5fa314, 1) |  | (ram, 0x5fa314, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5fa2d4 | (unique, 0x31500, 1) = int_equal((ram, 0xcd4e89, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4e89, 1), (const, 0x0, 1) | inferred |
| 20 | 0x5fa2d4 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa2e4, 1) |  | (ram, 0x5fa2e4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x5fa2dc | (register, 0x108, 1) = int_notequal((ram, 0xcd4e78, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd4e78, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x5fa2e0 | if ((register, 0x108, 1)) goto (ram, 0x5fa314, 1) |  | (ram, 0x5fa314, 1), (register, 0x108, 1) | inferred |
| 23 | 0x5fa2ec | (unique, 0x31500, 1) = int_equal((ram, 0xcd51c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd51c9, 1), (const, 0x0, 1) | inferred |
| 24 | 0x5fa2ec | if ((unique, 0x31500, 1)) goto (ram, 0x5fa2fc, 1) |  | (ram, 0x5fa2fc, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x5fa2f4 | (register, 0x108, 1) = int_notequal((ram, 0xcd51b8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd51b8, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x5fa2f8 | if ((register, 0x108, 1)) goto (ram, 0x5fa314, 1) |  | (ram, 0x5fa314, 1), (register, 0x108, 1) | inferred |
| 27 | 0x5fa304 | (unique, 0x31500, 1) = int_equal((ram, 0xcd5509, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd5509, 1), (const, 0x0, 1) | inferred |
| 28 | 0x5fa304 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa31c, 1) |  | (ram, 0x5fa31c, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x5fa30c | (register, 0x108, 1) = int_notequal((ram, 0xcd54f8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd54f8, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x5fa310 | if ((register, 0x108, 1)) goto (ram, 0x5fa31c, 1) |  | (ram, 0x5fa31c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5fa314 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x5fa318 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x5fa318 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 34 | 0x5fa318 | (ram, 0xcd4178, 8) = copy((ram, 0xcd4178, 8)) | (ram, 0xcd4178, 8) | (ram, 0xcd4178, 8) | inferred |
| 35 | 0x5fa318 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 36 | 0x5fa318 | (ram, 0xcd44b8, 8) = copy((ram, 0xcd44b8, 8)) | (ram, 0xcd44b8, 8) | (ram, 0xcd44b8, 8) | inferred |
| 37 | 0x5fa318 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 38 | 0x5fa318 | (ram, 0xcd47f8, 8) = copy((ram, 0xcd47f8, 8)) | (ram, 0xcd47f8, 8) | (ram, 0xcd47f8, 8) | inferred |
| 39 | 0x5fa318 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 40 | 0x5fa318 | (ram, 0xcd4b38, 8) = copy((ram, 0xcd4b38, 8)) | (ram, 0xcd4b38, 8) | (ram, 0xcd4b38, 8) | inferred |
| 41 | 0x5fa318 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 42 | 0x5fa318 | (ram, 0xcd4e78, 8) = copy((ram, 0xcd4e78, 8)) | (ram, 0xcd4e78, 8) | (ram, 0xcd4e78, 8) | inferred |
| 43 | 0x5fa318 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 44 | 0x5fa318 | (ram, 0xcd51b8, 8) = copy((ram, 0xcd51b8, 8)) | (ram, 0xcd51b8, 8) | (ram, 0xcd51b8, 8) | inferred |
| 45 | 0x5fa318 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 46 | 0x5fa318 | (ram, 0xcd54f8, 8) = copy((ram, 0xcd54f8, 8)) | (ram, 0xcd54f8, 8) | (ram, 0xcd54f8, 8) | inferred |
| 47 | 0x5fa318 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 48 | 0x5fa318 | (ram, 0xcd5838, 8) = copy((ram, 0xcd5838, 8)) | (ram, 0xcd5838, 8) | (ram, 0xcd5838, 8) | inferred |
| 49 | 0x5fa318 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 50 | 0x5fa318 | (register, 0x4000, 1) = phi((unique, 0x1000004b, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x1000004b, 1), (register, 0x4000, 1) | inferred |
| 51 | 0x5fa328 | (register, 0x108, 1) = int_notequal((ram, 0xcd5849, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcd5849, 1), (const, 0x0, 1) | inferred |
| 52 | 0x5fa330 | (register, 0x108, 1) = int_equal((ram, 0xcd5838, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd5838, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x5fa338 | (unique, 0x24900, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 54 | 0x5fa33c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x5fa33c | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |
| 56 | 0x5fa33c | (ram, 0xcd4178, 8) = copy((ram, 0xcd4178, 8)) | (ram, 0xcd4178, 8) | (ram, 0xcd4178, 8) | inferred |
| 57 | 0x5fa33c | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 58 | 0x5fa33c | (ram, 0xcd44b8, 8) = copy((ram, 0xcd44b8, 8)) | (ram, 0xcd44b8, 8) | (ram, 0xcd44b8, 8) | inferred |
| 59 | 0x5fa33c | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 60 | 0x5fa33c | (ram, 0xcd47f8, 8) = copy((ram, 0xcd47f8, 8)) | (ram, 0xcd47f8, 8) | (ram, 0xcd47f8, 8) | inferred |
| 61 | 0x5fa33c | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 62 | 0x5fa33c | (ram, 0xcd4b38, 8) = copy((ram, 0xcd4b38, 8)) | (ram, 0xcd4b38, 8) | (ram, 0xcd4b38, 8) | inferred |
| 63 | 0x5fa33c | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 64 | 0x5fa33c | (ram, 0xcd4e78, 8) = copy((ram, 0xcd4e78, 8)) | (ram, 0xcd4e78, 8) | (ram, 0xcd4e78, 8) | inferred |
| 65 | 0x5fa33c | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 66 | 0x5fa33c | (ram, 0xcd51b8, 8) = copy((ram, 0xcd51b8, 8)) | (ram, 0xcd51b8, 8) | (ram, 0xcd51b8, 8) | inferred |
| 67 | 0x5fa33c | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 68 | 0x5fa33c | (ram, 0xcd54f8, 8) = copy((ram, 0xcd54f8, 8)) | (ram, 0xcd54f8, 8) | (ram, 0xcd54f8, 8) | inferred |
| 69 | 0x5fa33c | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 70 | 0x5fa33c | (ram, 0xcd5838, 8) = copy((ram, 0xcd5838, 8)) | (ram, 0xcd5838, 8) | (ram, 0xcd5838, 8) | inferred |
| 71 | 0x5fa33c | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa270\n0x5fa270"]
    BB1["Block 1\n0x5fa274\n0x5fa280"]
    BB2["Block 2\n0x5fa284\n0x5fa28c"]
    BB3["Block 3\n0x5fa290\n0x5fa294"]
    BB4["Block 4\n0x5fa298\n0x5fa2a0"]
    BB5["Block 5\n0x5fa2a4\n0x5fa2a8"]
    BB6["Block 6\n0x5fa2ac\n0x5fa2b4"]
    BB7["Block 7\n0x5fa2b8\n0x5fa2bc"]
    BB8["Block 8\n0x5fa2c0\n0x5fa2c8"]
    BB9["Block 9\n0x5fa2cc\n0x5fa2d4"]
    BB10["Block 10\n0x5fa2d8\n0x5fa2e0"]
    BB11["Block 11\n0x5fa2e4\n0x5fa2ec"]
    BB12["Block 12\n0x5fa2f0\n0x5fa2f8"]
    BB13["Block 13\n0x5fa2fc\n0x5fa304"]
    BB14["Block 14\n0x5fa308\n0x5fa310"]
    BB15["Block 15\n0x5fa31c\n0x5fa33c"]
    BB16["Block 16\n0x5fa314\n0x5fa314"]
    BB17["Block 17\n0x5fa318\n0x5fa318"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa270 | 0x5fa270 | 0 | 2 |
| 1 | 0x5fa274 | 0x5fa280 | 1 | 2 |
| 2 | 0x5fa284 | 0x5fa28c | 1 | 2 |
| 3 | 0x5fa290 | 0x5fa294 | 2 | 2 |
| 4 | 0x5fa298 | 0x5fa2a0 | 1 | 2 |
| 5 | 0x5fa2a4 | 0x5fa2a8 | 2 | 2 |
| 6 | 0x5fa2ac | 0x5fa2b4 | 1 | 2 |
| 7 | 0x5fa2b8 | 0x5fa2bc | 2 | 2 |
| 8 | 0x5fa2c0 | 0x5fa2c8 | 1 | 2 |
| 9 | 0x5fa2cc | 0x5fa2d4 | 2 | 2 |
| 10 | 0x5fa2d8 | 0x5fa2e0 | 1 | 2 |
| 11 | 0x5fa2e4 | 0x5fa2ec | 2 | 2 |
| 12 | 0x5fa2f0 | 0x5fa2f8 | 1 | 2 |
| 13 | 0x5fa2fc | 0x5fa304 | 2 | 2 |
| 14 | 0x5fa308 | 0x5fa310 | 1 | 2 |
| 15 | 0x5fa31c | 0x5fa33c | 2 | 0 |
| 16 | 0x5fa314 | 0x5fa314 | 7 | 1 |
| 17 | 0x5fa318 | 0x5fa318 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa270\n0x5fa273"]
    BB1["Block 1\n0x5fa274\n0x5fa283"]
    BB2["Block 2\n0x5fa284\n0x5fa28f"]
    BB3["Block 3\n0x5fa290\n0x5fa297"]
    BB4["Block 4\n0x5fa298\n0x5fa2a3"]
    BB5["Block 5\n0x5fa2a4\n0x5fa2ab"]
    BB6["Block 6\n0x5fa2ac\n0x5fa2b7"]
    BB7["Block 7\n0x5fa2b8\n0x5fa2bf"]
    BB8["Block 8\n0x5fa2c0\n0x5fa2cb"]
    BB9["Block 9\n0x5fa2cc\n0x5fa2d7"]
    BB10["Block 10\n0x5fa2d8\n0x5fa2e3"]
    BB11["Block 11\n0x5fa2e4\n0x5fa2ef"]
    BB12["Block 12\n0x5fa2f0\n0x5fa2fb"]
    BB13["Block 13\n0x5fa2fc\n0x5fa307"]
    BB14["Block 14\n0x5fa308\n0x5fa313"]
    BB15["Block 15\n0x5fa314\n0x5fa317"]
    BB16["Block 16\n0x5fa318\n0x5fa31b"]
    BB17["Block 17\n0x5fa31c\n0x5fa33f"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fa270 | 0x5fa273 | 1 |
| 1 | 0x5fa274 | 0x5fa283 | 4 |
| 2 | 0x5fa284 | 0x5fa28f | 3 |
| 3 | 0x5fa290 | 0x5fa297 | 2 |
| 4 | 0x5fa298 | 0x5fa2a3 | 3 |
| 5 | 0x5fa2a4 | 0x5fa2ab | 2 |
| 6 | 0x5fa2ac | 0x5fa2b7 | 3 |
| 7 | 0x5fa2b8 | 0x5fa2bf | 2 |
| 8 | 0x5fa2c0 | 0x5fa2cb | 3 |
| 9 | 0x5fa2cc | 0x5fa2d7 | 3 |
| 10 | 0x5fa2d8 | 0x5fa2e3 | 3 |
| 11 | 0x5fa2e4 | 0x5fa2ef | 3 |
| 12 | 0x5fa2f0 | 0x5fa2fb | 3 |
| 13 | 0x5fa2fc | 0x5fa307 | 3 |
| 14 | 0x5fa308 | 0x5fa313 | 3 |
| 15 | 0x5fa314 | 0x5fa317 | 1 |
| 16 | 0x5fa318 | 0x5fa31b | 1 |
| 17 | 0x5fa31c | 0x5fa33f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 1 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPhysical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCarriedByRope["IsCarriedByRope"]
    IsCarriedByRope_caller["IsCarriedByRope"]
    IsCarriedByRope_caller --> IsCarriedByRope
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCarriedByRope` | `CRopes` | `0x3224d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942318` | — | — | DATA | No | Yes |
| `0x3224dc` | CRopes::IsCarriedByRope | CRopes | COMPUTED_CALL | Yes | Yes |
| `0x879598` | — | — | INDIRECTION | No | Yes |
| `0x8d3950` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5fa318` | CRopes::IsCarriedByRope | CRopes::IsCarriedByRope | CRopes | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```

