# Function: `RemoveFromResourceManager`

> **Qualified Name:** `CScriptResourceManager::RemoveFromResourceManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32caf0` |
| **Signature** | `Bool8 RemoveFromResourceManager(CScriptResourceManager * this, Int32 Index, UInt32 Type, CRunningScript * pScriptFreeingThisResource)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CScriptResourceManager` |
| **Class** | `CScriptResourceManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32caf0` .. `0x32caff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32caf0
 * Qualified namespace: CScriptResourceManager
 * Class / struct (namespace): CScriptResourceManager
 * Signature: Bool8 RemoveFromResourceManager(CScriptResourceManager * this, Int32 Index, UInt32 Type, CRunningScript * pScriptFreeingThisResource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveFromResourceManager @ 0x4ff63c | CScriptResourceManager
 * TYPE: CScriptResourceManager * | CScriptResourceManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

Bool8 __thiscall
CScriptResourceManager::RemoveFromResourceManager
          (CScriptResourceManager *this,Int32 Index,UInt32 Type,
          CRunningScript *pScriptFreeingThisResource)

{
  Bool8 BVar1;
  
  BVar1 = RemoveFromResourceManager(this,Index,Type,pScriptFreeingThisResource);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cafc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4ff63c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32cafc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32cafc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| Index | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pScriptFreeingThisResource | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptResourceManager * | 1 |
| Index | typedef Int32 sdword | 1 |
| pScriptFreeingThisResource | CRunningScript * | 1 |
| Type | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32caf0 | — |
| stmt_0 | StmtNode | call | 0x32cafc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4ff63c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32cafc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32cafc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cafc | (register, 0x4000, 1) = (ram, 0x4ff63c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x4ff63c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32cafc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32cafc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32caf0\n0x32cafc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32caf0 | 0x32cafc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32caf0\n0x32caff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32caf0 | 0x32caff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptResourceManager * |
| parameter | Index | typedef Int32 sdword |
| parameter | pScriptFreeingThisResource | CRunningScript * |
| parameter | Type | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ff63c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveFromResourceManager["RemoveFromResourceManager"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> RemoveFromResourceManager
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> RemoveFromResourceManager
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> RemoveFromResourceManager
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> RemoveFromResourceManager
    RemoveFromResourceManager_callee["RemoveFromResourceManager"]
    RemoveFromResourceManager -->|"call"| RemoveFromResourceManager_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveFromResourceManager` | `CScriptResourceManager` | `0x4ff63c` | `0x32cafc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51d8f0` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51005c` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5104b8` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526938` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CScriptResourceManager::RemoveFromResourceManager | CScriptResourceManager | DATA | Yes | Yes |

## Class Context: `CScriptResourceManager`

```mermaid
classDiagram
    class CScriptResourceManager {
        script_resource_struct[75] ScriptResources
        HasResourceBeenRequested()
        Initialise()
        AddToResourceManager()
        RemoveFromResourceManager()
        Initialise()
    }
    note "No inheritance relations found"
```

