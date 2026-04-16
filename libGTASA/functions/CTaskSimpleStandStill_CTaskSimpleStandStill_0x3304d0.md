# Function: `CTaskSimpleStandStill`

> **Qualified Name:** `CTaskSimpleStandStill::CTaskSimpleStandStill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3304d0` |
| **Signature** | `void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleStandStill` |
| **Class** | `CTaskSimpleStandStill` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3304d0` .. `0x3304df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3304d0
 * Qualified namespace: CTaskSimpleStandStill
 * Class / struct (namespace): CTaskSimpleStandStill
 * Signature: void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleStandStill @ 0x6ef660 | CTaskSimpleStandStill
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: float | float
 */

void __thiscall
CTaskSimpleStandStill::CTaskSimpleStandStill
          (CTaskSimpleStandStill *this,int iDuration,bool bForever,bool bTillStopped,
          float fIdleBlendDelta)

{
  CTaskSimpleStandStill(this,iDuration,bForever,bTillStopped,fIdleBlendDelta);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3304dc` | **CALL** | `` | `(ram, 0x6ef660, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3304dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDuration | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bTillStopped | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bForever | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fIdleBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDuration | int | 1 |
| bTillStopped | bool | 1 |
| bForever | bool | 1 |
| this | CTaskSimpleStandStill * | 1 |
| fIdleBlendDelta | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3304d0 | — |
| stmt_0 | StmtNode | call | 0x3304dc | 0 |
| expr_1 | ExprNode | None (ram, 0x6ef660, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3304dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3304dc | (ram, 0x6ef660, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x5000, 4)) |  | (ram, 0x6ef660, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3304dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3304d0\n0x3304dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3304d0 | 0x3304dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3304d0\n0x3304df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3304d0 | 0x3304df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDuration | int |
| parameter | bTillStopped | bool |
| parameter | bForever | bool |
| parameter | this | CTaskSimpleStandStill * |
| parameter | fIdleBlendDelta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ef660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleStandStill["CTaskSimpleStandStill"]
    ComputeOnEscalatorResponse_caller["ComputeOnEscalatorResponse"]
    ComputeOnEscalatorResponse_caller --> CTaskSimpleStandStill
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskSimpleStandStill
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CTaskSimpleStandStill -->|"call"| CTaskSimpleStandStill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeOnEscalatorResponse` | `CEventHandler` | `0x559ac4` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x6ef660` | `0x3304dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x559af0` | CEventHandler::ComputeOnEscalatorResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551724` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678eb0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleStandStill::CTaskSimpleStandStill | CTaskSimpleStandStill | DATA | Yes | Yes |

## Class Context: `CTaskSimpleStandStill`

```mermaid
classDiagram
    class CTaskSimpleStandStill {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CTaskSimpleStandStill()
        CTaskSimpleStandStill()
        ProcessPed()
        CTaskSimpleStandStill()
        CTaskSimpleStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9343f8`
