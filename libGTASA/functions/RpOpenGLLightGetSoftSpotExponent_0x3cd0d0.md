# Function: `RpOpenGLLightGetSoftSpotExponent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cd0d0` |
| **Signature** | `RwReal RpOpenGLLightGetSoftSpotExponent(void * voidLight)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3cd0d0` .. `0x3cd0ef` |

## Function Metadata

**Comment:**

opengllights.cpp:1004
DWARF DIE: 1e55e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cd0d0
 * Signature: RwReal RpOpenGLLightGetSoftSpotExponent(void * voidLight)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: void * | void
 */

/* opengllights.cpp:1004
   DWARF DIE: 1e55e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwReal RpOpenGLLightGetSoftSpotExponent(void *voidLight)

{
  RwReal RVar1;
  
                    /* Unresolved local var: RpLight * light@[DW_OP_reg0(x0)]
                       Unresolved local var: _rpOpenGLLightData * lightData@[???] */
  RVar1 = 0.0;
  if (*(char *)((long)voidLight + 1) == -0x7e) {
    RVar1 = *(RwReal *)((long)voidLight + (long)rpOpenGLLightOffset);
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cd0d0` | **INT_ADD** | `(unique, 0x1000000d, 8)` | `(unique, 0x10000005, 8), (const, 0x1, 8)` | Integer addition |
| 1 | `0x3cd0d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x3cd0d0` | **CAST** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3cd0d0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000d, 8)` | Type cast without changing bit representation |
| 4 | `0x3cd0d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x3cd0d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x82, 1)` | Integer equality comparison (==) |
| 6 | `0x3cd0dc` | **CBRANCH** | `` | `(ram, 0x3cd0ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3cd0e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b2ec, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x3cd0e8` | **INT_ADD** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000015, 8), (register, 0x4040, 8)` | Integer addition |
| 9 | `0x3cd0e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 10 | `0x3cd0e8` | **CAST** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x3cd0e8` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 12 | `0x3cd0ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 13 | `0x3cd0ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3cd0ec` | **COPY** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x5000, 4) | ? | — | 33 | 42 | 9 |
| RVar1 | (register, 0x5000, 4) | ? | — | 4 | 42 | 38 |
| RVar1 | (register, 0x5000, 4) | ? | — | 27 | 42 | 15 |
| voidLight | (register, 0x4000, 8) | ? | — | 50 | 52 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| voidLight | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwReal float | (register, 0x5000, 4) |
| RVar1 | typedef RwReal float | (register, 0x5000, 4) |
| RVar1 | typedef RwReal float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x5000, 4) | 0x3cd0ec | RETURN@0x3cd0ec |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cd0d0 | — |
| block_1 | BlockNode | B1 | 0x3cd0e0 | — |
| block_2 | BlockNode | B2 | 0x3cd0ec | — |
| stmt_0 | StmtNode | assignment | 0x3cd0d0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000d, 8) (unique, 0x10000005, 8), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3cd0d0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cd0d0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cd0d0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cd0d4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cd0d8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x82, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x3cd0dc | 6 |
| expr_13 | ExprNode | None (ram, 0x3cd0ec, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cd0e4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (ram, 0x99b2ec, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cd0e8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000015, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3cd0e8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cd0e8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cd0e8 | 11 |
| expr_23 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_24 | StmtNode | return | 0x3cd0ec | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cd0ec | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cd0ec | 14 |
| expr_29 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cd0d0 | (unique, 0x1000000d, 8) = (unique, 0x10000005, 8) + (const, 0x1, 8) | (unique, 0x1000000d, 8) | (unique, 0x10000005, 8), (const, 0x1, 8) | exact |
| 1 | 0x3cd0d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x3cd0d0 | (unique, 0x10000005, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3cd0d0 | (unique, 0xbc00, 8) = cast((unique, 0x1000000d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000d, 8) | inferred |
| 4 | 0x3cd0d4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x3cd0d8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x82, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x82, 1) | inferred |
| 6 | 0x3cd0dc | if ((register, 0x108, 1)) goto (ram, 0x3cd0ec, 1) |  | (ram, 0x3cd0ec, 1), (register, 0x108, 1) | inferred |
| 7 | 0x3cd0e4 | (register, 0x4040, 8) = int_sext((ram, 0x99b2ec, 4)) | (register, 0x4040, 8) | (ram, 0x99b2ec, 4) | inferred |
| 8 | 0x3cd0e8 | (unique, 0x1000001d, 8) = (unique, 0x10000015, 8) + (register, 0x4040, 8) | (unique, 0x1000001d, 8) | (unique, 0x10000015, 8), (register, 0x4040, 8) | exact |
| 9 | 0x3cd0e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 10 | 0x3cd0e8 | (unique, 0x10000015, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x3cd0e8 | (unique, 0x1a5b00, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000001d, 8) | inferred |
| 12 | 0x3cd0ec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 13 | 0x3cd0ec | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x3cd0ec | (ram, 0x99b2ec, 4) = copy((ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd0d0\n0x3cd0dc"]
    BB1["Block 1\n0x3cd0e0\n0x3cd0e8"]
    BB2["Block 2\n0x3cd0ec\n0x3cd0ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cd0d0 | 0x3cd0dc | 0 | 2 |
| 1 | 0x3cd0e0 | 0x3cd0e8 | 1 | 1 |
| 2 | 0x3cd0ec | 0x3cd0ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd0d0\n0x3cd0df"]
    BB1["Block 1\n0x3cd0e0\n0x3cd0eb"]
    BB2["Block 2\n0x3cd0ec\n0x3cd0ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cd0d0 | 0x3cd0df | 4 |
| 1 | 0x3cd0e0 | 0x3cd0eb | 3 |
| 2 | 0x3cd0ec | 0x3cd0ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | voidLight | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b788` | — | — | INDIRECTION | No | Yes |
| `0x89a8b0` | — | — | DATA | No | Yes |
