# Function: `AddToResourceManager`

> **Qualified Name:** `CScriptResourceManager::AddToResourceManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bd90` |
| **Signature** | `void AddToResourceManager(CScriptResourceManager * this, Int32 Index, UInt32 Type, CRunningScript * pScriptUsingThisResource)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptResourceManager` |
| **Class** | `CScriptResourceManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bd90` .. `0x32bd9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bd90
 * Qualified namespace: CScriptResourceManager
 * Class / struct (namespace): CScriptResourceManager
 * Signature: void AddToResourceManager(CScriptResourceManager * this, Int32 Index, UInt32 Type, CRunningScript * pScriptUsingThisResource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddToResourceManager @ 0x4ff5d4 | CScriptResourceManager
 * TYPE: CScriptResourceManager * | CScriptResourceManager
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 */

void __thiscall
CScriptResourceManager::AddToResourceManager
          (CScriptResourceManager *this,Int32 Index,UInt32 Type,
          CRunningScript *pScriptUsingThisResource)

{
  AddToResourceManager(this,Index,Type,pScriptUsingThisResource);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bd9c` | **CALL** | `` | `(ram, 0x4ff5d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32bd9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| Index | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pScriptUsingThisResource | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptResourceManager * | 1 |
| Type | typedef UInt32 dword | 1 |
| Index | typedef Int32 sdword | 1 |
| pScriptUsingThisResource | CRunningScript * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bd90 | — |
| stmt_0 | StmtNode | call | 0x32bd9c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ff5d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32bd9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bd9c | (ram, 0x4ff5d4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x4ff5d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32bd9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd90\n0x32bd9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bd90 | 0x32bd9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd90\n0x32bd9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bd90 | 0x32bd9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptResourceManager * |
| parameter | Type | typedef UInt32 dword |
| parameter | Index | typedef Int32 sdword |
| parameter | pScriptUsingThisResource | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ff5d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddToResourceManager["AddToResourceManager"]
    LoadPedPool_caller["LoadPedPool"]
    LoadPedPool_caller --> AddToResourceManager
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> AddToResourceManager
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> AddToResourceManager
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> AddToResourceManager
    AddToResourceManager_callee["AddToResourceManager"]
    AddToResourceManager -->|"call"| AddToResourceManager_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPedPool` | `CPools` | `0x67be6c` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddToResourceManager` | `CScriptResourceManager` | `0x4ff5d4` | `0x32bd9c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67bf30` | CPools::LoadPedPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d890` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ffb8` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509cd0` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CScriptResourceManager::AddToResourceManager | CScriptResourceManager | DATA | Yes | Yes |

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

