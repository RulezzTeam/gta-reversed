# Function: `CTaskComplexLeaveBoat`

> **Qualified Name:** `CTaskComplexLeaveBoat::CTaskComplexLeaveBoat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324280` |
| **Signature** | `void CTaskComplexLeaveBoat(CTaskComplexLeaveBoat * this, CVehicle * pTargetVehicle, int iDelayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveBoat` |
| **Class** | `CTaskComplexLeaveBoat` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324280` .. `0x32428f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324280
 * Qualified namespace: CTaskComplexLeaveBoat
 * Class / struct (namespace): CTaskComplexLeaveBoat
 * Signature: void CTaskComplexLeaveBoat(CTaskComplexLeaveBoat * this, CVehicle * pTargetVehicle, int iDelayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexLeaveBoat @ 0x703bd4 | CTaskComplexLeaveBoat
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexLeaveBoat * | CTaskComplexLeaveBoat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexLeaveBoat::CTaskComplexLeaveBoat
          (CTaskComplexLeaveBoat *this,CVehicle *pTargetVehicle,int iDelayTime)

{
  CTaskComplexLeaveBoat(this,pTargetVehicle,iDelayTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32428c` | **CALL** | `` | `(ram, 0x703bd4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32428c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDelayTime | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDelayTime | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| this | CTaskComplexLeaveBoat * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324280 | — |
| stmt_0 | StmtNode | call | 0x32428c | 0 |
| expr_1 | ExprNode | None (ram, 0x703bd4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32428c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32428c | (ram, 0x703bd4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x703bd4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32428c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324280\n0x32428c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324280 | 0x32428c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324280\n0x32428f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324280 | 0x32428f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDelayTime | int |
| parameter | pTargetVehicle | CVehicle * |
| parameter | this | CTaskComplexLeaveBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x703bd4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexLeaveBoat["CTaskComplexLeaveBoat"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexLeaveBoat
    CTaskComplexLeaveBoat_callee["CTaskComplexLeaveBoat"]
    CTaskComplexLeaveBoat -->|"call"| CTaskComplexLeaveBoat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexLeaveBoat` | `0x687964` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexLeaveBoat` | `CTaskComplexLeaveBoat` | `0x703bd4` | `0x32428c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6879f8` | CTaskComplexLeaveBoat::CreateTask | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexLeaveBoat::CTaskComplexLeaveBoat | CTaskComplexLeaveBoat | DATA | Yes | Yes |

## Class Context: `CTaskComplexLeaveBoat`

```mermaid
classDiagram
    class CTaskComplexLeaveBoat {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iDelayTime
        CTaskComplexLeaveBoat()
        CreateTask()
        CreateTask()
        CTaskComplexLeaveBoat()
        virtual ~CTaskComplexLeaveBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936430`
