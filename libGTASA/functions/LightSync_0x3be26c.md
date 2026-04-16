# Function: `LightSync`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be26c` |
| **Signature** | `RwObjectHasFrame * LightSync(RwObjectHasFrame * type)` |
| **Return Type** | `RwObjectHasFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3be26c` .. `0x3be26f` |

## Function Metadata

**Comment:**

balight.cpp:119
DWARF DIE: 1b4e7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be26c
 * Signature: RwObjectHasFrame * LightSync(RwObjectHasFrame * type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwObjectHasFrame * | RwObjectHasFrame
 */

/* balight.cpp:119
   DWARF DIE: 1b4e7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwObjectHasFrame * LightSync(RwObjectHasFrame *type)

{
  return type;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be26c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | RwObjectHasFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| type | RwObjectHasFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be26c | — |
| stmt_0 | StmtNode | return | 0x3be26c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be26c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3be26c\n0x3be26c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be26c | 0x3be26c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3be26c\n0x3be26f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be26c | 0x3be26f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | RwObjectHasFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b040` | — | — | INDIRECTION | No | Yes |
| `0x898b80` | — | — | DATA | No | Yes |
| `0x3be0d0` | RpLightCreate | — | DATA | No | Yes |
| `0x3bdefc` | RpLightStreamRead | — | DATA | No | Yes |
