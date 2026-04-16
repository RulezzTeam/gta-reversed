# Function: `CPlaceable`

> **Qualified Name:** `CPlaceable::CPlaceable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328820` |
| **Signature** | `void CPlaceable(CPlaceable * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328820` .. `0x32882f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328820
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void CPlaceable(CPlaceable * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPlaceable @ 0x5ebd58 | CPlaceable
 * TYPE: CPlaceable * | CPlaceable
 */

void __thiscall CPlaceable::CPlaceable(CPlaceable *this)

{
  CPlaceable(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32882c` | **CALL** | `` | `(ram, 0x5ebd58, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32882c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328820 | — |
| stmt_0 | StmtNode | call | 0x32882c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ebd58, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32882c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32882c | (ram, 0x5ebd58, 8)((register, 0x4000, 8)) |  | (ram, 0x5ebd58, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32882c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328820\n0x32882c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328820 | 0x32882c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328820\n0x32882f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328820 | 0x32882f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceable * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ebd58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CPlaceable["CPlaceable"]
    CEntity_caller["CEntity"]
    CEntity_caller --> CPlaceable
    CCamera_caller["CCamera"]
    CCamera_caller --> CPlaceable
    CPlaceable_callee["CPlaceable"]
    CPlaceable -->|"call"| CPlaceable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEntity` | `CEntity` | `0x5ca668` |
| `CCamera` | `CCamera` | `0x5b49e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPlaceable` | `CPlaceable` | `0x5ebd58` | `0x32882c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca678` | CEntity::CEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b49f8` | CCamera::CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPlaceable::CPlaceable | CPlaceable | DATA | Yes | Yes |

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
