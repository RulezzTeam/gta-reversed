# Function: `CTaskComplexEnterCarAsPassengerTimed`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerTimed::CTaskComplexEnterCarAsPassengerTimed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a120` |
| **Signature** | `void CTaskComplexEnterCarAsPassengerTimed(CTaskComplexEnterCarAsPassengerTimed * this, CVehicle * pTargetVehicle, int iTargetSeat, int iTime, bool bCarryOnAfterFallingOff)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Class** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a120` .. `0x32a12f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a120
 * Qualified namespace: CTaskComplexEnterCarAsPassengerTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerTimed
 * Signature: void CTaskComplexEnterCarAsPassengerTimed(CTaskComplexEnterCarAsPassengerTimed * this, CVehicle * pTargetVehicle, int iTargetSeat, int iTime, bool bCarryOnAfterFallingOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexEnterCarAsPassengerTimed @ 0x70115c | CTaskComplexEnterCarAsPassengerTimed
 * TYPE: CTaskComplexEnterCarAsPassengerTimed * | CTaskComplexEnterCarAsPassengerTimed
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexEnterCarAsPassengerTimed::CTaskComplexEnterCarAsPassengerTimed
          (CTaskComplexEnterCarAsPassengerTimed *this,CVehicle *pTargetVehicle,int iTargetSeat,
          int iTime,bool bCarryOnAfterFallingOff)

{
  CTaskComplexEnterCarAsPassengerTimed
            (this,pTargetVehicle,iTargetSeat,iTime,bCarryOnAfterFallingOff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a12c` | **CALL** | `` | `(ram, 0x70115c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a12c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| iTargetSeat | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bCarryOnAfterFallingOff | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassengerTimed * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| iTime | int | 1 |
| iTargetSeat | int | 1 |
| bCarryOnAfterFallingOff | bool | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a120 | — |
| stmt_0 | StmtNode | call | 0x32a12c | 0 |
| expr_1 | ExprNode | None (ram, 0x70115c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a12c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a12c | (ram, 0x70115c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1)) |  | (ram, 0x70115c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a12c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a120\n0x32a12c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a120 | 0x32a12c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a120\n0x32a12f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a120 | 0x32a12f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsPassengerTimed * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iTime | int |
| parameter | iTargetSeat | int |
| parameter | bCarryOnAfterFallingOff | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70115c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEnterCarAsPassengerTimed["CTaskComplexEnterCarAsPassengerTimed"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexEnterCarAsPassengerTimed
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexEnterCarAsPassengerTimed
    CTaskComplexEnterCarAsPassengerTimed_callee["CTaskComplexEnterCarAsPassengerTimed"]
    CTaskComplexEnterCarAsPassengerTimed -->|"call"| CTaskComplexEnterCarAsPassengerTimed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexEnterCarAsPassengerTimed` | `0x6877e8` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexEnterCarAsPassengerTimed` | `CTaskComplexEnterCarAsPassengerTimed` | `0x70115c` | `0x32a12c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x687868` | CTaskComplexEnterCarAsPassengerTimed::CreateTask | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5215c4` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexEnterCarAsPassengerTimed::CTaskComplexEnterCarAsPassengerTimed | CTaskComplexEnterCarAsPassengerTimed | DATA | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iTargetSeat
        bool m_bCarryOnAfterFallingOff
        CTaskComplexEnterCarAsPassengerTimed()
        CreateTask()
        CreateTask()
        CTaskComplexEnterCarAsPassengerTimed()
        virtual ~CTaskComplexEnterCarAsPassengerTimed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936160`
