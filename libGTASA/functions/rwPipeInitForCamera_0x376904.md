# Function: `_rwPipeInitForCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x376904` |
| **Signature** | `void _rwPipeInitForCamera(RwCamera * camera)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x376904` .. `0x376907` |

## Function Metadata

**Comment:**

bapipe.cpp:194
DWARF DIE: fa16f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x376904
 * Signature: void _rwPipeInitForCamera(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwCamera * | RwCamera
 */

/* bapipe.cpp:194
   DWARF DIE: fa16f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwPipeInitForCamera(RwCamera *camera)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x376904` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x376904 | — |
| stmt_0 | StmtNode | return | 0x376904 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x376904 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x376904\n0x376904"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x376904 | 0x376904 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x376904\n0x376907"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x376904 | 0x376907 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwPipeInitForCamera["_rwPipeInitForCamera"]
    _rwPipeInitForCamera_caller["_rwPipeInitForCamera"]
    _rwPipeInitForCamera_caller --> _rwPipeInitForCamera
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPipeInitForCamera` | `—` | `0x321c70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ee8` | — | — | DATA | No | Yes |
| `0x321c7c` | _rwPipeInitForCamera | — | COMPUTED_CALL | Yes | Yes |
| `0x868f50` | — | — | INDIRECTION | No | Yes |
| `0x890740` | — | — | DATA | No | Yes |
