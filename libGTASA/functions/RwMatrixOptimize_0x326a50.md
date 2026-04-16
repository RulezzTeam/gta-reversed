# Function: `RwMatrixOptimize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326a50` |
| **Signature** | `RwMatrix * RwMatrixOptimize(RwMatrix * matrix, RwMatrixTolerance * tolerance)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326a50` .. `0x326a5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326a50
 * Signature: RwMatrix * RwMatrixOptimize(RwMatrix * matrix, RwMatrixTolerance * tolerance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixOptimize @ 0x37e0c8 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwMatrixTolerance * | RwMatrixTolerance
 */

RwMatrix * RwMatrixOptimize(RwMatrix *matrix,RwMatrixTolerance *tolerance)

{
  RwMatrix *pRVar1;
  
  pRVar1 = RwMatrixOptimize(matrix,tolerance);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37e0c8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x326a5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| tolerance | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |
| tolerance | RwMatrixTolerance * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matrix | RwMatrix * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326a50 | — |
| stmt_0 | StmtNode | call | 0x326a5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37e0c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x326a5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326a5c | (register, 0x4000, 8) = (ram, 0x37e0c8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x37e0c8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x326a5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326a50\n0x326a5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326a50 | 0x326a5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326a50\n0x326a5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326a50 | 0x326a5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |
| parameter | tolerance | RwMatrixTolerance * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37e0c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixOptimize["RwMatrixOptimize"]
    CameraSync_caller["CameraSync"]
    CameraSync_caller --> RwMatrixOptimize
    RpWorldAddClump_caller["RpWorldAddClump"]
    RpWorldAddClump_caller --> RwMatrixOptimize
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwMatrixOptimize
    RwMatrixOptimize_callee["RwMatrixOptimize"]
    RwMatrixOptimize -->|"call"| RwMatrixOptimize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraSync` | `—` | `0x36d57c` |
| `RpWorldAddClump` | `—` | `0x3c7de4` |
| `RtTileRender` | `—` | `0x3b7990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixOptimize` | `—` | `0x37e0c8` | `0x326a5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b7ea8` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d6b8` | CameraSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36dd0c` | CameraSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7ea8` | RpWorldAddClump | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RwMatrixOptimize | — | DATA | Yes | Yes |
