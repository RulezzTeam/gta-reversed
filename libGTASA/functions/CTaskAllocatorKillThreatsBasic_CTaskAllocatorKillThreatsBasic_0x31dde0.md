# Function: `CTaskAllocatorKillThreatsBasic`

> **Qualified Name:** `CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dde0` |
| **Signature** | `void CTaskAllocatorKillThreatsBasic(CTaskAllocatorKillThreatsBasic * this, CPed * pThreatPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorKillThreatsBasic` |
| **Class** | `CTaskAllocatorKillThreatsBasic` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dde0` .. `0x31ddef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dde0
 * Qualified namespace: CTaskAllocatorKillThreatsBasic
 * Class / struct (namespace): CTaskAllocatorKillThreatsBasic
 * Signature: void CTaskAllocatorKillThreatsBasic(CTaskAllocatorKillThreatsBasic * this, CPed * pThreatPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x769a78 | CTaskAllocatorKillThreatsBasic
 * TYPE: CTaskAllocatorKillThreatsBasic * | CTaskAllocatorKillThreatsBasic
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic
          (CTaskAllocatorKillThreatsBasic *this,CPed *pThreatPed)

{
  CTaskAllocatorKillThreatsBasic(this,pThreatPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ddec` | **CALL** | `` | `(ram, 0x769a78, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ddec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pThreatPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorKillThreatsBasic * | 1 |
| pThreatPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dde0 | — |
| stmt_0 | StmtNode | call | 0x31ddec | 0 |
| expr_1 | ExprNode | None (ram, 0x769a78, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ddec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ddec | (ram, 0x769a78, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x769a78, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31ddec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dde0\n0x31ddec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dde0 | 0x31ddec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dde0\n0x31ddef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dde0 | 0x31ddef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorKillThreatsBasic * |
| parameter | pThreatPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x769a78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskAllocatorKillThreatsBasic["CTaskAllocatorKillThreatsBasic"]
    ComputeResponseDraggedOutCar_caller["ComputeResponseDraggedOutCar"]
    ComputeResponseDraggedOutCar_caller --> CTaskAllocatorKillThreatsBasic
    ComputeResponseGunAimedAt_caller["ComputeResponseGunAimedAt"]
    ComputeResponseGunAimedAt_caller --> CTaskAllocatorKillThreatsBasic
    ComputeResponseSeenCop_caller["ComputeResponseSeenCop"]
    ComputeResponseSeenCop_caller --> CTaskAllocatorKillThreatsBasic
    ComputeKillThreatsBasicResponse_caller["ComputeKillThreatsBasicResponse"]
    ComputeKillThreatsBasicResponse_caller --> CTaskAllocatorKillThreatsBasic
    ComputeResponseDamage_caller["ComputeResponseDamage"]
    ComputeResponseDamage_caller --> CTaskAllocatorKillThreatsBasic
    ComputeResponseVehicleDamage_caller["ComputeResponseVehicleDamage"]
    ComputeResponseVehicleDamage_caller --> CTaskAllocatorKillThreatsBasic
    ComputeResponsePedThreat_caller["ComputeResponsePedThreat"]
    ComputeResponsePedThreat_caller --> CTaskAllocatorKillThreatsBasic
    ComputeResponseShotFired_caller["ComputeResponseShotFired"]
    ComputeResponseShotFired_caller --> CTaskAllocatorKillThreatsBasic
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    CTaskAllocatorKillThreatsBasic -->|"call"| CTaskAllocatorKillThreatsBasic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseDraggedOutCar` | `CGroupEventHandler` | `0x6b0364` |
| `ComputeResponseGunAimedAt` | `CGroupEventHandler` | `0x6b0188` |
| `ComputeResponseSeenCop` | `CGroupEventHandler` | `0x6afdd4` |
| `ComputeKillThreatsBasicResponse` | `CGroupEventHandler` | `0x6b08fc` |
| `ComputeResponseDamage` | `CGroupEventHandler` | `0x6afe84` |
| `ComputeResponseVehicleDamage` | `CGroupEventHandler` | `0x6b0468` |
| `ComputeResponsePedThreat` | `CGroupEventHandler` | `0x6afab4` |
| `ComputeResponseShotFired` | `CGroupEventHandler` | `0x6b02a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x769a78` | `0x31ddec` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6afe30` | CGroupEventHandler::ComputeResponseSeenCop | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0250` | CGroupEventHandler::ComputeResponseGunAimedAt | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0314` | CGroupEventHandler::ComputeResponseShotFired | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0934` | CGroupEventHandler::ComputeKillThreatsBasicResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b040c` | CGroupEventHandler::ComputeResponseDraggedOutCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aff50` | CGroupEventHandler::ComputeResponseDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afb80` | CGroupEventHandler::ComputeResponsePedThreat | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b04e4` | CGroupEventHandler::ComputeResponseVehicleDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic | CTaskAllocatorKillThreatsBasic | DATA | Yes | Yes |

## Class Context: `CTaskAllocatorKillThreatsBasic`

```mermaid
classDiagram
    class CTaskAllocatorKillThreatsBasic {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pThreatPed
        CTaskTimer m_timer
        CTaskAllocatorKillThreatsBasic()
        CTaskAllocatorKillThreatsBasic()
        CTaskAllocatorKillThreatsBasic()
        virtual ~CTaskAllocatorKillThreatsBasic()
        virtual ProcessGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b990`
