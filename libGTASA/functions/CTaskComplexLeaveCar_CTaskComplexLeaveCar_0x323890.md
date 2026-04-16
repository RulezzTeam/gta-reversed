# Function: `CTaskComplexLeaveCar`

> **Qualified Name:** `CTaskComplexLeaveCar::CTaskComplexLeaveCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323890` |
| **Signature** | `void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar, bool bForceGetOut)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323890` .. `0x32389f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323890
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar, bool bForceGetOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexLeaveCar @ 0x702adc | CTaskComplexLeaveCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexLeaveCar::CTaskComplexLeaveCar
          (CTaskComplexLeaveCar *this,CVehicle *pTargetVehicle,int iTargetDoor,int iDelayTime,
          bool bSensibleLeaveCar,bool bForceGetOut)

{
  CTaskComplexLeaveCar(this,pTargetVehicle,iTargetDoor,iDelayTime,bSensibleLeaveCar,bForceGetOut);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32389c` | **CALL** | `` | `(ram, 0x702adc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32389c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iDelayTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bForceGetOut | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| bSensibleLeaveCar | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| iDelayTime | int | 1 |
| this | CTaskComplexLeaveCar * | 1 |
| iTargetDoor | int | 1 |
| bForceGetOut | bool | 1 |
| bSensibleLeaveCar | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323890 | — |
| stmt_0 | StmtNode | call | 0x32389c | 0 |
| expr_1 | ExprNode | None (ram, 0x702adc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32389c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32389c | (ram, 0x702adc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 1)) |  | (ram, 0x702adc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32389c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323890\n0x32389c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323890 | 0x32389c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323890\n0x32389f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323890 | 0x32389f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iDelayTime | int |
| parameter | this | CTaskComplexLeaveCar * |
| parameter | iTargetDoor | int |
| parameter | bForceGetOut | bool |
| parameter | bSensibleLeaveCar | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x702adc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexLeaveCar["CTaskComplexLeaveCar"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexLeaveCar
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexLeaveCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexLeaveCar
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CTaskComplexLeaveCar -->|"call"| CTaskComplexLeaveCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexDieInCar` | `0x6f0630` |
| `CreateTask` | `CTaskComplexLeaveCarAndDie` | `0x687154` |
| `CreateSubTask` | `CTaskComplexDieInCar` | `0x6f052c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x702adc` | `0x32389c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x687220` | CTaskComplexLeaveCarAndDie::CreateTask | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0598` | CTaskComplexDieInCar::CreateSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f06f8` | CTaskComplexDieInCar::ControlSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskComplexLeaveCar::CTaskComplexLeaveCar | CTaskComplexLeaveCar | DATA | Yes | Yes |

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
