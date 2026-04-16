# Function: `SetGlobalCameraPos`

> **Qualified Name:** `CGrassRenderer::SetGlobalCameraPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f170` |
| **Signature** | `void SetGlobalCameraPos(CVector * camPos)` |
| **Return Type** | `void` |
| **Namespace** | `CGrassRenderer` |
| **Class** | `CGrassRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f170` .. `0x32f17f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f170
 * Qualified namespace: CGrassRenderer
 * Class / struct (namespace): CGrassRenderer
 * Signature: void SetGlobalCameraPos(CVector * camPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetGlobalCameraPos @ 0x48eed8 | CGrassRenderer
 * TYPE: CVector * | CVector
 */

void CGrassRenderer::SetGlobalCameraPos(CVector *camPos)

{
  SetGlobalCameraPos(camPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f17c` | **CALL** | `` | `(ram, 0x48eed8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f17c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camPos | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f170 | — |
| stmt_0 | StmtNode | call | 0x32f17c | 0 |
| expr_1 | ExprNode | None (ram, 0x48eed8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f17c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f17c | (ram, 0x48eed8, 8)((register, 0x4000, 8)) |  | (ram, 0x48eed8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f17c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f170\n0x32f17c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f170 | 0x32f17c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f170\n0x32f17f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f170 | 0x32f17f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48eed8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGlobalCameraPos["SetGlobalCameraPos"]
    PreUpdateOnceForNewCameraPos_caller["PreUpdateOnceForNewCameraPos"]
    PreUpdateOnceForNewCameraPos_caller --> SetGlobalCameraPos
    Update_caller["Update"]
    Update_caller --> SetGlobalCameraPos
    SetGlobalCameraPos_callee["SetGlobalCameraPos"]
    SetGlobalCameraPos -->|"call"| SetGlobalCameraPos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreUpdateOnceForNewCameraPos` | `CPlantMgr` | `0x48f6b0` |
| `Update` | `CPlantMgr` | `0x48fcf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetGlobalCameraPos` | `CGrassRenderer` | `0x48eed8` | `0x32f17c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48f6e0` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fd28` | CPlantMgr::Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CGrassRenderer::SetGlobalCameraPos | CGrassRenderer | DATA | Yes | Yes |

## Class Context: `CGrassRenderer`

```mermaid
classDiagram
    class CGrassRenderer {
        undefined ?
        Initialise()
        SetCurrentScanCode()
        SetGlobalWindBending()
        Shutdown()
        SetGlobalCameraPos()
    }
    note "No inheritance relations found"
```

