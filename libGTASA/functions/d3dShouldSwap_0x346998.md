# Function: `d3dShouldSwap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x346998` |
| **Signature** | `RwBool d3dShouldSwap(RwUInt32 d3dformat)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x346998` .. `0x3469a7` |

## Function Metadata

**Comment:**

texcreate.cpp:651
DWARF DIE: 315eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x346998
 * Signature: RwBool d3dShouldSwap(RwUInt32 d3dformat)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* texcreate.cpp:651
   DWARF DIE: 315eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool d3dShouldSwap(RwUInt32 d3dformat)

{
  return (RwBool)(d3dformat - 0x15 < 2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x346998` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x15, 4)` | Integer subtraction |
| 1 | `0x34699c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2 | `0x3469a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x3469a4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| d3dformat | (register, 0x4000, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| d3dformat | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| d3dformat | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x346998 | — |
| stmt_0 | StmtNode | assignment | 0x346998 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x15, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34699c | 1 |
| expr_3 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | return | 0x3469a4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3469a4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x105, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x346998 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x15, 4) | exact |
| 1 | 0x34699c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 2 | 0x3469a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x3469a4 | (register, 0x4000, 4) = int_zext((register, 0x105, 1)) | (register, 0x4000, 4) | (register, 0x105, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x346998\n0x3469a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x346998 | 0x3469a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x346998\n0x3469a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x346998 | 0x3469a7 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | d3dformat | typedef RwUInt32 dword |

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
| `0x8671b0` | — | — | INDIRECTION | No | Yes |
| `0x889008` | — | — | DATA | No | Yes |
