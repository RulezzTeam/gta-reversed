# Function: `DefinedState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d4e0` |
| **Signature** | `void DefinedState(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d4e0` .. `0x31d4ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d4e0
 * Signature: void DefinedState(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DefinedState @ 0x7f4ec4 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DefinedState(void)

{
  DefinedState();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d4ec` | **CALL** | `` | `(ram, 0x7f4ec4, 8)` | Direct function call |
| 1 | `0x31d4ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d4e0 | — |
| stmt_0 | StmtNode | call | 0x31d4ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7f4ec4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d4ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d4ec | (ram, 0x7f4ec4, 8)() |  | (ram, 0x7f4ec4, 8) | inferred |
| 1 | 0x31d4ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d4e0\n0x31d4ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d4e0 | 0x31d4ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d4e0\n0x31d4ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d4e0 | 0x31d4ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f4ec4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DefinedState["DefinedState"]
    Idle_caller["Idle"]
    Idle_caller --> DefinedState
    DoRWStuffStartOfFrame_Horizon_caller["DoRWStuffStartOfFrame_Horizon"]
    DoRWStuffStartOfFrame_Horizon_caller --> DefinedState
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> DefinedState
    Render_caller["Render"]
    Render_caller --> DefinedState
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> DefinedState
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> DefinedState
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> DefinedState
    BeforeMainRender_caller["BeforeMainRender"]
    BeforeMainRender_caller --> DefinedState
    RenderMirrorBuffer_caller["RenderMirrorBuffer"]
    RenderMirrorBuffer_caller --> DefinedState
    DefinedState_callee["DefinedState"]
    DefinedState -->|"call"| DefinedState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `DoRWStuffStartOfFrame_Horizon` | `—` | `0x5d7d54` |
| `NewTileRendererCB` | `—` | `0x5d8158` |
| `Render` | `CRope` | `0x5f93b8` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `RenderReflections` | `CMirrors` | `0x7e9380` |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` |
| `BeforeMainRender` | `CMirrors` | `0x7e9244` |
| `RenderMirrorBuffer` | `CMirrors` | `0x7e974c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DefinedState` | `—` | `0x7f4ec4` | `0x31d4ec` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7e6c` | DoRWStuffStartOfFrame_Horizon | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d83ac` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d83e0` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d843c` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9034` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9390` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9420` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbd84` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e92f4` | CMirrors::BeforeMainRender | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9584` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9798` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc598` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | DefinedState | — | DATA | Yes | Yes |
