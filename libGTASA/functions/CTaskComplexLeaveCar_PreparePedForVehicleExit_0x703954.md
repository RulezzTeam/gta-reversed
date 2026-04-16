# Function: `PreparePedForVehicleExit`

> **Qualified Name:** `CTaskComplexLeaveCar::PreparePedForVehicleExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703954` |
| **Signature** | `void PreparePedForVehicleExit(CTaskComplexLeaveCar * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x703954` .. `0x70395f` |

## Function Metadata

**Comment:**

TaskCar.cpp:5403
DWARF DIE: f04531
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PreparePedForVehicleExit(CTaskComplexLeaveCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x703954
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: void PreparePedForVehicleExit(CTaskComplexLeaveCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5403
   DWARF DIE: f04531
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PreparePedForVehicleExit(CTaskComplexLeaveCar * this, CPed * pPed)
    */

void __thiscall
CTaskComplexLeaveCar::PreparePedForVehicleExit(CTaskComplexLeaveCar *this,CPed *pPed)

{
  CPed::SetPedState(pPed,PED_NONE);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70395c` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x70395c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCar * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x703954 | — |
| stmt_0 | StmtNode | call | 0x70395c | 0 |
| expr_1 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x70395c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70395c | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 1 | 0x70395c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x703954\n0x70395c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703954 | 0x70395c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x703954\n0x70395f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x703954 | 0x70395f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cd70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreparePedForVehicleExit["PreparePedForVehicleExit"]
    SetPedState_callee["SetPedState"]
    PreparePedForVehicleExit -->|"call"| SetPedState_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedState` | `CPed` | `0x31cd70` | `0x70395c` | No | Yes | SetPedState |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880828` | — | — | INDIRECTION | No | Yes |
| `0x8f1ad0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
