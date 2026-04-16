# Function: `CTaskAllocatorKillThreatsDriveby`

> **Qualified Name:** `CTaskAllocatorKillThreatsDriveby::CTaskAllocatorKillThreatsDriveby`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f670` |
| **Signature** | `void CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby * this, CPed * pThreatPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorKillThreatsDriveby` |
| **Class** | `CTaskAllocatorKillThreatsDriveby` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f670` .. `0x32f67f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f670
 * Qualified namespace: CTaskAllocatorKillThreatsDriveby
 * Class / struct (namespace): CTaskAllocatorKillThreatsDriveby
 * Signature: void CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby * this, CPed * pThreatPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskAllocatorKillThreatsDriveby @ 0x76a740 | CTaskAllocatorKillThreatsDriveby
 * TYPE: CTaskAllocatorKillThreatsDriveby * | CTaskAllocatorKillThreatsDriveby
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskAllocatorKillThreatsDriveby::CTaskAllocatorKillThreatsDriveby
          (CTaskAllocatorKillThreatsDriveby *this,CPed *pThreatPed)

{
  CTaskAllocatorKillThreatsDriveby(this,pThreatPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f67c` | **CALL** | `` | `(ram, 0x76a740, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32f67c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskAllocatorKillThreatsDriveby * | 1 |
| pThreatPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f670 | — |
| stmt_0 | StmtNode | call | 0x32f67c | 0 |
| expr_1 | ExprNode | None (ram, 0x76a740, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f67c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f67c | (ram, 0x76a740, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x76a740, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32f67c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f670\n0x32f67c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f670 | 0x32f67c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f670\n0x32f67f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f670 | 0x32f67f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorKillThreatsDriveby * |
| parameter | pThreatPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76a740, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskAllocatorKillThreatsDriveby["CTaskAllocatorKillThreatsDriveby"]
    ComputeResponseVehicleDamage_caller["ComputeResponseVehicleDamage"]
    ComputeResponseVehicleDamage_caller --> CTaskAllocatorKillThreatsDriveby
    ComputeResponsePedThreat_caller["ComputeResponsePedThreat"]
    ComputeResponsePedThreat_caller --> CTaskAllocatorKillThreatsDriveby
    ComputeDrivebyResponse_caller["ComputeDrivebyResponse"]
    ComputeDrivebyResponse_caller --> CTaskAllocatorKillThreatsDriveby
    CTaskAllocatorKillThreatsDriveby_callee["CTaskAllocatorKillThreatsDriveby"]
    CTaskAllocatorKillThreatsDriveby -->|"call"| CTaskAllocatorKillThreatsDriveby_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseVehicleDamage` | `CGroupEventHandler` | `0x6b0468` |
| `ComputeResponsePedThreat` | `CGroupEventHandler` | `0x6afab4` |
| `ComputeDrivebyResponse` | `CGroupEventHandler` | `0x6b0f58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskAllocatorKillThreatsDriveby` | `CTaskAllocatorKillThreatsDriveby` | `0x76a740` | `0x32f67c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0f78` | CGroupEventHandler::ComputeDrivebyResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afbe0` | CGroupEventHandler::ComputeResponsePedThreat | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b054c` | CGroupEventHandler::ComputeResponseVehicleDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskAllocatorKillThreatsDriveby::CTaskAllocatorKillThreatsDriveby | CTaskAllocatorKillThreatsDriveby | DATA | Yes | Yes |

## Class Context: `CTaskAllocatorKillThreatsDriveby`

```mermaid
classDiagram
    class CTaskAllocatorKillThreatsDriveby {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pThreatPed
        CTaskTimer m_timer
        CTaskAllocatorKillThreatsDriveby()
        CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ProcessGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b9d8`
