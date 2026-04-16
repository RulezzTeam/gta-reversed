# Function: `CTaskComplexWander`

> **Qualified Name:** `CTaskComplexWander::CTaskComplexWander`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d3a0` |
| **Signature** | `void CTaskComplexWander(CTaskComplexWander * this, int iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d3a0` .. `0x32d3af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d3a0
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: void CTaskComplexWander(CTaskComplexWander * this, int iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexWander @ 0x736be8 | CTaskComplexWander
 * TYPE: typedef UINT8 uchar | typedef UINT8 uchar
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: bool | bool
 */

void __thiscall
CTaskComplexWander::CTaskComplexWander
          (CTaskComplexWander *this,int iMoveState,UINT8 iDir,bool bWanderSensibly,
          float targetRadius)

{
  CTaskComplexWander(this,iMoveState,iDir,bWanderSensibly,targetRadius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d3ac` | **CALL** | `` | `(ram, 0x736be8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32d3ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDir | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| targetRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bWanderSensibly | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDir | typedef UINT8 uchar | 1 |
| iMoveState | int | 1 |
| targetRadius | float | 1 |
| this | CTaskComplexWander * | 1 |
| bWanderSensibly | bool | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d3a0 | — |
| stmt_0 | StmtNode | call | 0x32d3ac | 0 |
| expr_1 | ExprNode | None (ram, 0x736be8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d3ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d3ac | (ram, 0x736be8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x5000, 4)) |  | (ram, 0x736be8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32d3ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d3a0\n0x32d3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d3a0 | 0x32d3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d3a0\n0x32d3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d3a0 | 0x32d3af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDir | typedef UINT8 uchar |
| parameter | iMoveState | int |
| parameter | targetRadius | float |
| parameter | this | CTaskComplexWander * |
| parameter | bWanderSensibly | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x736be8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWander["CTaskComplexWander"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexWander
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexWander
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> CTaskComplexWander
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexWander
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexWander
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexWander
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> CTaskComplexWander
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexWander
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplexWander
    CTaskInteriorBeInShop_caller["CTaskInteriorBeInShop"]
    CTaskInteriorBeInShop_caller --> CTaskComplexWander
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CTaskComplexWander
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplexWander
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplexWander
    CTaskComplexWanderFlee_caller["CTaskComplexWanderFlee"]
    CTaskComplexWanderFlee_caller --> CTaskComplexWander
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexWander
    SendDownSwat_caller["SendDownSwat"]
    SendDownSwat_caller --> CTaskComplexWander
    Update_caller["Update"]
    Update_caller --> CTaskComplexWander
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexWander
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplexWander
    AddPed_caller["AddPed"]
    AddPed_caller --> CTaskComplexWander
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexWander
    CTaskComplexWander_callee["CTaskComplexWander"]
    CTaskComplexWander -->|"call"| CTaskComplexWander_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexBeInCouple` | `0x751f78` |
| `CreateSubTask` | `CTaskComplexSmartFleePoint` | `0x72627c` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` |
| `CreateNextSubTask` | `CTaskComplexCopInCar` | `0x75d068` |
| `CreateNextSubTask` | `CTaskComplexPartner` | `0x74f1b4` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `CreateSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722c9c` |
| `Clone` | `CTaskComplexWanderFlee` | `0x727c70` |
| `CTaskInteriorBeInShop` | `CTaskInteriorBeInShop` | `0x7410c0` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `Clone` | `CTaskInteriorBeInShop` | `0x741160` |
| `Clone` | `CTaskComplexBeCop` | `0x52de3c` |
| `CTaskComplexWanderFlee` | `CTaskComplexWanderFlee` | `0x7250c4` |
| `CreateSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765adc` |
| `SendDownSwat` | `CHeli` | `0x794284` |
| `Update` | `CSetPiece` | `0x52cddc` |
| `CreateSubTask` | `CTaskComplexFleeAnyMeans` | `0x7275c8` |
| `Clone` | `CTaskComplexWanderMedic` | `0x725054` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `CreateNextSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x72281c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x736be8` | `0x32d3ac` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52de90` | CTaskComplexBeCop::Clone | CTaskComplexBeCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72508c` | CTaskComplexWanderMedic::Clone | CTaskComplexWanderMedic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7250e4` | CTaskComplexWanderFlee::CTaskComplexWanderFlee | CTaskComplexWanderFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727ca4` | CTaskComplexWanderFlee::Clone | CTaskComplexWanderFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef044` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccc64` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cee44` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722984` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722d7c` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7263c4` | CTaskComplexSmartFleePoint::CreateSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727768` | CTaskComplexFleeAnyMeans::CreateSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74110c` | CTaskInteriorBeInShop::CTaskInteriorBeInShop | CTaskInteriorBeInShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7411b8` | CTaskInteriorBeInShop::Clone | CTaskInteriorBeInShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752048` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cf7c` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d208` | CTaskComplexCopInCar::CreateNextSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765ca0` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794554` | CHeli::SendDownSwat | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f690` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d318` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d498` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d5b4` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5217f0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5233e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523464` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexWander::CTaskComplexWander | CTaskComplexWander | DATA | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
