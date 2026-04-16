# Function: `GetIsTouching`

> **Qualified Name:** `CEntity::GetIsTouching`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d990` |
| **Signature** | `bool GetIsTouching(CEntity * this, CVector * centre, float radius)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d990` .. `0x31d99f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d990
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool GetIsTouching(CEntity * this, CVector * centre, float radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsTouching @ 0x5cd1d4 | CEntity
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

bool __thiscall CEntity::GetIsTouching(CEntity *this,CVector *centre,float radius)

{
  bool bVar1;
  
  bVar1 = GetIsTouching(this,centre,radius);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d99c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5cd1d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31d99c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31d99c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| radius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| centre | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |
| radius | float | 1 |
| centre | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d990 | — |
| stmt_0 | StmtNode | call | 0x31d99c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5cd1d4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d99c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d99c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d99c | (register, 0x4000, 1) = (ram, 0x5cd1d4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x5cd1d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31d99c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31d99c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d990\n0x31d99c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d990 | 0x31d99c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d990\n0x31d99f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d990 | 0x31d99f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |
| parameter | radius | float |
| parameter | centre | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cd1d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsTouching["GetIsTouching"]
    TestSafeForRealObject_caller["TestSafeForRealObject"]
    TestSafeForRealObject_caller --> GetIsTouching
    ProcessShiftSectorList_caller["ProcessShiftSectorList"]
    ProcessShiftSectorList_caller --> GetIsTouching
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> GetIsTouching
    ProcessCollisionSectorList_SimpleCar_caller["ProcessCollisionSectorList_SimpleCar"]
    ProcessCollisionSectorList_SimpleCar_caller --> GetIsTouching
    GetIsTouching_callee["GetIsTouching"]
    GetIsTouching -->|"call"| GetIsTouching_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestSafeForRealObject` | `CPopulation` | `0x6ce0f8` |
| `ProcessShiftSectorList` | `CPhysical` | `0x5e4d90` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `ProcessCollisionSectorList_SimpleCar` | `CPhysical` | `0x5e44c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsTouching` | `CEntity` | `0x5cd1d4` | `0x31d99c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e31c0` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4638` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5084` | CPhysical::ProcessShiftSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce2bc` | CPopulation::TestSafeForRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CEntity::GetIsTouching | CEntity | DATA | Yes | Yes |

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
