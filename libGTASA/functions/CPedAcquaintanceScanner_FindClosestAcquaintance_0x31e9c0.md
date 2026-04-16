# Function: `FindClosestAcquaintance`

> **Qualified Name:** `CPedAcquaintanceScanner::FindClosestAcquaintance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e9c0` |
| **Signature** | `void FindClosestAcquaintance(CPedAcquaintanceScanner * this, CPed * ped, int iAcquaintanceScanTypeExclusive, CEntity * * ppNearbyPeds, int iMaxNumPeds, CPed * * pAcquaintancePed, int * iAcquaintancePedScanType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAcquaintanceScanner` |
| **Class** | `CPedAcquaintanceScanner` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e9c0` .. `0x31e9cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e9c0
 * Qualified namespace: CPedAcquaintanceScanner
 * Class / struct (namespace): CPedAcquaintanceScanner
 * Signature: void FindClosestAcquaintance(CPedAcquaintanceScanner * this, CPed * ped, int iAcquaintanceScanTypeExclusive, CEntity * * ppNearbyPeds, int iMaxNumPeds, CPed * * pAcquaintancePed, int * iAcquaintancePedScanType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindClosestAcquaintance @ 0x6b7fd8 | CPedAcquaintanceScanner
 * TYPE: CEntity * * | CEntity
 * TYPE: int | int
 * TYPE: CPed * * | CPed
 * TYPE: CPedAcquaintanceScanner * | CPedAcquaintanceScanner
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPedAcquaintanceScanner::FindClosestAcquaintance
          (CPedAcquaintanceScanner *this,CPed *ped,int iAcquaintanceScanTypeExclusive,
          CEntity **ppNearbyPeds,int iMaxNumPeds,CPed **pAcquaintancePed,
          int *iAcquaintancePedScanType)

{
  FindClosestAcquaintance
            (this,ped,iAcquaintanceScanTypeExclusive,ppNearbyPeds,iMaxNumPeds,pAcquaintancePed,
             iAcquaintancePedScanType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e9cc` | **CALL** | `` | `(ram, 0x6b7fd8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31e9cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppNearbyPeds | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| iAcquaintanceScanTypeExclusive | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pAcquaintancePed | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| iMaxNumPeds | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| iAcquaintancePedScanType | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ped | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppNearbyPeds | CEntity * * | 1 |
| iAcquaintanceScanTypeExclusive | int | 1 |
| pAcquaintancePed | CPed * * | 1 |
| iMaxNumPeds | int | 1 |
| iAcquaintancePedScanType | int * | 1 |
| this | CPedAcquaintanceScanner * | 1 |
| ped | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e9c0 | — |
| stmt_0 | StmtNode | call | 0x31e9cc | 0 |
| expr_1 | ExprNode | None (ram, 0x6b7fd8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e9cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e9cc | (ram, 0x6b7fd8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 8), (register, 0x4030, 8)) |  | (ram, 0x6b7fd8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31e9cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e9c0\n0x31e9cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e9c0 | 0x31e9cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e9c0\n0x31e9cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e9c0 | 0x31e9cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppNearbyPeds | CEntity * * |
| parameter | iAcquaintanceScanTypeExclusive | int |
| parameter | pAcquaintancePed | CPed * * |
| parameter | iMaxNumPeds | int |
| parameter | iAcquaintancePedScanType | int * |
| parameter | this | CPedAcquaintanceScanner * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b7fd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindClosestAcquaintance["FindClosestAcquaintance"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FindClosestAcquaintance
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> FindClosestAcquaintance
    GetNextThreatPed_caller["GetNextThreatPed"]
    GetNextThreatPed_caller --> FindClosestAcquaintance
    FindClosestAcquaintance_callee["FindClosestAcquaintance"]
    FindClosestAcquaintance -->|"call"| FindClosestAcquaintance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexKillAllThreats` | `0x6ec4d4` |
| `CreateNextSubTask` | `CTaskComplexKillAllThreats` | `0x6ec358` |
| `GetNextThreatPed` | `CTaskComplexKillAllThreats` | `0x6ec480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x6b7fd8` | `0x31e9cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ec3c8` | CTaskComplexKillAllThreats::CreateNextSubTask | CTaskComplexKillAllThreats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec4c0` | CTaskComplexKillAllThreats::GetNextThreatPed | CTaskComplexKillAllThreats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec520` | CTaskComplexKillAllThreats::CreateFirstSubTask | CTaskComplexKillAllThreats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | DATA | Yes | Yes |

## Class Context: `CPedAcquaintanceScanner`

```mermaid
classDiagram
    class CPedAcquaintanceScanner {
        CTaskTimer m_timer
        bool m_bActivatedEverywhere
        bool m_bActivatedInVehicle
        bool m_bActivatedDuringScriptCommands
        FindClosestAcquaintance()
        ScanForPedAcquaintanceEvents()
        IsScanPermitted()
        FindClosestAcquaintance()
        CanJoinLARiot()
    }
    note "No inheritance relations found"
```

