# Function: `GetAccidentManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329f90` |
| **Signature** | `CAccidentManager * GetAccidentManager(void)` |
| **Return Type** | `CAccidentManager *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329f90` .. `0x329f9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329f90
 * Signature: CAccidentManager * GetAccidentManager(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAccidentManager @ 0x59e940 | (global)
 * TYPE: CAccidentManager * | CAccidentManager
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CAccidentManager * GetAccidentManager(void)

{
  CAccidentManager *pCVar1;
  
  pCVar1 = GetAccidentManager();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329f9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x59e940, 8)` | Direct function call |
| 1 | `0x329f9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAccidentManager * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329f90 | — |
| stmt_0 | StmtNode | call | 0x329f9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x59e940, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329f9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329f9c | (register, 0x4000, 8) = (ram, 0x59e940, 8)() | (register, 0x4000, 8) | (ram, 0x59e940, 8) | inferred |
| 1 | 0x329f9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f90\n0x329f9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329f90 | 0x329f9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329f90\n0x329f9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329f90 | 0x329f9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59e940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAccidentManager["GetAccidentManager"]
    GetNearestAccidentExceptThisOne_caller["GetNearestAccidentExceptThisOne"]
    GetNearestAccidentExceptThisOne_caller --> GetAccidentManager
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAccidentManager
    GenerateEmergencyServicesCar_caller["GenerateEmergencyServicesCar"]
    GenerateEmergencyServicesCar_caller --> GetAccidentManager
    GetNearestAccident_caller["GetNearestAccident"]
    GetNearestAccident_caller --> GetAccidentManager
    CreateDealWithNextAccidentTask_caller["CreateDealWithNextAccidentTask"]
    CreateDealWithNextAccidentTask_caller --> GetAccidentManager
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetAccidentManager
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetAccidentManager
    GetAccidentManager_callee["GetAccidentManager"]
    GetAccidentManager -->|"call"| GetAccidentManager_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNearestAccidentExceptThisOne` | `CTaskComplexMedicTreatInjuredPed` | `0x723100` |
| `ControlSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x723148` |
| `GenerateEmergencyServicesCar` | `CCarCtrl` | `0x4ada7c` |
| `GetNearestAccident` | `CTaskComplexMedicTreatInjuredPed` | `0x722eb0` |
| `CreateDealWithNextAccidentTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722ee8` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |
| `CreateNextSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x72281c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAccidentManager` | `—` | `0x59e940` | `0x329f9c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4adb6c` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4adb7c` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f10f8` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7229ac` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722adc` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722b34` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722f1c` | CTaskComplexMedicTreatInjuredPed::CreateDealWithNextAccidentTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722ec8` | CTaskComplexMedicTreatInjuredPed::GetNearestAccident | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723120` | CTaskComplexMedicTreatInjuredPed::GetNearestAccidentExceptThisOne | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723280` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | GetAccidentManager | — | DATA | Yes | Yes |
