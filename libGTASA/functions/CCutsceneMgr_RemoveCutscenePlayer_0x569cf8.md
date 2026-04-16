# Function: `RemoveCutscenePlayer`

> **Qualified Name:** `CCutsceneMgr::RemoveCutscenePlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569cf8` |
| **Signature** | `void RemoveCutscenePlayer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x569cf8` .. `0x569cff` |

## Function Metadata

**Comment:**

CutsceneMgr.cpp:330
DWARF DIE: 852a29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x569cf8
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void RemoveCutscenePlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMissionDoesntRequireModel @ 0x320d80 | CStreaming
 */

/* CutsceneMgr.cpp:330
   DWARF DIE: 852a29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCutsceneMgr::RemoveCutscenePlayer(void)

{
  CStreaming::SetMissionDoesntRequireModel(1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x569cfc` | **CALL** | `` | `(ram, 0x320d80, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x569cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x569cf8 | — |
| stmt_0 | StmtNode | call | 0x569cfc | 0 |
| expr_1 | ExprNode | None (ram, 0x320d80, 8), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | return | 0x569cfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x569cfc | (ram, 0x320d80, 8)((const, 0x1, 4)) |  | (ram, 0x320d80, 8), (const, 0x1, 4) | inferred |
| 1 | 0x569cfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x569cf8\n0x569cfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569cf8 | 0x569cfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x569cf8\n0x569cff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x569cf8 | 0x569cff | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320d80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCutscenePlayer["RemoveCutscenePlayer"]
    SetMissionDoesntRequireModel_callee["SetMissionDoesntRequireModel"]
    RemoveCutscenePlayer -->|"call"| SetMissionDoesntRequireModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMissionDoesntRequireModel` | `CStreaming` | `0x320d80` | `0x569cfc` | No | Yes | SetMissionDoesntRequireModel |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876038` | — | — | INDIRECTION | No | Yes |
| `0x8c5ef8` | — | — | DATA | No | Yes |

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

