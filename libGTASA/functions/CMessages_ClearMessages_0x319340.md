# Function: `ClearMessages`

> **Qualified Name:** `CMessages::ClearMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319340` |
| **Signature** | `void ClearMessages(bool8 bIgnoreMissionTitle)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319340` .. `0x31934f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319340
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ClearMessages(bool8 bIgnoreMissionTitle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearMessages @ 0x76bfa4 | CMessages
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void CMessages::ClearMessages(bool8 bIgnoreMissionTitle)

{
  ClearMessages(bIgnoreMissionTitle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31934c` | **CALL** | `` | `(ram, 0x76bfa4, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31934c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIgnoreMissionTitle | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIgnoreMissionTitle | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319340 | — |
| stmt_0 | StmtNode | call | 0x31934c | 0 |
| expr_1 | ExprNode | None (ram, 0x76bfa4, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31934c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31934c | (ram, 0x76bfa4, 8)((register, 0x4000, 1)) |  | (ram, 0x76bfa4, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31934c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319340\n0x31934c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319340 | 0x31934c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319340\n0x31934f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319340 | 0x31934f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIgnoreMissionTitle | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76bfa4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearMessages["ClearMessages"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ClearMessages
    Update_caller["Update"]
    Update_caller --> ClearMessages
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> ClearMessages
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ClearMessages
    ResetStuffUponResurrection_caller["ResetStuffUponResurrection"]
    ResetStuffUponResurrection_caller --> ClearMessages
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> ClearMessages
    ClearMessages_callee["ClearMessages"]
    ClearMessages -->|"call"| ClearMessages_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `CreateNextSubTask` | `CTaskComplexProstituteSolicit` | `0x730174` |
| `ResetStuffUponResurrection` | `CGameLogic` | `0x4ccfbc` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearMessages` | `CMessages` | `0x76bfa4` | `0x31934c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ccff0` | CGameLogic::ResetStuffUponResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cddf4` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce068` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce31c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fe34` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730398` | CTaskComplexProstituteSolicit::CreateNextSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730e0c` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5b34` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CMessages::ClearMessages | CMessages | DATA | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

