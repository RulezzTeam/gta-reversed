# Function: `CameraSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f3b0` |
| **Signature** | `void CameraSize(RwCamera * camera, RwRect * rect, RwReal viewWindow, RwReal aspectRatio)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f3b0` .. `0x32f3bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f3b0
 * Signature: void CameraSize(RwCamera * camera, RwRect * rect, RwReal viewWindow, RwReal aspectRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CameraSize @ 0x7f7f84 | (global)
 * TYPE: RwRect * | RwRect
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef RwReal float | typedef RwReal float
 */

void CameraSize(RwCamera *camera,RwRect *rect,RwReal viewWindow,RwReal aspectRatio)

{
  CameraSize(camera,rect,viewWindow,aspectRatio);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f3bc` | **CALL** | `` | `(ram, 0x7f7f84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f3bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rect | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| aspectRatio | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| viewWindow | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rect | RwRect * | 1 |
| camera | RwCamera * | 1 |
| aspectRatio | typedef RwReal float | 1 |
| viewWindow | typedef RwReal float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f3b0 | — |
| stmt_0 | StmtNode | call | 0x32f3bc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f7f84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f3bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f3bc | (ram, 0x7f7f84, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x7f7f84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f3bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f3b0\n0x32f3bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f3b0 | 0x32f3bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f3b0\n0x32f3bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f3b0 | 0x32f3bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rect | RwRect * |
| parameter | camera | RwCamera * |
| parameter | aspectRatio | typedef RwReal float |
| parameter | viewWindow | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f7f84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CameraSize["CameraSize"]
    Idle_caller["Idle"]
    Idle_caller --> CameraSize
    DoRWStuffStartOfFrame_Horizon_caller["DoRWStuffStartOfFrame_Horizon"]
    DoRWStuffStartOfFrame_Horizon_caller --> CameraSize
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> CameraSize
    AppEventHandler_caller["AppEventHandler"]
    AppEventHandler_caller --> CameraSize
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> CameraSize
    DoRWStuffStartOfFrame_caller["DoRWStuffStartOfFrame"]
    DoRWStuffStartOfFrame_caller --> CameraSize
    CameraSize_callee["CameraSize"]
    CameraSize -->|"call"| CameraSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `DoRWStuffStartOfFrame_Horizon` | `—` | `0x5d7d54` |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |
| `AppEventHandler` | `—` | `0x5d9438` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `DoRWStuffStartOfFrame` | `—` | `0x5d7c28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CameraSize` | `—` | `0x7f7f84` | `0x32f3bc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65b79c` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7cc8` | DoRWStuffStartOfFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7da8` | DoRWStuffStartOfFrame_Horizon | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9160` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9364` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d94d8` | AppEventHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CameraSize | — | DATA | Yes | Yes |
