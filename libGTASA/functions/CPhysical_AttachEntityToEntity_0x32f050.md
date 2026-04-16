# Function: `AttachEntityToEntity`

> **Qualified Name:** `CPhysical::AttachEntityToEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f050` |
| **Signature** | `CEntity * AttachEntityToEntity(CPhysical * this, CEntity * pEnt, CVector * pVecPos, RtQuat * pQuat)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f050` .. `0x32f05f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f050
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: CEntity * AttachEntityToEntity(CPhysical * this, CEntity * pEnt, CVector * pVecPos, RtQuat * pQuat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AttachEntityToEntity @ 0x5eab18 | CPhysical
 * TYPE: CPhysical * | CPhysical
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: RtQuat * | RtQuat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

CEntity * __thiscall
CPhysical::AttachEntityToEntity(CPhysical *this,CEntity *pEnt,CVector *pVecPos,RtQuat *pQuat)

{
  CEntity *pCVar1;
  
  pCVar1 = AttachEntityToEntity(this,pEnt,pVecPos,pQuat);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f05c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5eab18, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f05c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pVecPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pEnt | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pQuat | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |
| pVecPos | CVector * | 1 |
| pEnt | CEntity * | 1 |
| pQuat | RtQuat * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPhysical * | (register, 0x4000, 8) |
| pCVar1 | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f050 | — |
| stmt_0 | StmtNode | call | 0x32f05c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5eab18, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f05c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f05c | (register, 0x4000, 8) = (ram, 0x5eab18, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x5eab18, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f05c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f050\n0x32f05c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f050 | 0x32f05c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f050\n0x32f05f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f050 | 0x32f05f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |
| parameter | pVecPos | CVector * |
| parameter | pEnt | CEntity * |
| parameter | pQuat | RtQuat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eab18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AttachEntityToEntity["AttachEntityToEntity"]
    Update_caller["Update"]
    Update_caller --> AttachEntityToEntity
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> AttachEntityToEntity
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> AttachEntityToEntity
    AttachEntityToEntity_callee["AttachEntityToEntity"]
    AttachEntityToEntity -->|"call"| AttachEntityToEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CProjectileInfo` | `0x7ff218` |
| `ProcessControl` | `CObject` | `0x63c790` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AttachEntityToEntity` | `CPhysical` | `0x5eab18` | `0x32f05c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63cf2c` | CObject::ProcessControl | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ffab8` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528484` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPhysical::AttachEntityToEntity | CPhysical | DATA | Yes | Yes |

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
