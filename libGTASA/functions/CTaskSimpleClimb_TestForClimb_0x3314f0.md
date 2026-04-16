# Function: `TestForClimb`

> **Qualified Name:** `CTaskSimpleClimb::TestForClimb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3314f0` |
| **Signature** | `CEntity * TestForClimb(CPed * pPed, CVector * vecTargetPos, float * fGrabHeading, uint8 * nSurfaceType, bool bLaunch)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3314f0` .. `0x3314ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3314f0
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: CEntity * TestForClimb(CPed * pPed, CVector * vecTargetPos, float * fGrabHeading, uint8 * nSurfaceType, bool bLaunch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestForClimb @ 0x745c20 | CTaskSimpleClimb
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: uint8 * | uint8
 * TYPE: float * | float
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEntity * CTaskSimpleClimb::TestForClimb
                    (CPed *pPed,CVector *vecTargetPos,float *fGrabHeading,uint8 *nSurfaceType,
                    bool bLaunch)

{
  CEntity *pCVar1;
  
  pCVar1 = TestForClimb(pPed,vecTargetPos,fGrabHeading,nSurfaceType,bLaunch);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3314fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x745c20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3314fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecTargetPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nSurfaceType | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| fGrabHeading | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bLaunch | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecTargetPos | CVector * | 1 |
| pPed | CPed * | 1 |
| nSurfaceType | uint8 * | 1 |
| fGrabHeading | float * | 1 |
| bLaunch | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPed | CPed * | (register, 0x4000, 8) |
| pCVar1 | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3314f0 | — |
| stmt_0 | StmtNode | call | 0x3314fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x745c20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3314fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3314fc | (register, 0x4000, 8) = (ram, 0x745c20, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x745c20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3314fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3314f0\n0x3314fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3314f0 | 0x3314fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3314f0\n0x3314ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3314f0 | 0x3314ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecTargetPos | CVector * |
| parameter | pPed | CPed * |
| parameter | nSurfaceType | uint8 * |
| parameter | fGrabHeading | float * |
| parameter | bLaunch | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x745c20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestForClimb["TestForClimb"]
    ProcessControlAI_caller["ProcessControlAI"]
    ProcessControlAI_caller --> TestForClimb
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> TestForClimb
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> TestForClimb
    ProcessSwimAnims_caller["ProcessSwimAnims"]
    ProcessSwimAnims_caller --> TestForClimb
    TestForClimb_callee["TestForClimb"]
    TestForClimb -->|"call"| TestForClimb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlAI` | `CTaskSimpleSwim` | `0x756620` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestForClimb` | `CTaskSimpleClimb` | `0x745c20` | `0x3314fc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553d24` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755cdc` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7568dc` | CTaskSimpleSwim::ProcessControlAI | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7579fc` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleClimb::TestForClimb | CTaskSimpleClimb | DATA | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
