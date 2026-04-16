# Function: `emu_ArraysDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320250` |
| **Signature** | `void emu_ArraysDelete(u_native arrayRef)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320250` .. `0x32025f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320250
 * Signature: void emu_ArraysDelete(u_native arrayRef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysDelete @ 0x3505d8 | (global)
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

void emu_ArraysDelete(u_native arrayRef)

{
  emu_ArraysDelete(arrayRef);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32025c` | **CALL** | `` | `(ram, 0x3505d8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32025c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| arrayRef | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| arrayRef | typedef u_native ulong | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320250 | — |
| stmt_0 | StmtNode | call | 0x32025c | 0 |
| expr_1 | ExprNode | None (ram, 0x3505d8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32025c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32025c | (ram, 0x3505d8, 8)((register, 0x4000, 8)) |  | (ram, 0x3505d8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32025c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320250\n0x32025c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320250 | 0x32025c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320250\n0x32025f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320250 | 0x32025f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | arrayRef | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3505d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysDelete["emu_ArraysDelete"]
    RpGeometryDestroy_caller["RpGeometryDestroy"]
    RpGeometryDestroy_caller --> emu_ArraysDelete
    CustomPipeInstanceCB_caller["CustomPipeInstanceCB"]
    CustomPipeInstanceCB_caller --> emu_ArraysDelete
    _rpMeshDestroy_caller["_rpMeshDestroy"]
    _rpMeshDestroy_caller --> emu_ArraysDelete
    openglResEntryDestructor_caller["openglResEntryDestructor"]
    openglResEntryDestructor_caller --> emu_ArraysDelete
    openglDefaultAtomicInstanceCB_caller["openglDefaultAtomicInstanceCB"]
    openglDefaultAtomicInstanceCB_caller --> emu_ArraysDelete
    _rpMeshHeaderDestroy_caller["_rpMeshHeaderDestroy"]
    _rpMeshHeaderDestroy_caller --> emu_ArraysDelete
    CustomPipeInstanceCB_caller["CustomPipeInstanceCB"]
    CustomPipeInstanceCB_caller --> emu_ArraysDelete
    emu_ArraysDelete_callee["emu_ArraysDelete"]
    emu_ArraysDelete -->|"call"| emu_ArraysDelete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryDestroy` | `—` | `0x3bc668` |
| `CustomPipeInstanceCB` | `CCustomCarEnvMapPipeline` | `0x48cfd4` |
| `_rpMeshDestroy` | `—` | `0x3bf9d8` |
| `openglResEntryDestructor` | `—` | `0x3cd4b0` |
| `openglDefaultAtomicInstanceCB` | `—` | `0x3cbd80` |
| `_rpMeshHeaderDestroy` | `—` | `0x3bf67c` |
| `CustomPipeInstanceCB` | `CCustomBuildingDNPipeline` | `0x48bacc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysDelete` | `—` | `0x3505d8` | `0x32025c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bf694` | _rpMeshHeaderDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc704` | RpGeometryDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bfa18` | _rpMeshDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cbddc` | openglDefaultAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cd4dc` | openglResEntryDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bb40` | CCustomBuildingDNPipeline::CustomPipeInstanceCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d030` | CCustomCarEnvMapPipeline::CustomPipeInstanceCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | emu_ArraysDelete | — | DATA | Yes | Yes |
