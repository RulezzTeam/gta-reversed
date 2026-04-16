# Function: `ApplySpringDampening`

> **Qualified Name:** `CPhysical::ApplySpringDampening`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bb30` |
| **Signature** | `bool ApplySpringDampening(CPhysical * this, float fDampeningScalar, float fSpringForce, CVector * vecDirection, CVector * vecOffset, CVector * vecSpeed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bb30` .. `0x31bb3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bb30
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplySpringDampening(CPhysical * this, float fDampeningScalar, float fSpringForce, CVector * vecDirection, CVector * vecOffset, CVector * vecSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplySpringDampening @ 0x5e8f4c | CPhysical
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

bool __thiscall
CPhysical::ApplySpringDampening
          (CPhysical *this,float fDampeningScalar,float fSpringForce,CVector *vecDirection,
          CVector *vecOffset,CVector *vecSpeed)

{
  bool bVar1;
  
  bVar1 = ApplySpringDampening(this,fDampeningScalar,fSpringForce,vecDirection,vecOffset,vecSpeed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bb3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e8f4c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31bb3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31bb3c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fDampeningScalar | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| vecDirection | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fSpringForce | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| vecSpeed | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| vecOffset | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fDampeningScalar | float | 1 |
| this | CPhysical * | 1 |
| vecDirection | CVector * | 1 |
| fSpringForce | float | 1 |
| vecSpeed | CVector * | 1 |
| vecOffset | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bb30 | — |
| stmt_0 | StmtNode | call | 0x31bb3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5e8f4c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31bb3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31bb3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bb3c | (register, 0x4000, 1) = (ram, 0x5e8f4c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x5e8f4c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31bb3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31bb3c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb30\n0x31bb3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bb30 | 0x31bb3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb30\n0x31bb3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bb30 | 0x31bb3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fDampeningScalar | float |
| parameter | this | CPhysical * |
| parameter | vecDirection | CVector * |
| parameter | fSpringForce | float |
| parameter | vecSpeed | CVector * |
| parameter | vecOffset | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e8f4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ApplySpringDampening["ApplySpringDampening"]
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> ApplySpringDampening
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> ApplySpringDampening
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> ApplySpringDampening
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ApplySpringDampening
    ApplySpringDampening_callee["ApplySpringDampening"]
    ApplySpringDampening -->|"call"| ApplySpringDampening_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSuspension` | `CAutomobile` | `0x78036c` |
| `ProcessSuspension` | `CTrailer` | `0x79eec0` |
| `ProcessSuspension` | `CMonsterTruck` | `0x79859c` |
| `ProcessControl` | `CBike` | `0x782bc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplySpringDampening` | `CPhysical` | `0x5e8f4c` | `0x31bb3c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7804fc` | CAutomobile::ProcessSuspension | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780560` | CAutomobile::ProcessSuspension | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7805b0` | CAutomobile::ProcessSuspension | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780600` | CAutomobile::ProcessSuspension | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783a70` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783aa8` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783ae0` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783b18` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79892c` | CMonsterTruck::ProcessSuspension | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798964` | CMonsterTruck::ProcessSuspension | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79899c` | CMonsterTruck::ProcessSuspension | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7989d4` | CMonsterTruck::ProcessSuspension | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f150` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f1ec` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPhysical::ApplySpringDampening | CPhysical | DATA | Yes | Yes |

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
