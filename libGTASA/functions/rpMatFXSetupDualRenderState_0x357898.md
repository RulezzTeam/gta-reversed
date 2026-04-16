# Function: `_rpMatFXSetupDualRenderState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357898` |
| **Signature** | `RwBool _rpMatFXSetupDualRenderState(MatFXDualData * dualData, RwRenderState nState)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x357898` .. `0x35789f` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:328
DWARF DIE: 759d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357898
 * Signature: RwBool _rpMatFXSetupDualRenderState(MatFXDualData * dualData, RwRenderState nState)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: MatFXDualData * | MatFXDualData
 * TYPE: RwRenderState | RwRenderState
 */

/* effectPipesMBR.cpp:328
   DWARF DIE: 759d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rpMatFXSetupDualRenderState(MatFXDualData *dualData,RwRenderState nState)

{
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35789c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x35789c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dualData | (register, 0x4000, 8) | ? | — | — | — | — |
| nState | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dualData | MatFXDualData * | 1 |
| nState | RwRenderState | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357898 | — |
| stmt_0 | StmtNode | return | 0x35789c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35789c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35789c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x35789c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x357898\n0x35789c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357898 | 0x35789c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x357898\n0x35789f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357898 | 0x35789f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dualData | MatFXDualData * |
| parameter | nState | RwRenderState |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXSetupDualRenderState["_rpMatFXSetupDualRenderState"]
    _rpMatFXSetupDualRenderState_caller["_rpMatFXSetupDualRenderState"]
    _rpMatFXSetupDualRenderState_caller --> _rpMatFXSetupDualRenderState
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942908` | — | — | DATA | No | Yes |
| `0x3230bc` | _rpMatFXSetupDualRenderState | — | COMPUTED_CALL | Yes | Yes |
| `0x867b60` | — | — | INDIRECTION | No | Yes |
| `0x88b920` | — | — | DATA | No | Yes |
