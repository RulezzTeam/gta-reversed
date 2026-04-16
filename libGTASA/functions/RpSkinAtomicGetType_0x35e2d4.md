# Function: `RpSkinAtomicGetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e2d4` |
| **Signature** | `RpSkinType RpSkinAtomicGetType(RpAtomic * atomic)` |
| **Return Type** | `RpSkinType` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x35e2d4` .. `0x35e2f3` |

## Function Metadata

**Comment:**

rpskin.cpp:1828
DWARF DIE: 9413b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e2d4
 * Signature: RpSkinType RpSkinAtomicGetType(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpAtomic * | RpAtomic
 */

/* rpskin.cpp:1828
   DWARF DIE: 9413b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpSkinType RpSkinAtomicGetType(RpAtomic *atomic)

{
                    /* Unresolved local var: RxPipeline * pipeline@[???]
                       Unresolved local var: RpSkinType type@[???] */
  if (atomic->pipeline->pluginId == 0x116) {
    return atomic->pipeline->pluginData;
  }
  return rpNASKINTYPE;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e2d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x35e2d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35e2d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x35e2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35e2dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x116, 4)` | Integer equality comparison (==) |
| 5 | `0x35e2e0` | **CBRANCH** | `` | `(ram, 0x35e2ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x35e2e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x35e2e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x35e2e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x35e2e8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 10 | `0x35e2f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x35e2f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 36 | 36 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e2d4 | — |
| block_1 | BlockNode | B1 | 0x35e2ec | — |
| block_2 | BlockNode | B2 | 0x35e2e4 | — |
| stmt_0 | StmtNode | load | 0x35e2d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35e2d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x35e2d8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35e2d8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e2dc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x116, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x35e2e0 | 5 |
| expr_11 | ExprNode | None (ram, 0x35e2ec, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x35e2e4 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35e2e4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_16 | StmtNode | return | 0x35e2e8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35e2e8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | return | 0x35e2f0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35e2f0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e2d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x35e2d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 2 | 0x35e2d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x35e2d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 4 | 0x35e2dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x116, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x116, 4) | inferred |
| 5 | 0x35e2e0 | if ((register, 0x108, 1)) goto (ram, 0x35e2ec, 1) |  | (ram, 0x35e2ec, 1), (register, 0x108, 1) | inferred |
| 6 | 0x35e2e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x35e2e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 8 | 0x35e2e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x35e2e8 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x35e2f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x35e2f0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x35e2d4\n0x35e2e0"]
    BB1["Block 1\n0x35e2ec\n0x35e2f0"]
    BB2["Block 2\n0x35e2e4\n0x35e2e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e2d4 | 0x35e2e0 | 0 | 2 |
| 1 | 0x35e2ec | 0x35e2f0 | 1 | 0 |
| 2 | 0x35e2e4 | 0x35e2e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x35e2d4\n0x35e2e3"]
    BB1["Block 1\n0x35e2e4\n0x35e2eb"]
    BB2["Block 2\n0x35e2ec\n0x35e2f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e2d4 | 0x35e2e3 | 4 |
| 1 | 0x35e2e4 | 0x35e2eb | 2 |
| 2 | 0x35e2ec | 0x35e2f3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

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
| `0x8680b0` | — | — | INDIRECTION | No | Yes |
| `0x88cd98` | — | — | DATA | No | Yes |
