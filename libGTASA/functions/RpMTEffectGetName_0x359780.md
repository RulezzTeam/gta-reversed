# Function: `RpMTEffectGetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x359780` |
| **Signature** | `RwChar * RpMTEffectGetName(RpMTEffect * effect)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x359780` .. `0x359787` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:1202
DWARF DIE: 7cfe9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x359780
 * Signature: RwChar * RpMTEffectGetName(RpMTEffect * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMTEffect * | RpMTEffect
 */

/* multiTexEffect.cpp:1202
   DWARF DIE: 7cfe9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwChar * RpMTEffectGetName(RpMTEffect *effect)

{
  return effect->name;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x359780` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1 | `0x359780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x359784` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| effect | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | RpMTEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| effect | RpMTEffect * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x359780 | — |
| stmt_0 | StmtNode | assignment | 0x359780 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x359780 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | return | 0x359784 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x359780 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 1 | 0x359780 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x359784 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x359780\n0x359784"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x359780 | 0x359784 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x359780\n0x359787"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x359780 | 0x359787 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | RpMTEffect * |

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
| `0x867d08` | — | — | INDIRECTION | No | Yes |
| `0x88bff8` | — | — | DATA | No | Yes |
