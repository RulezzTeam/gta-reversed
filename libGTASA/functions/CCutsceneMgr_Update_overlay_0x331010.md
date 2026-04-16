# Function: `Update_overlay`

> **Qualified Name:** `CCutsceneMgr::Update_overlay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331010` |
| **Signature** | `void Update_overlay(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331010` .. `0x33101f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331010
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void Update_overlay(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update_overlay @ 0x650520 | CCutsceneMgr
 */

void CCutsceneMgr::Update_overlay(void)

{
  Update_overlay();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33101c` | **CALL** | `` | `(ram, 0x650520, 8)` | Direct function call |
| 1 | `0x33101c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x331010 | — |
| stmt_0 | StmtNode | call | 0x33101c | 0 |
| expr_1 | ExprNode | None (ram, 0x650520, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33101c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33101c | (ram, 0x650520, 8)() |  | (ram, 0x650520, 8) | inferred |
| 1 | 0x33101c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331010\n0x33101c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331010 | 0x33101c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331010\n0x33101f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331010 | 0x33101f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x650520, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update_overlay["Update_overlay"]
    Update_caller["Update"]
    Update_caller --> Update_overlay
    Update_overlay_callee["Update_overlay"]
    Update_overlay -->|"call"| Update_overlay_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CCutsceneMgr` | `0x569f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` | `0x33101c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x569f80` | CCutsceneMgr::Update | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCutsceneMgr::Update_overlay | CCutsceneMgr | DATA | Yes | Yes |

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

