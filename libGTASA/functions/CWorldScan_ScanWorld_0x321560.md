# Function: `ScanWorld`

> **Qualified Name:** `CWorldScan::ScanWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321560` |
| **Signature** | `void ScanWorld(RwV2d * Points, Int32 NumPoints, _func_void_Int32_Int32 * HitFunc)` |
| **Return Type** | `void` |
| **Namespace** | `CWorldScan` |
| **Class** | `CWorldScan` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321560` .. `0x32156f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321560
 * Qualified namespace: CWorldScan
 * Class / struct (namespace): CWorldScan
 * Signature: void ScanWorld(RwV2d * Points, Int32 NumPoints, _func_void_Int32_Int32 * HitFunc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScanWorld @ 0x7f31f0 | CWorldScan
 * TYPE: _func_void_Int32_Int32 * | _func_void_Int32_Int32
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: RwV2d * | RwV2d
 */

void CWorldScan::ScanWorld(RwV2d *Points,Int32 NumPoints,_func_void_Int32_Int32 *HitFunc)

{
  ScanWorld(Points,NumPoints,HitFunc);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32156c` | **CALL** | `` | `(ram, 0x7f31f0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32156c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HitFunc | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| NumPoints | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| Points | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| HitFunc | _func_void_Int32_Int32 * | 1 |
| NumPoints | typedef Int32 sdword | 1 |
| Points | RwV2d * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321560 | — |
| stmt_0 | StmtNode | call | 0x32156c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f31f0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32156c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32156c | (ram, 0x7f31f0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x7f31f0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32156c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321560\n0x32156c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321560 | 0x32156c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321560\n0x32156f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321560 | 0x32156f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | HitFunc | _func_void_Int32_Int32 * |
| parameter | NumPoints | typedef Int32 sdword |
| parameter | Points | RwV2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f31f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanWorld["ScanWorld"]
    ScanThroughBlocks_caller["ScanThroughBlocks"]
    ScanThroughBlocks_caller --> ScanWorld
    GetObjectsInFrustum_caller["GetObjectsInFrustum"]
    GetObjectsInFrustum_caller --> ScanWorld
    ScanWorld_caller["ScanWorld"]
    ScanWorld_caller --> ScanWorld
    RequestObjectsInFrustum_caller["RequestObjectsInFrustum"]
    RequestObjectsInFrustum_caller --> ScanWorld
    ScanWorld_callee["ScanWorld"]
    ScanWorld -->|"call"| ScanWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanThroughBlocks` | `CWaterLevel` | `0x7bb4cc` |
| `GetObjectsInFrustum` | `CRenderer` | `0x5f76ac` |
| `ScanWorld` | `CRenderer` | `0x5f43bc` |
| `RequestObjectsInFrustum` | `CRenderer` | `0x5f7014` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScanWorld` | `CWorldScan` | `0x7f31f0` | `0x32156c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f4748` | CRenderer::ScanWorld | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f47cc` | CRenderer::ScanWorld | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7224` | CRenderer::RequestObjectsInFrustum | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7860` | CRenderer::GetObjectsInFrustum | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bb5dc` | CWaterLevel::ScanThroughBlocks | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CWorldScan::ScanWorld | CWorldScan | DATA | Yes | Yes |

## Class Context: `CWorldScan`

```mermaid
classDiagram
    class CWorldScan {
        undefined ?
        ScanWorld()
        ScanWorld()
        SetExtraRectangleToScan()
    }
    note "No inheritance relations found"
```

