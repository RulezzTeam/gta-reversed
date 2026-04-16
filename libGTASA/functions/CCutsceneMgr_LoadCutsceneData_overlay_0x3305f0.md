# Function: `LoadCutsceneData_overlay`

> **Qualified Name:** `CCutsceneMgr::LoadCutsceneData_overlay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3305f0` |
| **Signature** | `void LoadCutsceneData_overlay(char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3305f0` .. `0x3305ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3305f0
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void LoadCutsceneData_overlay(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCutsceneData_overlay @ 0x64fc7c | CCutsceneMgr
 * TYPE: char * | char
 */

void CCutsceneMgr::LoadCutsceneData_overlay(char *pName)

{
  LoadCutsceneData_overlay(pName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3305fc` | **CALL** | `` | `(ram, 0x64fc7c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3305fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3305f0 | — |
| stmt_0 | StmtNode | call | 0x3305fc | 0 |
| expr_1 | ExprNode | None (ram, 0x64fc7c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3305fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3305fc | (ram, 0x64fc7c, 8)((register, 0x4000, 8)) |  | (ram, 0x64fc7c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3305fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3305f0\n0x3305fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3305f0 | 0x3305fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3305f0\n0x3305ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3305f0 | 0x3305ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64fc7c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCutsceneData_overlay["LoadCutsceneData_overlay"]
    LoadCutsceneData_caller["LoadCutsceneData"]
    LoadCutsceneData_caller --> LoadCutsceneData_overlay
    LoadCutsceneData_overlay_callee["LoadCutsceneData_overlay"]
    LoadCutsceneData_overlay -->|"call"| LoadCutsceneData_overlay_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData` | `CCutsceneMgr` | `0x569c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadCutsceneData_overlay` | `CCutsceneMgr` | `0x64fc7c` | `0x3305fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x569c7c` | CCutsceneMgr::LoadCutsceneData | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | DATA | Yes | Yes |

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

