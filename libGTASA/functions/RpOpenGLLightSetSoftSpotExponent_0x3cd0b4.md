# Function: `RpOpenGLLightSetSoftSpotExponent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cd0b4` |
| **Signature** | `void RpOpenGLLightSetSoftSpotExponent(void * voidLight, RwReal exponent)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x3cd0b4` .. `0x3cd0cf` |

## Function Metadata

**Comment:**

opengllights.cpp:958
DWARF DIE: 1e5594
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cd0b4
 * Signature: void RpOpenGLLightSetSoftSpotExponent(void * voidLight, RwReal exponent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* opengllights.cpp:958
   DWARF DIE: 1e5594
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpOpenGLLightSetSoftSpotExponent(void *voidLight,RwReal exponent)

{
                    /* Unresolved local var: RpLight * light@[DW_OP_reg0(x0)]
                       Unresolved local var: _rpOpenGLLightData * lightData@[???] */
  if (*(char *)((long)voidLight + 1) == -0x7e) {
    *(RwReal *)((long)voidLight + (long)rpOpenGLLightOffset) = exponent;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cd0b4` | **INT_ADD** | `(unique, 0x1000000d, 8)` | `(unique, 0x10000005, 8), (const, 0x1, 8)` | Integer addition |
| 1 | `0x3cd0b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x3cd0b4` | **CAST** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3cd0b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000d, 8)` | Type cast without changing bit representation |
| 4 | `0x3cd0b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x82, 1)` | Integer equality comparison (==) |
| 5 | `0x3cd0bc` | **CBRANCH** | `` | `(ram, 0x3cd0cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3cd0c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b2ec, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x3cd0c8` | **INT_ADD** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000015, 8), (register, 0x4040, 8)` | Integer addition |
| 8 | `0x3cd0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 9 | `0x3cd0c8` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3cd0c8` | **CAST** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x3cd0c8` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 12 | `0x3cd0cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x3cd0cc` | **COPY** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4)` | Direct copy/assignment of a value |
| 14 | `0x3cd0cc` | **MULTIEQUAL** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| voidLight | (register, 0x4000, 8) | ? | — | 37 | 39 | 2 |
| exponent | (register, 0x5000, 4) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| voidLight | void * | 1 |
| exponent | typedef RwReal float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cd0b4 | — |
| block_1 | BlockNode | B1 | 0x3cd0c0 | — |
| block_2 | BlockNode | B2 | 0x3cd0cc | — |
| stmt_0 | StmtNode | assignment | 0x3cd0b4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000d, 8) (unique, 0x10000005, 8), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3cd0b4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cd0b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cd0b4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cd0b8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x82, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3cd0bc | 5 |
| expr_11 | ExprNode | None (ram, 0x3cd0cc, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cd0c4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (ram, 0x99b2ec, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cd0c8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000015, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3cd0c8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cd0c8 | 9 |
| expr_19 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0x15, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cd0c8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cd0c8 | 11 |
| expr_23 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_24 | StmtNode | return | 0x3cd0cc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cd0cc | 13 |
| expr_27 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cd0cc | 14 |
| expr_29 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cd0b4 | (unique, 0x1000000d, 8) = (unique, 0x10000005, 8) + (const, 0x1, 8) | (unique, 0x1000000d, 8) | (unique, 0x10000005, 8), (const, 0x1, 8) | exact |
| 1 | 0x3cd0b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x3cd0b4 | (unique, 0x10000005, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3cd0b4 | (unique, 0xbc00, 8) = cast((unique, 0x1000000d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000d, 8) | inferred |
| 4 | 0x3cd0b8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x82, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x82, 1) | inferred |
| 5 | 0x3cd0bc | if ((register, 0x108, 1)) goto (ram, 0x3cd0cc, 1) |  | (ram, 0x3cd0cc, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3cd0c4 | (register, 0x4040, 8) = int_sext((ram, 0x99b2ec, 4)) | (register, 0x4040, 8) | (ram, 0x99b2ec, 4) | inferred |
| 7 | 0x3cd0c8 | (unique, 0x1000001d, 8) = (unique, 0x10000015, 8) + (register, 0x4040, 8) | (unique, 0x1000001d, 8) | (unique, 0x10000015, 8), (register, 0x4040, 8) | exact |
| 8 | 0x3cd0c8 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 9 | 0x3cd0c8 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x15, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x15, 4) | inferred |
| 10 | 0x3cd0c8 | (unique, 0x10000015, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x3cd0c8 | (unique, 0x284300, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x284300, 8) | (unique, 0x1000001d, 8) | inferred |
| 12 | 0x3cd0cc | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x3cd0cc | (ram, 0x99b2ec, 4) = copy((ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4) | inferred |
| 14 | 0x3cd0cc | (ram, 0x99b2ec, 4) = phi((ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (ram, 0x99b2ec, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd0b4\n0x3cd0bc"]
    BB1["Block 1\n0x3cd0c0\n0x3cd0c8"]
    BB2["Block 2\n0x3cd0cc\n0x3cd0cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cd0b4 | 0x3cd0bc | 0 | 2 |
| 1 | 0x3cd0c0 | 0x3cd0c8 | 1 | 1 |
| 2 | 0x3cd0cc | 0x3cd0cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd0b4\n0x3cd0bf"]
    BB1["Block 1\n0x3cd0c0\n0x3cd0cb"]
    BB2["Block 2\n0x3cd0cc\n0x3cd0cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cd0b4 | 0x3cd0bf | 3 |
| 1 | 0x3cd0c0 | 0x3cd0cb | 3 |
| 2 | 0x3cd0cc | 0x3cd0cf | 1 |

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
| parameter | exponent | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b780` | — | — | INDIRECTION | No | Yes |
| `0x89a898` | — | — | DATA | No | Yes |
