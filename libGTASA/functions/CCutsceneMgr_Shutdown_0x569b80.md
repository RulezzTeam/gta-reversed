# Function: `Shutdown`

> **Qualified Name:** `CCutsceneMgr::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569b80` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x569b80` .. `0x569bbf` |

## Function Metadata

**Comment:**

CutsceneMgr.cpp:73
DWARF DIE: 85296c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x569b80
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CDirectory @ 0x3313d0 | CDirectory
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CDirectory * | CDirectory
 */

/* CutsceneMgr.cpp:73
   DWARF DIE: 85296c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::Shutdown(void)

{
  CDirectory *pCVar1;
  
  pCVar1 = ms_pCutsceneDir;
  if (ms_pCutsceneDir != (CDirectory *)0x0) {
    CDirectory::~CDirectory(ms_pCutsceneDir);
    operator_delete(pCVar1);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x569b80` | **COPY** | `(unique, 0x10000013, 8)` | `(ram, 0xca8930, 8)` | Direct copy/assignment of a value |
| 1 | `0x569b98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xca8930, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x569b98` | **CBRANCH** | `` | `(ram, 0x569bb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x569ba0` | **CALL** | `` | `(ram, 0x3313d0, 8), (ram, 0xca8930, 8)` | Direct function call |
| 4 | `0x569ba0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x569bb0` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000013, 8)` | Direct function call |
| 6 | `0x569bb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x569bb0` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x569bb0` | **COPY** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8)` | Direct copy/assignment of a value |
| 9 | `0x569bbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x569bbc` | **COPY** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000013, 8) | ? | — | 36 | 78 | 42 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x569b80 | — |
| block_1 | BlockNode | B1 | 0x569bb4 | — |
| block_2 | BlockNode | B2 | 0x569b9c | — |
| stmt_0 | StmtNode | assignment | 0x569b80 | 0 |
| expr_1 | ExprNode | (unique, 0x10000013, 8) (ram, 0xca8930, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x569b98 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0xca8930, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x569b98 | 2 |
| expr_5 | ExprNode | None (ram, 0x569bb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x569ba0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3313d0, 8), (ram, 0xca8930, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x569ba0 | 4 |
| expr_9 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | call | 0x569bb0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | return | 0x569bb0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x569bb0 | 7 |
| expr_15 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x569bb0 | 8 |
| expr_17 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8) | — | — |
| stmt_18 | StmtNode | return | 0x569bbc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x569bbc | 10 |
| expr_21 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x569b80 | (unique, 0x10000013, 8) = copy((ram, 0xca8930, 8)) | (unique, 0x10000013, 8) | (ram, 0xca8930, 8) | inferred |
| 1 | 0x569b98 | (unique, 0x31600, 1) = int_notequal((ram, 0xca8930, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xca8930, 8), (const, 0x0, 8) | inferred |
| 2 | 0x569b98 | if ((unique, 0x31600, 1)) goto (ram, 0x569bb4, 1) |  | (ram, 0x569bb4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x569ba0 | (ram, 0x3313d0, 8)((ram, 0xca8930, 8)) |  | (ram, 0x3313d0, 8), (ram, 0xca8930, 8) | inferred |
| 4 | 0x569ba0 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x19, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x19, 4) | inferred |
| 5 | 0x569bb0 | (ram, 0x3209a0, 8)((unique, 0x10000013, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x10000013, 8) | inferred |
| 6 | 0x569bb0 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x569bb0 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x24, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x24, 4) | inferred |
| 8 | 0x569bb0 | (ram, 0xca8930, 8) = copy((ram, 0xca8930, 8)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8) | inferred |
| 9 | 0x569bbc | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x569bbc | (ram, 0xca8930, 8) = copy((ram, 0xca8930, 8)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x569b80\n0x569b98"]
    BB1["Block 1\n0x569bb4\n0x569bbc"]
    BB2["Block 2\n0x569b9c\n0x569bb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569b80 | 0x569b98 | 0 | 2 |
| 1 | 0x569bb4 | 0x569bbc | 1 | 0 |
| 2 | 0x569b9c | 0x569bb0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x569b80\n0x569b9b"]
    BB1["Block 1\n0x569b9c\n0x569bb3"]
    BB2["Block 2\n0x569bb4\n0x569bbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x569b80 | 0x569b9b | 7 |
| 1 | 0x569b9c | 0x569bb3 | 6 |
| 2 | 0x569bb4 | 0x569bbf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3313d0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    _CDirectory_callee["~CDirectory"]
    Shutdown -->|"call"| _CDirectory_callee
    operator_delete_callee["operator.delete"]
    Shutdown -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CCutsceneMgr` | `0x32f630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CDirectory` | `CDirectory` | `0x3313d0` | `0x569ba0` | No | Yes | ~CDirectory |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x569bb0` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948bc8` | — | — | DATA | No | Yes |
| `0x32f63c` | CCutsceneMgr::Shutdown | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x876010` | — | — | INDIRECTION | No | Yes |
| `0x8c5e58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCutsceneMgr::Shutdown | CCutsceneMgr | WRITE | Yes | Yes |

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

