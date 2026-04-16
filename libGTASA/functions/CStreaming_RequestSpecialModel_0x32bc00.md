# Function: `RequestSpecialModel`

> **Qualified Name:** `CStreaming::RequestSpecialModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bc00` |
| **Signature** | `void RequestSpecialModel(int32 index, char * pName, int32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bc00` .. `0x32bc0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bc00
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RequestSpecialModel(int32 index, char * pName, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestSpecialModel @ 0x499154 | CStreaming
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CStreaming::RequestSpecialModel(int32 index,char *pName,int32 flags)

{
  RequestSpecialModel(index,pName,flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bc0c` | **CALL** | `` | `(ram, 0x499154, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32bc0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| index | typedef int32 sdword | 1 |
| flags | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bc00 | — |
| stmt_0 | StmtNode | call | 0x32bc0c | 0 |
| expr_1 | ExprNode | None (ram, 0x499154, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32bc0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bc0c | (ram, 0x499154, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x499154, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32bc0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bc00\n0x32bc0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bc00 | 0x32bc0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bc00\n0x32bc0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bc00 | 0x32bc0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | index | typedef int32 sdword |
| parameter | flags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x499154, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestSpecialModel["RequestSpecialModel"]
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> RequestSpecialModel
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> RequestSpecialModel
    Undress_caller["Undress"]
    Undress_caller --> RequestSpecialModel
    RequestSpecialModel_callee["RequestSpecialModel"]
    RequestSpecialModel -->|"call"| RequestSpecialModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `Undress` | `CPed` | `0x69ec4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestSpecialModel` | `CStreaming` | `0x499154` | `0x32bc0c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64f34c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ec88` | CPed::Undress | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4d7c` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CStreaming::RequestSpecialModel | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

