# Function: `StartExtraColour`

> **Qualified Name:** `CTimeCycle::StartExtraColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324b80` |
| **Signature** | `void StartExtraColour(Int32 ExtraColour, bool bFade)` |
| **Return Type** | `void` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324b80` .. `0x324b8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324b80
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: void StartExtraColour(Int32 ExtraColour, bool bFade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartExtraColour @ 0x604130 | CTimeCycle
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CTimeCycle::StartExtraColour(Int32 ExtraColour,bool bFade)

{
  StartExtraColour(ExtraColour,bFade);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324b8c` | **CALL** | `` | `(ram, 0x604130, 8), (register, 0x4000, 4), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x324b8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bFade | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| ExtraColour | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bFade | bool | 1 |
| ExtraColour | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324b80 | — |
| stmt_0 | StmtNode | call | 0x324b8c | 0 |
| expr_1 | ExprNode | None (ram, 0x604130, 8), (register, 0x4000, 4), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x324b8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324b8c | (ram, 0x604130, 8)((register, 0x4000, 4), (register, 0x4008, 1)) |  | (ram, 0x604130, 8), (register, 0x4000, 4), (register, 0x4008, 1) | inferred |
| 1 | 0x324b8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b80\n0x324b8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324b80 | 0x324b8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b80\n0x324b8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324b80 | 0x324b8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bFade | bool |
| parameter | ExtraColour | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x604130, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartExtraColour["StartExtraColour"]
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> StartExtraColour
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> StartExtraColour
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> StartExtraColour
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> StartExtraColour
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> StartExtraColour
    StartExtraColour_callee["StartExtraColour"]
    StartExtraColour -->|"call"| StartExtraColour_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartExtraColour` | `CTimeCycle` | `0x604130` | `0x324b8c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cabc8` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fd74` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e238` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64edf4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5064ac` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTimeCycle::StartExtraColour | CTimeCycle | DATA | Yes | Yes |

## Class Context: `CTimeCycle`

```mermaid
classDiagram
    class CTimeCycle {
        undefined ?
        GetAmbientBlue_BeforeBrightness()
        GetAmbientBlue_Obj()
        GetAmbientBlue()
        StartExtraColour()
        FindFarClipForCoors()
    }
    note "No inheritance relations found"
```

