# Function: `~CEntity`

> **Qualified Name:** `CEntity::~CEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cbb0` |
| **Signature** | `void ~CEntity(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cbb0` .. `0x32cbbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cbb0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void ~CEntity(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEntity @ 0x5ca6d0 | CEntity
 * TYPE: CEntity * | CEntity
 */

void __thiscall CEntity::~CEntity(CEntity *this)

{
  ~CEntity(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cbbc` | **CALL** | `` | `(ram, 0x5ca6d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32cbbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cbb0 | — |
| stmt_0 | StmtNode | call | 0x32cbbc | 0 |
| expr_1 | ExprNode | None (ram, 0x5ca6d0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cbbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cbbc | (ram, 0x5ca6d0, 8)((register, 0x4000, 8)) |  | (ram, 0x5ca6d0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32cbbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cbb0\n0x32cbbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cbb0 | 0x32cbbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cbb0\n0x32cbbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cbb0 | 0x32cbbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca6d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEntity["~CEntity"]
    _CPhysical_caller["~CPhysical"]
    _CPhysical_caller --> _CEntity
    _CPhysical_caller["~CPhysical"]
    _CPhysical_caller --> _CEntity
    _CBuilding_caller["~CBuilding"]
    _CBuilding_caller --> _CEntity
    _CAnimatedBuilding_caller["~CAnimatedBuilding"]
    _CAnimatedBuilding_caller --> _CEntity
    _CDummy_caller["~CDummy"]
    _CDummy_caller --> _CEntity
    _CEntity_callee["~CEntity"]
    _CEntity -->|"call"| _CEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPhysical` | `CPhysical` | `0x5e051c` |
| `~CPhysical` | `CPhysical` | `0x5e0568` |
| `~CBuilding` | `CBuilding` | `0x43ad5c` |
| `~CAnimatedBuilding` | `CAnimatedBuilding` | `0x43acb0` |
| `~CDummy` | `CDummy` | `0x5ca4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEntity` | `CEntity` | `0x5ca6d0` | `0x32cbbc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43acc0` | CAnimatedBuilding::~CAnimatedBuilding | CAnimatedBuilding | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ad6c` | CBuilding::~CBuilding | CBuilding | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca4ac` | CDummy::~CDummy | CDummy | UNCONDITIONAL_JUMP | No | Yes |
| `0x5ca4c0` | CDummy::~CDummy | CDummy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e05a8` | CPhysical::~CPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0564` | CPhysical::~CPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CEntity::~CEntity | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
