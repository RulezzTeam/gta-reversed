# Function: `RemoveCoverPointsForThisEntity`

> **Qualified Name:** `CCover::RemoveCoverPointsForThisEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d5e7c` |
| **Signature** | `void RemoveCoverPointsForThisEntity(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6d5e7c` .. `0x6d5f03` |

## Function Metadata

**Comment:**

cover.cpp:405
DWARF DIE: e6f736
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d5e7c
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: void RemoveCoverPointsForThisEntity(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cover.cpp:405
   DWARF DIE: e6f736
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCover::RemoveCoverPointsForThisEntity(CEntity *pEntity)

{
  CEntity **ppAddress;
  long lVar1;
  
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    if ((*(char *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar1 + -0x18) != '\0') &&
       (ppAddress = (CEntity **)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar1 + -8),
       *ppAddress == pEntity)) {
      if (pEntity != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(pEntity,ppAddress);
      }
      *(undefined1 *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar1 + -0x18) = 0;
      *ppAddress = (CEntity *)0x0;
      m_NumPoints = m_NumPoints + -1;
    }
    lVar1 = lVar1 + 0x28;
  } while (lVar1 != 4000);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d5ea4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6d5ea8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6d5ea8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6d5ea8` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6d5ea8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d5ea8` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 6 | `0x6d5ea8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000020, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d5ea8` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (unique, 0x10000040, 8)` | Integer addition |
| 8 | `0x6d5ea8` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 9 | `0x6d5ea8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 10 | `0x6d5eac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x6d5eac` | **CBRANCH** | `` | `(ram, 0x6d5ee4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d5eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 13 | `0x6d5eb4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d5eb4` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 15 | `0x6d5eb4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000030, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d5eb4` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (unique, 0x10000078, 8)` | Integer addition |
| 17 | `0x6d5eb4` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 18 | `0x6d5eb4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 19 | `0x6d5eb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 20 | `0x6d5ebc` | **CBRANCH** | `` | `(ram, 0x6d5ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d5ec0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6d5ec0` | **CBRANCH** | `` | `(ram, 0x6d5ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6d5ecc` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 24 | `0x6d5ecc` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6d5ed0` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6d5ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x6d5ed4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d5ed4` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 29 | `0x6d5ed4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000028, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d5ed4` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (unique, 0x10000060, 8)` | Integer addition |
| 31 | `0x6d5ed4` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 32 | `0x6d5ed4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 33 | `0x6d5ed8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x6d5edc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9c330, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x6d5ee4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Integer addition |
| 36 | `0x6d5ee4` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6d5ee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xfa0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6d5eec` | **CBRANCH** | `` | `(ram, 0x6d5ea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6d5f00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x6d5f00` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 57 | 69 | 12 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 90 | 221 | 131 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 90 | 279 | 189 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 35 | 221 | 186 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 52 | 285 | 233 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a8, 8) | 0x6d5ea8 | INT_ADD@0x6d5ea8, INT_ADD@0x6d5eb4, INT_ADD@0x6d5ed4, INT_ADD@0x6d5ee4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d5e7c | — |
| block_1 | BlockNode | B1 | 0x6d5ea8 | — |
| block_2 | BlockNode | B2 | 0x6d5eb0 | — |
| block_3 | BlockNode | B3 | 0x6d5ec0 | — |
| block_4 | BlockNode | B4 | 0x6d5ec4 | — |
| block_5 | BlockNode | B5 | 0x6d5ed0 | — |
| block_6 | BlockNode | B6 | 0x6d5ee4 | — |
| block_7 | BlockNode | B7 | 0x6d5ef0 | — |
| stmt_0 | StmtNode | assignment | 0x6d5ea4 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d5ea8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d5ea8 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d5ea8 | 3 |
| expr_7 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d5ea8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d5ea8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000040, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d5ea8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000020, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d5ea8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (unique, 0x10000040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d5ea8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d5ea8 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000098, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d5eac | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6d5eac | 11 |
| expr_23 | ExprNode | None (ram, 0x6d5ee4, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6d5eb4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d5eb4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d5eb4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000078, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d5eb4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000030, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d5eb4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (unique, 0x10000078, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d5eb4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000080, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d5eb4 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d5eb8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6d5ebc | 20 |
| expr_41 | ExprNode | None (ram, 0x6d5ee4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d5ec0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6d5ec0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6d5ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6d5ecc | 23 |
| expr_47 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d5ecc | 24 |
| expr_49 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d5ed0 | 25 |
| expr_51 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | — | — |
| stmt_52 | StmtNode | store | 0x6d5ed4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d5ed4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d5ed4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000060, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d5ed4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000028, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d5ed4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (unique, 0x10000060, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d5ed4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000068, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d5ed4 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6d5ed8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d5edc | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd9c330, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d5ee4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d5ee4 | 36 |
| expr_73 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (unique, 0x78c00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d5ee8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xfa0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6d5eec | 38 |
| expr_77 | ExprNode | None (ram, 0x6d5ea8, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | return | 0x6d5f00 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d5f00 | 40 |
| expr_81 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d5ea4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6d5ea8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6d5ea8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x6d5ea8 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 4 | 0x6d5ea8 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 5 | 0x6d5ea8 | (unique, 0x10000040, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000040, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 6 | 0x6d5ea8 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x18, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000020, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6d5ea8 | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (unique, 0x10000040, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (unique, 0x10000040, 8) | exact |
| 8 | 0x6d5ea8 | (unique, 0x10000090, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000048, 8) | inferred |
| 9 | 0x6d5ea8 | (unique, 0xe300, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xe300, 8) | (unique, 0x10000098, 8) | inferred |
| 10 | 0x6d5eac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6d5eac | if ((unique, 0x31500, 1)) goto (ram, 0x6d5ee4, 1) |  | (ram, 0x6d5ee4, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6d5eb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 13 | 0x6d5eb4 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 14 | 0x6d5eb4 | (unique, 0x10000078, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000078, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 15 | 0x6d5eb4 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x18, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000030, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6d5eb4 | (unique, 0x100000a8, 8) = (unique, 0x100000a0, 8) + (unique, 0x10000078, 8) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (unique, 0x10000078, 8) | exact |
| 17 | 0x6d5eb4 | (unique, 0x100000a0, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000080, 8) | inferred |
| 18 | 0x6d5eb4 | (register, 0x40a0, 8) = cast((unique, 0x100000a8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000a8, 8) | inferred |
| 19 | 0x6d5eb8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6d5ebc | if ((register, 0x108, 1)) goto (ram, 0x6d5ee4, 1) |  | (ram, 0x6d5ee4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6d5ec0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6d5ec0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d5ed0, 1) |  | (ram, 0x6d5ed0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6d5ecc | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 24 | 0x6d5ecc | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x45, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x45, 4) | inferred |
| 25 | 0x6d5ed0 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 26 | 0x6d5ed4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 27 | 0x6d5ed4 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 28 | 0x6d5ed4 | (unique, 0x10000060, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000060, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 29 | 0x6d5ed4 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x18, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000028, 8), (const, 0x18, 8) | inferred |
| 30 | 0x6d5ed4 | (unique, 0x100000b8, 8) = (unique, 0x100000b0, 8) + (unique, 0x10000060, 8) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (unique, 0x10000060, 8) | exact |
| 31 | 0x6d5ed4 | (unique, 0x100000b0, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000068, 8) | inferred |
| 32 | 0x6d5ed4 | (unique, 0xe300, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b8, 8) | inferred |
| 33 | 0x6d5ed8 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 34 | 0x6d5edc | (unique, 0x78c00, 4) = (ram, 0xd9c330, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xd9c330, 4), (const, 0xffffffff, 4) | exact |
| 35 | 0x6d5ee4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | exact |
| 36 | 0x6d5ee4 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (unique, 0x78c00, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (unique, 0x78c00, 4) | inferred |
| 37 | 0x6d5ee8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xfa0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xfa0, 8) | inferred |
| 38 | 0x6d5eec | if ((register, 0x108, 1)) goto (ram, 0x6d5ea8, 1) |  | (ram, 0x6d5ea8, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6d5f00 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x6d5f00 | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5e7c\n0x6d5ea4"]
    BB1["Block 1\n0x6d5ea8\n0x6d5eac"]
    BB2["Block 2\n0x6d5eb0\n0x6d5ebc"]
    BB3["Block 3\n0x6d5ec0\n0x6d5ec0"]
    BB4["Block 4\n0x6d5ec4\n0x6d5ecc"]
    BB5["Block 5\n0x6d5ed0\n0x6d5ee0"]
    BB6["Block 6\n0x6d5ee4\n0x6d5eec"]
    BB7["Block 7\n0x6d5ef0\n0x6d5f00"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d5e7c | 0x6d5ea4 | 0 | 1 |
| 1 | 0x6d5ea8 | 0x6d5eac | 2 | 2 |
| 2 | 0x6d5eb0 | 0x6d5ebc | 1 | 2 |
| 3 | 0x6d5ec0 | 0x6d5ec0 | 1 | 2 |
| 4 | 0x6d5ec4 | 0x6d5ecc | 1 | 1 |
| 5 | 0x6d5ed0 | 0x6d5ee0 | 2 | 1 |
| 6 | 0x6d5ee4 | 0x6d5eec | 3 | 2 |
| 7 | 0x6d5ef0 | 0x6d5f00 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5e7c\n0x6d5ea7"]
    BB1["Block 1\n0x6d5ea8\n0x6d5eaf"]
    BB2["Block 2\n0x6d5eb0\n0x6d5ebf"]
    BB3["Block 3\n0x6d5ec0\n0x6d5ec3"]
    BB4["Block 4\n0x6d5ec4\n0x6d5ecf"]
    BB5["Block 5\n0x6d5ed0\n0x6d5ee3"]
    BB6["Block 6\n0x6d5ee4\n0x6d5eef"]
    BB7["Block 7\n0x6d5ef0\n0x6d5f03"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d5e7c | 0x6d5ea7 | 11 |
| 1 | 0x6d5ea8 | 0x6d5eaf | 2 |
| 2 | 0x6d5eb0 | 0x6d5ebf | 4 |
| 3 | 0x6d5ec0 | 0x6d5ec3 | 1 |
| 4 | 0x6d5ec4 | 0x6d5ecf | 3 |
| 5 | 0x6d5ed0 | 0x6d5ee3 | 5 |
| 6 | 0x6d5ee4 | 0x6d5eef | 3 |
| 7 | 0x6d5ef0 | 0x6d5f03 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCoverPointsForThisEntity["RemoveCoverPointsForThisEntity"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveCoverPointsForThisEntity -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6d5ecc` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e950` | — | — | INDIRECTION | No | Yes |
| `0x8e9db0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCover::RemoveCoverPointsForThisEntity | CCover | WRITE | Yes | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

