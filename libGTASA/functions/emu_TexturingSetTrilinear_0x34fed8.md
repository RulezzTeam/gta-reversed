# Function: `emu_TexturingSetTrilinear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34fed8` |
| **Signature** | `void emu_TexturingSetTrilinear(GLboolean enabled)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x34fed8` .. `0x34feef` |

## Function Metadata

**Comment:**

EmuTextureUsage.cpp:16
DWARF DIE: 539ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34fed8
 * Signature: void emu_TexturingSetTrilinear(GLboolean enabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* EmuTextureUsage.cpp:16
   DWARF DIE: 539ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_TexturingSetTrilinear(GLboolean enabled)

{
  emu_TrilinearEnabled = enabled != '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34fee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x34fee8` | **COPY** | `(ram, 0x9521a8, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 2 | `0x34feec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x34feec` | **COPY** | `(ram, 0x9521a8, 1)` | `(ram, 0x9521a8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4000, 1) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34fed8 | — |
| stmt_0 | StmtNode | assignment | 0x34fee0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x34fee8 | 1 |
| expr_3 | ExprNode | (ram, 0x9521a8, 1) (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | return | 0x34feec | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34feec | 3 |
| expr_7 | ExprNode | (ram, 0x9521a8, 1) (ram, 0x9521a8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34fee0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 1 | 0x34fee8 | (ram, 0x9521a8, 1) = copy((register, 0x108, 1)) | (ram, 0x9521a8, 1) | (register, 0x108, 1) | inferred |
| 2 | 0x34feec | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x34feec | (ram, 0x9521a8, 1) = copy((ram, 0x9521a8, 1)) | (ram, 0x9521a8, 1) | (ram, 0x9521a8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34fed8\n0x34feec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34fed8 | 0x34feec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34fed8\n0x34feef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34fed8 | 0x34feef | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867750` | — | — | INDIRECTION | No | Yes |
| `0x88a9c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | emu_TexturingSetTrilinear | — | DATA | Yes | Yes |
