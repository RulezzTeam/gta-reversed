# Function: `GetNameTag`

> **Qualified Name:** `CShopping::GetNameTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f3c8` |
| **Signature** | `char * GetNameTag(uint32 key)` |
| **Return Type** | `char *` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x52f3c8` .. `0x52f41f` |

## Function Metadata

**Comment:**

shopping.cpp:655
DWARF DIE: 748f3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52f3c8
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: char * GetNameTag(uint32 key)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ItemPrice * | ItemPrice
 * TYPE: long | long
 */

/* shopping.cpp:655
   DWARF DIE: 748f3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * CShopping::GetNameTag(uint32 key)

{
  long lVar1;
  ItemPrice *pIVar2;
  
                    /* Unresolved local var: int32 item@[???]
                       Begin: inline int32 FindItem(uint32 key)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_numPrices) {
    pIVar2 = ms_prices;
    lVar1 = 0;
    do {
      if (pIVar2->key == key) goto LAB_0052f408;
      lVar1 = lVar1 + 1;
      pIVar2 = pIVar2 + 1;
    } while (lVar1 < ms_numPrices);
  }
  lVar1 = -1;
LAB_0052f408:
  return ms_prices[(int)lVar1].nameTag;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f3d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x52f3d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xb0229c, 4)` | Signed integer less-than (<) |
