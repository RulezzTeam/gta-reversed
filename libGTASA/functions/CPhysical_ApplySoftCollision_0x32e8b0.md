# Function: `ApplySoftCollision`

> **Qualified Name:** `CPhysical::ApplySoftCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e8b0` |
| **Signature** | `bool ApplySoftCollision(CPhysical * this, CEntity * pEntity, CColPoint * colPoint, float * fImpulseMagnitude)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e8b0` .. `0x32e8bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e8b0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplySoftCollision(CPhysical * this, CEntity * pEntity, CColPoint * colPoint, float * fImpulseMagnitude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplySoftCollision @ 0x5e76fc | CPhysical
 * TYPE: bool | bool
 * TYPE: CPhysical * | CPhysical
 * TYPE: CEntity * | CEntity
 * TYPE: float * | float
 * TYPE: CColPoint * | CColPoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

bool __thiscall
CPhysical::ApplySoftCollision
          (CPhysical *this,CEntity *pEntity,CColPoint *colPoint,float *fImpulseMagnitude)

{
  bool bVar1;
  
  bVar1 = ApplySoftCollision(this,pEntity,colPoint,fImpulseMagnitude);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e8bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e76fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e8bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32e8bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fImpulseMagnitude | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| colPoint | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |
| pEntity | CEntity * | 1 |
| fImpulseMagnitude | float * | 1 |
| colPoint | CColPoint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e8b0 | — |
| stmt_0 | StmtNode | call | 0x32e8bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5e76fc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e8bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e8bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e8bc | (register, 0x4000, 1) = (ram, 0x5e76fc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x5e76fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e8bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32e8bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e8b0\n0x32e8bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e8b0 | 0x32e8bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e8b0\n0x32e8bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e8b0 | 0x32e8bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |
| parameter | pEntity | CEntity * |
| parameter | fImpulseMagnitude | float * |
| parameter | colPoint | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e76fc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ApplySoftCollision["ApplySoftCollision"]
    BladeColSectorList_caller["BladeColSectorList"]
    BladeColSectorList_caller --> ApplySoftCollision
    ApplySoftCollision_callee["ApplySoftCollision"]
    ApplySoftCollision -->|"call"| ApplySoftCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplySoftCollision` | `CPhysical` | `0x5e76fc` | `0x32e8bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7abe50` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPhysical::ApplySoftCollision | CPhysical | DATA | Yes | Yes |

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
