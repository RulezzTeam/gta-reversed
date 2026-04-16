# Function: `rwIsAlphaBlendOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3403cc` |
| **Signature** | `bool rwIsAlphaBlendOn(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3403cc` .. `0x3403e3` |

## Function Metadata

**Comment:**

barstate.cpp:124
DWARF DIE: 1cc0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3403cc
 * Signature: bool rwIsAlphaBlendOn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* barstate.cpp:124
   DWARF DIE: 1cc0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool rwIsAlphaBlendOn(void)

{
  return RenderState.alphaBlendingOn != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3403d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99015c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x3403e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3403e0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x3403e0` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3403cc | — |
| stmt_0 | StmtNode | assignment | 0x3403d8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x99015c, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3403e0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3403e0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3403e0 | 3 |
| expr_7 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3403d8 | (register, 0x108, 1) = int_notequal((ram, 0x99015c, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x99015c, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3403e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3403e0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x3403e0 | (ram, 0x99015c, 4) = copy((ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3403cc\n0x3403e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3403cc | 0x3403e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3403cc\n0x3403e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3403cc | 0x3403e3 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866f98` | — | — | INDIRECTION | No | Yes |
| `0x888820` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x990000` | — | rwIsAlphaBlendOn | — | DATA | Yes | Yes |
