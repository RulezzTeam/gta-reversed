# Function: `SkipCutscene`

> **Qualified Name:** `CCutsceneMgr::SkipCutscene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32afc0` |
| **Signature** | `void SkipCutscene(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32afc0` .. `0x32afcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32afc0
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void SkipCutscene(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SkipCutscene @ 0x6509ac | CCutsceneMgr
 */

void CCutsceneMgr::SkipCutscene(void)

{
  SkipCutscene();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32afcc` | **CALL** | `` | `(ram, 0x6509ac, 8)` | Direct function call |
| 1 | `0x32afcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32afc0 | — |
| stmt_0 | StmtNode | call | 0x32afcc | 0 |
| expr_1 | ExprNode | None (ram, 0x6509ac, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32afcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32afcc | (ram, 0x6509ac, 8)() |  | (ram, 0x6509ac, 8) | inferred |
| 1 | 0x32afcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32afc0\n0x32afcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32afc0 | 0x32afcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32afc0\n0x32afcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32afc0 | 0x32afcf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6509ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SkipCutscene["SkipCutscene"]
    InitForSignedOut_caller["InitForSignedOut"]
    InitForSignedOut_caller --> SkipCutscene
    SkipCutscene_callee["SkipCutscene"]
    SkipCutscene -->|"call"| SkipCutscene_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitForSignedOut` | `MobileMenu` | `0x457638` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SkipCutscene` | `CCutsceneMgr` | `0x6509ac` | `0x32afcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45769c` | MobileMenu::InitForSignedOut | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCutsceneMgr::SkipCutscene | CCutsceneMgr | DATA | Yes | Yes |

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

