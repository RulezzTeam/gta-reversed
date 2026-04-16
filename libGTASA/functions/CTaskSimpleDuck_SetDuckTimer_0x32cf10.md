# Function: `SetDuckTimer`

> **Qualified Name:** `CTaskSimpleDuck::SetDuckTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cf10` |
| **Signature** | `void SetDuckTimer(CTaskSimpleDuck * this, uint16 nLengthOfDuck)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cf10` .. `0x32cf1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cf10
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: void SetDuckTimer(CTaskSimpleDuck * this, uint16 nLengthOfDuck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDuckTimer @ 0x761488 | CTaskSimpleDuck
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 */

void __thiscall CTaskSimpleDuck::SetDuckTimer(CTaskSimpleDuck *this,uint16 nLengthOfDuck)

{
  SetDuckTimer(this,nLengthOfDuck);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cf1c` | **CALL** | `` | `(ram, 0x761488, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x32cf1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nLengthOfDuck | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nLengthOfDuck | typedef uint16 word | 1 |
| this | CTaskSimpleDuck * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cf10 | — |
| stmt_0 | StmtNode | call | 0x32cf1c | 0 |
| expr_1 | ExprNode | None (ram, 0x761488, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | return | 0x32cf1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cf1c | (ram, 0x761488, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x761488, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x32cf1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cf10\n0x32cf1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cf10 | 0x32cf1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cf10\n0x32cf1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cf10 | 0x32cf1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nLengthOfDuck | typedef uint16 word |
| parameter | this | CTaskSimpleDuck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x761488, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDuckTimer["SetDuckTimer"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetDuckTimer
    SetDuckTimer_callee["SetDuckTimer"]
    SetDuckTimer -->|"call"| SetDuckTimer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e769c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDuckTimer` | `CTaskSimpleDuck` | `0x761488` | `0x32cf1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e7874` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskSimpleDuck::SetDuckTimer | CTaskSimpleDuck | DATA | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
