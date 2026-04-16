# Function: `DoesNotCollideWithFlyers`

> **Qualified Name:** `CEntity::DoesNotCollideWithFlyers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3317e0` |
| **Signature** | `bool DoesNotCollideWithFlyers(CEntity * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3317e0` .. `0x3317ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3317e0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool DoesNotCollideWithFlyers(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoesNotCollideWithFlyers @ 0x5cbd30 | CEntity
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

bool __thiscall CEntity::DoesNotCollideWithFlyers(CEntity *this)

{
  bool bVar1;
  
  bVar1 = DoesNotCollideWithFlyers(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3317ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5cbd30, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3317ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3317ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3317e0 | — |
| stmt_0 | StmtNode | call | 0x3317ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5cbd30, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3317ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3317ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3317ec | (register, 0x4000, 1) = (ram, 0x5cbd30, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5cbd30, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3317ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3317ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3317e0\n0x3317ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3317e0 | 0x3317ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3317e0\n0x3317ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3317e0 | 0x3317ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cbd30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoesNotCollideWithFlyers["DoesNotCollideWithFlyers"]
    ProcessShiftSectorList_caller["ProcessShiftSectorList"]
    ProcessShiftSectorList_caller --> DoesNotCollideWithFlyers
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> DoesNotCollideWithFlyers
    CheckCameraCollisionBuildings_caller["CheckCameraCollisionBuildings"]
    CheckCameraCollisionBuildings_caller --> DoesNotCollideWithFlyers
    SpecialEntityPreCollisionStuff_caller["SpecialEntityPreCollisionStuff"]
    SpecialEntityPreCollisionStuff_caller --> DoesNotCollideWithFlyers
    DoesNotCollideWithFlyers_callee["DoesNotCollideWithFlyers"]
    DoesNotCollideWithFlyers -->|"call"| DoesNotCollideWithFlyers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessShiftSectorList` | `CPhysical` | `0x5e4d90` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `CheckCameraCollisionBuildings` | `CCollision` | `0x4a14c0` |
| `SpecialEntityPreCollisionStuff` | `CVehicle` | `0x7a60b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoesNotCollideWithFlyers` | `CEntity` | `0x5cbd30` | `0x3317ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a157c` | CCollision::CheckCameraCollisionBuildings | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3b24` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5108` | CPhysical::ProcessShiftSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a61b4` | CVehicle::SpecialEntityPreCollisionStuff | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CEntity::DoesNotCollideWithFlyers | CEntity | DATA | Yes | Yes |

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
