# Function: `CEventAcquaintancePed`

> **Qualified Name:** `CEventAcquaintancePed::CEventAcquaintancePed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a950` |
| **Signature** | `void CEventAcquaintancePed(CEventAcquaintancePed * this, CPed * pAcquaintancePed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventAcquaintancePed` |
| **Class** | `CEventAcquaintancePed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a950` .. `0x31a95f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a950
 * Qualified namespace: CEventAcquaintancePed
 * Class / struct (namespace): CEventAcquaintancePed
 * Signature: void CEventAcquaintancePed(CEventAcquaintancePed * this, CPed * pAcquaintancePed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventAcquaintancePed @ 0x548124 | CEventAcquaintancePed
 * TYPE: CPed * | CPed
 * TYPE: CEventAcquaintancePed * | CEventAcquaintancePed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventAcquaintancePed::CEventAcquaintancePed(CEventAcquaintancePed *this,CPed *pAcquaintancePed)

{
  CEventAcquaintancePed(this,pAcquaintancePed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a95c` | **CALL** | `` | `(ram, 0x548124, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31a95c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAcquaintancePed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAcquaintancePed | CPed * | 1 |
| this | CEventAcquaintancePed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a950 | — |
| stmt_0 | StmtNode | call | 0x31a95c | 0 |
| expr_1 | ExprNode | None (ram, 0x548124, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a95c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a95c | (ram, 0x548124, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x548124, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31a95c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a950\n0x31a95c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a950 | 0x31a95c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a950\n0x31a95f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a950 | 0x31a95f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAcquaintancePed | CPed * |
| parameter | this | CEventAcquaintancePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x548124, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventAcquaintancePed["CEventAcquaintancePed"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> CEventAcquaintancePed
    MayhemCheat_caller["MayhemCheat"]
    MayhemCheat_caller --> CEventAcquaintancePed
    EverybodyAttacksPlayerCheat_caller["EverybodyAttacksPlayerCheat"]
    EverybodyAttacksPlayerCheat_caller --> CEventAcquaintancePed
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> CEventAcquaintancePed
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> CEventAcquaintancePed
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CEventAcquaintancePed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CEventAcquaintancePed
    CPed_caller["CPed"]
    CPed_caller --> CEventAcquaintancePed
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventAcquaintancePed
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventAcquaintancePed
    AddAcquaintanceEvent_caller["AddAcquaintanceEvent"]
    AddAcquaintanceEvent_caller --> CEventAcquaintancePed
    LookForGangMembers_caller["LookForGangMembers"]
    LookForGangMembers_caller --> CEventAcquaintancePed
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventAcquaintancePed
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventAcquaintancePed
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventAcquaintancePed
    AddPed_caller["AddPed"]
    AddPed_caller --> CEventAcquaintancePed
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    CEventAcquaintancePed -->|"call"| CEventAcquaintancePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `MayhemCheat` | `CCheat` | `0x4c1cb4` |
| `EverybodyAttacksPlayerCheat` | `CCheat` | `0x4c20c0` |
| `ScanForStuff` | `CTaskComplexWanderProstitute` | `0x73ae08` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |
| `CPed` | `CPed` | `0x694d1c` |
| `CloneEditable` | `CEventAcquaintancePedHateBadlyLit` | `0x6bf4a4` |
| `CloneEditable` | `CEventAcquaintancePedRespect` | `0x6bf34c` |
| `AddAcquaintanceEvent` | `CPedAcquaintanceScanner` | `0x6b88f8` |
| `LookForGangMembers` | `CTaskComplexWanderStandard` | `0x7397dc` |
| `CloneEditable` | `CEventAcquaintancePedDislike` | `0x6bf42c` |
| `CloneEditable` | `CEventAcquaintancePedLike` | `0x6bf3bc` |
| `CloneEditable` | `CEventAcquaintancePedHate` | `0x4c11fc` |
| `AddPed` | `CPopulation` | `0x6ceb40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x548124` | `0x31a95c` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c121c` | CEventAcquaintancePedHate::CloneEditable | CEventAcquaintancePedHate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695208` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf36c` | CEventAcquaintancePedRespect::CloneEditable | CEventAcquaintancePedRespect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf3dc` | CEventAcquaintancePedLike::CloneEditable | CEventAcquaintancePedLike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf44c` | CEventAcquaintancePedDislike::CloneEditable | CEventAcquaintancePedDislike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf4d0` | CEventAcquaintancePedHateBadlyLit::CloneEditable | CEventAcquaintancePedHateBadlyLit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af3f8` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2068` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2184` | CCheat::EverybodyAttacksPlayerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf05c` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739918` | CTaskComplexWanderStandard::LookForGangMembers | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b110` | CTaskComplexWanderProstitute::ScanForStuff | CTaskComplexWanderProstitute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75afd0` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b028` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b1e8` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c7d4` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb85c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbc58` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8938` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8950` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8974` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b898c` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b89f8` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8a40` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8ac8` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CEventAcquaintancePed::CEventAcquaintancePed | CEventAcquaintancePed | DATA | Yes | Yes |

## Class Context: `CEventAcquaintancePed`

```mermaid
classDiagram
    class CEventAcquaintancePed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pAcquaintancePed
        CEventAcquaintancePed()
        ~CEventAcquaintancePed()
        virtual GetLifeTime()
        virtual GetSourceEntity()
        virtual CanBeInterruptedBySameEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92db68`
