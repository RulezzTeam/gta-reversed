# Function: `ProcessTriangleRemoved`

> **Qualified Name:** `ProcObjectMan_c::ProcessTriangleRemoved`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3209b0` |
| **Signature** | `void ProcessTriangleRemoved(ProcObjectMan_c * this, CPlantLocTri * pLocTri)` |
| **Return Type** | `void` |
| **Namespace** | `ProcObjectMan_c` |
| **Class** | `ProcObjectMan_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3209b0` .. `0x3209bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3209b0
 * Qualified namespace: ProcObjectMan_c
 * Class / struct (namespace): ProcObjectMan_c
 * Signature: void ProcessTriangleRemoved(ProcObjectMan_c * this, CPlantLocTri * pLocTri)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessTriangleRemoved @ 0x640808 | ProcObjectMan_c
 * TYPE: CPlantLocTri * | CPlantLocTri
 * TYPE: ProcObjectMan_c * | ProcObjectMan_c
 */

void __thiscall ProcObjectMan_c::ProcessTriangleRemoved(ProcObjectMan_c *this,CPlantLocTri *pLocTri)

{
  ProcessTriangleRemoved(this,pLocTri);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3209bc` | **CALL** | `` | `(ram, 0x640808, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3209bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLocTri | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLocTri | CPlantLocTri * | 1 |
| this | ProcObjectMan_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3209b0 | — |
| stmt_0 | StmtNode | call | 0x3209bc | 0 |
| expr_1 | ExprNode | None (ram, 0x640808, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3209bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3209bc | (ram, 0x640808, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x640808, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3209bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209b0\n0x3209bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209b0 | 0x3209bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209b0\n0x3209bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3209b0 | 0x3209bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLocTri | CPlantLocTri * |
| parameter | this | ProcObjectMan_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x640808, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessTriangleRemoved["ProcessTriangleRemoved"]
    Release_caller["Release"]
    Release_caller --> ProcessTriangleRemoved
    ProcessTriangleRemoved_callee["ProcessTriangleRemoved"]
    ProcessTriangleRemoved -->|"call"| ProcessTriangleRemoved_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Release` | `CPlantLocTri` | `0x490888` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessTriangleRemoved` | `ProcObjectMan_c` | `0x640808` | `0x3209bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4908b4` | CPlantLocTri::Release | CPlantLocTri | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | ProcObjectMan_c::ProcessTriangleRemoved | ProcObjectMan_c | DATA | Yes | Yes |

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

