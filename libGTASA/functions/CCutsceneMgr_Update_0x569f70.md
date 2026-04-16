# Function: `Update`

> **Qualified Name:** `CCutsceneMgr::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569f70` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x569f70` .. `0x569f87` |

## Function Metadata

**Comment:**

CutsceneMgr.cpp:243
DWARF DIE: 854496
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x569f70
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update_overlay @ 0x331010 | CCutsceneMgr
 */

/* CutsceneMgr.cpp:243
   DWARF DIE: 854496
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCutsceneMgr::Update(void)

{
  if (ms_cutsceneLoadStatus != 0) {
    Update_overlay();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x569f7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xca8920, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x569f7c` | **CBRANCH** | `` | `(ram, 0x569f84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x569f80` | **CALL** | `` | `(ram, 0x331010, 8)` | Direct function call |
| 3 | `0x569f80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x569f80` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x569f80` | **COPY** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4)` | Direct copy/assignment of a value |
| 6 | `0x569f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x569f84` | **COPY** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x569f70 | — |
| block_1 | BlockNode | B1 | 0x569f84 | — |
| block_2 | BlockNode | B2 | 0x569f80 | — |
| stmt_0 | StmtNode | assignment | 0x569f7c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xca8920, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x569f7c | 1 |
| expr_3 | ExprNode | None (ram, 0x569f84, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x569f80 | 2 |
| expr_5 | ExprNode | None (ram, 0x331010, 8) | — | — |
| stmt_6 | StmtNode | return | 0x569f80 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x569f80 | 4 |
| expr_9 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x569f80 | 5 |
| expr_11 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4) | — | — |
| stmt_12 | StmtNode | return | 0x569f84 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x569f84 | 7 |
| expr_15 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x569f7c | (unique, 0x31500, 1) = int_notequal((ram, 0xca8920, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xca8920, 4), (const, 0x0, 4) | inferred |
| 1 | 0x569f7c | if ((unique, 0x31500, 1)) goto (ram, 0x569f84, 1) |  | (ram, 0x569f84, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x569f80 | (ram, 0x331010, 8)() |  | (ram, 0x331010, 8) | inferred |
| 3 | 0x569f80 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x569f80 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x8, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x8, 4) | inferred |
| 5 | 0x569f80 | (ram, 0xca8920, 4) = copy((ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4) | inferred |
| 6 | 0x569f84 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x569f84 | (ram, 0xca8920, 4) = copy((ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x569f70\n0x569f7c"]
    BB1["Block 1\n0x569f84\n0x569f84"]
    BB2["Block 2\n0x569f80\n0x569f80"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569f70 | 0x569f7c | 0 | 2 |
| 1 | 0x569f84 | 0x569f84 | 1 | 0 |
| 2 | 0x569f80 | 0x569f80 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x569f70\n0x569f7f"]
    BB1["Block 1\n0x569f80\n0x569f83"]
    BB2["Block 2\n0x569f84\n0x569f87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x569f70 | 0x569f7f | 4 |
| 1 | 0x569f80 | 0x569f83 | 1 |
| 2 | 0x569f84 | 0x569f87 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331010, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_overlay_callee["Update_overlay"]
    Update -->|"call"| Update_overlay_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CCutsceneMgr` | `0x32ecd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update_overlay` | `CCutsceneMgr` | `0x331010` | `0x569f80` | No | Yes | Update_overlay |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948718` | — | — | DATA | No | Yes |
| `0x32ecdc` | CCutsceneMgr::Update | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x876050` | — | — | INDIRECTION | No | Yes |
| `0x8c5f60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CCutsceneMgr::Update | CCutsceneMgr | DATA | Yes | Yes |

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

