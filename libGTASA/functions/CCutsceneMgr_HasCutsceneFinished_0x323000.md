# Function: `HasCutsceneFinished`

> **Qualified Name:** `CCutsceneMgr::HasCutsceneFinished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323000` |
| **Signature** | `bool HasCutsceneFinished(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323000` .. `0x32300f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323000
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: bool HasCutsceneFinished(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasCutsceneFinished @ 0x650af8 | CCutsceneMgr
 * TYPE: bool | bool
 */

bool CCutsceneMgr::HasCutsceneFinished(void)

{
  bool bVar1;
  
  bVar1 = HasCutsceneFinished();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32300c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x650af8, 8)` | Direct function call |
| 1 | `0x32300c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323000 | — |
| stmt_0 | StmtNode | call | 0x32300c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x650af8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32300c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32300c | (register, 0x4000, 1) = (ram, 0x650af8, 8)() | (register, 0x4000, 1) | (ram, 0x650af8, 8) | inferred |
| 1 | 0x32300c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323000\n0x32300c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323000 | 0x32300c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323000\n0x32300f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323000 | 0x32300f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x650af8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasCutsceneFinished["HasCutsceneFinished"]
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> HasCutsceneFinished
    HasCutsceneFinished_callee["HasCutsceneFinished"]
    HasCutsceneFinished -->|"call"| HasCutsceneFinished_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasCutsceneFinished` | `CCutsceneMgr` | `0x650af8` | `0x32300c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x511524` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCutsceneMgr::HasCutsceneFinished | CCutsceneMgr | DATA | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

