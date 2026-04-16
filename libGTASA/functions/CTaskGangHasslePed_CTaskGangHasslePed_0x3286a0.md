# Function: `CTaskGangHasslePed`

> **Qualified Name:** `CTaskGangHasslePed::CTaskGangHasslePed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3286a0` |
| **Signature** | `void CTaskGangHasslePed(CTaskGangHasslePed * this, CPed * pPed, int32 hassleType, int32 minTime, int32 maxTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskGangHasslePed` |
| **Class** | `CTaskGangHasslePed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3286a0` .. `0x3286af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3286a0
 * Qualified namespace: CTaskGangHasslePed
 * Class / struct (namespace): CTaskGangHasslePed
 * Signature: void CTaskGangHasslePed(CTaskGangHasslePed * this, CPed * pPed, int32 hassleType, int32 minTime, int32 maxTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskGangHasslePed @ 0x72d1e0 | CTaskGangHasslePed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskGangHasslePed * | CTaskGangHasslePed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskGangHasslePed::CTaskGangHasslePed
          (CTaskGangHasslePed *this,CPed *pPed,int32 hassleType,int32 minTime,int32 maxTime)

{
  CTaskGangHasslePed(this,pPed,hassleType,minTime,maxTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3286ac` | **CALL** | `` | `(ram, 0x72d1e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3286ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| minTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| hassleType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| maxTime | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| minTime | typedef int32 sdword | 1 |
| hassleType | typedef int32 sdword | 1 |
| this | CTaskGangHasslePed * | 1 |
| maxTime | typedef int32 sdword | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3286a0 | — |
| stmt_0 | StmtNode | call | 0x3286ac | 0 |
| expr_1 | ExprNode | None (ram, 0x72d1e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3286ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3286ac | (ram, 0x72d1e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x72d1e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3286ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3286a0\n0x3286ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3286a0 | 0x3286ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3286a0\n0x3286af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3286a0 | 0x3286af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | minTime | typedef int32 sdword |
| parameter | hassleType | typedef int32 sdword |
| parameter | this | CTaskGangHasslePed * |
| parameter | maxTime | typedef int32 sdword |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72d1e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskGangHasslePed["CTaskGangHasslePed"]
    ComputeHassleSexyPedResponse_caller["ComputeHassleSexyPedResponse"]
    ComputeHassleSexyPedResponse_caller --> CTaskGangHasslePed
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskGangHasslePed
    ComputeSexyPedResponse_caller["ComputeSexyPedResponse"]
    ComputeSexyPedResponse_caller --> CTaskGangHasslePed
    ComputeHassleThreatResponse_caller["ComputeHassleThreatResponse"]
    ComputeHassleThreatResponse_caller --> CTaskGangHasslePed
    CTaskGangHasslePed_callee["CTaskGangHasslePed"]
    CTaskGangHasslePed -->|"call"| CTaskGangHasslePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeHassleSexyPedResponse` | `CGroupEventHandler` | `0x6b160c` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputeSexyPedResponse` | `CEventHandler` | `0x5560f0` |
| `ComputeHassleThreatResponse` | `CGroupEventHandler` | `0x6b0c24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x72d1e0` | `0x3286ac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55613c` | CEventHandler::ComputeSexyPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1694` | CGroupEventHandler::ComputeHassleSexyPedResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0d08` | CGroupEventHandler::ComputeHassleThreatResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0d30` | CGroupEventHandler::ComputeHassleThreatResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5510d4` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskGangHasslePed::CTaskGangHasslePed | CTaskGangHasslePed | DATA | Yes | Yes |

## Class Context: `CTaskGangHasslePed`

```mermaid
classDiagram
    class CTaskGangHasslePed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_hassleType
        int32 m_hassleTimeMin
        int32 m_hassleTimeMax
        ~CTaskGangHasslePed()
        CTaskGangHasslePed()
        CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9389c0`
