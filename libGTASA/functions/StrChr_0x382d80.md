# Function: `StrChr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382d80` |
| **Signature** | `RwChar * StrChr(RwChar * s, int c)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x382d80` .. `0x382d9b` |

## Function Metadata

**Comment:**

rwstring.cpp:151
DWARF DIE: 149750
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382d80
 * Signature: RwChar * StrChr(RwChar * s, int c)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: RwChar * | RwChar
 * TYPE: int | int
 */

/* rwstring.cpp:151
   DWARF DIE: 149750
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwChar * StrChr(RwChar *s,int c)

{
  byte bVar1;
  
  do {
                    /* Unresolved local var: RwPtrChar result@[???]
                       Unresolved local var: RwChar match@[???]
                       Unresolved local var: RwChar ch@[???] */
    bVar1 = *s;
    if ((uint)bVar1 == (c & 0xffU)) {
      return s;
    }
    s = s + 1;
  } while (bVar1 != 0);
  return (RwChar *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x382d80` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x382d84` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 3 | `0x382d84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 4 | `0x382d84` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x382d88` | **CBRANCH** | `` | `(ram, 0x382d98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x382d8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x382d90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x382d90` | **CBRANCH** | `` | `(ram, 0x382d80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x382d98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x382d98` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x382d98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x382d98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1 | 61 | 60 |
| s | (unique, 0x23700, 8) | ? | — | 20 | 56 | 36 |
| s | (register, 0x4000, 8) | ? | — | 1 | 66 | 65 |
| s | (register, 0x4000, 8) | ? | — | 56 | 56 | 0 |
| c | (register, 0x4008, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | RwChar * | 3 |
| c | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| s | RwChar * | (register, 0x4000, 8) |
| s | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| s | (register, 0x4000, 8) | 0x382d80 | LOAD@0x382d80, COPY@0x382d98, PTRADD@0x382d8c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382d80 | — |
| block_1 | BlockNode | B1 | 0x382d80 | — |
| block_2 | BlockNode | B2 | 0x382d98 | — |
| block_3 | BlockNode | B3 | 0x382d8c | — |
| block_4 | BlockNode | B4 | 0x382d94 | — |
| stmt_0 | StmtNode | load | 0x382d80 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x382d80 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x382d84 | 2 |
| expr_5 | ExprNode | (unique, 0x9400, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x382d84 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x9400, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x382d84 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x382d88 | 5 |
| expr_11 | ExprNode | None (ram, 0x382d98, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x382d8c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x382d90 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x382d90 | 8 |
| expr_17 | ExprNode | None (ram, 0x382d80, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | return | 0x382d98 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x382d98 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x382d98 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x382d98 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382d80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x382d80 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x382d84 | (unique, 0x9400, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 3 | 0x382d84 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x9400, 4) | inferred |
| 4 | 0x382d84 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x382d88 | if ((register, 0x108, 1)) goto (ram, 0x382d98, 1) |  | (ram, 0x382d98, 1), (register, 0x108, 1) | inferred |
| 6 | 0x382d8c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 7 | 0x382d90 | (unique, 0x31300, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 8 | 0x382d90 | if ((unique, 0x31300, 1)) goto (ram, 0x382d80, 1) |  | (ram, 0x382d80, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x382d98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x382d98 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x382d98 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x382d98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x382d80\n0x382d80"]
    BB1["Block 1\n0x382d80\n0x382d88"]
    BB2["Block 2\n0x382d98\n0x382d98"]
    BB3["Block 3\n0x382d8c\n0x382d90"]
    BB4["Block 4\n0x382d94\n0x382d98"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382d80 | 0x382d80 | 0 | 1 |
| 1 | 0x382d80 | 0x382d88 | 2 | 2 |
| 2 | 0x382d98 | 0x382d98 | 1 | 0 |
| 3 | 0x382d8c | 0x382d90 | 1 | 2 |
| 4 | 0x382d94 | 0x382d98 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x382d80\n0x382d8b"]
    BB1["Block 1\n0x382d8c\n0x382d93"]
    BB2["Block 2\n0x382d94\n0x382d97"]
    BB3["Block 3\n0x382d98\n0x382d9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB0
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382d80 | 0x382d8b | 3 |
| 1 | 0x382d8c | 0x382d93 | 2 |
| 2 | 0x382d94 | 0x382d97 | 1 |
| 3 | 0x382d98 | 0x382d9b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | RwChar * |
| parameter | c | int |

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
| `0x869748` | — | — | INDIRECTION | No | Yes |
| `0x8925d0` | — | — | DATA | No | Yes |
| `0x382d90` | StrChr | — | CONDITIONAL_JUMP | No | Yes |
