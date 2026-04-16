# Function: `Stop`

> **Qualified Name:** `FxSystem_c::Stop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bed0` |
| **Signature** | `void Stop(FxSystem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bed0` .. `0x32bedf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bed0
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void Stop(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Stop @ 0x53f194 | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 */

void __thiscall FxSystem_c::Stop(FxSystem_c *this)

{
  Stop(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bedc` | **CALL** | `` | `(ram, 0x53f194, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32bedc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bed0 | — |
| stmt_0 | StmtNode | call | 0x32bedc | 0 |
| expr_1 | ExprNode | None (ram, 0x53f194, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bedc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bedc | (ram, 0x53f194, 8)((register, 0x4000, 8)) |  | (ram, 0x53f194, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32bedc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bed0\n0x32bedc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bed0 | 0x32bedc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bed0\n0x32bedf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bed0 | 0x32bedf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f194, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Stop["Stop"]
    PreRender_caller["PreRender"]
    PreRender_caller --> Stop
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> Stop
    DoNitroEffect_caller["DoNitroEffect"]
    DoNitroEffect_caller --> Stop
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> Stop
    Stop_callee["Stop"]
    Stop -->|"call"| Stop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBoat` | `0x78cfec` |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
| `DoNitroEffect` | `CAutomobile` | `0x77efe8` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Stop` | `FxSystem_c` | `0x53f194` | `0x32bedc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6506b8` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f0dc` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f1b8` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d494` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526624` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | FxSystem_c::Stop | FxSystem_c | DATA | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

