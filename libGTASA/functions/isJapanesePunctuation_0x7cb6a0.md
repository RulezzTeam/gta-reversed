# Function: `isJapanesePunctuation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cb6a0` |
| **Signature** | `bool isJapanesePunctuation(GxtChar c)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7cb6a0` .. `0x7cb6f3` |

## Function Metadata

**Comment:**

font.cpp:202
DWARF DIE: 122efa7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cb6a0
 * Signature: bool isJapanesePunctuation(GxtChar c)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: long | long
 */

/* font.cpp:202
   DWARF DIE: 122efa7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool isJapanesePunctuation(GxtChar c)

{
  long lVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if (numOfPunctIndexes < 1) {
    return false;
  }
  lVar1 = 0;
  do {
    if ((int)JPNIndexPunct[lVar1] == (uint)c) {
      return true;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 < numOfPunctIndexes);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cb6a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdcc5cc, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7cb6b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xdcc5cc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x7cb6b0` | **CBRANCH** | `` | `(ram, 0x7cb6e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7cb6bc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7cb6c4` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x7cb6c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7cb6c4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xdcc5d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7cb6c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7cb6c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 9 | `0x7cb6c8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x7cb6c8` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x7cb6cc` | **CBRANCH** | `` | `(ram, 0x7cb6ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7cb6d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x7cb6d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 14 | `0x7cb6d8` | **CBRANCH** | `` | `(ram, 0x7cb6c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7cb6e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x7cb6e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x7cb6e0` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 18 | `0x7cb6e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x7cb6e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x7cb6e8` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 21 | `0x7cb6f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x7cb6f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x7cb6f0` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| c | (register, 0x4000, 2) | ? | — | 98 | 98 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 43 | 95 | 52 |
| lVar1 | (register, 0x4048, 8) | ? | — | 43 | 112 | 69 |
| lVar1 | (register, 0x4048, 8) | ? | — | 21 | 95 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| c | typedef GxtChar Char16 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x7cb6c4 | PTRADD@0x7cb6c4, INT_ADD@0x7cb6d0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cb6a0 | — |
| block_1 | BlockNode | B1 | 0x7cb6e4 | — |
| block_2 | BlockNode | B2 | 0x7cb6b4 | — |
| block_3 | BlockNode | B3 | 0x7cb6c4 | — |
| block_4 | BlockNode | B4 | 0x7cb6ec | — |
| block_5 | BlockNode | B5 | 0x7cb6d0 | — |
| block_6 | BlockNode | B6 | 0x7cb6dc | — |
| stmt_0 | StmtNode | assignment | 0x7cb6a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xdcc5cc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cb6b0 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (ram, 0xdcc5cc, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7cb6b0 | 2 |
| expr_5 | ExprNode | None (ram, 0x7cb6e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cb6bc | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7cb6c4 | 4 |
| expr_9 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cb6c4 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cb6c4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xdcc5d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cb6c4 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x7cb6c8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (register, 0x4050, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cb6c8 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (register, 0x4000, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cb6c8 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 4) (unique, 0x4c700, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x7cb6cc | 11 |
| expr_23 | ExprNode | None (ram, 0x7cb6ec, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cb6d0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cb6d8 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7cb6d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x7cb6c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | return | 0x7cb6e0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cb6e0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cb6e0 | 17 |
| expr_35 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_36 | StmtNode | return | 0x7cb6e8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cb6e8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cb6e8 | 20 |
| expr_41 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_42 | StmtNode | return | 0x7cb6f0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cb6f0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cb6f0 | 23 |
| expr_47 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cb6a8 | (register, 0x4040, 8) = int_sext((ram, 0xdcc5cc, 4)) | (register, 0x4040, 8) | (ram, 0xdcc5cc, 4) | inferred |
| 1 | 0x7cb6b0 | (unique, 0x2400, 1) = int_sless((ram, 0xdcc5cc, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xdcc5cc, 4), (const, 0x1, 4) | inferred |
| 2 | 0x7cb6b0 | if ((unique, 0x2400, 1)) goto (ram, 0x7cb6e4, 1) |  | (ram, 0x7cb6e4, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x7cb6bc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7cb6c4 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x7cb6c4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7cb6c4 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5d0, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xdcc5d0, 8) | inferred |
| 7 | 0x7cb6c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 8 | 0x7cb6c8 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (register, 0x4050, 4) | inferred |
| 9 | 0x7cb6c8 | (register, 0x4050, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4050, 4) | (register, 0x4000, 2) | inferred |
| 10 | 0x7cb6c8 | (register, 0x4060, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4060, 4) | (unique, 0x4c700, 2) | inferred |
| 11 | 0x7cb6cc | if ((register, 0x108, 1)) goto (ram, 0x7cb6ec, 1) |  | (ram, 0x7cb6ec, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7cb6d0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 13 | 0x7cb6d8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x7cb6d8 | if ((unique, 0x2400, 1)) goto (ram, 0x7cb6c4, 1) |  | (ram, 0x7cb6c4, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x7cb6e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x7cb6e0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x7cb6e0 | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 18 | 0x7cb6e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x7cb6e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x7cb6e8 | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 21 | 0x7cb6f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x7cb6f0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x7cb6f0 | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb6a0\n0x7cb6b0"]
    BB1["Block 1\n0x7cb6e4\n0x7cb6e8"]
    BB2["Block 2\n0x7cb6b4\n0x7cb6c0"]
    BB3["Block 3\n0x7cb6c4\n0x7cb6cc"]
    BB4["Block 4\n0x7cb6ec\n0x7cb6f0"]
    BB5["Block 5\n0x7cb6d0\n0x7cb6d8"]
    BB6["Block 6\n0x7cb6dc\n0x7cb6e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cb6a0 | 0x7cb6b0 | 0 | 2 |
| 1 | 0x7cb6e4 | 0x7cb6e8 | 1 | 0 |
| 2 | 0x7cb6b4 | 0x7cb6c0 | 1 | 1 |
| 3 | 0x7cb6c4 | 0x7cb6cc | 2 | 2 |
| 4 | 0x7cb6ec | 0x7cb6f0 | 1 | 0 |
| 5 | 0x7cb6d0 | 0x7cb6d8 | 1 | 2 |
| 6 | 0x7cb6dc | 0x7cb6e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb6a0\n0x7cb6b3"]
    BB1["Block 1\n0x7cb6b4\n0x7cb6c3"]
    BB2["Block 2\n0x7cb6c4\n0x7cb6cf"]
    BB3["Block 3\n0x7cb6d0\n0x7cb6db"]
    BB4["Block 4\n0x7cb6dc\n0x7cb6e3"]
    BB5["Block 5\n0x7cb6e4\n0x7cb6eb"]
    BB6["Block 6\n0x7cb6ec\n0x7cb6f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cb6a0 | 0x7cb6b3 | 5 |
| 1 | 0x7cb6b4 | 0x7cb6c3 | 4 |
| 2 | 0x7cb6c4 | 0x7cb6cf | 3 |
| 3 | 0x7cb6d0 | 0x7cb6db | 3 |
| 4 | 0x7cb6dc | 0x7cb6e3 | 2 |
| 5 | 0x7cb6e4 | 0x7cb6eb | 2 |
| 6 | 0x7cb6ec | 0x7cb6f3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | c | typedef GxtChar Char16 |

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
| `0x886360` | — | — | INDIRECTION | No | Yes |
| `0x909ca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | isJapanesePunctuation | — | DATA | Yes | Yes |
