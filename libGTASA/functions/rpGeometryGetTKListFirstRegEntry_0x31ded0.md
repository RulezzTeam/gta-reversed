# Function: `_rpGeometryGetTKListFirstRegEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ded0` |
| **Signature** | `RwPluginRegEntry * _rpGeometryGetTKListFirstRegEntry(void)` |
| **Return Type** | `RwPluginRegEntry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ded0` .. `0x31dedf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ded0
 * Signature: RwPluginRegEntry * _rpGeometryGetTKListFirstRegEntry(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpGeometryGetTKListFirstRegEntry @ 0x3bc2c4 | (global)
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwPluginRegEntry * _rpGeometryGetTKListFirstRegEntry(void)

{
  RwPluginRegEntry *pRVar1;
  
  pRVar1 = _rpGeometryGetTKListFirstRegEntry();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dedc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bc2c4, 8)` | Direct function call |
| 1 | `0x31dedc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwPluginRegEntry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ded0 | — |
| stmt_0 | StmtNode | call | 0x31dedc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bc2c4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31dedc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dedc | (register, 0x4000, 8) = (ram, 0x3bc2c4, 8)() | (register, 0x4000, 8) | (ram, 0x3bc2c4, 8) | inferred |
| 1 | 0x31dedc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ded0\n0x31dedc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ded0 | 0x31dedc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ded0\n0x31dedf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ded0 | 0x31dedf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bc2c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpGeometryGetTKListFirstRegEntry["_rpGeometryGetTKListFirstRegEntry"]
    RpGeometrySortByMaterial_caller["RpGeometrySortByMaterial"]
    RpGeometrySortByMaterial_caller --> _rpGeometryGetTKListFirstRegEntry
    _rpGeometryGetTKListFirstRegEntry_callee["_rpGeometryGetTKListFirstRegEntry"]
    _rpGeometryGetTKListFirstRegEntry -->|"call"| _rpGeometryGetTKListFirstRegEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometrySortByMaterial` | `—` | `0x3c9124` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpGeometryGetTKListFirstRegEntry` | `—` | `0x3bc2c4` | `0x31dedc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c9794` | RpGeometrySortByMaterial | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | _rpGeometryGetTKListFirstRegEntry | — | DATA | Yes | Yes |
