# Function: `CTaskComplexInvestigateDisturbance`

> **Qualified Name:** `CTaskComplexInvestigateDisturbance::CTaskComplexInvestigateDisturbance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f810` |
| **Signature** | `void CTaskComplexInvestigateDisturbance(CTaskComplexInvestigateDisturbance * this, CVector * vTargetPos, CEntity * pSourceEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexInvestigateDisturbance` |
| **Class** | `CTaskComplexInvestigateDisturbance` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f810` .. `0x31f81f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f810
 * Qualified namespace: CTaskComplexInvestigateDisturbance
 * Class / struct (namespace): CTaskComplexInvestigateDisturbance
 * Signature: void CTaskComplexInvestigateDisturbance(CTaskComplexInvestigateDisturbance * this, CVector * vTargetPos, CEntity * pSourceEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexInvestigateDisturbance @ 0x73d8d8 | CTaskComplexInvestigateDisturbance
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CTaskComplexInvestigateDisturbance * | CTaskComplexInvestigateDisturbance
 */

void __thiscall
CTaskComplexInvestigateDisturbance::CTaskComplexInvestigateDisturbance
          (CTaskComplexInvestigateDisturbance *this,CVector *vTargetPos,CEntity *pSourceEntity)

{
  CTaskComplexInvestigateDisturbance(this,vTargetPos,pSourceEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f81c` | **CALL** | `` | `(ram, 0x73d8d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f81c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSourceEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vTargetPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSourceEntity | CEntity * | 1 |
| vTargetPos | CVector * | 1 |
| this | CTaskComplexInvestigateDisturbance * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f810 | — |
| stmt_0 | StmtNode | call | 0x31f81c | 0 |
| expr_1 | ExprNode | None (ram, 0x73d8d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f81c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f81c | (ram, 0x73d8d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x73d8d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f81c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f810\n0x31f81c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f810 | 0x31f81c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f810\n0x31f81f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f810 | 0x31f81f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSourceEntity | CEntity * |
| parameter | vTargetPos | CVector * |
| parameter | this | CTaskComplexInvestigateDisturbance * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73d8d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexInvestigateDisturbance["CTaskComplexInvestigateDisturbance"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexInvestigateDisturbance
    ComputePedSoundQuietResponse_caller["ComputePedSoundQuietResponse"]
    ComputePedSoundQuietResponse_caller --> CTaskComplexInvestigateDisturbance
    ComputePedThreatBadlyLitResponse_caller["ComputePedThreatBadlyLitResponse"]
    ComputePedThreatBadlyLitResponse_caller --> CTaskComplexInvestigateDisturbance
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexInvestigateDisturbance
    CTaskComplexInvestigateDisturbance_callee["CTaskComplexInvestigateDisturbance"]
    CTaskComplexInvestigateDisturbance -->|"call"| CTaskComplexInvestigateDisturbance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputePedSoundQuietResponse` | `CEventHandler` | `0x5581d4` |
| `ComputePedThreatBadlyLitResponse` | `CEventHandler` | `0x55816c` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexInvestigateDisturbance` | `CTaskComplexInvestigateDisturbance` | `0x73d8d8` | `0x31f81c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5581b4` | CEventHandler::ComputePedThreatBadlyLitResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558240` | CEventHandler::ComputePedSoundQuietResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e49ec` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55159c` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5515dc` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexInvestigateDisturbance::CTaskComplexInvestigateDisturbance | CTaskComplexInvestigateDisturbance | DATA | Yes | Yes |

## Class Context: `CTaskComplexInvestigateDisturbance`

```mermaid
classDiagram
    class CTaskComplexInvestigateDisturbance {
        CTaskComplex super_CTaskComplex
        CVector m_vTargetPos
        CEntity * m_pSourceEntity
        CTaskComplexInvestigateDisturbance()
        CTaskComplexInvestigateDisturbance()
        virtual ~CTaskComplexInvestigateDisturbance()
        virtual ~CTaskComplexInvestigateDisturbance()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9397f0`
