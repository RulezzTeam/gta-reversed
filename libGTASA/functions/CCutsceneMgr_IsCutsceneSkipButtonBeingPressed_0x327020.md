# Function: `IsCutsceneSkipButtonBeingPressed`

> **Qualified Name:** `CCutsceneMgr::IsCutsceneSkipButtonBeingPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327020` |
| **Signature** | `bool IsCutsceneSkipButtonBeingPressed(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327020` .. `0x32702f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327020
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: bool IsCutsceneSkipButtonBeingPressed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCutsceneSkipButtonBeingPressed @ 0x569f88 | CCutsceneMgr
 * TYPE: bool | bool
 */

bool CCutsceneMgr::IsCutsceneSkipButtonBeingPressed(void)

{
  bool bVar1;
  
  bVar1 = IsCutsceneSkipButtonBeingPressed();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32702c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x569f88, 8)` | Direct function call |
| 1 | `0x32702c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327020 | — |
| stmt_0 | StmtNode | call | 0x32702c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x569f88, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32702c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32702c | (register, 0x4000, 1) = (ram, 0x569f88, 8)() | (register, 0x4000, 1) | (ram, 0x569f88, 8) | inferred |
| 1 | 0x32702c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327020\n0x32702c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327020 | 0x32702c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327020\n0x32702f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327020 | 0x32702f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x569f88, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCutsceneSkipButtonBeingPressed["IsCutsceneSkipButtonBeingPressed"]
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> IsCutsceneSkipButtonBeingPressed
    Process_caller["Process"]
    Process_caller --> IsCutsceneSkipButtonBeingPressed
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> IsCutsceneSkipButtonBeingPressed
    IsCutsceneSkipButtonBeingPressed_callee["IsCutsceneSkipButtonBeingPressed"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| IsCutsceneSkipButtonBeingPressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
| `Process` | `CRunningScript` | `0x4f3f18` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCutsceneSkipButtonBeingPressed` | `CCutsceneMgr` | `0x569f88` | `0x32702c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3f38` | CRunningScript::Process | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6508c8` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505514` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | DATA | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

