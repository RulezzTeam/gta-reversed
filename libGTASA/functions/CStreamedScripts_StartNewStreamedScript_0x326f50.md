# Function: `StartNewStreamedScript`

> **Qualified Name:** `CStreamedScripts::StartNewStreamedScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326f50` |
| **Signature** | `CRunningScript * StartNewStreamedScript(CStreamedScripts * this, int32 StreamedScriptIndex)` |
| **Return Type** | `CRunningScript *` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326f50` .. `0x326f5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326f50
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: CRunningScript * StartNewStreamedScript(CStreamedScripts * this, int32 StreamedScriptIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartNewStreamedScript @ 0x4ffa10 | CStreamedScripts
 * TYPE: CStreamedScripts * | CStreamedScripts
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

CRunningScript * __thiscall
CStreamedScripts::StartNewStreamedScript(CStreamedScripts *this,int32 StreamedScriptIndex)

{
  CRunningScript *pCVar1;
  
  pCVar1 = StartNewStreamedScript(this,StreamedScriptIndex);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326f5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4ffa10, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x326f5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| StreamedScriptIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamedScripts * | 1 |
| StreamedScriptIndex | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CStreamedScripts * | (register, 0x4000, 8) |
| pCVar1 | CRunningScript * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326f50 | — |
| stmt_0 | StmtNode | call | 0x326f5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4ffa10, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x326f5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326f5c | (register, 0x4000, 8) = (ram, 0x4ffa10, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x4ffa10, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x326f5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f50\n0x326f5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326f50 | 0x326f5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f50\n0x326f5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326f50 | 0x326f5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamedScripts * |
| parameter | StreamedScriptIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ffa10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StartNewStreamedScript["StartNewStreamedScript"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> StartNewStreamedScript
    StartNewStreamedScriptBrain_caller["StartNewStreamedScriptBrain"]
    StartNewStreamedScriptBrain_caller --> StartNewStreamedScript
    Load_caller["Load"]
    Load_caller --> StartNewStreamedScript
    StartNewStreamedScript_callee["StartNewStreamedScript"]
    StartNewStreamedScript -->|"call"| StartNewStreamedScript_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `StartNewStreamedScriptBrain` | `CScriptsForBrains` | `0x4f9718` |
| `Load` | `CTheScripts` | `0x67e500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartNewStreamedScript` | `CStreamedScripts` | `0x4ffa10` | `0x326f5c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f9750` | CScriptsForBrains::StartNewStreamedScriptBrain | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ecac` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506b04` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CStreamedScripts::StartNewStreamedScript | CStreamedScripts | DATA | Yes | Yes |

## Class Context: `CStreamedScripts`

```mermaid
classDiagram
    class CStreamedScripts {
        streamed_script_struct[82] ScriptStructures
        UInt32 SizeOfLargestStreamedScript
        UInt16 NumberOfStreamedScripts
        GetProperIndexFromIndexUsedByScript()
        RegisterScript()
        StartNewStreamedScript()
        ReInitialise()
        ReadStreamedScriptData()
    }
    note "No inheritance relations found"
```

