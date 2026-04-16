# Function: `~CPhysical`

> **Qualified Name:** `CPhysical::~CPhysical`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323cc0` |
| **Signature** | `void ~CPhysical(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323cc0` .. `0x323ccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323cc0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ~CPhysical(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CPhysical @ 0x5e051c | CPhysical
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CPhysical::~CPhysical(CPhysical *this)

{
  ~CPhysical(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323ccc` | **CALL** | `` | `(ram, 0x5e051c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323ccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323cc0 | — |
| stmt_0 | StmtNode | call | 0x323ccc | 0 |
| expr_1 | ExprNode | None (ram, 0x5e051c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323ccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323ccc | (ram, 0x5e051c, 8)((register, 0x4000, 8)) |  | (ram, 0x5e051c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323ccc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323cc0\n0x323ccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323cc0 | 0x323ccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323cc0\n0x323ccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323cc0 | 0x323ccf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e051c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPhysical["~CPhysical"]
    _CObject_caller["~CObject"]
    _CObject_caller --> _CPhysical
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> _CPhysical
    _CPed_caller["~CPed"]
    _CPed_caller --> _CPhysical
    _CPhysical_callee["~CPhysical"]
    _CPhysical -->|"call"| _CPhysical_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CObject` | `CObject` | `0x63bda0` |
| `~CVehicle` | `CVehicle` | `0x7a5420` |
| `~CPed` | `CPed` | `0x69541c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CPhysical` | `CPhysical` | `0x5e051c` | `0x323ccc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63bf80` | CObject::~CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6955d0` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5650` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPhysical::~CPhysical | CPhysical | DATA | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
