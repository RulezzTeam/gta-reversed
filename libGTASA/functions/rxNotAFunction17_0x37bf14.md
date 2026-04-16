# Function: `_rxNotAFunction17`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37bf14` |
| **Signature** | `int _rxNotAFunction17(int x)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x37bf14` .. `0x37bf1b` |

## Function Metadata

**Comment:**

p2macros.cpp:16
DWARF DIE: 1119c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37bf14
 * Signature: int _rxNotAFunction17(int x)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* p2macros.cpp:16
   DWARF DIE: 1119c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int _rxNotAFunction17(int x)

{
  return x * x;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37bf14` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer multiplication |
| 1 | `0x37bf18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x37bf18` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x4000, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| x | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37bf14 | — |
| stmt_0 | StmtNode | assignment | 0x37bf14 | 0 |
| expr_1 | ExprNode | (unique, 0x55e00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x37bf18 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x37bf18 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (unique, 0x55e00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37bf14 | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x37bf18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x37bf18 | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37bf14\n0x37bf18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37bf14 | 0x37bf18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37bf14\n0x37bf1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37bf14 | 0x37bf1b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8691a8` | — | — | INDIRECTION | No | Yes |
| `0x8910e8` | — | — | DATA | No | Yes |
