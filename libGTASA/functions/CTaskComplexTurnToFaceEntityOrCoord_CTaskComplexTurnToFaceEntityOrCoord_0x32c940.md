# Function: `CTaskComplexTurnToFaceEntityOrCoord`

> **Qualified Name:** `CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c940` |
| **Signature** | `void CTaskComplexTurnToFaceEntityOrCoord(CTaskComplexTurnToFaceEntityOrCoord * this, CEntity * pEntity, float fHeadingChangeRateFrac, float fHeadingTolerance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Class** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c940` .. `0x32c94f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c940
 * Qualified namespace: CTaskComplexTurnToFaceEntityOrCoord
 * Class / struct (namespace): CTaskComplexTurnToFaceEntityOrCoord
 * Signature: void CTaskComplexTurnToFaceEntityOrCoord(CTaskComplexTurnToFaceEntityOrCoord * this, CEntity * pEntity, float fHeadingChangeRateFrac, float fHeadingTolerance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x73bb6c | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 */

void __thiscall
CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
          (CTaskComplexTurnToFaceEntityOrCoord *this,CEntity *pEntity,float fHeadingChangeRateFrac,
          float fHeadingTolerance)

{
  CTaskComplexTurnToFaceEntityOrCoord(this,pEntity,fHeadingChangeRateFrac,fHeadingTolerance);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c94c` | **CALL** | `` | `(ram, 0x73bb6c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c94c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fHeadingTolerance | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fHeadingChangeRateFrac | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexTurnToFaceEntityOrCoord * | 1 |
| pEntity | CEntity * | 1 |
| fHeadingTolerance | float | 1 |
| fHeadingChangeRateFrac | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c940 | — |
| stmt_0 | StmtNode | call | 0x32c94c | 0 |
| expr_1 | ExprNode | None (ram, 0x73bb6c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c94c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c94c | (ram, 0x73bb6c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x73bb6c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c94c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c940\n0x32c94c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c940 | 0x32c94c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c940\n0x32c94f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c940 | 0x32c94f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexTurnToFaceEntityOrCoord * |
| parameter | pEntity | CEntity * |
| parameter | fHeadingTolerance | float |
| parameter | fHeadingChangeRateFrac | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73bb6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexTurnToFaceEntityOrCoord["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskComplexTurnToFaceEntityOrCoord
    ComputeShotFiredResponse_caller["ComputeShotFiredResponse"]
    ComputeShotFiredResponse_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CTaskComplexTurnToFaceEntityOrCoord
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CTaskComplexTurnToFaceEntityOrCoord -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x690448` |
| `GetPartnerSequence` | `CTaskComplexPartnerChat` | `0x7507c8` |
| `CreateSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x70177c` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68df1c` |
| `CreateTask` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x689fbc` |
| `GetPartnerSequence` | `CTaskComplexPartnerDeal` | `0x74fe18` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6929d8` |
| `CreateFirstSubTask` | `CTaskComplexGangJoinRespond` | `0x72f8c0` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x691708` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68f194` |
| `CreateFirstSubTask` | `CTaskComplexSignalAtPed` | `0x72e304` |
| `GetPartnerSequence` | `CTaskComplexPartnerGreet` | `0x750120` |
| `ComputeShotFiredResponse` | `CEventHandler` | `0x555ad0` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5168` |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5554` |
| `CreateNextSubTask` | `CTaskComplexGangLeader` | `0x7286f8` |
| `ControlSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6eda54` |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` |
| `CreateFirstSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed600` |
| `GetPartnerSequence` | `CTaskComplexPartnerShove` | `0x7510d0` |
| `CreateFirstSubTask` | `CTaskComplexPassObject` | `0x72f468` |
| `CreateNextSubTask` | `CTaskComplexStareAtPed` | `0x72da24` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c9d4` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fed20` |
| `CreateSubTask` | `CTaskComplexRoadRage` | `0x6ebd1c` |
| `CreateNextSubTask` | `CTaskComplexPartner` | `0x74f1b4` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x693ca8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bb6c` | `0x32c94c` | No | No |  |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fee6c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fef18` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cb24` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cbd0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a11c` | CTaskComplexTurnToFaceEntityOrCoord::CreateTask | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e040` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e0ec` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f2e4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f390` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690598` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690644` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691858` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691904` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692b28` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692bd4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693df8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693ea4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555c18` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e51e8` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5750` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebd8c` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed758` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edc54` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701948` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7287b8` | CTaskComplexGangLeader::CreateNextSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a06c` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dac4` | CTaskComplexStareAtPed::CreateNextSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e404` | CTaskComplexSignalAtPed::CreateFirstSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f5dc` | CTaskComplexPassObject::CreateFirstSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f904` | CTaskComplexGangJoinRespond::CreateFirstSubTask | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ff70` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fe64` | CTaskComplexPartnerDeal::GetPartnerSequence | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750174` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750824` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751118` | CTaskComplexPartnerShove::GetPartnerSequence | CTaskComplexPartnerShove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f34c` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522ff8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord | CTaskComplexTurnToFaceEntityOrCoord | DATA | Yes | Yes |

## Class Context: `CTaskComplexTurnToFaceEntityOrCoord`

```mermaid
classDiagram
    class CTaskComplexTurnToFaceEntityOrCoord {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        bool m_bFacingEntity
        CVector m_vTarget
        float m_fHeadingChangeRateFrac
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939620`
