# Function: `StrLwr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382e28` |
| **Signature** | `RwChar * StrLwr(RwChar * s)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x382e28` .. `0x382e5b` |

## Function Metadata

**Comment:**

rwstring.cpp:126
DWARF DIE: 14986e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382e28
 * Signature: RwChar * StrLwr(RwChar * s)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwChar uchar | typedef RwChar uchar
 * TYPE: RwChar * | RwChar
 */

/* rwstring.cpp:126
   DWARF DIE: 14986e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwChar * StrLwr(RwChar *s)

{
  RwChar RVar1;
  RwChar *pRVar2;
  
  if (s != (RwChar *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwChar * p@[DW_OP_reg0(x0)] */
    RVar1 = *s;
    pRVar2 = s;
    while (RVar1 != '\0') {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwChar c@[???] */
      if ((byte)(RVar1 + 0xbf) < 0x1a) {
        *pRVar2 = RVar1 + ' ';
      }
      RVar1 = pRVar2[1];
      pRVar2 = pRVar2 + 1;
    }
  }
  return s;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382e28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x382e28` | **CBRANCH** | `` | `(ram, 0x382e58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x382e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x382e30` | **INT_NOTEQUAL** | `(unique, 0x10000017, 1)` | `(unique, 0x10000016, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x382e30` | **CBRANCH** | `` | `(ram, 0x382e58, 1), (unique, 0x10000017, 1)` | Conditional branch based on boolean condition |
| 5 | `0x382e30` | **MULTIEQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x382e30` | **MULTIEQUAL** | `(unique, 0x10000018, 8)` | `(unique, 0x10000020, 8), (unique, 0x10000028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x382e30` | **COPY** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x382e34` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x382e38` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(unique, 0x10000016, 1), (const, 0xbf, 1)` | Integer addition |
| 10 | `0x382e44` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000030, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 11 | `0x382e44` | **CBRANCH** | `` | `(ram, 0x382e50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x382e44` | **CAST** | `(unique, 0x10000030, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 13 | `0x382e48` | **INT_ADD** | `(unique, 0x74e00, 1)` | `(unique, 0x10000016, 1), (const, 0x20, 1)` | Integer addition |
| 14 | `0x382e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 15 | `0x382e50` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 16 | `0x382e54` | **COPY** | `(unique, 0x10000028, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 17 | `0x382e58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x49f00, 1) | ? | — | 43 | 143 | 100 |
| RVar1 | (unique, 0x4a100, 1) | ? | — | 3 | 143 | 140 |
| RVar1 | (unique, 0x10000016, 1) | ? | — | 5 | 143 | 138 |
| pRVar2 | (unique, 0x10000018, 8) | ? | — | 10 | 145 | 135 |
| pRVar2 | (unique, 0x10000020, 8) | ? | — | 145 | 146 | 1 |
| pRVar2 | (unique, 0x10000028, 8) | ? | — | 145 | 147 | 2 |
| s | (register, 0x4000, 8) | ? | — | 0 | 146 | 146 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| s | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (unique, 0x10000016, 1) | 0x382e30 | INT_NOTEQUAL@0x382e30, INT_ADD@0x382e38, INT_ADD@0x382e48 |
| pRVar2 | (unique, 0x10000018, 8) | 0x382e30 | PTRADD@0x382e34, STORE@0x382e4c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382e28 | — |
| block_1 | BlockNode | B1 | 0x382e2c | — |
| block_2 | BlockNode | B2 | 0x382e30 | — |
| block_3 | BlockNode | B3 | 0x382e38 | — |
| block_4 | BlockNode | B4 | 0x382e48 | — |
| block_5 | BlockNode | B5 | 0x382e50 | — |
| block_6 | BlockNode | B6 | 0x382e58 | — |
| stmt_0 | StmtNode | assignment | 0x382e28 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x382e28 | 1 |
| expr_3 | ExprNode | None (ram, 0x382e58, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x382e2c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x382e30 | 3 |
| expr_7 | ExprNode | (unique, 0x10000017, 1) (unique, 0x10000016, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x382e30 | 4 |
| expr_9 | ExprNode | None (ram, 0x382e58, 1), (unique, 0x10000017, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x382e30 | 5 |
| expr_11 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (unique, 0x49f00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x382e30 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000020, 8), (unique, 0x10000028, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x382e30 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x382e34 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x382e38 | 9 |
| expr_19 | ExprNode | (unique, 0x78c00, 1) (unique, 0x10000016, 1), (const, 0xbf, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x382e44 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000030, 1), (const, 0x1a, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x382e44 | 11 |
| expr_23 | ExprNode | None (ram, 0x382e50, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x382e44 | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 1) (unique, 0x78c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x382e48 | 13 |
| expr_27 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000016, 1), (const, 0x20, 1) | — | — |
| stmt_28 | StmtNode | store | 0x382e4c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x74e00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x382e50 | 15 |
| expr_31 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x382e54 | 16 |
| expr_33 | ExprNode | (unique, 0x10000028, 8) (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | return | 0x382e58 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382e28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x382e28 | if ((unique, 0x31600, 1)) goto (ram, 0x382e58, 1) |  | (ram, 0x382e58, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x382e2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x382e30 | (unique, 0x10000017, 1) = int_notequal((unique, 0x10000016, 1), (const, 0x0, 1)) | (unique, 0x10000017, 1) | (unique, 0x10000016, 1), (const, 0x0, 1) | inferred |
| 4 | 0x382e30 | if ((unique, 0x10000017, 1)) goto (ram, 0x382e58, 1) |  | (ram, 0x382e58, 1), (unique, 0x10000017, 1) | inferred |
| 5 | 0x382e30 | (unique, 0x10000016, 1) = phi((unique, 0x4a100, 1), (unique, 0x49f00, 1)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (unique, 0x49f00, 1) | inferred |
| 6 | 0x382e30 | (unique, 0x10000018, 8) = phi((unique, 0x10000020, 8), (unique, 0x10000028, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000020, 8), (unique, 0x10000028, 8) | inferred |
| 7 | 0x382e30 | (unique, 0x10000020, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x382e34 | (register, 0x4048, 8) = ptradd((unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 9 | 0x382e38 | (unique, 0x78c00, 1) = (unique, 0x10000016, 1) + (const, 0xbf, 1) | (unique, 0x78c00, 1) | (unique, 0x10000016, 1), (const, 0xbf, 1) | exact |
| 10 | 0x382e44 | (unique, 0x1d00, 1) = int_less((unique, 0x10000030, 1), (const, 0x1a, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000030, 1), (const, 0x1a, 1) | inferred |
| 11 | 0x382e44 | if ((unique, 0x1d00, 1)) goto (ram, 0x382e50, 1) |  | (ram, 0x382e50, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x382e44 | (unique, 0x10000030, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000030, 1) | (unique, 0x78c00, 1) | inferred |
| 13 | 0x382e48 | (unique, 0x74e00, 1) = (unique, 0x10000016, 1) + (const, 0x20, 1) | (unique, 0x74e00, 1) | (unique, 0x10000016, 1), (const, 0x20, 1) | exact |
| 14 | 0x382e4c | *((unique, 0x10000018, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x74e00, 1) | exact |
| 15 | 0x382e50 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 16 | 0x382e54 | (unique, 0x10000028, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000028, 8) | (register, 0x4048, 8) | inferred |
| 17 | 0x382e58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x382e28\n0x382e28"]
    BB1["Block 1\n0x382e2c\n0x382e30"]
    BB2["Block 2\n0x382e30\n0x382e30"]
    BB3["Block 3\n0x382e38\n0x382e44"]
    BB4["Block 4\n0x382e48\n0x382e4c"]
    BB5["Block 5\n0x382e50\n0x382e54"]
    BB6["Block 6\n0x382e58\n0x382e58"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382e28 | 0x382e28 | 0 | 2 |
| 1 | 0x382e2c | 0x382e30 | 1 | 1 |
| 2 | 0x382e30 | 0x382e30 | 2 | 2 |
| 3 | 0x382e38 | 0x382e44 | 1 | 2 |
| 4 | 0x382e48 | 0x382e4c | 1 | 1 |
| 5 | 0x382e50 | 0x382e54 | 2 | 1 |
| 6 | 0x382e58 | 0x382e58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x382e28\n0x382e2b"]
    BB1["Block 1\n0x382e2c\n0x382e33"]
    BB2["Block 2\n0x382e34\n0x382e37"]
    BB3["Block 3\n0x382e38\n0x382e47"]
    BB4["Block 4\n0x382e48\n0x382e4f"]
    BB5["Block 5\n0x382e50\n0x382e57"]
    BB6["Block 6\n0x382e58\n0x382e5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382e28 | 0x382e2b | 1 |
| 1 | 0x382e2c | 0x382e33 | 2 |
| 2 | 0x382e34 | 0x382e37 | 1 |
| 3 | 0x382e38 | 0x382e47 | 4 |
| 4 | 0x382e48 | 0x382e4f | 2 |
| 5 | 0x382e50 | 0x382e57 | 2 |
| 6 | 0x382e58 | 0x382e5b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869760` | — | — | INDIRECTION | No | Yes |
| `0x892618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x382e58` | StrLwr | StrLwr | — | CONDITIONAL_JUMP | No | Yes |
