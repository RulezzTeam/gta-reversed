# Function: `CTaskComplexGetOnBoatSeat`

> **Qualified Name:** `CTaskComplexGetOnBoatSeat::CTaskComplexGetOnBoatSeat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323280` |
| **Signature** | `void CTaskComplexGetOnBoatSeat(CTaskComplexGetOnBoatSeat * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGetOnBoatSeat` |
| **Class** | `CTaskComplexGetOnBoatSeat` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323280` .. `0x32328f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323280
 * Qualified namespace: CTaskComplexGetOnBoatSeat
 * Class / struct (namespace): CTaskComplexGetOnBoatSeat
 * Signature: void CTaskComplexGetOnBoatSeat(CTaskComplexGetOnBoatSeat * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGetOnBoatSeat @ 0x7159a4 | CTaskComplexGetOnBoatSeat
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexGetOnBoatSeat * | CTaskComplexGetOnBoatSeat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexGetOnBoatSeat::CTaskComplexGetOnBoatSeat
          (CTaskComplexGetOnBoatSeat *this,CVehicle *pVehicle)

{
  CTaskComplexGetOnBoatSeat(this,pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32328c` | **CALL** | `` | `(ram, 0x7159a4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32328c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| this | CTaskComplexGetOnBoatSeat * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323280 | — |
| stmt_0 | StmtNode | call | 0x32328c | 0 |
| expr_1 | ExprNode | None (ram, 0x7159a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32328c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32328c | (ram, 0x7159a4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7159a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32328c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323280\n0x32328c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323280 | 0x32328c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323280\n0x32328f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323280 | 0x32328f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | this | CTaskComplexGetOnBoatSeat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7159a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGetOnBoatSeat["CTaskComplexGetOnBoatSeat"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGetOnBoatSeat
    CTaskComplexGetOnBoatSeat_callee["CTaskComplexGetOnBoatSeat"]
    CTaskComplexGetOnBoatSeat -->|"call"| CTaskComplexGetOnBoatSeat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexEnterBoatAsDriver` | `0x702470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGetOnBoatSeat` | `CTaskComplexGetOnBoatSeat` | `0x7159a4` | `0x32328c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7024c4` | CTaskComplexEnterBoatAsDriver::CreateSubTask | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskComplexGetOnBoatSeat::CTaskComplexGetOnBoatSeat | CTaskComplexGetOnBoatSeat | DATA | Yes | Yes |

## Class Context: `CTaskComplexGetOnBoatSeat`

```mermaid
classDiagram
    class CTaskComplexGetOnBoatSeat {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskComplexGetOnBoatSeat()
        CTaskComplexGetOnBoatSeat()
        virtual ~CTaskComplexGetOnBoatSeat()
        virtual ~CTaskComplexGetOnBoatSeat()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937748`
