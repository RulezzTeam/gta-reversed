# Function: `CTaskComplexMedicTreatInjuredPed`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::CTaskComplexMedicTreatInjuredPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f360` |
| **Signature** | `void CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed * this, CVehicle * pAmbulance, CPed * pColleague, bool bIsDriver)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f360` .. `0x32f36f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f360
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: void CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed * this, CVehicle * pAmbulance, CPed * pColleague, bool bIsDriver)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexMedicTreatInjuredPed @ 0x7226a4 | CTaskComplexMedicTreatInjuredPed
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexMedicTreatInjuredPed::CTaskComplexMedicTreatInjuredPed
          (CTaskComplexMedicTreatInjuredPed *this,CVehicle *pAmbulance,CPed *pColleague,
          bool bIsDriver)

{
  CTaskComplexMedicTreatInjuredPed(this,pAmbulance,pColleague,bIsDriver);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f36c` | **CALL** | `` | `(ram, 0x7226a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f36c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pAmbulance | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bIsDriver | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pColleague | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexMedicTreatInjuredPed * | 1 |
| pAmbulance | CVehicle * | 1 |
| bIsDriver | bool | 1 |
| pColleague | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f360 | — |
| stmt_0 | StmtNode | call | 0x32f36c | 0 |
| expr_1 | ExprNode | None (ram, 0x7226a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f36c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f36c | (ram, 0x7226a4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x7226a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f36c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f360\n0x32f36c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f360 | 0x32f36c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f360\n0x32f36f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f360 | 0x32f36f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexMedicTreatInjuredPed * |
| parameter | pAmbulance | CVehicle * |
| parameter | bIsDriver | bool |
| parameter | pColleague | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7226a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexMedicTreatInjuredPed["CTaskComplexMedicTreatInjuredPed"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexMedicTreatInjuredPed
    AddAmbulanceOccupants_caller["AddAmbulanceOccupants"]
    AddAmbulanceOccupants_caller --> CTaskComplexMedicTreatInjuredPed
    CTaskComplexMedicTreatInjuredPed_callee["CTaskComplexMedicTreatInjuredPed"]
    CTaskComplexMedicTreatInjuredPed -->|"call"| CTaskComplexMedicTreatInjuredPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexMedicTreatInjuredPed` | `0x6847ec` |
| `AddAmbulanceOccupants` | `CCarAI` | `0x4aa31c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexMedicTreatInjuredPed` | `CTaskComplexMedicTreatInjuredPed` | `0x7226a4` | `0x32f36c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6848c0` | CTaskComplexMedicTreatInjuredPed::CreateTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa3b4` | CCarAI::AddAmbulanceOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa41c` | CCarAI::AddAmbulanceOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskComplexMedicTreatInjuredPed::CTaskComplexMedicTreatInjuredPed | CTaskComplexMedicTreatInjuredPed | DATA | Yes | Yes |

## Class Context: `CTaskComplexMedicTreatInjuredPed`

```mermaid
classDiagram
    class CTaskComplexMedicTreatInjuredPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        virtual ~CTaskComplexMedicTreatInjuredPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938090`
