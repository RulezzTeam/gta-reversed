# Function: `_rpBuildMeshCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320d60` |
| **Signature** | `RpBuildMesh * _rpBuildMeshCreate(RwUInt32 bufferSize)` |
| **Return Type** | `RpBuildMesh *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320d60` .. `0x320d6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320d60
 * Signature: RpBuildMesh * _rpBuildMeshCreate(RwUInt32 bufferSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpBuildMeshCreate @ 0x3bf88c | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpBuildMesh * | RpBuildMesh
 */

RpBuildMesh * _rpBuildMeshCreate(RwUInt32 bufferSize)

{
  RpBuildMesh *pRVar1;
  
  pRVar1 = _rpBuildMeshCreate(bufferSize);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320d6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bf88c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x320d6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bufferSize | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bufferSize | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpBuildMesh * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320d60 | — |
| stmt_0 | StmtNode | call | 0x320d6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bf88c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x320d6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320d6c | (register, 0x4000, 8) = (ram, 0x3bf88c, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3bf88c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x320d6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d60\n0x320d6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320d60 | 0x320d6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d60\n0x320d6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320d60 | 0x320d6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bufferSize | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bf88c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpBuildMeshCreate["_rpBuildMeshCreate"]
    RpWorldUnlock_caller["RpWorldUnlock"]
    RpWorldUnlock_caller --> _rpBuildMeshCreate
    RpGeometryUnlock_caller["RpGeometryUnlock"]
    RpGeometryUnlock_caller --> _rpBuildMeshCreate
    _rpBuildMeshCreate_callee["_rpBuildMeshCreate"]
    _rpBuildMeshCreate -->|"call"| _rpBuildMeshCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldUnlock` | `—` | `0x3c5ebc` |
| `RpGeometryUnlock` | `—` | `0x3bc590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpBuildMeshCreate` | `—` | `0x3bf88c` | `0x320d6c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bc5b4` | RpGeometryUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c5f20` | RpWorldUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | _rpBuildMeshCreate | — | DATA | Yes | Yes |
