# Function: `CTaskComplexDriveFireTruck`

> **Qualified Name:** `CTaskComplexDriveFireTruck::CTaskComplexDriveFireTruck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326080` |
| **Signature** | `void CTaskComplexDriveFireTruck(CTaskComplexDriveFireTruck * this, CVehicle * pVehicle, CPed * pColleague, bool bIsDriver)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDriveFireTruck` |
| **Class** | `CTaskComplexDriveFireTruck` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326080` .. `0x32608f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326080
 * Qualified namespace: CTaskComplexDriveFireTruck
 * Class / struct (namespace): CTaskComplexDriveFireTruck
 * Signature: void CTaskComplexDriveFireTruck(CTaskComplexDriveFireTruck * this, CVehicle * pVehicle, CPed * pColleague, bool bIsDriver)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexDriveFireTruck @ 0x7238ec | CTaskComplexDriveFireTruck
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskComplexDriveFireTruck * | CTaskComplexDriveFireTruck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexDriveFireTruck::CTaskComplexDriveFireTruck
          (CTaskComplexDriveFireTruck *this,CVehicle *pVehicle,CPed *pColleague,bool bIsDriver)

{
  CTaskComplexDriveFireTruck(this,pVehicle,pColleague,bIsDriver);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32608c` | **CALL** | `` | `(ram, 0x7238ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32608c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pColleague | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bIsDriver | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pColleague | CPed * | 1 |
| pVehicle | CVehicle * | 1 |
| bIsDriver | bool | 1 |
| this | CTaskComplexDriveFireTruck * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326080 | — |
| stmt_0 | StmtNode | call | 0x32608c | 0 |
| expr_1 | ExprNode | None (ram, 0x7238ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32608c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32608c | (ram, 0x7238ec, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x7238ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32608c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326080\n0x32608c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326080 | 0x32608c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326080\n0x32608f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326080 | 0x32608f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pColleague | CPed * |
| parameter | pVehicle | CVehicle * |
| parameter | bIsDriver | bool |
| parameter | this | CTaskComplexDriveFireTruck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7238ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDriveFireTruck["CTaskComplexDriveFireTruck"]
    AddFiretruckOccupants_caller["AddFiretruckOccupants"]
    AddFiretruckOccupants_caller --> CTaskComplexDriveFireTruck
    CTaskComplexDriveFireTruck_callee["CTaskComplexDriveFireTruck"]
    CTaskComplexDriveFireTruck -->|"call"| CTaskComplexDriveFireTruck_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddFiretruckOccupants` | `CCarAI` | `0x4aa444` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexDriveFireTruck` | `CTaskComplexDriveFireTruck` | `0x7238ec` | `0x32608c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aa4dc` | CCarAI::AddFiretruckOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa544` | CCarAI::AddFiretruckOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskComplexDriveFireTruck::CTaskComplexDriveFireTruck | CTaskComplexDriveFireTruck | DATA | Yes | Yes |

## Class Context: `CTaskComplexDriveFireTruck`

```mermaid
classDiagram
    class CTaskComplexDriveFireTruck {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        bool m_bIsDriver
        CPed * m_pColleague
        CFire * m_pNearestFire
        CTaskComplexDriveFireTruck()
        CTaskComplexDriveFireTruck()
        virtual ~CTaskComplexDriveFireTruck()
        virtual ~CTaskComplexDriveFireTruck()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938180`
