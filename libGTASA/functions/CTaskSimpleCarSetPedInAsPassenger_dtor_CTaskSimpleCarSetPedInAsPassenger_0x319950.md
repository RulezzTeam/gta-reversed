# Function: `~CTaskSimpleCarSetPedInAsPassenger`

> **Qualified Name:** `CTaskSimpleCarSetPedInAsPassenger::~CTaskSimpleCarSetPedInAsPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319950` |
| **Signature** | `void ~CTaskSimpleCarSetPedInAsPassenger(CTaskSimpleCarSetPedInAsPassenger * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSetPedInAsPassenger` |
| **Class** | `CTaskSimpleCarSetPedInAsPassenger` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319950` .. `0x31995f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319950
 * Qualified namespace: CTaskSimpleCarSetPedInAsPassenger
 * Class / struct (namespace): CTaskSimpleCarSetPedInAsPassenger
 * Signature: void ~CTaskSimpleCarSetPedInAsPassenger(CTaskSimpleCarSetPedInAsPassenger * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleCarSetPedInAsPassenger @ 0x710958 | CTaskSimpleCarSetPedInAsPassenger
 * TYPE: CTaskSimpleCarSetPedInAsPassenger * | CTaskSimpleCarSetPedInAsPassenger
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarSetPedInAsPassenger::~CTaskSimpleCarSetPedInAsPassenger
          (CTaskSimpleCarSetPedInAsPassenger *this)

{
  ~CTaskSimpleCarSetPedInAsPassenger(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31995c` | **CALL** | `` | `(ram, 0x710958, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31995c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSetPedInAsPassenger * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319950 | — |
| stmt_0 | StmtNode | call | 0x31995c | 0 |
| expr_1 | ExprNode | None (ram, 0x710958, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31995c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31995c | (ram, 0x710958, 8)((register, 0x4000, 8)) |  | (ram, 0x710958, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31995c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319950\n0x31995c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319950 | 0x31995c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319950\n0x31995f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319950 | 0x31995f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetPedInAsPassenger * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x710958, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleCarSetPedInAsPassenger["~CTaskSimpleCarSetPedInAsPassenger"]
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> _CTaskSimpleCarSetPedInAsPassenger
    SetPedInCarDirect_caller["SetPedInCarDirect"]
    SetPedInCarDirect_caller --> _CTaskSimpleCarSetPedInAsPassenger
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> _CTaskSimpleCarSetPedInAsPassenger
    SetPedInZerothPassengerSeat_caller["SetPedInZerothPassengerSeat"]
    SetPedInZerothPassengerSeat_caller --> _CTaskSimpleCarSetPedInAsPassenger
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> _CTaskSimpleCarSetPedInAsPassenger
    _CTaskSimpleCarSetPedInAsPassenger_callee["~CTaskSimpleCarSetPedInAsPassenger"]
    _CTaskSimpleCarSetPedInAsPassenger -->|"call"| _CTaskSimpleCarSetPedInAsPassenger_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `SetPedInCarDirect` | `CCarEnterExit` | `0x71b044` |
| `CreateSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701e9c` |
| `SetPedInZerothPassengerSeat` | `CTaskComplexLeaveCarAsPassengerWait` | `0x702288` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x710958` | `0x31995c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x701f30` | CTaskComplexLeaveCarAsPassengerWait::CreateSubTask | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7022f8` | CTaskComplexLeaveCarAsPassengerWait::SetPedInZerothPassengerSeat | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b258` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f364` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b660` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CTaskSimpleCarSetPedInAsPassenger::~CTaskSimpleCarSetPedInAsPassenger | CTaskSimpleCarSetPedInAsPassenger | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedInAsPassenger`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedInAsPassenger {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        ~CTaskSimpleCarSetPedInAsPassenger()
        ProcessPed()
        CTaskSimpleCarSetPedInAsPassenger()
        CTaskSimpleCarSetPedInAsPassenger()
        virtual ~CTaskSimpleCarSetPedInAsPassenger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937100`
