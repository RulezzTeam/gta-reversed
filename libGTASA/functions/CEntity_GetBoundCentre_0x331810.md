# Function: `GetBoundCentre`

> **Qualified Name:** `CEntity::GetBoundCentre`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331810` |
| **Signature** | `void GetBoundCentre(CEntity * this, CVector * centre)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331810` .. `0x33181f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331810
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void GetBoundCentre(CEntity * this, CVector * centre)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundCentre @ 0x5cba6c | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 */

void __thiscall CEntity::GetBoundCentre(CEntity *this,CVector *centre)

{
  GetBoundCentre(this,centre);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33181c` | **CALL** | `` | `(ram, 0x5cba6c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33181c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| centre | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| centre | CVector * | 1 |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331810 | — |
| stmt_0 | StmtNode | call | 0x33181c | 0 |
| expr_1 | ExprNode | None (ram, 0x5cba6c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33181c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33181c | (ram, 0x5cba6c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5cba6c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33181c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331810\n0x33181c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331810 | 0x33181c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331810\n0x33181f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331810 | 0x33181f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | centre | CVector * |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cba6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetBoundCentre["GetBoundCentre"]
    TestSafeForRealObject_caller["TestSafeForRealObject"]
    TestSafeForRealObject_caller --> GetBoundCentre
    IsEntityOccluded_caller["IsEntityOccluded"]
    IsEntityOccluded_caller --> GetBoundCentre
    ProcessShiftSectorList_caller["ProcessShiftSectorList"]
    ProcessShiftSectorList_caller --> GetBoundCentre
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> GetBoundCentre
    ProcessCollisionSectorList_SimpleCar_caller["ProcessCollisionSectorList_SimpleCar"]
    ProcessCollisionSectorList_SimpleCar_caller --> GetBoundCentre
    GetBoundCentre_callee["GetBoundCentre"]
    GetBoundCentre -->|"call"| GetBoundCentre_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestSafeForRealObject` | `CPopulation` | `0x6ce0f8` |
| `IsEntityOccluded` | `CEntity` | `0x7d4b80` |
| `ProcessShiftSectorList` | `CPhysical` | `0x5e4d90` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `ProcessCollisionSectorList_SimpleCar` | `CPhysical` | `0x5e44c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x5cba6c` | `0x33181c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e3070` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e454c` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4df8` | CPhysical::ProcessShiftSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce1bc` | CPopulation::TestSafeForRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4bb8` | CEntity::IsEntityOccluded | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CEntity::GetBoundCentre | CEntity | DATA | Yes | Yes |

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
