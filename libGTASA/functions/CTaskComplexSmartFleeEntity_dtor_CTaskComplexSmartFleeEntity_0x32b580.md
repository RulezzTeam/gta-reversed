# Function: `~CTaskComplexSmartFleeEntity`

> **Qualified Name:** `CTaskComplexSmartFleeEntity::~CTaskComplexSmartFleeEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b580` |
| **Signature** | `void ~CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSmartFleeEntity` |
| **Class** | `CTaskComplexSmartFleeEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b580` .. `0x32b58f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b580
 * Qualified namespace: CTaskComplexSmartFleeEntity
 * Class / struct (namespace): CTaskComplexSmartFleeEntity
 * Signature: void ~CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexSmartFleeEntity @ 0x726918 | CTaskComplexSmartFleeEntity
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 */

void __thiscall
CTaskComplexSmartFleeEntity::~CTaskComplexSmartFleeEntity(CTaskComplexSmartFleeEntity *this)

{
  ~CTaskComplexSmartFleeEntity(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b58c` | **CALL** | `` | `(ram, 0x726918, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b58c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexSmartFleeEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b580 | — |
| stmt_0 | StmtNode | call | 0x32b58c | 0 |
| expr_1 | ExprNode | None (ram, 0x726918, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b58c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b58c | (ram, 0x726918, 8)((register, 0x4000, 8)) |  | (ram, 0x726918, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b58c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b580\n0x32b58c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b580 | 0x32b58c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b580\n0x32b58f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b580 | 0x32b58f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSmartFleeEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x726918, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexSmartFleeEntity["~CTaskComplexSmartFleeEntity"]
    ComputeFleePedResponse_caller["ComputeFleePedResponse"]
    ComputeFleePedResponse_caller --> _CTaskComplexSmartFleeEntity
    _CTaskComplexSmartFleeEntity_callee["~CTaskComplexSmartFleeEntity"]
    _CTaskComplexSmartFleeEntity -->|"call"| _CTaskComplexSmartFleeEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x726918` | `0x32b58c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0a9c` | CGroupEventHandler::ComputeFleePedResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexSmartFleeEntity::~CTaskComplexSmartFleeEntity | CTaskComplexSmartFleeEntity | DATA | Yes | Yes |

## Class Context: `CTaskComplexSmartFleeEntity`

```mermaid
classDiagram
    class CTaskComplexSmartFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        float m_fSafeDistance
        CreateTask()
        ~CTaskComplexSmartFleeEntity()
        CTaskComplexSmartFleeEntity()
        CreateTask()
        CTaskComplexSmartFleeEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938608`
