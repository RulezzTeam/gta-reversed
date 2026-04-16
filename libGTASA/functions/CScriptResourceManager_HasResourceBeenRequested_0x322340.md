# Function: `HasResourceBeenRequested`

> **Qualified Name:** `CScriptResourceManager::HasResourceBeenRequested`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322340` |
| **Signature** | `Bool8 HasResourceBeenRequested(CScriptResourceManager * this, Int32 Index, UInt32 Type)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CScriptResourceManager` |
| **Class** | `CScriptResourceManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322340` .. `0x32234f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322340
 * Qualified namespace: CScriptResourceManager
 * Class / struct (namespace): CScriptResourceManager
 * Signature: Bool8 HasResourceBeenRequested(CScriptResourceManager * this, Int32 Index, UInt32 Type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasResourceBeenRequested @ 0x4ff6b0 | CScriptResourceManager
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CScriptResourceManager * | CScriptResourceManager
 */

Bool8 __thiscall
CScriptResourceManager::HasResourceBeenRequested
          (CScriptResourceManager *this,Int32 Index,UInt32 Type)

{
  Bool8 BVar1;
  
  BVar1 = HasResourceBeenRequested(this,Index,Type);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32234c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4ff6b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32234c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32234c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Type | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| Index | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef UInt32 dword | 1 |
| Index | typedef Int32 sdword | 1 |
| this | CScriptResourceManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322340 | — |
| stmt_0 | StmtNode | call | 0x32234c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4ff6b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32234c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32234c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32234c | (register, 0x4000, 1) = (ram, 0x4ff6b0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x4ff6b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32234c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32234c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322340\n0x32234c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322340 | 0x32234c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322340\n0x32234f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322340 | 0x32234f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef UInt32 dword |
| parameter | Index | typedef Int32 sdword |
| parameter | this | CScriptResourceManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ff6b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasResourceBeenRequested["HasResourceBeenRequested"]
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> HasResourceBeenRequested
    HasResourceBeenRequested_callee["HasResourceBeenRequested"]
    HasResourceBeenRequested -->|"call"| HasResourceBeenRequested_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasResourceBeenRequested` | `CScriptResourceManager` | `0x4ff6b0` | `0x32234c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x650070` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CScriptResourceManager::HasResourceBeenRequested | CScriptResourceManager | DATA | Yes | Yes |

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

