# Function: `GetCutsceneTimeInMilleseconds`

> **Qualified Name:** `CCutsceneMgr::GetCutsceneTimeInMilleseconds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a690` |
| **Signature** | `uint32 GetCutsceneTimeInMilleseconds(void)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a690` .. `0x32a69f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a690
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: uint32 GetCutsceneTimeInMilleseconds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCutsceneTimeInMilleseconds @ 0x65098c | CCutsceneMgr
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

uint32 CCutsceneMgr::GetCutsceneTimeInMilleseconds(void)

{
  uint32 uVar1;
  
  uVar1 = GetCutsceneTimeInMilleseconds();
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a69c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x65098c, 8)` | Direct function call |
| 1 | `0x32a69c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a690 | — |
| stmt_0 | StmtNode | call | 0x32a69c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x65098c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a69c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a69c | (register, 0x4000, 4) = (ram, 0x65098c, 8)() | (register, 0x4000, 4) | (ram, 0x65098c, 8) | inferred |
| 1 | 0x32a69c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a690\n0x32a69c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a690 | 0x32a69c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a690\n0x32a69f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a690 | 0x32a69f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65098c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCutsceneTimeInMilleseconds["GetCutsceneTimeInMilleseconds"]
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> GetCutsceneTimeInMilleseconds
    GetCutsceneTimeInMilleseconds_callee["GetCutsceneTimeInMilleseconds"]
    GetCutsceneTimeInMilleseconds -->|"call"| GetCutsceneTimeInMilleseconds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCutsceneTimeInMilleseconds` | `CCutsceneMgr` | `0x65098c` | `0x32a69c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x511510` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCutsceneMgr::GetCutsceneTimeInMilleseconds | CCutsceneMgr | DATA | Yes | Yes |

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

