# Function: `RequestObjectsInDirection`

> **Qualified Name:** `CRenderer::RequestObjectsInDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324d50` |
| **Signature** | `void RequestObjectsInDirection(CVector * posn, float heading, int32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324d50` .. `0x324d5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324d50
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RequestObjectsInDirection(CVector * posn, float heading, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestObjectsInDirection @ 0x5f6f2c | CRenderer
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CRenderer::RequestObjectsInDirection(CVector *posn,float heading,int32 flags)

{
  RequestObjectsInDirection(posn,heading,flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324d5c` | **CALL** | `` | `(ram, 0x5f6f2c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x324d5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| heading | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| heading | float | 1 |
| posn | CVector * | 1 |
| flags | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324d50 | — |
| stmt_0 | StmtNode | call | 0x324d5c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f6f2c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x324d5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324d5c | (ram, 0x5f6f2c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 4)) |  | (ram, 0x5f6f2c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x324d5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d50\n0x324d5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324d50 | 0x324d5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d50\n0x324d5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324d50 | 0x324d5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | heading | float |
| parameter | posn | CVector * |
| parameter | flags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f6f2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestObjectsInDirection["RequestObjectsInDirection"]
    SortOutStreamingAndMemory_caller["SortOutStreamingAndMemory"]
    SortOutStreamingAndMemory_caller --> RequestObjectsInDirection
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> RequestObjectsInDirection
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> RequestObjectsInDirection
    RequestObjectsInFrustum_caller["RequestObjectsInFrustum"]
    RequestObjectsInFrustum_caller --> RequestObjectsInDirection
    RequestObjectsInDirection_callee["RequestObjectsInDirection"]
    RequestObjectsInDirection -->|"call"| RequestObjectsInDirection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `RequestObjectsInFrustum` | `CEntryExit` | `0x4cc368` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestObjectsInDirection` | `CRenderer` | `0x5f6f2c` | `0x324d5c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ca6d0` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cab5c` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc39c` | CEntryExit::RequestObjectsInFrustum | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd614` | CGameLogic::SortOutStreamingAndMemory | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b1b4` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CRenderer::RequestObjectsInDirection | CRenderer | DATA | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

