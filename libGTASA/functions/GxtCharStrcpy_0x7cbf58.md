# Function: `GxtCharStrcpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbf58` |
| **Signature** | `GxtChar * GxtCharStrcpy(GxtChar * Dest, GxtChar * Src)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7cbf58` .. `0x7cbf7f` |

## Function Metadata

**Comment:**

font.cpp:473
DWARF DIE: 122f31e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cbf58
 * Signature: GxtChar * GxtCharStrcpy(GxtChar * Dest, GxtChar * Src)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 */

/* font.cpp:473
   DWARF DIE: 122f31e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GxtChar * GxtCharStrcpy(GxtChar *Dest,GxtChar *Src)

{
  GxtChar GVar1;
  GxtChar *pGVar2;
  
                    /* Unresolved local var: GxtChar * dest@[DW_OP_reg0(x0)]
                       Unresolved local var: GxtChar * src@[DW_OP_reg1(x1)] */
  GVar1 = *Src;
  pGVar2 = Dest;
  while (GVar1 != 0) {
    Src = Src + 1;
    *pGVar2 = GVar1;
    pGVar2 = pGVar2 + 1;
    GVar1 = *Src;
  }
  *pGVar2 = 0;
  return Dest;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbf58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x7cbf60` | **INT_NOTEQUAL** | `(unique, 0x1000001b, 1)` | `(unique, 0x10000019, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x7cbf60` | **CBRANCH** | `` | `(ram, 0x7cbf78, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7cbf60` | **MULTIEQUAL** | `(unique, 0x10000019, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7cbf60` | **MULTIEQUAL** | `(unique, 0x1000001c, 8)` | `(unique, 0x1000002c, 8), (unique, 0x10000034, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7cbf60` | **MULTIEQUAL** | `(unique, 0x10000024, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7cbf60` | **COPY** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x7cbf64` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7cbf6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8), (unique, 0x10000019, 2)` | Store value to memory address |
| 9 | `0x7cbf6c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7cbf70` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 11 | `0x7cbf74` | **COPY** | `(unique, 0x10000034, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 12 | `0x7cbf78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x0, 2)` | Store value to memory address |
| 13 | `0x7cbf7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar2 | (unique, 0x1000001c, 8) | ? | — | 17 | 67 | 50 |
| pGVar2 | (unique, 0x1000002c, 8) | ? | — | 67 | 69 | 2 |
| pGVar2 | (unique, 0x10000034, 8) | ? | — | 67 | 70 | 3 |
| GVar1 | (unique, 0x4a500, 2) | ? | — | 1 | 65 | 64 |
| GVar1 | (unique, 0x4a700, 2) | ? | — | 20 | 65 | 45 |
| GVar1 | (unique, 0x10000019, 2) | ? | — | 4 | 65 | 61 |
| Dest | (register, 0x4000, 8) | ? | — | 29 | 69 | 40 |
| Src | (unique, 0x10000024, 8) | ? | — | 63 | 68 | 5 |
| Src | (register, 0x4008, 8) | ? | — | 1 | 68 | 67 |
| Src | (register, 0x4050, 8) | ? | — | 20 | 68 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Dest | GxtChar * | 1 |
| Src | GxtChar * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Dest | GxtChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pGVar2 | (unique, 0x1000001c, 8) | 0x7cbf60 | PTRADD@0x7cbf6c, STORE@0x7cbf6c, STORE@0x7cbf78 |
| GVar1 | (unique, 0x10000019, 2) | 0x7cbf60 | INT_NOTEQUAL@0x7cbf60, STORE@0x7cbf6c |
| Src | (unique, 0x10000024, 8) | 0x7cbf60 | PTRADD@0x7cbf64 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cbf58 | — |
| block_1 | BlockNode | B1 | 0x7cbf60 | — |
| block_2 | BlockNode | B2 | 0x7cbf6c | — |
| block_3 | BlockNode | B3 | 0x7cbf78 | — |
| stmt_0 | StmtNode | load | 0x7cbf58 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cbf60 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x10000019, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x7cbf60 | 2 |
| expr_5 | ExprNode | None (ram, 0x7cbf78, 1), (unique, 0x1000001b, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cbf60 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 2) (unique, 0x4a500, 2), (unique, 0x4a700, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cbf60 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x1000002c, 8), (unique, 0x10000034, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cbf60 | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (register, 0x4008, 8), (register, 0x4050, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cbf60 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cbf64 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7cbf6c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001c, 8), (unique, 0x10000019, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cbf6c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7cbf70 | 10 |
| expr_21 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cbf74 | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7cbf78 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | return | 0x7cbf7c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cbf58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x7cbf60 | (unique, 0x1000001b, 1) = int_notequal((unique, 0x10000019, 2), (const, 0x0, 2)) | (unique, 0x1000001b, 1) | (unique, 0x10000019, 2), (const, 0x0, 2) | inferred |
| 2 | 0x7cbf60 | if ((unique, 0x1000001b, 1)) goto (ram, 0x7cbf78, 1) |  | (ram, 0x7cbf78, 1), (unique, 0x1000001b, 1) | inferred |
| 3 | 0x7cbf60 | (unique, 0x10000019, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a700, 2)) | (unique, 0x10000019, 2) | (unique, 0x4a500, 2), (unique, 0x4a700, 2) | inferred |
| 4 | 0x7cbf60 | (unique, 0x1000001c, 8) = phi((unique, 0x1000002c, 8), (unique, 0x10000034, 8)) | (unique, 0x1000001c, 8) | (unique, 0x1000002c, 8), (unique, 0x10000034, 8) | inferred |
| 5 | 0x7cbf60 | (unique, 0x10000024, 8) = phi((register, 0x4008, 8), (register, 0x4050, 8)) | (unique, 0x10000024, 8) | (register, 0x4008, 8), (register, 0x4050, 8) | inferred |
| 6 | 0x7cbf60 | (unique, 0x1000002c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x7cbf64 | (register, 0x4050, 8) = ptradd((unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 8 | 0x7cbf6c | *((unique, 0x1000001c, 8)) = (unique, 0x10000019, 2) |  | (const, 0x1b1, 4), (unique, 0x1000001c, 8), (unique, 0x10000019, 2) | exact |
| 9 | 0x7cbf6c | (register, 0x4048, 8) = ptradd((unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 10 | 0x7cbf70 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 11 | 0x7cbf74 | (unique, 0x10000034, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000034, 8) | (register, 0x4048, 8) | inferred |
| 12 | 0x7cbf78 | *((unique, 0x1000001c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x0, 2) | exact |
| 13 | 0x7cbf7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbf58\n0x7cbf60"]
    BB1["Block 1\n0x7cbf60\n0x7cbf60"]
    BB2["Block 2\n0x7cbf6c\n0x7cbf74"]
    BB3["Block 3\n0x7cbf78\n0x7cbf7c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbf58 | 0x7cbf60 | 0 | 1 |
| 1 | 0x7cbf60 | 0x7cbf60 | 2 | 2 |
| 2 | 0x7cbf6c | 0x7cbf74 | 1 | 1 |
| 3 | 0x7cbf78 | 0x7cbf7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbf58\n0x7cbf63"]
    BB1["Block 1\n0x7cbf64\n0x7cbf6b"]
    BB2["Block 2\n0x7cbf6c\n0x7cbf77"]
    BB3["Block 3\n0x7cbf78\n0x7cbf7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cbf58 | 0x7cbf63 | 3 |
| 1 | 0x7cbf64 | 0x7cbf6b | 2 |
| 2 | 0x7cbf6c | 0x7cbf77 | 3 |
| 3 | 0x7cbf78 | 0x7cbf7f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Dest | GxtChar * |
| parameter | Src | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001c, 8) |
| global_write | addr: (unique, 0x1000001c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GxtCharStrcpy["GxtCharStrcpy"]
    GxtCharStrcpy_caller["GxtCharStrcpy"]
    GxtCharStrcpy_caller --> GxtCharStrcpy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GxtCharStrcpy` | `—` | `0x319dd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df98` | — | — | DATA | No | Yes |
| `0x319ddc` | GxtCharStrcpy | — | COMPUTED_CALL | Yes | Yes |
| `0x8863b8` | — | — | INDIRECTION | No | Yes |
| `0x909de0` | — | — | DATA | No | Yes |