| 2 | `0x52f3d8` | **CBRANCH** | `` | `(ram, 0x52f404, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x52f3e0` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x52f3e4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x52f3e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 6 | `0x52f3e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x52f3e8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x52f3e8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x52f3ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 10 | `0x52f3f0` | **CBRANCH** | `` | `(ram, 0x52f408, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x52f3f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x52f3fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x52f400` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 14 | `0x52f400` | **CBRANCH** | `` | `(ram, 0x52f3e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x52f404` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 16 | `0x52f408` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x52f414` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x52f414` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x52f418` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x52f418` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x52f418` | **PTRADD** | `(unique, 0x10000031, 8)` | `(unique, 0x10000011, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x52f418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000031, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x52f41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x52f41c` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4000, 4) | ? | — | 29 | 29 | 0 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 141 | 164 | 23 |
| pIVar2 | (register, 0x4050, 8) | ? | — | 141 | 164 | 23 |
| pIVar2 | (register, 0x4050, 8) | ? | — | 20 | 141 | 121 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 38 | 134 | 96 |
| lVar1 | (register, 0x4040, 8) | ? | — | 132 | 135 | 3 |
| lVar1 | (register, 0x4040, 8) | ? | — | 38 | 135 | 97 |
| lVar1 | (register, 0x4040, 8) | ? | — | 21 | 134 | 113 |
| lVar1 | (register, 0x4040, 8) | ? | — | 60 | 135 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar2 | (register, 0x4050, 8) | 0x52f3e8 | PTRSUB@0x52f3e8, PTRADD@0x52f3fc |
| lVar1 | (register, 0x4040, 8) | 0x52f408 | SUBPIECE@0x52f414 |
| lVar1 | (register, 0x4040, 8) | 0x52f3e8 | INT_ADD@0x52f3f4, MULTIEQUAL@0x52f408 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52f3c8 | — |
| block_1 | BlockNode | B1 | 0x52f3dc | — |
| block_2 | BlockNode | B2 | 0x52f3e8 | — |
| block_3 | BlockNode | B3 | 0x52f3f4 | — |
| block_4 | BlockNode | B4 | 0x52f404 | — |
| block_5 | BlockNode | B5 | 0x52f408 | — |
| stmt_0 | StmtNode | assignment | 0x52f3d0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xb0229c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52f3d8 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x52f3d8 | 2 |
| expr_5 | ExprNode | None (ram, 0x52f404, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x52f3e0 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52f3e4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x52f3e8 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52f3e8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52f3e8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52f3e8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000041, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52f3ec | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x52f3f0 | 10 |
| expr_21 | ExprNode | None (ram, 0x52f408, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x52f3f4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x52f3fc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52f400 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x52f400 | 14 |
| expr_29 | ExprNode | None (ram, 0x52f3e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x52f404 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52f408 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52f414 | 17 |
| expr_35 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x52f414 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x52f418 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x52f418 | 20 |
| expr_41 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x52f418 | 21 |
| expr_43 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000011, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_44 | StmtNode | assignment | 0x52f418 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000031, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | return | 0x52f41c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x52f41c | 24 |
| expr_49 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52f3d0 | (register, 0x4048, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4048, 8) | (ram, 0xb0229c, 4) | inferred |
| 1 | 0x52f3d8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xb0229c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xb0229c, 4) | inferred |
| 2 | 0x52f3d8 | if ((unique, 0x2400, 1)) goto (ram, 0x52f404, 1) |  | (ram, 0x52f404, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x52f3e0 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 4 | 0x52f3e4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x52f3e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 6 | 0x52f3e8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x52f3e8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x52f3e8 | (unique, 0x10000041, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x52f3ec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x52f3f0 | if ((register, 0x108, 1)) goto (ram, 0x52f408, 1) |  | (ram, 0x52f408, 1), (register, 0x108, 1) | inferred |
| 11 | 0x52f3f4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 12 | 0x52f3fc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x52f400 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x52f400 | if ((unique, 0x2400, 1)) goto (ram, 0x52f3e8, 1) |  | (ram, 0x52f3e8, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x52f404 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 16 | 0x52f408 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x52f414 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 18 | 0x52f414 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 19 | 0x52f418 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x52f418 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 21 | 0x52f418 | (unique, 0x10000031, 8) = ptradd((unique, 0x10000011, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000011, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 22 | 0x52f418 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000031, 8), (const, 0x10, 8) | inferred |
| 23 | 0x52f41c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x52f41c | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x52f3c8\n0x52f3d8"]
    BB1["Block 1\n0x52f3dc\n0x52f3e4"]
    BB2["Block 2\n0x52f3e8\n0x52f3f0"]
    BB3["Block 3\n0x52f3f4\n0x52f400"]
    BB4["Block 4\n0x52f404\n0x52f404"]
    BB5["Block 5\n0x52f408\n0x52f41c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f3c8 | 0x52f3d8 | 0 | 2 |
| 1 | 0x52f3dc | 0x52f3e4 | 1 | 1 |
| 2 | 0x52f3e8 | 0x52f3f0 | 2 | 2 |
| 3 | 0x52f3f4 | 0x52f400 | 1 | 2 |
| 4 | 0x52f404 | 0x52f404 | 2 | 1 |
| 5 | 0x52f408 | 0x52f41c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x52f3c8\n0x52f3db"]
    BB1["Block 1\n0x52f3dc\n0x52f3e7"]
    BB2["Block 2\n0x52f3e8\n0x52f3f3"]
    BB3["Block 3\n0x52f3f4\n0x52f403"]
    BB4["Block 4\n0x52f404\n0x52f407"]
    BB5["Block 5\n0x52f408\n0x52f41f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52f3c8 | 0x52f3db | 5 |
| 1 | 0x52f3dc | 0x52f3e7 | 3 |
| 2 | 0x52f3e8 | 0x52f3f3 | 3 |
| 3 | 0x52f3f4 | 0x52f403 | 4 |
| 4 | 0x52f404 | 0x52f407 | 1 |
| 5 | 0x52f408 | 0x52f41f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNameTag["GetNameTag"]
    GetNameTag_caller["GetNameTag"]
    GetNameTag_caller --> GetNameTag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNameTag` | `CShopping` | `0x3257f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ca8` | — | — | DATA | No | Yes |
| `0x3257fc` | CShopping::GetNameTag | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x873290` | — | — | INDIRECTION | No | Yes |
| `0x8bb168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CShopping::GetNameTag | CShopping | DATA | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

