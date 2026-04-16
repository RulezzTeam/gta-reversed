# Function: `CTaskSimpleChoking`

> **Qualified Name:** `CTaskSimpleChoking::CTaskSimpleChoking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319c90` |
| **Signature** | `void CTaskSimpleChoking(CTaskSimpleChoking * this, CPed * pAttacker, bool8 isTeargas)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleChoking` |
| **Class** | `CTaskSimpleChoking` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319c90` .. `0x319c9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319c90
 * Qualified namespace: CTaskSimpleChoking
 * Class / struct (namespace): CTaskSimpleChoking
 * Signature: void CTaskSimpleChoking(CTaskSimpleChoking * this, CPed * pAttacker, bool8 isTeargas)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleChoking @ 0x6e200c | CTaskSimpleChoking
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleChoking * | CTaskSimpleChoking
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleChoking::CTaskSimpleChoking(CTaskSimpleChoking *this,CPed *pAttacker,bool8 isTeargas)

{
  CTaskSimpleChoking(this,pAttacker,isTeargas);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319c9c` | **CALL** | `` | `(ram, 0x6e200c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x319c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAttacker | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| isTeargas | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAttacker | CPed * | 1 |
| this | CTaskSimpleChoking * | 1 |
| isTeargas | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319c90 | — |
| stmt_0 | StmtNode | call | 0x319c9c | 0 |
| expr_1 | ExprNode | None (ram, 0x6e200c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319c9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319c9c | (ram, 0x6e200c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x6e200c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x319c9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c90\n0x319c9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319c90 | 0x319c9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c90\n0x319c9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319c90 | 0x319c9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAttacker | CPed * |
| parameter | this | CTaskSimpleChoking * |
| parameter | isTeargas | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e200c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleChoking["CTaskSimpleChoking"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleChoking
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> CTaskSimpleChoking
    CTaskSimpleChoking_callee["CTaskSimpleChoking"]
    CTaskSimpleChoking -->|"call"| CTaskSimpleChoking_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleChoking` | `0x6854d4` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleChoking` | `CTaskSimpleChoking` | `0x6e200c` | `0x319c9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685568` | CTaskSimpleChoking::CreateTask | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554de0` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CTaskSimpleChoking::CTaskSimpleChoking | CTaskSimpleChoking | DATA | Yes | Yes |

## Class Context: `CTaskSimpleChoking`

```mermaid
classDiagram
    class CTaskSimpleChoking {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        CAnimBlendAssociation * m_pAnim
        uint32 m_nTimeRemaining
        uint32 m_nTimeStarted
        CTaskSimpleChoking()
        CreateTask()
        UpdateChoke()
        CreateTask()
        CTaskSimpleChoking()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933b38`
