# Function: `DeleteCutsceneData`

> **Qualified Name:** `CCutsceneMgr::DeleteCutsceneData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569cc4` |
| **Signature** | `void DeleteCutsceneData(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x569cc4` .. `0x569cf7` |

## Function Metadata

**Comment:**

CutsceneMgr.cpp:126
DWARF DIE: 852a00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x569cc4
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void DeleteCutsceneData(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteCutsceneData_overlay @ 0x330e60 | CCutsceneMgr
 * CALLEE: SetMissionDoesntRequireModel @ 0x320d80 | CStreaming
 * CALLEE: LoadEverythingBecauseCutsceneDeletedAllOfIt @ 0x569d00 | CCutsceneMgr
 */

/* CutsceneMgr.cpp:126
   DWARF DIE: 852a00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::DeleteCutsceneData(void)

{
  DeleteCutsceneData_overlay();
                    /* Begin: inline void RemoveCutscenePlayer(void) */
  CStreaming::SetMissionDoesntRequireModel(1);
  if (bEverythingRemoved == '\x01') {
    LoadEverythingBecauseCutsceneDeletedAllOfIt();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x569ccc` | **CALL** | `` | `(ram, 0x330e60, 8)` | Direct function call |
| 1 | `0x569ccc` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x569cd4` | **CALL** | `` | `(ram, 0x320d80, 8), (const, 0x1, 4)` | Direct function call |
| 3 | `0x569cd4` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x569ce0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xca95bc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 5 | `0x569ce4` | **CBRANCH** | `` | `(ram, 0x569cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x569cec` | **CALL** | `` | `(ram, 0x569d00, 8)` | Direct function call |
| 7 | `0x569cec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x569cec` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x569cec` | **COPY** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1)` | Direct copy/assignment of a value |
| 10 | `0x569cf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x569cf4` | **COPY** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x569cc4 | — |
| block_1 | BlockNode | B1 | 0x569cf0 | — |
| block_2 | BlockNode | B2 | 0x569ce8 | — |
| stmt_0 | StmtNode | call | 0x569ccc | 0 |
| expr_1 | ExprNode | None (ram, 0x330e60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x569ccc | 1 |
| expr_3 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | call | 0x569cd4 | 2 |
| expr_5 | ExprNode | None (ram, 0x320d80, 8), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x569cd4 | 3 |
| expr_7 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0xb, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x569ce0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xca95bc, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x569ce4 | 5 |
| expr_11 | ExprNode | None (ram, 0x569cf0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x569cec | 6 |
| expr_13 | ExprNode | None (ram, 0x569d00, 8) | — | — |
| stmt_14 | StmtNode | return | 0x569cec | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x569cec | 8 |
| expr_17 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x569cec | 9 |
| expr_19 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1) | — | — |
| stmt_20 | StmtNode | return | 0x569cf4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x569cf4 | 11 |
| expr_23 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x569ccc | (ram, 0x330e60, 8)() |  | (ram, 0x330e60, 8) | inferred |
| 1 | 0x569ccc | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x8, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x8, 4) | inferred |
| 2 | 0x569cd4 | (ram, 0x320d80, 8)((const, 0x1, 4)) |  | (ram, 0x320d80, 8), (const, 0x1, 4) | inferred |
| 3 | 0x569cd4 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0xb, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0xb, 4) | inferred |
| 4 | 0x569ce0 | (register, 0x108, 1) = int_equal((ram, 0xca95bc, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xca95bc, 1), (const, 0x1, 1) | inferred |
| 5 | 0x569ce4 | if ((register, 0x108, 1)) goto (ram, 0x569cf0, 1) |  | (ram, 0x569cf0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x569cec | (ram, 0x569d00, 8)() |  | (ram, 0x569d00, 8) | inferred |
| 7 | 0x569cec | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x569cec | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x23, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x23, 4) | inferred |
| 9 | 0x569cec | (ram, 0xca95bc, 1) = copy((ram, 0xca95bc, 1)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1) | inferred |
| 10 | 0x569cf4 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x569cf4 | (ram, 0xca95bc, 1) = copy((ram, 0xca95bc, 1)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x569cc4\n0x569ce4"]
    BB1["Block 1\n0x569cf0\n0x569cf4"]
    BB2["Block 2\n0x569ce8\n0x569cec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569cc4 | 0x569ce4 | 0 | 2 |
| 1 | 0x569cf0 | 0x569cf4 | 1 | 0 |
| 2 | 0x569ce8 | 0x569cec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x569cc4\n0x569ce7"]
    BB1["Block 1\n0x569ce8\n0x569cef"]
    BB2["Block 2\n0x569cf0\n0x569cf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x569cc4 | 0x569ce7 | 9 |
| 1 | 0x569ce8 | 0x569cef | 2 |
| 2 | 0x569cf0 | 0x569cf7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330e60, 8) |
| call_arg | callee: (ram, 0x320d80, 8) |
| call_arg | callee: (ram, 0x569d00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteCutsceneData["DeleteCutsceneData"]
    DeleteCutsceneData_caller["DeleteCutsceneData"]
    DeleteCutsceneData_caller --> DeleteCutsceneData
    DeleteCutsceneData_overlay_callee["DeleteCutsceneData_overlay"]
    DeleteCutsceneData -->|"call"| DeleteCutsceneData_overlay_callee
    SetMissionDoesntRequireModel_callee["SetMissionDoesntRequireModel"]
    DeleteCutsceneData -->|"call"| SetMissionDoesntRequireModel_callee
    LoadEverythingBecauseCutsceneDeletedAllOfIt_callee["LoadEverythingBecauseCutsceneDeletedAllOfIt"]
    DeleteCutsceneData -->|"call"| LoadEverythingBecauseCutsceneDeletedAllOfIt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteCutsceneData` | `CCutsceneMgr` | `0x327a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x330e60` | `0x569ccc` | No | Yes | DeleteCutsceneData_overlay |
| `SetMissionDoesntRequireModel` | `CStreaming` | `0x320d80` | `0x569cd4` | No | Yes | SetMissionDoesntRequireModel |
| `LoadEverythingBecauseCutsceneDeletedAllOfIt` | `CCutsceneMgr` | `0x569d00` | `0x569cec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944dd8` | — | — | DATA | No | Yes |
| `0x327a5c` | CCutsceneMgr::DeleteCutsceneData | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x876030` | — | — | INDIRECTION | No | Yes |
| `0x8c5ed8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCutsceneMgr::DeleteCutsceneData | CCutsceneMgr | WRITE | Yes | Yes |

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

