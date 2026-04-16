# Function: `CTaskComplexCopInCar`

> **Qualified Name:** `CTaskComplexCopInCar::CTaskComplexCopInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f890` |
| **Signature** | `void CTaskComplexCopInCar(CTaskComplexCopInCar * this, CVehicle * pCopVehicle, CPed * pColleague, CPed * pTargetPed, bool bIsDriver)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCopInCar` |
| **Class** | `CTaskComplexCopInCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f890` .. `0x31f89f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f890
 * Qualified namespace: CTaskComplexCopInCar
 * Class / struct (namespace): CTaskComplexCopInCar
 * Signature: void CTaskComplexCopInCar(CTaskComplexCopInCar * this, CVehicle * pCopVehicle, CPed * pColleague, CPed * pTargetPed, bool bIsDriver)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexCopInCar @ 0x75cad8 | CTaskComplexCopInCar
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskComplexCopInCar * | CTaskComplexCopInCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexCopInCar::CTaskComplexCopInCar
          (CTaskComplexCopInCar *this,CVehicle *pCopVehicle,CPed *pColleague,CPed *pTargetPed,
          bool bIsDriver)

{
  CTaskComplexCopInCar(this,pCopVehicle,pColleague,pTargetPed,bIsDriver);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f89c` | **CALL** | `` | `(ram, 0x75cad8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f89c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pColleague | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pCopVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bIsDriver | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetPed | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pColleague | CPed * | 1 |
| pCopVehicle | CVehicle * | 1 |
| bIsDriver | bool | 1 |
| this | CTaskComplexCopInCar * | 1 |
| pTargetPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f890 | — |
| stmt_0 | StmtNode | call | 0x31f89c | 0 |
| expr_1 | ExprNode | None (ram, 0x75cad8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f89c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f89c | (ram, 0x75cad8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1)) |  | (ram, 0x75cad8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f89c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f890\n0x31f89c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f890 | 0x31f89c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f890\n0x31f89f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f890 | 0x31f89f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pColleague | CPed * |
| parameter | pCopVehicle | CVehicle * |
| parameter | bIsDriver | bool |
| parameter | this | CTaskComplexCopInCar * |
| parameter | pTargetPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75cad8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexCopInCar["CTaskComplexCopInCar"]
    AddPoliceCarOccupants_caller["AddPoliceCarOccupants"]
    AddPoliceCarOccupants_caller --> CTaskComplexCopInCar
    CTaskComplexCopInCar_callee["CTaskComplexCopInCar"]
    CTaskComplexCopInCar -->|"call"| CTaskComplexCopInCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddPoliceCarOccupants` | `CCarAI` | `0x4a9f24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexCopInCar` | `CTaskComplexCopInCar` | `0x75cad8` | `0x31f89c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aa294` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa2e8` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexCopInCar::CTaskComplexCopInCar | CTaskComplexCopInCar | DATA | Yes | Yes |

## Class Context: `CTaskComplexCopInCar`

```mermaid
classDiagram
    class CTaskComplexCopInCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pCopVehicle
        CPed * m_pColleague
        CPed * m_pTargetPed
        CTaskTimer m_DriverGetOutTimer
        CTaskComplexCopInCar()
        CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93af40`
