# Function: `GetNearestFreeAccident`

> **Qualified Name:** `CAccidentManager::GetNearestFreeAccident`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3210c0` |
| **Signature** | `CAccident * GetNearestFreeAccident(CAccidentManager * this, CVector * vPos, bool bCorpseMustHaveHead)` |
| **Return Type** | `CAccident *` |
| **Namespace** | `CAccidentManager` |
| **Class** | `CAccidentManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3210c0` .. `0x3210cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3210c0
 * Qualified namespace: CAccidentManager
 * Class / struct (namespace): CAccidentManager
 * Signature: CAccident * GetNearestFreeAccident(CAccidentManager * this, CVector * vPos, bool bCorpseMustHaveHead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNearestFreeAccident @ 0x59ecf0 | CAccidentManager
 * TYPE: CAccidentManager * | CAccidentManager
 * TYPE: CAccident * | CAccident
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CAccident * __thiscall
CAccidentManager::GetNearestFreeAccident
          (CAccidentManager *this,CVector *vPos,bool bCorpseMustHaveHead)

{
  CAccident *pCVar1;
  
  pCVar1 = GetNearestFreeAccident(this,vPos,bCorpseMustHaveHead);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3210cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x59ecf0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3210cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| bCorpseMustHaveHead | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| vPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAccidentManager * | 1 |
| bCorpseMustHaveHead | bool | 1 |
| vPos | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAccidentManager * | (register, 0x4000, 8) |
| pCVar1 | CAccident * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3210c0 | — |
| stmt_0 | StmtNode | call | 0x3210cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x59ecf0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3210cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3210cc | (register, 0x4000, 8) = (ram, 0x59ecf0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) | (register, 0x4000, 8) | (ram, 0x59ecf0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3210cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3210c0\n0x3210cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3210c0 | 0x3210cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3210c0\n0x3210cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3210c0 | 0x3210cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAccidentManager * |
| parameter | bCorpseMustHaveHead | bool |
| parameter | vPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ecf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNearestFreeAccident["GetNearestFreeAccident"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetNearestFreeAccident
    GenerateEmergencyServicesCar_caller["GenerateEmergencyServicesCar"]
    GenerateEmergencyServicesCar_caller --> GetNearestFreeAccident
    GetNearestAccident_caller["GetNearestAccident"]
    GetNearestAccident_caller --> GetNearestFreeAccident
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetNearestFreeAccident
    GetNearestFreeAccident_callee["GetNearestFreeAccident"]
    GetNearestFreeAccident -->|"call"| GetNearestFreeAccident_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x723148` |
| `GenerateEmergencyServicesCar` | `CCarCtrl` | `0x4ada7c` |
| `GetNearestAccident` | `CTaskComplexMedicTreatInjuredPed` | `0x722eb0` |
| `CreateNextSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x72281c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNearestFreeAccident` | `CAccidentManager` | `0x59ecf0` | `0x3210cc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4adba0` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7229bc` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722aec` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722b44` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722ed4` | CTaskComplexMedicTreatInjuredPed::GetNearestAccident | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723290` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAccidentManager::GetNearestFreeAccident | CAccidentManager | DATA | Yes | Yes |

## Class Context: `CAccidentManager`

```mermaid
classDiagram
    class CAccidentManager {
        CAccident[16] m_accidents
        ComputeNoOfFreeAccidents()
        GetNearestFreeAccidentExceptThisOne()
        GetNearestFreeAccident()
        ReportAccident()
        CAccidentManager()
    }
    note "No inheritance relations found"
```

