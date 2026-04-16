# Function: `operator_new`

> **Qualified Name:** `CTaskAllocator::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32de10` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `CTaskAllocator` |
| **Class** | `CTaskAllocator` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32de10` .. `0x32de1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32de10
 * Qualified namespace: CTaskAllocator
 * Class / struct (namespace): CTaskAllocator
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x768c08 | CTaskAllocator
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

void * CTaskAllocator::operator_new(size_t nSize)

{
  void *pvVar1;
  
  pvVar1 = operator_new(nSize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32de1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x768c08, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32de1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSize | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32de10 | — |
| stmt_0 | StmtNode | call | 0x32de1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x768c08, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32de1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32de1c | (register, 0x4000, 8) = (ram, 0x768c08, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x768c08, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32de1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de10\n0x32de1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32de10 | 0x32de1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32de10\n0x32de1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32de10 | 0x32de1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x768c08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    ComputeResponsePlayerCommand_caller["ComputeResponsePlayerCommand"]
    ComputeResponsePlayerCommand_caller --> operator_new
    ComputeResponseDraggedOutCar_caller["ComputeResponseDraggedOutCar"]
    ComputeResponseDraggedOutCar_caller --> operator_new
    ComputeResponseGunAimedAt_caller["ComputeResponseGunAimedAt"]
    ComputeResponseGunAimedAt_caller --> operator_new
    ComputeResponseSeenCop_caller["ComputeResponseSeenCop"]
    ComputeResponseSeenCop_caller --> operator_new
    ComputeKillThreatsBasicResponse_caller["ComputeKillThreatsBasicResponse"]
    ComputeKillThreatsBasicResponse_caller --> operator_new
    ComputeResponseDamage_caller["ComputeResponseDamage"]
    ComputeResponseDamage_caller --> operator_new
    ComputeResponseVehicleDamage_caller["ComputeResponseVehicleDamage"]
    ComputeResponseVehicleDamage_caller --> operator_new
    ComputeResponsePedThreat_caller["ComputeResponsePedThreat"]
    ComputeResponsePedThreat_caller --> operator_new
    ComputeDrivebyResponse_caller["ComputeDrivebyResponse"]
    ComputeDrivebyResponse_caller --> operator_new
    ComputeResponseShotFired_caller["ComputeResponseShotFired"]
    ComputeResponseShotFired_caller --> operator_new
    operator_new_callee["operator_new"]
    operator_new -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponsePlayerCommand` | `CGroupEventHandler` | `0x6b0704` |
| `ComputeResponseDraggedOutCar` | `CGroupEventHandler` | `0x6b0364` |
| `ComputeResponseGunAimedAt` | `CGroupEventHandler` | `0x6b0188` |
| `ComputeResponseSeenCop` | `CGroupEventHandler` | `0x6afdd4` |
| `ComputeKillThreatsBasicResponse` | `CGroupEventHandler` | `0x6b08fc` |
| `ComputeResponseDamage` | `CGroupEventHandler` | `0x6afe84` |
| `ComputeResponseVehicleDamage` | `CGroupEventHandler` | `0x6b0468` |
| `ComputeResponsePedThreat` | `CGroupEventHandler` | `0x6afab4` |
| `ComputeDrivebyResponse` | `CGroupEventHandler` | `0x6b0f58` |
| `ComputeResponseShotFired` | `CGroupEventHandler` | `0x6b02a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTaskAllocator` | `0x768c08` | `0x32de1c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6afe20` | CGroupEventHandler::ComputeResponseSeenCop | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0240` | CGroupEventHandler::ComputeResponseGunAimedAt | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0304` | CGroupEventHandler::ComputeResponseShotFired | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b07f0` | CGroupEventHandler::ComputeResponsePlayerCommand | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0924` | CGroupEventHandler::ComputeKillThreatsBasicResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0f6c` | CGroupEventHandler::ComputeDrivebyResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b03fc` | CGroupEventHandler::ComputeResponseDraggedOutCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aff40` | CGroupEventHandler::ComputeResponseDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afb70` | CGroupEventHandler::ComputeResponsePedThreat | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afbd4` | CGroupEventHandler::ComputeResponsePedThreat | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b04d4` | CGroupEventHandler::ComputeResponseVehicleDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0540` | CGroupEventHandler::ComputeResponseVehicleDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskAllocator::operator_new | CTaskAllocator | DATA | Yes | Yes |

## Class Context: `CTaskAllocator`

```mermaid
classDiagram
    class CTaskAllocator {
        _func_int * * _vptr$CTaskAllocator
        operator_new()
        operator_new()
        operator_delete()
        virtual IsFinished()
        virtual ~CTaskAllocator()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ba20`
