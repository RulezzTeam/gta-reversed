# Function: `AddNewScriptBrain`

> **Qualified Name:** `CScriptsForBrains::AddNewScriptBrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328160` |
| **Signature** | `void AddNewScriptBrain(CScriptsForBrains * this, Int16 StreamedScriptIndex, Int16 PedModelOrPedGeneratorIndex, UInt16 Percentage, Int8 BrainType, Int8 object_grouping_id, float ObjectActivationRange)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328160` .. `0x32816f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328160
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void AddNewScriptBrain(CScriptsForBrains * this, Int16 StreamedScriptIndex, Int16 PedModelOrPedGeneratorIndex, UInt16 Percentage, Int8 BrainType, Int8 object_grouping_id, float ObjectActivationRange)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddNewScriptBrain @ 0x4f926c | CScriptsForBrains
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

void __thiscall
CScriptsForBrains::AddNewScriptBrain
          (CScriptsForBrains *this,Int16 StreamedScriptIndex,Int16 PedModelOrPedGeneratorIndex,
          UInt16 Percentage,Int8 BrainType,Int8 object_grouping_id,float ObjectActivationRange)

{
  AddNewScriptBrain(this,StreamedScriptIndex,PedModelOrPedGeneratorIndex,Percentage,BrainType,
                    object_grouping_id,ObjectActivationRange);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32816c` | **CALL** | `` | `(ram, 0x4f926c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32816c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BrainType | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| Percentage | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ObjectActivationRange | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| object_grouping_id | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| PedModelOrPedGeneratorIndex | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| StreamedScriptIndex | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BrainType | typedef Int8 char | 1 |
| Percentage | typedef UInt16 word | 1 |
| this | CScriptsForBrains * | 1 |
| ObjectActivationRange | float | 1 |
| object_grouping_id | typedef Int8 char | 1 |
| PedModelOrPedGeneratorIndex | typedef Int16 sword | 1 |
| StreamedScriptIndex | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328160 | — |
| stmt_0 | StmtNode | call | 0x32816c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f926c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32816c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32816c | (ram, 0x4f926c, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x5000, 4)) |  | (ram, 0x4f926c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32816c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328160\n0x32816c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328160 | 0x32816c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328160\n0x32816f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328160 | 0x32816f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BrainType | typedef Int8 char |
| parameter | Percentage | typedef UInt16 word |
| parameter | this | CScriptsForBrains * |
| parameter | ObjectActivationRange | float |
| parameter | object_grouping_id | typedef Int8 char |
| parameter | PedModelOrPedGeneratorIndex | typedef Int16 sword |
| parameter | StreamedScriptIndex | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f926c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddNewScriptBrain["AddNewScriptBrain"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> AddNewScriptBrain
    AddNewScriptBrain_callee["AddNewScriptBrain"]
    AddNewScriptBrain -->|"call"| AddNewScriptBrain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddNewScriptBrain` | `CScriptsForBrains` | `0x4f926c` | `0x32816c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506fb4` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CScriptsForBrains::AddNewScriptBrain | CScriptsForBrains | DATA | Yes | Yes |

## Class Context: `CScriptsForBrains`

```mermaid
classDiagram
    class CScriptsForBrains {
        script_brain_struct[70] ScriptBrainArray
        StartAttractorScriptBrainWithThisName()
        HasAttractorScriptBrainWithThisNameLoaded()
        RequestAttractorScriptBrainWithThisName()
        Init()
        StartOrRequestNewStreamedScriptBrainWithThisName()
    }
    note "No inheritance relations found"
```

