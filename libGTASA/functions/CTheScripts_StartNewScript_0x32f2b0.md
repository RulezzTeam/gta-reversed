# Function: `StartNewScript`

> **Qualified Name:** `CTheScripts::StartNewScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f2b0` |
| **Signature** | `CRunningScript * StartNewScript(UInt8 * pStartPC)` |
| **Return Type** | `CRunningScript *` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f2b0` .. `0x32f2bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f2b0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: CRunningScript * StartNewScript(UInt8 * pStartPC)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartNewScript @ 0x4f38d8 | CTheScripts
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: UInt8 * | UInt8
 */

CRunningScript * CTheScripts::StartNewScript(UInt8 *pStartPC)

{
  CRunningScript *pCVar1;
  
  pCVar1 = StartNewScript(pStartPC);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f2bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f38d8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f2bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pStartPC | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStartPC | UInt8 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CRunningScript * | (register, 0x4000, 8) |
| pStartPC | UInt8 * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f2b0 | — |
| stmt_0 | StmtNode | call | 0x32f2bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4f38d8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f2bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f2bc | (register, 0x4000, 8) = (ram, 0x4f38d8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x4f38d8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f2bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f2b0\n0x32f2bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f2b0 | 0x32f2bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f2b0\n0x32f2bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f2b0 | 0x32f2bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStartPC | UInt8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f38d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StartNewScript["StartNewScript"]
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> StartNewScript
    LoadMissionScript_caller["LoadMissionScript"]
    LoadMissionScript_caller --> StartNewScript
    StartNewStreamedScript_caller["StartNewStreamedScript"]
    StartNewStreamedScript_caller --> StartNewScript
    StartNewScript_callee["StartNewScript"]
    StartNewScript -->|"call"| StartNewScript_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `LoadMissionScript` | `—` | `0x51a5bc` |
| `StartNewStreamedScript` | `CStreamedScripts` | `0x4ffa10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartNewScript` | `CTheScripts` | `0x4f38d8` | `0x32f2bc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a688` | LoadMissionScript | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffa74` | CStreamedScripts::StartNewStreamedScript | CStreamedScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51acf0` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ad88` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTheScripts::StartNewScript | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

