# Function: `Init`

> **Qualified Name:** `ProcObjectMan_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b9f0` |
| **Signature** | `bool8 Init(ProcObjectMan_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `ProcObjectMan_c` |
| **Class** | `ProcObjectMan_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b9f0` .. `0x31b9ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b9f0
 * Qualified namespace: ProcObjectMan_c
 * Class / struct (namespace): ProcObjectMan_c
 * Signature: bool8 Init(ProcObjectMan_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x640438 | ProcObjectMan_c
 * TYPE: ProcObjectMan_c * | ProcObjectMan_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 __thiscall ProcObjectMan_c::Init(ProcObjectMan_c *this)

{
  bool8 bVar1;
  
  bVar1 = Init(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b9fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x640438, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b9fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ProcObjectMan_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b9f0 | — |
| stmt_0 | StmtNode | call | 0x31b9fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x640438, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b9fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b9fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b9fc | (register, 0x4000, 1) = (ram, 0x640438, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x640438, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b9fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b9fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b9f0\n0x31b9fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b9f0 | 0x31b9fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b9f0\n0x31b9ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b9f0 | 0x31b9ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ProcObjectMan_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x640438, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> Init
    Init3_caller["Init3"]
    Init3_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Init3` | `CGame` | `0x65f7f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `ProcObjectMan_c` | `0x640438` | `0x31b9fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5e68` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f86c` | CGame::Init3 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | ProcObjectMan_c::Init | ProcObjectMan_c | DATA | Yes | Yes |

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

