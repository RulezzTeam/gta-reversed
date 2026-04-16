# Function: `~CTaskComplexLeaveCarAsPassengerWait`

> **Qualified Name:** `CTaskComplexLeaveCarAsPassengerWait::~CTaskComplexLeaveCarAsPassengerWait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b3e0` |
| **Signature** | `void ~CTaskComplexLeaveCarAsPassengerWait(CTaskComplexLeaveCarAsPassengerWait * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Class** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b3e0` .. `0x32b3ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b3e0
 * Qualified namespace: CTaskComplexLeaveCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexLeaveCarAsPassengerWait
 * Signature: void ~CTaskComplexLeaveCarAsPassengerWait(CTaskComplexLeaveCarAsPassengerWait * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexLeaveCarAsPassengerWait @ 0x701d9c | CTaskComplexLeaveCarAsPassengerWait
 * TYPE: CTaskComplexLeaveCarAsPassengerWait * | CTaskComplexLeaveCarAsPassengerWait
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexLeaveCarAsPassengerWait::~CTaskComplexLeaveCarAsPassengerWait
          (CTaskComplexLeaveCarAsPassengerWait *this)

{
  ~CTaskComplexLeaveCarAsPassengerWait(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b3ec` | **CALL** | `` | `(ram, 0x701d9c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b3ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexLeaveCarAsPassengerWait * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b3e0 | — |
| stmt_0 | StmtNode | call | 0x32b3ec | 0 |
| expr_1 | ExprNode | None (ram, 0x701d9c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b3ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b3ec | (ram, 0x701d9c, 8)((register, 0x4000, 8)) |  | (ram, 0x701d9c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b3ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b3e0\n0x32b3ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b3e0 | 0x32b3ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b3e0\n0x32b3ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b3e0 | 0x32b3ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAsPassengerWait * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x701d9c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexLeaveCarAsPassengerWait["~CTaskComplexLeaveCarAsPassengerWait"]
    ComputeResponseLeaderExitedCar_caller["ComputeResponseLeaderExitedCar"]
    ComputeResponseLeaderExitedCar_caller --> _CTaskComplexLeaveCarAsPassengerWait
    _CTaskComplexLeaveCarAsPassengerWait_callee["~CTaskComplexLeaveCarAsPassengerWait"]
    _CTaskComplexLeaveCarAsPassengerWait -->|"call"| _CTaskComplexLeaveCarAsPassengerWait_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexLeaveCarAsPassengerWait` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701d9c` | `0x32b3ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6af68c` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexLeaveCarAsPassengerWait::~CTaskComplexLeaveCarAsPassengerWait | CTaskComplexLeaveCarAsPassengerWait | DATA | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        ~CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936250`
