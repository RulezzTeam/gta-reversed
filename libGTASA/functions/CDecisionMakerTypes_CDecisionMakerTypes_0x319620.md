# Function: `CDecisionMakerTypes`

> **Qualified Name:** `CDecisionMakerTypes::CDecisionMakerTypes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319620` |
| **Signature** | `void CDecisionMakerTypes(CDecisionMakerTypes * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319620` .. `0x31962f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319620
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void CDecisionMakerTypes(CDecisionMakerTypes * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CDecisionMakerTypes @ 0x4f850c | CDecisionMakerTypes
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 */

void __thiscall CDecisionMakerTypes::CDecisionMakerTypes(CDecisionMakerTypes *this)

{
  CDecisionMakerTypes(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31962c` | **CALL** | `` | `(ram, 0x4f850c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31962c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CDecisionMakerTypes * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319620 | — |
| stmt_0 | StmtNode | call | 0x31962c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f850c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31962c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31962c | (ram, 0x4f850c, 8)((register, 0x4000, 8)) |  | (ram, 0x4f850c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31962c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319620\n0x31962c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319620 | 0x31962c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319620\n0x31962f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319620 | 0x31962f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecisionMakerTypes * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f850c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CDecisionMakerTypes["CDecisionMakerTypes"]
    GetActualScriptThingIndex_caller["GetActualScriptThingIndex"]
    GetActualScriptThingIndex_caller --> CDecisionMakerTypes
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> CDecisionMakerTypes
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> CDecisionMakerTypes
    LoadDecisionMaker_caller["LoadDecisionMaker"]
    LoadDecisionMaker_caller --> CDecisionMakerTypes
    LoadDecisionMaker_caller["LoadDecisionMaker"]
    LoadDecisionMaker_caller --> CDecisionMakerTypes
    ComputeResponseTaskType_caller["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller --> CDecisionMakerTypes
    FindClosestAcquaintance_caller["FindClosestAcquaintance"]
    FindClosestAcquaintance_caller --> CDecisionMakerTypes
    GetUniqueScriptThingIndex_caller["GetUniqueScriptThingIndex"]
    GetUniqueScriptThingIndex_caller --> CDecisionMakerTypes
    ComputeResponseTaskOfType_caller["ComputeResponseTaskOfType"]
    ComputeResponseTaskOfType_caller --> CDecisionMakerTypes
    LoadDefaultDecisionMaker_caller["LoadDefaultDecisionMaker"]
    LoadDefaultDecisionMaker_caller --> CDecisionMakerTypes
    GetNewUniqueScriptThingIndex_caller["GetNewUniqueScriptThingIndex"]
    GetNewUniqueScriptThingIndex_caller --> CDecisionMakerTypes
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> CDecisionMakerTypes
    ComputeResponseTaskType_caller["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller --> CDecisionMakerTypes
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> CDecisionMakerTypes
    UnloadDecisionMaker_caller["UnloadDecisionMaker"]
    UnloadDecisionMaker_caller --> CDecisionMakerTypes
    ReStart_caller["ReStart"]
    ReStart_caller --> CDecisionMakerTypes
    Init_caller["Init"]
    Init_caller --> CDecisionMakerTypes
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    CDecisionMakerTypes -->|"call"| CDecisionMakerTypes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x515e9c` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba704` |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba844` |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x542230` |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x6b7fd8` |
| `GetUniqueScriptThingIndex` | `CTheScripts` | `0x51611c` |
| `ComputeResponseTaskOfType` | `CEventEditableResponse` | `0x542318` |
| `LoadDefaultDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x660780` |
| `GetNewUniqueScriptThingIndex` | `CTheScripts` | `0x5161a0` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x541fec` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba6b4` |
| `ReStart` | `CDecisionMakerTypesFileLoader` | `0x6ba508` |
| `Init` | `CTheScripts` | `0x4f2ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x4f850c` | `0x31962c` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f36c8` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51616c` | CTheScripts::GetUniqueScriptThingIndex | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5420ac` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542158` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5422b4` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542384` | CEventEditableResponse::ComputeResponseTaskOfType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6607b4` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6608b0` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660920` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660990` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660a00` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660a70` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8218` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba530` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba558` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba580` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba5a8` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba5d0` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba5f8` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba620` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba648` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba670` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba698` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba6e4` | CDecisionMakerTypesFileLoader::UnloadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba75c` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bae78` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9fd8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa058` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5162b8` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5162f8` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ac4c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515fec` | CTheScripts::GetActualScriptThingIndex | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516018` | CTheScripts::GetActualScriptThingIndex | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501b88` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501bd4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509c70` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | DATA | Yes | Yes |

## Class Context: `CDecisionMakerTypes`

```mermaid
classDiagram
    class CDecisionMakerTypes {
        int m_iNoOfDecisionMakers
        CDecisionMaker[20] m_decisionMakers
        int[96] m_eventIndices
        CDecisionMaker m_defaultRandomPedDecisionMaker
        CDecisionMaker m_defaultMissionPedDecisionMaker
        CDecisionMakerTypes()
        LoadEventIndices()
        MakeDecision()
        CopyDecisionMaker()
        LoadEventIndices()
    }
    note "No inheritance relations found"
```

