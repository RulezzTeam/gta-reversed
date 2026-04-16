# Function: `jround_up`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673fcc` |
| **Signature** | `long jround_up(long a, long b)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x673fcc` .. `0x673fdf` |

## Function Metadata

**Comment:**

JUTILS.C:81
DWARF DIE: cb7d77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673fcc
 * Signature: long jround_up(long a, long b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 */

/* JUTILS.C:81
   DWARF DIE: cb7d77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

long jround_up(long a,long b)

{
  long lVar1;
  
  lVar1 = 0;
  if (b != 0) {
    lVar1 = (a + b + -1) / b;
  }
  return lVar1 * b;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673fcc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer addition |
| 1 | `0x673fd0` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2 | `0x673fd4` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x673fd4` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x673fd4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x673fd4` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Signed integer division |
| 6 | `0x673fd4` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x673fd8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x6c300, 8), (register, 0x4008, 8)` | Integer multiplication |
| 8 | `0x673fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| b | (register, 0x4008, 8) | ? | — | 3 | 13 | 10 |
| lVar1 | (unique, 0x6c300, 8) | ? | — | 13 | 16 | 3 |
| lVar1 | (unique, 0x6c300, 8) | ? | — | 8 | 16 | 8 |
| lVar1 | (unique, 0x6c300, 8) | ? | — | 11 | 16 | 5 |
| a | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| b | long | 1 |
| a | long | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| a | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x6c300, 8) | 0x673fd4 | INT_MULT@0x673fd8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673fcc | — |
| block_1 | BlockNode | B1 | 0x673fd4 | — |
| block_2 | BlockNode | B2 | 0x673fd4 | — |
| stmt_0 | StmtNode | assignment | 0x673fcc | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x673fd0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x673fd4 | 2 |
| expr_5 | ExprNode | (unique, 0x6c300, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x673fd4 | 3 |
| expr_7 | ExprNode | (unique, 0x6c400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x673fd4 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x6c400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x673fd4 | 5 |
| expr_11 | ExprNode | (unique, 0x6c300, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x673fd4 | 6 |
| expr_13 | ExprNode | (unique, 0x6c300, 8) (unique, 0x6c300, 8), (unique, 0x6c300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x673fd8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x6c300, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | return | 0x673fdc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673fcc | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4008, 8) | exact |
| 1 | 0x673fd0 | (register, 0x4040, 8) = (unique, 0x24100, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8) | exact |
| 2 | 0x673fd4 | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x673fd4 | (unique, 0x6c400, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x673fd4 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 5 | 0x673fd4 | (unique, 0x6c300, 8) = int_sdiv((register, 0x4040, 8), (register, 0x4008, 8)) | (unique, 0x6c300, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x673fd4 | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 7 | 0x673fd8 | (register, 0x4000, 8) = int_mult((unique, 0x6c300, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (unique, 0x6c300, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x673fdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x673fcc\n0x673fd4"]
    BB1["Block 1\n0x673fd4\n0x673fd4"]
    BB2["Block 2\n0x673fd4\n0x673fdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673fcc | 0x673fd4 | 0 | 2 |
| 1 | 0x673fd4 | 0x673fd4 | 1 | 1 |
| 2 | 0x673fd4 | 0x673fdc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673fcc\n0x673fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673fcc | 0x673fdf | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | b | long |
| parameter | a | long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jround_up["jround_up"]
    jround_up_caller["jround_up"]
    jround_up_caller --> jround_up
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jround_up` | `—` | `0x329360` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a60` | — | — | DATA | No | Yes |
| `0x32936c` | jround_up | — | COMPUTED_CALL | Yes | Yes |
| `0x87bde8` | — | — | INDIRECTION | No | Yes |
| `0x8de9b8` | — | — | DATA | No | Yes |
