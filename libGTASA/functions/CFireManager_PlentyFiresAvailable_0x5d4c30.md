# Function: `PlentyFiresAvailable`

> **Qualified Name:** `CFireManager::PlentyFiresAvailable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d4c30` |
| **Signature** | `bool PlentyFiresAvailable(CFireManager * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5d4c30` .. `0x5d4c6b` |

## Function Metadata

**Comment:**

Fire.cpp:740
DWARF DIE: 9cfd08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool PlentyFiresAvailable(CFireManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d4c30
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: bool PlentyFiresAvailable(CFireManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CFireManager * | CFireManager
 * TYPE: int | int
 * TYPE: long | long
 */

/* Fire.cpp:740
   DWARF DIE: 9cfd08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool PlentyFiresAvailable(CFireManager * this) */

bool __thiscall CFireManager::PlentyFiresAvailable(CFireManager *this)

{
  int iVar1;
  long lVar2;
  
                    /* Unresolved local var: Int32 FreeFires@[???] */
  iVar1 = 0;
  lVar2 = -1;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    if ((undefined1  [56])((undefined1  [56])this->m_Fires[0] & (undefined1  [56])0x1) ==
        (undefined1  [56])0x0) {
      if (4 < iVar1) {
        return true;
      }
      iVar1 = iVar1 + 1;
    }
    lVar2 = lVar2 + 1;
    this = (CFireManager *)(this->m_Fires + 1);
  } while (lVar2 < 0x3b);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d4c30` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x5d4c34` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x5d4c38` | **LOAD** | `(unique, 0x10000036, 56)` | `(const, 0x1b1, 4), (unique, 0x10000016, 8)` | Load value from memory address |
| 3 | `0x5d4c38` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5d4c38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5d4c38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5d4c38` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d4c3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a6, 1), (const, 0x0, 56)` | Integer equality comparison (==) |
| 8 | `0x5d4c3c` | **CBRANCH** | `` | `(ram, 0x5d4c4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5d4c3c` | **INT_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x1000006e, 56), (const, 0x1, 56)` | Bitwise AND |
| 10 | `0x5d4c3c` | **CAST** | `(unique, 0x1000006e, 56)` | `(unique, 0x10000036, 56)` | Type cast without changing bit representation |
| 11 | `0x5d4c3c` | **CAST** | `(unique, 0x100000a6, 1)` | `(unique, 0x10000014, 1)` | Type cast without changing bit representation |
| 12 | `0x5d4c44` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 13 | `0x5d4c44` | **CBRANCH** | `` | `(ram, 0x5d4c64, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d4c48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x5d4c4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x5d4c4c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5d4c54` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d4c54` | **PTRADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000001e, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5d4c54` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 20 | `0x5d4c58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x3b, 8)` | Signed integer less-than (<) |
| 21 | `0x5d4c58` | **CBRANCH** | `` | `(ram, 0x5d4c38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5d4c60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x5d4c60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x5d4c68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x5d4c68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 108 | 136 | 28 |
| this | (register, 0x4000, 8) | ? | — | 108 | 131 | 23 |
| this | (register, 0x4000, 8) | ? | — | 108 | 108 | 0 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 28 | 122 | 94 |
| iVar1 | (register, 0x4040, 4) | ? | — | 23 | 122 | 99 |
| iVar1 | (register, 0x4040, 4) | ? | — | 120 | 121 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 121 | 122 | 1 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 35 | 117 | 82 |
| lVar2 | (register, 0x4048, 8) | ? | — | 35 | 117 | 82 |
| lVar2 | (register, 0x4048, 8) | ? | — | 2 | 117 | 115 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x5d4c38 | PTRSUB@0x5d4c38, PTRSUB@0x5d4c54 |
| iVar1 | (register, 0x4040, 4) | 0x5d4c38 | INT_SLESS@0x5d4c44, INT_ADD@0x5d4c48, MULTIEQUAL@0x5d4c4c |
| iVar1 | (register, 0x4040, 4) | 0x5d4c4c | MULTIEQUAL@0x5d4c38 |
| lVar2 | (register, 0x4048, 8) | 0x5d4c38 | INT_ADD@0x5d4c4c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d4c30 | — |
| block_1 | BlockNode | B1 | 0x5d4c38 | — |
| block_2 | BlockNode | B2 | 0x5d4c40 | — |
| block_3 | BlockNode | B3 | 0x5d4c64 | — |
| block_4 | BlockNode | B4 | 0x5d4c48 | — |
| block_5 | BlockNode | B5 | 0x5d4c4c | — |
| block_6 | BlockNode | B6 | 0x5d4c5c | — |
| stmt_0 | StmtNode | assignment | 0x5d4c30 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d4c34 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5d4c38 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 56) (const, 0x1b1, 4), (unique, 0x10000016, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d4c38 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d4c38 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d4c38 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d4c38 | 6 |
| expr_13 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d4c3c | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a6, 1), (const, 0x0, 56) | — | — |
| stmt_16 | StmtNode | branch | 0x5d4c3c | 8 |
| expr_17 | ExprNode | None (ram, 0x5d4c4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d4c3c | 9 |
| expr_19 | ExprNode | (unique, 0x10000014, 1) (unique, 0x1000006e, 56), (const, 0x1, 56) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d4c3c | 10 |
| expr_21 | ExprNode | (unique, 0x1000006e, 56) (unique, 0x10000036, 56) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d4c3c | 11 |
| expr_23 | ExprNode | (unique, 0x100000a6, 1) (unique, 0x10000014, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d4c44 | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (const, 0x4, 4), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5d4c44 | 13 |
| expr_27 | ExprNode | None (ram, 0x5d4c64, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d4c48 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d4c4c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d4c4c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d4c54 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d4c54 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000001e, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_38 | StmtNode | assignment | 0x5d4c54 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d4c58 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x3b, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5d4c58 | 21 |
| expr_43 | ExprNode | None (ram, 0x5d4c38, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | return | 0x5d4c60 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d4c60 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | return | 0x5d4c68 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d4c68 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d4c30 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x5d4c34 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x5d4c38 | (unique, 0x10000036, 56) = *((const, 0x1b1, 4)) | (unique, 0x10000036, 56) | (const, 0x1b1, 4), (unique, 0x10000016, 8) | exact |
| 3 | 0x5d4c38 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x5d4c38 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x5d4c38 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 6 | 0x5d4c38 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5d4c3c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a6, 1), (const, 0x0, 56)) | (unique, 0x30c00, 1) | (unique, 0x100000a6, 1), (const, 0x0, 56) | inferred |
| 8 | 0x5d4c3c | if ((unique, 0x30c00, 1)) goto (ram, 0x5d4c4c, 1) |  | (ram, 0x5d4c4c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x5d4c3c | (unique, 0x10000014, 1) = int_and((unique, 0x1000006e, 56), (const, 0x1, 56)) | (unique, 0x10000014, 1) | (unique, 0x1000006e, 56), (const, 0x1, 56) | inferred |
| 10 | 0x5d4c3c | (unique, 0x1000006e, 56) = cast((unique, 0x10000036, 56)) | (unique, 0x1000006e, 56) | (unique, 0x10000036, 56) | inferred |
| 11 | 0x5d4c3c | (unique, 0x100000a6, 1) = cast((unique, 0x10000014, 1)) | (unique, 0x100000a6, 1) | (unique, 0x10000014, 1) | inferred |
| 12 | 0x5d4c44 | (unique, 0x2800, 1) = int_sless((const, 0x4, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x4, 4), (register, 0x4040, 4) | inferred |
| 13 | 0x5d4c44 | if ((unique, 0x2800, 1)) goto (ram, 0x5d4c64, 1) |  | (ram, 0x5d4c64, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x5d4c48 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 15 | 0x5d4c4c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 16 | 0x5d4c4c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 17 | 0x5d4c54 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5d4c54 | (unique, 0x100000a7, 8) = ptradd((unique, 0x1000001e, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000001e, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 19 | 0x5d4c54 | (unique, 0x23700, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a7, 8) | inferred |
| 20 | 0x5d4c58 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x3b, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x3b, 8) | inferred |
| 21 | 0x5d4c58 | if ((unique, 0x2400, 1)) goto (ram, 0x5d4c38, 1) |  | (ram, 0x5d4c38, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x5d4c60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x5d4c60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x5d4c68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x5d4c68 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4c30\n0x5d4c34"]
    BB1["Block 1\n0x5d4c38\n0x5d4c3c"]
    BB2["Block 2\n0x5d4c40\n0x5d4c44"]
    BB3["Block 3\n0x5d4c64\n0x5d4c68"]
    BB4["Block 4\n0x5d4c48\n0x5d4c48"]
    BB5["Block 5\n0x5d4c4c\n0x5d4c58"]
    BB6["Block 6\n0x5d4c5c\n0x5d4c60"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d4c30 | 0x5d4c34 | 0 | 1 |
| 1 | 0x5d4c38 | 0x5d4c3c | 2 | 2 |
| 2 | 0x5d4c40 | 0x5d4c44 | 1 | 2 |
| 3 | 0x5d4c64 | 0x5d4c68 | 1 | 0 |
| 4 | 0x5d4c48 | 0x5d4c48 | 1 | 1 |
| 5 | 0x5d4c4c | 0x5d4c58 | 2 | 2 |
| 6 | 0x5d4c5c | 0x5d4c60 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4c30\n0x5d4c37"]
    BB1["Block 1\n0x5d4c38\n0x5d4c3f"]
    BB2["Block 2\n0x5d4c40\n0x5d4c47"]
    BB3["Block 3\n0x5d4c48\n0x5d4c4b"]
    BB4["Block 4\n0x5d4c4c\n0x5d4c5b"]
    BB5["Block 5\n0x5d4c5c\n0x5d4c63"]
    BB6["Block 6\n0x5d4c64\n0x5d4c6b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d4c30 | 0x5d4c37 | 2 |
| 1 | 0x5d4c38 | 0x5d4c3f | 2 |
| 2 | 0x5d4c40 | 0x5d4c47 | 2 |
| 3 | 0x5d4c48 | 0x5d4c4b | 1 |
| 4 | 0x5d4c4c | 0x5d4c5b | 4 |
| 5 | 0x5d4c5c | 0x5d4c63 | 2 |
| 6 | 0x5d4c64 | 0x5d4c6b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878630` | — | — | INDIRECTION | No | Yes |
| `0x8cf9d8` | — | — | DATA | No | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

