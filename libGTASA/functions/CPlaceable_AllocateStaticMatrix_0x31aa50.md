# Function: `AllocateStaticMatrix`

> **Qualified Name:** `CPlaceable::AllocateStaticMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31aa50` |
| **Signature** | `void AllocateStaticMatrix(CPlaceable * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31aa50` .. `0x31aa5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31aa50
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void AllocateStaticMatrix(CPlaceable * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateStaticMatrix @ 0x5ec354 | CPlaceable
 * TYPE: CPlaceable * | CPlaceable
 */

void __thiscall CPlaceable::AllocateStaticMatrix(CPlaceable *this)

{
  AllocateStaticMatrix(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31aa5c` | **CALL** | `` | `(ram, 0x5ec354, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31aa5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaceable * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31aa50 | — |
| stmt_0 | StmtNode | call | 0x31aa5c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ec354, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31aa5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31aa5c | (ram, 0x5ec354, 8)((register, 0x4000, 8)) |  | (ram, 0x5ec354, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31aa5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aa50\n0x31aa5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31aa50 | 0x31aa5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aa50\n0x31aa5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31aa50 | 0x31aa5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceable * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ec354, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateStaticMatrix["AllocateStaticMatrix"]
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> AllocateStaticMatrix
    CPhysical_caller["CPhysical"]
    CPhysical_caller --> AllocateStaticMatrix
    AddObject_caller["AddObject"]
    AddObject_caller --> AllocateStaticMatrix
    AllocateStaticMatrix_callee["AllocateStaticMatrix"]
    AllocateStaticMatrix -->|"call"| AllocateStaticMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadObjectInstance` | `CFileLoader` | `0x5d20fc` |
| `CPhysical` | `CPhysical` | `0x5e044c` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateStaticMatrix` | `CPlaceable` | `0x5ec354` | `0x31aa5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e0478` | CPhysical::CPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2378` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d244c` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fbdc` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPlaceable::AllocateStaticMatrix | CPlaceable | DATA | Yes | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`
