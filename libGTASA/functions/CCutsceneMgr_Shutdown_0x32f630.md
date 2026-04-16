# Function: `Shutdown`

> **Qualified Name:** `CCutsceneMgr::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f630` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f630` .. `0x32f63f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f630
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x569b80 | CCutsceneMgr
 */

void CCutsceneMgr::Shutdown(void)

{
  Shutdown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f63c` | **CALL** | `` | `(ram, 0x569b80, 8)` | Direct function call |
| 1 | `0x32f63c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f630 | — |
| stmt_0 | StmtNode | call | 0x32f63c | 0 |
| expr_1 | ExprNode | None (ram, 0x569b80, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f63c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f63c | (ram, 0x569b80, 8)() |  | (ram, 0x569b80, 8) | inferred |
| 1 | 0x32f63c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f630\n0x32f63c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f630 | 0x32f63c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f630\n0x32f63f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f630 | 0x32f63f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x569b80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `CCutsceneMgr` | `0x569b80` | `0x32f63c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5c10` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCutsceneMgr::Shutdown | CCutsceneMgr | DATA | Yes | Yes |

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

