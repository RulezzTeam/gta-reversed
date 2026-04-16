# Function: `AddCutsceneHead`

> **Qualified Name:** `CCutsceneMgr::AddCutsceneHead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65022c` |
| **Signature** | `CObject * AddCutsceneHead(CObject * pPed, int32 headId)` |
| **Return Type** | `CObject *` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x65022c` .. `0x650233` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1786
DWARF DIE: beb9e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65022c
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: CObject * AddCutsceneHead(CObject * pPed, int32 headId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CObject * | CObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CutsceneMgr_overlay.cpp:1786
   DWARF DIE: beb9e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CObject * CCutsceneMgr::AddCutsceneHead(CObject *pPed,int32 headId)

{
  return (CObject *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65022c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x650230` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | — | — | — |
| headId | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CObject * | 1 |
| headId | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPed | CObject * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65022c | — |
| stmt_0 | StmtNode | assignment | 0x65022c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x650230 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65022c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x650230 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65022c\n0x650230"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65022c | 0x650230 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65022c\n0x650233"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65022c | 0x650233 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CObject * |
| parameter | headId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b280` | — | — | INDIRECTION | No | Yes |
| `0x8db7a0` | — | — | DATA | No | Yes |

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

