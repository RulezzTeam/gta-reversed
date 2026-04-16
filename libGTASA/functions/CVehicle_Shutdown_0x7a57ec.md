# Function: `Shutdown`

> **Qualified Name:** `CVehicle::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a57ec` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7a57ec` .. `0x7a5857` |

## Function Metadata

**Comment:**

Vehicle.cpp:516
DWARF DIE: 11ba538
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a57ec
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveCollisionVolumes @ 0x3249b0 | CColModel
 */

/* Vehicle.cpp:516
   DWARF DIE: 11ba538
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicle::Shutdown(void)

{
                    /* Unresolved local var: int32 i@[???] */
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
  if (m_aSpecialColModel[0].m_pColData != (CCollisionData *)0x0) {
    CColModel::RemoveCollisionVolumes(m_aSpecialColModel);
  }
  if (m_aSpecialColModel[1].m_pColData != (CCollisionData *)0x0) {
    CColModel::RemoveCollisionVolumes(m_aSpecialColModel + 1);
  }
  if (m_aSpecialColModel[2].m_pColData != (CCollisionData *)0x0) {
    CColModel::RemoveCollisionVolumes(m_aSpecialColModel + 2);
  }
  if (m_aSpecialColModel[3].m_pColData != (CCollisionData *)0x0) {
    CColModel::RemoveCollisionVolumes(m_aSpecialColModel + 3);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5804` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb30c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7a5804` | **CBRANCH** | `` | `(ram, 0x7a5814, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7a5810` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000028, 8)` | Direct function call |
| 3 | `0x7a5810` | **INDIRECT** | `(ram, 0xdb30c8, 8)` | `(ram, 0xdb30c8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7a5810` | **INDIRECT** | `(ram, 0xdb3100, 8)` | `(ram, 0xdb3100, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7a5810` | **INDIRECT** | `(ram, 0xdb3138, 8)` | `(ram, 0xdb3138, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7a5810` | **INDIRECT** | `(ram, 0xdb3170, 8)` | `(ram, 0xdb3170, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7a5810` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a5814` | **MULTIEQUAL** | `(ram, 0xdb30c8, 8)` | `(ram, 0xdb30c8, 8), (ram, 0xdb30c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7a5814` | **MULTIEQUAL** | `(ram, 0xdb3100, 8)` | `(ram, 0xdb3100, 8), (ram, 0xdb3100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7a5814` | **MULTIEQUAL** | `(ram, 0xdb3138, 8)` | `(ram, 0xdb3138, 8), (ram, 0xdb3138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7a5814` | **MULTIEQUAL** | `(ram, 0xdb3170, 8)` | `(ram, 0xdb3170, 8), (ram, 0xdb3170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7a5818` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb3100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7a5818` | **CBRANCH** | `` | `(ram, 0x7a5824, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7a5820` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000038, 8)` | Direct function call |
| 15 | `0x7a5820` | **INDIRECT** | `(ram, 0xdb30c8, 8)` | `(ram, 0xdb30c8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7a5820` | **INDIRECT** | `(ram, 0xdb3100, 8)` | `(ram, 0xdb3100, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7a5820` | **INDIRECT** | `(ram, 0xdb3138, 8)` | `(ram, 0xdb3138, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7a5820` | **INDIRECT** | `(ram, 0xdb3170, 8)` | `(ram, 0xdb3170, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7a5820` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a5820` | **PTRADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7a5824` | **MULTIEQUAL** | `(ram, 0xdb30c8, 8)` | `(ram, 0xdb30c8, 8), (ram, 0xdb30c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7a5824` | **MULTIEQUAL** | `(ram, 0xdb3100, 8)` | `(ram, 0xdb3100, 8), (ram, 0xdb3100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7a5824` | **MULTIEQUAL** | `(ram, 0xdb3138, 8)` | `(ram, 0xdb3138, 8), (ram, 0xdb3138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7a5824` | **MULTIEQUAL** | `(ram, 0xdb3170, 8)` | `(ram, 0xdb3170, 8), (ram, 0xdb3170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7a5828` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb3138, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x7a5828` | **CBRANCH** | `` | `(ram, 0x7a5834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7a5830` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000048, 8)` | Direct function call |
| 28 | `0x7a5830` | **INDIRECT** | `(ram, 0xdb30c8, 8)` | `(ram, 0xdb30c8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7a5830` | **INDIRECT** | `(ram, 0xdb3100, 8)` | `(ram, 0xdb3100, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7a5830` | **INDIRECT** | `(ram, 0xdb3138, 8)` | `(ram, 0xdb3138, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7a5830` | **INDIRECT** | `(ram, 0xdb3170, 8)` | `(ram, 0xdb3170, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7a5830` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a5830` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7a5834` | **MULTIEQUAL** | `(ram, 0xdb30c8, 8)` | `(ram, 0xdb30c8, 8), (ram, 0xdb30c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7a5834` | **MULTIEQUAL** | `(ram, 0xdb3100, 8)` | `(ram, 0xdb3100, 8), (ram, 0xdb3100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7a5834` | **MULTIEQUAL** | `(ram, 0xdb3138, 8)` | `(ram, 0xdb3138, 8), (ram, 0xdb3138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7a5834` | **MULTIEQUAL** | `(ram, 0xdb3170, 8)` | `(ram, 0xdb3170, 8), (ram, 0xdb3170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7a5838` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb3170, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x7a5838` | **CBRANCH** | `` | `(ram, 0x7a584c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7a5848` | **CALL** | `` | `(ram, 0x3249b0, 8), (unique, 0x10000058, 8)` | Direct function call |
| 41 | `0x7a5848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x7a5848` | **INDIRECT** | `(ram, 0xdb30c8, 8)` | `(ram, 0xdb30c8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7a5848` | **COPY** | `(ram, 0xdb30c8, 8)` | `(ram, 0xdb30c8, 8)` | Direct copy/assignment of a value |
| 44 | `0x7a5848` | **INDIRECT** | `(ram, 0xdb3100, 8)` | `(ram, 0xdb3100, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7a5848` | **COPY** | `(ram, 0xdb3100, 8)` | `(ram, 0xdb3100, 8)` | Direct copy/assignment of a value |
| 46 | `0x7a5848` | **INDIRECT** | `(ram, 0xdb3138, 8)` | `(ram, 0xdb3138, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7a5848` | **COPY** | `(ram, 0xdb3138, 8)` | `(ram, 0xdb3138, 8)` | Direct copy/assignment of a value |
| 48 | `0x7a5848` | **INDIRECT** | `(ram, 0xdb3170, 8)` | `(ram, 0xdb3170, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7a5848` | **COPY** | `(ram, 0xdb3170, 8)` | `(ram, 0xdb3170, 8)` | Direct copy/assignment of a value |
| 50 | `0x7a5848` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7a5848` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7a5854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x7a5854` | **COPY** | `(ram, 0xdb30c8, 8)` | `(ram, 0xdb30c8, 8)` | Direct copy/assignment of a value |
| 54 | `0x7a5854` | **COPY** | `(ram, 0xdb3100, 8)` | `(ram, 0xdb3100, 8)` | Direct copy/assignment of a value |
| 55 | `0x7a5854` | **COPY** | `(ram, 0xdb3138, 8)` | `(ram, 0xdb3138, 8)` | Direct copy/assignment of a value |
| 56 | `0x7a5854` | **COPY** | `(ram, 0xdb3170, 8)` | `(ram, 0xdb3170, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a57ec | — |
| block_1 | BlockNode | B1 | 0x7a5808 | — |
| block_2 | BlockNode | B2 | 0x7a5814 | — |
| block_3 | BlockNode | B3 | 0x7a581c | — |
| block_4 | BlockNode | B4 | 0x7a5824 | — |
| block_5 | BlockNode | B5 | 0x7a582c | — |
| block_6 | BlockNode | B6 | 0x7a5834 | — |
| block_7 | BlockNode | B7 | 0x7a584c | — |
| block_8 | BlockNode | B8 | 0x7a583c | — |
| stmt_0 | StmtNode | assignment | 0x7a5804 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb30c8, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7a5804 | 1 |
| expr_3 | ExprNode | None (ram, 0x7a5814, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7a5810 | 2 |
| expr_5 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000028, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a5810 | 3 |
| expr_7 | ExprNode | (ram, 0xdb30c8, 8) (ram, 0xdb30c8, 8), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a5810 | 4 |
| expr_9 | ExprNode | (ram, 0xdb3100, 8) (ram, 0xdb3100, 8), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a5810 | 5 |
| expr_11 | ExprNode | (ram, 0xdb3138, 8) (ram, 0xdb3138, 8), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a5810 | 6 |
| expr_13 | ExprNode | (ram, 0xdb3170, 8) (ram, 0xdb3170, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a5810 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a5814 | 8 |
| expr_17 | ExprNode | (ram, 0xdb30c8, 8) (ram, 0xdb30c8, 8), (ram, 0xdb30c8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a5814 | 9 |
| expr_19 | ExprNode | (ram, 0xdb3100, 8) (ram, 0xdb3100, 8), (ram, 0xdb3100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a5814 | 10 |
| expr_21 | ExprNode | (ram, 0xdb3138, 8) (ram, 0xdb3138, 8), (ram, 0xdb3138, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a5814 | 11 |
| expr_23 | ExprNode | (ram, 0xdb3170, 8) (ram, 0xdb3170, 8), (ram, 0xdb3170, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a5818 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb3100, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7a5818 | 13 |
| expr_27 | ExprNode | None (ram, 0x7a5824, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x7a5820 | 14 |
| expr_29 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000038, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a5820 | 15 |
| expr_31 | ExprNode | (ram, 0xdb30c8, 8) (ram, 0xdb30c8, 8), (const, 0x28, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a5820 | 16 |
| expr_33 | ExprNode | (ram, 0xdb3100, 8) (ram, 0xdb3100, 8), (const, 0x28, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a5820 | 17 |
| expr_35 | ExprNode | (ram, 0xdb3138, 8) (ram, 0xdb3138, 8), (const, 0x28, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a5820 | 18 |
| expr_37 | ExprNode | (ram, 0xdb3170, 8) (ram, 0xdb3170, 8), (const, 0x28, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a5820 | 19 |
| expr_39 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a5820 | 20 |
| expr_41 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_42 | StmtNode | assignment | 0x7a5824 | 21 |
| expr_43 | ExprNode | (ram, 0xdb30c8, 8) (ram, 0xdb30c8, 8), (ram, 0xdb30c8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a5824 | 22 |
| expr_45 | ExprNode | (ram, 0xdb3100, 8) (ram, 0xdb3100, 8), (ram, 0xdb3100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a5824 | 23 |
| expr_47 | ExprNode | (ram, 0xdb3138, 8) (ram, 0xdb3138, 8), (ram, 0xdb3138, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a5824 | 24 |
| expr_49 | ExprNode | (ram, 0xdb3170, 8) (ram, 0xdb3170, 8), (ram, 0xdb3170, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a5828 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb3138, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x7a5828 | 26 |
| expr_53 | ExprNode | None (ram, 0x7a5834, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x7a5830 | 27 |
| expr_55 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a5830 | 28 |
| expr_57 | ExprNode | (ram, 0xdb30c8, 8) (ram, 0xdb30c8, 8), (const, 0x35, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a5830 | 29 |
| expr_59 | ExprNode | (ram, 0xdb3100, 8) (ram, 0xdb3100, 8), (const, 0x35, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a5830 | 30 |
| expr_61 | ExprNode | (ram, 0xdb3138, 8) (ram, 0xdb3138, 8), (const, 0x35, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a5830 | 31 |
| expr_63 | ExprNode | (ram, 0xdb3170, 8) (ram, 0xdb3170, 8), (const, 0x35, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a5830 | 32 |
| expr_65 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a5830 | 33 |
| expr_67 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_68 | StmtNode | assignment | 0x7a5834 | 34 |
| expr_69 | ExprNode | (ram, 0xdb30c8, 8) (ram, 0xdb30c8, 8), (ram, 0xdb30c8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a5834 | 35 |
| expr_71 | ExprNode | (ram, 0xdb3100, 8) (ram, 0xdb3100, 8), (ram, 0xdb3100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a5834 | 36 |
| expr_73 | ExprNode | (ram, 0xdb3138, 8) (ram, 0xdb3138, 8), (ram, 0xdb3138, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a5834 | 37 |
| expr_75 | ExprNode | (ram, 0xdb3170, 8) (ram, 0xdb3170, 8), (ram, 0xdb3170, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a5838 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb3170, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7a5838 | 39 |
| expr_79 | ExprNode | None (ram, 0x7a584c, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x7a5848 | 40 |
| expr_81 | ExprNode | None (ram, 0x3249b0, 8), (unique, 0x10000058, 8) | — | — |
| stmt_82 | StmtNode | return | 0x7a5848 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a5848 | 42 |
| expr_85 | ExprNode | (ram, 0xdb30c8, 8) (ram, 0xdb30c8, 8), (const, 0x4a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a5848 | 43 |
| expr_87 | ExprNode | (ram, 0xdb30c8, 8) (ram, 0xdb30c8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a5848 | 44 |
| expr_89 | ExprNode | (ram, 0xdb3100, 8) (ram, 0xdb3100, 8), (const, 0x4a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a5848 | 45 |
| expr_91 | ExprNode | (ram, 0xdb3100, 8) (ram, 0xdb3100, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a5848 | 46 |
| expr_93 | ExprNode | (ram, 0xdb3138, 8) (ram, 0xdb3138, 8), (const, 0x4a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a5848 | 47 |
| expr_95 | ExprNode | (ram, 0xdb3138, 8) (ram, 0xdb3138, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a5848 | 48 |
| expr_97 | ExprNode | (ram, 0xdb3170, 8) (ram, 0xdb3170, 8), (const, 0x4a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a5848 | 49 |
| expr_99 | ExprNode | (ram, 0xdb3170, 8) (ram, 0xdb3170, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a5848 | 50 |
| expr_101 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a5848 | 51 |
| expr_103 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_104 | StmtNode | return | 0x7a5854 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a5854 | 53 |
| expr_107 | ExprNode | (ram, 0xdb30c8, 8) (ram, 0xdb30c8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a5854 | 54 |
| expr_109 | ExprNode | (ram, 0xdb3100, 8) (ram, 0xdb3100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a5854 | 55 |
| expr_111 | ExprNode | (ram, 0xdb3138, 8) (ram, 0xdb3138, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a5854 | 56 |
| expr_113 | ExprNode | (ram, 0xdb3170, 8) (ram, 0xdb3170, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5804 | (unique, 0x31600, 1) = int_notequal((ram, 0xdb30c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb30c8, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7a5804 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5814, 1) |  | (ram, 0x7a5814, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7a5810 | (ram, 0x3249b0, 8)((unique, 0x10000028, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000028, 8) | inferred |
| 3 | 0x7a5810 | (ram, 0xdb30c8, 8) = indirect((ram, 0xdb30c8, 8), (const, 0x1b, 4)) | (ram, 0xdb30c8, 8) | (ram, 0xdb30c8, 8), (const, 0x1b, 4) | inferred |
| 4 | 0x7a5810 | (ram, 0xdb3100, 8) = indirect((ram, 0xdb3100, 8), (const, 0x1b, 4)) | (ram, 0xdb3100, 8) | (ram, 0xdb3100, 8), (const, 0x1b, 4) | inferred |
| 5 | 0x7a5810 | (ram, 0xdb3138, 8) = indirect((ram, 0xdb3138, 8), (const, 0x1b, 4)) | (ram, 0xdb3138, 8) | (ram, 0xdb3138, 8), (const, 0x1b, 4) | inferred |
| 6 | 0x7a5810 | (ram, 0xdb3170, 8) = indirect((ram, 0xdb3170, 8), (const, 0x1b, 4)) | (ram, 0xdb3170, 8) | (ram, 0xdb3170, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x7a5810 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 8 | 0x7a5814 | (ram, 0xdb30c8, 8) = phi((ram, 0xdb30c8, 8), (ram, 0xdb30c8, 8)) | (ram, 0xdb30c8, 8) | (ram, 0xdb30c8, 8), (ram, 0xdb30c8, 8) | inferred |
| 9 | 0x7a5814 | (ram, 0xdb3100, 8) = phi((ram, 0xdb3100, 8), (ram, 0xdb3100, 8)) | (ram, 0xdb3100, 8) | (ram, 0xdb3100, 8), (ram, 0xdb3100, 8) | inferred |
| 10 | 0x7a5814 | (ram, 0xdb3138, 8) = phi((ram, 0xdb3138, 8), (ram, 0xdb3138, 8)) | (ram, 0xdb3138, 8) | (ram, 0xdb3138, 8), (ram, 0xdb3138, 8) | inferred |
| 11 | 0x7a5814 | (ram, 0xdb3170, 8) = phi((ram, 0xdb3170, 8), (ram, 0xdb3170, 8)) | (ram, 0xdb3170, 8) | (ram, 0xdb3170, 8), (ram, 0xdb3170, 8) | inferred |
| 12 | 0x7a5818 | (unique, 0x31600, 1) = int_notequal((ram, 0xdb3100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb3100, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a5818 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5824, 1) |  | (ram, 0x7a5824, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7a5820 | (ram, 0x3249b0, 8)((unique, 0x10000038, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000038, 8) | inferred |
| 15 | 0x7a5820 | (ram, 0xdb30c8, 8) = indirect((ram, 0xdb30c8, 8), (const, 0x28, 4)) | (ram, 0xdb30c8, 8) | (ram, 0xdb30c8, 8), (const, 0x28, 4) | inferred |
| 16 | 0x7a5820 | (ram, 0xdb3100, 8) = indirect((ram, 0xdb3100, 8), (const, 0x28, 4)) | (ram, 0xdb3100, 8) | (ram, 0xdb3100, 8), (const, 0x28, 4) | inferred |
| 17 | 0x7a5820 | (ram, 0xdb3138, 8) = indirect((ram, 0xdb3138, 8), (const, 0x28, 4)) | (ram, 0xdb3138, 8) | (ram, 0xdb3138, 8), (const, 0x28, 4) | inferred |
| 18 | 0x7a5820 | (ram, 0xdb3170, 8) = indirect((ram, 0xdb3170, 8), (const, 0x28, 4)) | (ram, 0xdb3170, 8) | (ram, 0xdb3170, 8), (const, 0x28, 4) | inferred |
| 19 | 0x7a5820 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 20 | 0x7a5820 | (unique, 0x10000038, 8) = ptradd((unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 21 | 0x7a5824 | (ram, 0xdb30c8, 8) = phi((ram, 0xdb30c8, 8), (ram, 0xdb30c8, 8)) | (ram, 0xdb30c8, 8) | (ram, 0xdb30c8, 8), (ram, 0xdb30c8, 8) | inferred |
| 22 | 0x7a5824 | (ram, 0xdb3100, 8) = phi((ram, 0xdb3100, 8), (ram, 0xdb3100, 8)) | (ram, 0xdb3100, 8) | (ram, 0xdb3100, 8), (ram, 0xdb3100, 8) | inferred |
| 23 | 0x7a5824 | (ram, 0xdb3138, 8) = phi((ram, 0xdb3138, 8), (ram, 0xdb3138, 8)) | (ram, 0xdb3138, 8) | (ram, 0xdb3138, 8), (ram, 0xdb3138, 8) | inferred |
| 24 | 0x7a5824 | (ram, 0xdb3170, 8) = phi((ram, 0xdb3170, 8), (ram, 0xdb3170, 8)) | (ram, 0xdb3170, 8) | (ram, 0xdb3170, 8), (ram, 0xdb3170, 8) | inferred |
| 25 | 0x7a5828 | (unique, 0x31600, 1) = int_notequal((ram, 0xdb3138, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb3138, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7a5828 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5834, 1) |  | (ram, 0x7a5834, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x7a5830 | (ram, 0x3249b0, 8)((unique, 0x10000048, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000048, 8) | inferred |
| 28 | 0x7a5830 | (ram, 0xdb30c8, 8) = indirect((ram, 0xdb30c8, 8), (const, 0x35, 4)) | (ram, 0xdb30c8, 8) | (ram, 0xdb30c8, 8), (const, 0x35, 4) | inferred |
| 29 | 0x7a5830 | (ram, 0xdb3100, 8) = indirect((ram, 0xdb3100, 8), (const, 0x35, 4)) | (ram, 0xdb3100, 8) | (ram, 0xdb3100, 8), (const, 0x35, 4) | inferred |
| 30 | 0x7a5830 | (ram, 0xdb3138, 8) = indirect((ram, 0xdb3138, 8), (const, 0x35, 4)) | (ram, 0xdb3138, 8) | (ram, 0xdb3138, 8), (const, 0x35, 4) | inferred |
| 31 | 0x7a5830 | (ram, 0xdb3170, 8) = indirect((ram, 0xdb3170, 8), (const, 0x35, 4)) | (ram, 0xdb3170, 8) | (ram, 0xdb3170, 8), (const, 0x35, 4) | inferred |
| 32 | 0x7a5830 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 33 | 0x7a5830 | (unique, 0x10000048, 8) = ptradd((unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x38, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x38, 8) | inferred |
| 34 | 0x7a5834 | (ram, 0xdb30c8, 8) = phi((ram, 0xdb30c8, 8), (ram, 0xdb30c8, 8)) | (ram, 0xdb30c8, 8) | (ram, 0xdb30c8, 8), (ram, 0xdb30c8, 8) | inferred |
| 35 | 0x7a5834 | (ram, 0xdb3100, 8) = phi((ram, 0xdb3100, 8), (ram, 0xdb3100, 8)) | (ram, 0xdb3100, 8) | (ram, 0xdb3100, 8), (ram, 0xdb3100, 8) | inferred |
| 36 | 0x7a5834 | (ram, 0xdb3138, 8) = phi((ram, 0xdb3138, 8), (ram, 0xdb3138, 8)) | (ram, 0xdb3138, 8) | (ram, 0xdb3138, 8), (ram, 0xdb3138, 8) | inferred |
| 37 | 0x7a5834 | (ram, 0xdb3170, 8) = phi((ram, 0xdb3170, 8), (ram, 0xdb3170, 8)) | (ram, 0xdb3170, 8) | (ram, 0xdb3170, 8), (ram, 0xdb3170, 8) | inferred |
| 38 | 0x7a5838 | (unique, 0x31600, 1) = int_notequal((ram, 0xdb3170, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb3170, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7a5838 | if ((unique, 0x31600, 1)) goto (ram, 0x7a584c, 1) |  | (ram, 0x7a584c, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x7a5848 | (ram, 0x3249b0, 8)((unique, 0x10000058, 8)) |  | (ram, 0x3249b0, 8), (unique, 0x10000058, 8) | inferred |
| 41 | 0x7a5848 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x7a5848 | (ram, 0xdb30c8, 8) = indirect((ram, 0xdb30c8, 8), (const, 0x4a, 4)) | (ram, 0xdb30c8, 8) | (ram, 0xdb30c8, 8), (const, 0x4a, 4) | inferred |
| 43 | 0x7a5848 | (ram, 0xdb30c8, 8) = copy((ram, 0xdb30c8, 8)) | (ram, 0xdb30c8, 8) | (ram, 0xdb30c8, 8) | inferred |
| 44 | 0x7a5848 | (ram, 0xdb3100, 8) = indirect((ram, 0xdb3100, 8), (const, 0x4a, 4)) | (ram, 0xdb3100, 8) | (ram, 0xdb3100, 8), (const, 0x4a, 4) | inferred |
| 45 | 0x7a5848 | (ram, 0xdb3100, 8) = copy((ram, 0xdb3100, 8)) | (ram, 0xdb3100, 8) | (ram, 0xdb3100, 8) | inferred |
| 46 | 0x7a5848 | (ram, 0xdb3138, 8) = indirect((ram, 0xdb3138, 8), (const, 0x4a, 4)) | (ram, 0xdb3138, 8) | (ram, 0xdb3138, 8), (const, 0x4a, 4) | inferred |
| 47 | 0x7a5848 | (ram, 0xdb3138, 8) = copy((ram, 0xdb3138, 8)) | (ram, 0xdb3138, 8) | (ram, 0xdb3138, 8) | inferred |
| 48 | 0x7a5848 | (ram, 0xdb3170, 8) = indirect((ram, 0xdb3170, 8), (const, 0x4a, 4)) | (ram, 0xdb3170, 8) | (ram, 0xdb3170, 8), (const, 0x4a, 4) | inferred |
| 49 | 0x7a5848 | (ram, 0xdb3170, 8) = copy((ram, 0xdb3170, 8)) | (ram, 0xdb3170, 8) | (ram, 0xdb3170, 8) | inferred |
| 50 | 0x7a5848 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 51 | 0x7a5848 | (unique, 0x10000058, 8) = ptradd((unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x38, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x38, 8) | inferred |
| 52 | 0x7a5854 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x7a5854 | (ram, 0xdb30c8, 8) = copy((ram, 0xdb30c8, 8)) | (ram, 0xdb30c8, 8) | (ram, 0xdb30c8, 8) | inferred |
| 54 | 0x7a5854 | (ram, 0xdb3100, 8) = copy((ram, 0xdb3100, 8)) | (ram, 0xdb3100, 8) | (ram, 0xdb3100, 8) | inferred |
| 55 | 0x7a5854 | (ram, 0xdb3138, 8) = copy((ram, 0xdb3138, 8)) | (ram, 0xdb3138, 8) | (ram, 0xdb3138, 8) | inferred |
| 56 | 0x7a5854 | (ram, 0xdb3170, 8) = copy((ram, 0xdb3170, 8)) | (ram, 0xdb3170, 8) | (ram, 0xdb3170, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7a57ec\n0x7a5804"]
    BB1["Block 1\n0x7a5808\n0x7a5810"]
    BB2["Block 2\n0x7a5814\n0x7a5818"]
    BB3["Block 3\n0x7a581c\n0x7a5820"]
    BB4["Block 4\n0x7a5824\n0x7a5828"]
    BB5["Block 5\n0x7a582c\n0x7a5830"]
    BB6["Block 6\n0x7a5834\n0x7a5838"]
    BB7["Block 7\n0x7a584c\n0x7a5854"]
    BB8["Block 8\n0x7a583c\n0x7a5848"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a57ec | 0x7a5804 | 0 | 2 |
| 1 | 0x7a5808 | 0x7a5810 | 1 | 1 |
| 2 | 0x7a5814 | 0x7a5818 | 2 | 2 |
| 3 | 0x7a581c | 0x7a5820 | 1 | 1 |
| 4 | 0x7a5824 | 0x7a5828 | 2 | 2 |
| 5 | 0x7a582c | 0x7a5830 | 1 | 1 |
| 6 | 0x7a5834 | 0x7a5838 | 2 | 2 |
| 7 | 0x7a584c | 0x7a5854 | 1 | 0 |
| 8 | 0x7a583c | 0x7a5848 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7a57ec\n0x7a5807"]
    BB1["Block 1\n0x7a5808\n0x7a5813"]
    BB2["Block 2\n0x7a5814\n0x7a581b"]
    BB3["Block 3\n0x7a581c\n0x7a5823"]
    BB4["Block 4\n0x7a5824\n0x7a582b"]
    BB5["Block 5\n0x7a582c\n0x7a5833"]
    BB6["Block 6\n0x7a5834\n0x7a583b"]
    BB7["Block 7\n0x7a583c\n0x7a584b"]
    BB8["Block 8\n0x7a584c\n0x7a5857"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a57ec | 0x7a5807 | 7 |
| 1 | 0x7a5808 | 0x7a5813 | 3 |
| 2 | 0x7a5814 | 0x7a581b | 2 |
| 3 | 0x7a581c | 0x7a5823 | 2 |
| 4 | 0x7a5824 | 0x7a582b | 2 |
| 5 | 0x7a582c | 0x7a5833 | 2 |
| 6 | 0x7a5834 | 0x7a583b | 2 |
| 7 | 0x7a583c | 0x7a584b | 4 |
| 8 | 0x7a584c | 0x7a5857 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| call_arg | callee: (ram, 0x3249b0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    Shutdown -->|"call"| RemoveCollisionVolumes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CVehicle` | `0x31e070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x7a5810` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x7a5820` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x7a5830` | No | Yes | RemoveCollisionVolumes |
| `RemoveCollisionVolumes` | `CColModel` | `0x3249b0` | `0x7a5848` | No | Yes | RemoveCollisionVolumes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9400e8` | — | — | DATA | No | Yes |
| `0x31e07c` | CVehicle::Shutdown | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885790` | — | — | INDIRECTION | No | Yes |
| `0x9066e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::Shutdown | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
