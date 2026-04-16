# Function: `operator_delete`

> **Qualified Name:** `CVehicle::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329c90` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329c90` .. `0x329c9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329c90
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x7a579c | CVehicle
 * TYPE: void * | void
 */

void CVehicle::operator_delete(void *pVoid)

{
  operator_delete(pVoid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329c9c` | **CALL** | `` | `(ram, 0x7a579c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoid | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329c90 | — |
| stmt_0 | StmtNode | call | 0x329c9c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a579c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329c9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329c9c | (ram, 0x7a579c, 8)((register, 0x4000, 8)) |  | (ram, 0x7a579c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329c9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329c90\n0x329c9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329c90 | 0x329c9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329c90\n0x329c9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329c90 | 0x329c9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a579c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    _CBoat_caller["~CBoat"]
    _CBoat_caller --> operator_delete
    _CBmx_caller["~CBmx"]
    _CBmx_caller --> operator_delete
    _CQuadBike_caller["~CQuadBike"]
    _CQuadBike_caller --> operator_delete
    _CAutomobile_caller["~CAutomobile"]
    _CAutomobile_caller --> operator_delete
    _CBike_caller["~CBike"]
    _CBike_caller --> operator_delete
    _CTrain_caller["~CTrain"]
    _CTrain_caller --> operator_delete
    _CPlane_caller["~CPlane"]
    _CPlane_caller --> operator_delete
    _CHeli_caller["~CHeli"]
    _CHeli_caller --> operator_delete
    _CMonsterTruck_caller["~CMonsterTruck"]
    _CMonsterTruck_caller --> operator_delete
    _CTrailer_caller["~CTrailer"]
    _CTrailer_caller --> operator_delete
    operator_delete_callee["operator_delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CBoat` | `CBoat` | `0x78cec8` |
| `~CBmx` | `CBmx` | `0x78a96c` |
| `~CQuadBike` | `CQuadBike` | `0x79daf4` |
| `~CAutomobile` | `CAutomobile` | `0x76ed78` |
| `~CBike` | `CBike` | `0x781784` |
| `~CTrain` | `CTrain` | `0x7a0098` |
| `~CPlane` | `CPlane` | `0x799394` |
| `~CHeli` | `CHeli` | `0x793954` |
| `~CMonsterTruck` | `CMonsterTruck` | `0x797dc8` |
| `~CTrailer` | `CTrailer` | `0x79e72c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CVehicle` | `0x7a579c` | `0x329c9c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76ede4` | CAutomobile::~CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7817d0` | CBike::~CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a9a8` | CBmx::~CBmx | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cf34` | CBoat::~CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793974` | CHeli::~CHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797de8` | CMonsterTruck::~CMonsterTruck | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7993b4` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79db30` | CQuadBike::~CQuadBike | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e74c` | CTrailer::~CTrailer | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a00d4` | CTrain::~CTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CVehicle::operator_delete | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
