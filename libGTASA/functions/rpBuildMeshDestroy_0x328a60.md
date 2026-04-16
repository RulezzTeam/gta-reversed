# Function: `_rpBuildMeshDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328a60` |
| **Signature** | `RwBool _rpBuildMeshDestroy(RpBuildMesh * mesh)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328a60` .. `0x328a6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328a60
 * Signature: RwBool _rpBuildMeshDestroy(RpBuildMesh * mesh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpBuildMeshDestroy @ 0x3bf978 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpBuildMesh * | RpBuildMesh
 */

RwBool _rpBuildMeshDestroy(RpBuildMesh *mesh)

{
  RwBool RVar1;
  
  RVar1 = _rpBuildMeshDestroy(mesh);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328a6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bf978, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328a6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328a6c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| mesh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mesh | RpBuildMesh * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328a60 | — |
| stmt_0 | StmtNode | call | 0x328a6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3bf978, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328a6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328a6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328a6c | (register, 0x4000, 4) = (ram, 0x3bf978, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3bf978, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328a6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328a6c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a60\n0x328a6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328a60 | 0x328a6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a60\n0x328a6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328a60 | 0x328a6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mesh | RpBuildMesh * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bf978, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpBuildMeshDestroy["_rpBuildMeshDestroy"]
    RpWorldUnlock_caller["RpWorldUnlock"]
    RpWorldUnlock_caller --> _rpBuildMeshDestroy
    RpGeometryUnlock_caller["RpGeometryUnlock"]
    RpGeometryUnlock_caller --> _rpBuildMeshDestroy
    _rpMeshOptimise_caller["_rpMeshOptimise"]
    _rpMeshOptimise_caller --> _rpBuildMeshDestroy
    _rpBuildMeshDestroy_callee["_rpBuildMeshDestroy"]
    _rpBuildMeshDestroy -->|"call"| _rpBuildMeshDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldUnlock` | `—` | `0x3c5ebc` |
| `RpGeometryUnlock` | `—` | `0x3bc590` |
| `_rpMeshOptimise` | `—` | `0x3c4c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpBuildMeshDestroy` | `—` | `0x3bf978` | `0x328a6c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bc648` | RpGeometryUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c4c60` | _rpMeshOptimise | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c4c74` | _rpMeshOptimise | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c5fa8` | RpWorldUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | _rpBuildMeshDestroy | — | DATA | Yes | Yes |
