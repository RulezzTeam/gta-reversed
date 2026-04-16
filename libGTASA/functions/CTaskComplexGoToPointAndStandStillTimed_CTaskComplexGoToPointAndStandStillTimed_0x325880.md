# Function: `CTaskComplexGoToPointAndStandStillTimed`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillTimed::CTaskComplexGoToPointAndStandStillTimed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325880` |
| **Signature** | `void CTaskComplexGoToPointAndStandStillTimed(CTaskComplexGoToPointAndStandStillTimed * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, int iTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Class** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325880` .. `0x32588f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325880
 * Qualified namespace: CTaskComplexGoToPointAndStandStillTimed
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillTimed
 * Signature: void CTaskComplexGoToPointAndStandStillTimed(CTaskComplexGoToPointAndStandStillTimed * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, int iTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGoToPointAndStandStillTimed @ 0x732aa0 | CTaskComplexGoToPointAndStandStillTimed
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskComplexGoToPointAndStandStillTimed * | CTaskComplexGoToPointAndStandStillTimed
 */

/* WARNING: Struct "CTaskComplexGoToPointAndStandStillTimed": ignoring overlapping field "m_iTime"
    */

void __thiscall
CTaskComplexGoToPointAndStandStillTimed::CTaskComplexGoToPointAndStandStillTimed
          (CTaskComplexGoToPointAndStandStillTimed *this,int iMoveState,CVector *vTarget,
          float fTargetRadius,float fSlowDownDistance,int iTime)

{
  CTaskComplexGoToPointAndStandStillTimed
            (this,iMoveState,vTarget,fTargetRadius,fSlowDownDistance,iTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32588c` | **CALL** | `` | `(ram, 0x732aa0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32588c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vTarget | CVector * | 1 |
| iMoveState | int | 1 |
| fSlowDownDistance | float | 1 |
| fTargetRadius | float | 1 |
| this | CTaskComplexGoToPointAndStandStillTimed * | 1 |
| iTime | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325880 | — |
| stmt_0 | StmtNode | call | 0x32588c | 0 |
| expr_1 | ExprNode | None (ram, 0x732aa0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32588c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32588c | (ram, 0x732aa0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4018, 4)) |  | (ram, 0x732aa0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32588c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325880\n0x32588c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325880 | 0x32588c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325880\n0x32588f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325880 | 0x32588f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vTarget | CVector * |
| parameter | iMoveState | int |
| parameter | fSlowDownDistance | float |
| parameter | fTargetRadius | float |
| parameter | this | CTaskComplexGoToPointAndStandStillTim... |
| parameter | iTime | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointAndStandStillTimed["CTaskComplexGoToPointAndStandStillTimed"]
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexGoToPointAndStandStillTimed
    CTaskComplexGoToPointAndStandStillTimed_callee["CTaskComplexGoToPointAndStandStillTimed"]
    CTaskComplexGoToPointAndStandStillTimed -->|"call"| CTaskComplexGoToPointAndStandStillTimed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGoToPointAndStandStillTimed` | `CTaskComplexGoToPointAndStandStillTimed` | `0x732aa0` | `0x32588c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x521590` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexGoToPointAndStandStillTimed::CTaskComplexGoToPointAndStandStillTimed | CTaskComplexGoToPointAndStandStillTimed | DATA | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillTimed`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillTimed {
        CTaskComplexGoToPointAndStandStill super_CTaskComplexGoToPointAndStandStill
        int m_iTime
        CTaskTimer m_timer
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStillTimed()
        CTaskComplexGoToPointAndStandStillTimed()
        virtual ~CTaskComplexGoToPointAndStandStillTimed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9390b8`
