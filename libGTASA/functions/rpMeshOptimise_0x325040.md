# Function: `_rpMeshOptimise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325040` |
| **Signature** | `RpMeshHeader * _rpMeshOptimise(RpBuildMesh * mesh, RwUInt32 flags)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325040` .. `0x32504f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325040
 * Signature: RpMeshHeader * _rpMeshOptimise(RpBuildMesh * mesh, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMeshOptimise @ 0x3c4c10 | (global)
 * TYPE: RpBuildMesh * | RpBuildMesh
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RpMeshHeader * _rpMeshOptimise(RpBuildMesh *mesh,RwUInt32 flags)

{
  RpMeshHeader *pRVar1;
  
  pRVar1 = _rpMeshOptimise(mesh,flags);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32504c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c4c10, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32504c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mesh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| flags | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mesh | RpBuildMesh * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mesh | RpBuildMesh * | (register, 0x4000, 8) |
| pRVar1 | RpMeshHeader * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325040 | — |
| stmt_0 | StmtNode | call | 0x32504c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3c4c10, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32504c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32504c | (register, 0x4000, 8) = (ram, 0x3c4c10, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x3c4c10, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32504c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325040\n0x32504c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325040 | 0x32504c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325040\n0x32504f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325040 | 0x32504f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mesh | RpBuildMesh * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c4c10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMeshOptimise["_rpMeshOptimise"]
    RpWorldUnlock_caller["RpWorldUnlock"]
    RpWorldUnlock_caller --> _rpMeshOptimise
    RpGeometryUnlock_caller["RpGeometryUnlock"]
    RpGeometryUnlock_caller --> _rpMeshOptimise
    _rpMeshOptimise_callee["_rpMeshOptimise"]
    _rpMeshOptimise -->|"call"| _rpMeshOptimise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldUnlock` | `—` | `0x3c5ebc` |
| `RpGeometryUnlock` | `—` | `0x3bc590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMeshOptimise` | `—` | `0x3c4c10` | `0x32504c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bc634` | RpGeometryUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c5f84` | RpWorldUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | _rpMeshOptimise | — | DATA | Yes | Yes |
