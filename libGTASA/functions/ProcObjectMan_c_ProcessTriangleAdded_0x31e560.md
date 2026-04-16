# Function: `ProcessTriangleAdded`

> **Qualified Name:** `ProcObjectMan_c::ProcessTriangleAdded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e560` |
| **Signature** | `bool8 ProcessTriangleAdded(ProcObjectMan_c * this, CPlantLocTri * pLocTri)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `ProcObjectMan_c` |
| **Class** | `ProcObjectMan_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e560` .. `0x31e56f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e560
 * Qualified namespace: ProcObjectMan_c
 * Class / struct (namespace): ProcObjectMan_c
 * Signature: bool8 ProcessTriangleAdded(ProcObjectMan_c * this, CPlantLocTri * pLocTri)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessTriangleAdded @ 0x640780 | ProcObjectMan_c
 * TYPE: CPlantLocTri * | CPlantLocTri
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: ProcObjectMan_c * | ProcObjectMan_c
 */

bool8 __thiscall ProcObjectMan_c::ProcessTriangleAdded(ProcObjectMan_c *this,CPlantLocTri *pLocTri)

{
  bool8 bVar1;
  
  bVar1 = ProcessTriangleAdded(this,pLocTri);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e56c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x640780, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e56c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31e56c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLocTri | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLocTri | CPlantLocTri * | 1 |
| this | ProcObjectMan_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e560 | — |
| stmt_0 | StmtNode | call | 0x31e56c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x640780, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31e56c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e56c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e56c | (register, 0x4000, 1) = (ram, 0x640780, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x640780, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e56c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31e56c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e560\n0x31e56c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e560 | 0x31e56c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e560\n0x31e56f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e560 | 0x31e56f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLocTri | CPlantLocTri * |
| parameter | this | ProcObjectMan_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x640780, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessTriangleAdded["ProcessTriangleAdded"]
    _ProcessEntryCollisionDataSections_RemoveLocTris_caller["_ProcessEntryCollisionDataSections_RemoveLocTris"]
    _ProcessEntryCollisionDataSections_RemoveLocTris_caller --> ProcessTriangleAdded
    _ProcessEntryCollisionDataSections_AddLocTris_caller["_ProcessEntryCollisionDataSections_AddLocTris"]
    _ProcessEntryCollisionDataSections_AddLocTris_caller --> ProcessTriangleAdded
    ProcessTriangleAdded_callee["ProcessTriangleAdded"]
    ProcessTriangleAdded -->|"call"| ProcessTriangleAdded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_ProcessEntryCollisionDataSections_RemoveLocTris` | `CPlantMgr` | `0x49029c` |
| `_ProcessEntryCollisionDataSections_AddLocTris` | `CPlantMgr` | `0x4904c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessTriangleAdded` | `ProcObjectMan_c` | `0x640780` | `0x31e56c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49032c` | CPlantMgr::_ProcessEntryCollisionDataSections_RemoveLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490804` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | ProcObjectMan_c::ProcessTriangleAdded | ProcObjectMan_c | DATA | Yes | Yes |

## Class Context: `ProcObjectMan_c`

```mermaid
classDiagram
    class ProcObjectMan_c {
        int32 m_numAllocatedMatrices
        int32 m_numProcSurfaceInfos
        ProcSurfaceInfo_c[128] m_procSurfaceInfos
        EntityItem_c[512] m_entityItems
        List_c m_entityPool
        Init()
        ProcessTriangleAdded()
        ProcessTriangleRemoved()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

