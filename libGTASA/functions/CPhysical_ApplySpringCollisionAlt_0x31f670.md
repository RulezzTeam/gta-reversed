# Function: `ApplySpringCollisionAlt`

> **Qualified Name:** `CPhysical::ApplySpringCollisionAlt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f670` |
| **Signature** | `bool ApplySpringCollisionAlt(CPhysical * this, float fSpringStrength, CVector * vecDirection, CVector * vecOffset, float fCompressionRatio, float fSuspensionBias, CVector * vecColNormal, float * fImpulseMagnitude)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f670` .. `0x31f67f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f670
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplySpringCollisionAlt(CPhysical * this, float fSpringStrength, CVector * vecDirection, CVector * vecOffset, float fCompressionRatio, float fSuspensionBias, CVector * vecColNormal, float * fImpulseMagnitude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplySpringCollisionAlt @ 0x5e8e7c | CPhysical
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

bool __thiscall
CPhysical::ApplySpringCollisionAlt
          (CPhysical *this,float fSpringStrength,CVector *vecDirection,CVector *vecOffset,
          float fCompressionRatio,float fSuspensionBias,CVector *vecColNormal,
          float *fImpulseMagnitude)

{
  bool bVar1;
  
  bVar1 = ApplySpringCollisionAlt
                    (this,fSpringStrength,vecDirection,vecOffset,fCompressionRatio,fSuspensionBias,
                     vecColNormal,fImpulseMagnitude);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f67c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e8e7c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31f67c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31f67c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecColNormal | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| fSuspensionBias | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| fImpulseMagnitude | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| vecDirection | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fSpringStrength | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fCompressionRatio | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| vecOffset | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecColNormal | CVector * | 1 |
| fSuspensionBias | float | 1 |
| fImpulseMagnitude | float * | 1 |
| this | CPhysical * | 1 |
| vecDirection | CVector * | 1 |
| fSpringStrength | float | 1 |
| fCompressionRatio | float | 1 |
| vecOffset | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 10

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f670 | — |
| stmt_0 | StmtNode | call | 0x31f67c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5e8e7c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f67c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f67c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f67c | (register, 0x4000, 1) = (ram, 0x5e8e7c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x5e8e7c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31f67c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31f67c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f670\n0x31f67c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f670 | 0x31f67c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f670\n0x31f67f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f670 | 0x31f67f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecColNormal | CVector * |
| parameter | fSuspensionBias | float |
| parameter | fImpulseMagnitude | float * |
| parameter | this | CPhysical * |
| parameter | vecDirection | CVector * |
| parameter | fSpringStrength | float |
| parameter | fCompressionRatio | float |
| parameter | vecOffset | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e8e7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ApplySpringCollisionAlt["ApplySpringCollisionAlt"]
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> ApplySpringCollisionAlt
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> ApplySpringCollisionAlt
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> ApplySpringCollisionAlt
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ApplySpringCollisionAlt
    ApplySpringCollisionAlt_callee["ApplySpringCollisionAlt"]
    ApplySpringCollisionAlt -->|"call"| ApplySpringCollisionAlt_callee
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
| `ApplySpringCollisionAlt` | `CPhysical` | `0x5e8e7c` | `0x31f67c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7809d0` | CAutomobile::ProcessSuspension | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7837e8` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798760` | CMonsterTruck::ProcessSuspension | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7987a4` | CMonsterTruck::ProcessSuspension | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7987e0` | CMonsterTruck::ProcessSuspension | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798820` | CMonsterTruck::ProcessSuspension | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79efa4` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f04c` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPhysical::ApplySpringCollisionAlt | CPhysical | DATA | Yes | Yes |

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
