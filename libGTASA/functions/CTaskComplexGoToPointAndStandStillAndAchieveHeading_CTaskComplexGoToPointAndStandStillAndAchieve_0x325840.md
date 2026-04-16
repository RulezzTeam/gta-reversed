# Function: `CTaskComplexGoToPointAndStandStillAndAchieveHeading`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillAndAchieveHeading::CTaskComplexGoToPointAndStandStillAndAchieveHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325840` |
| **Signature** | `void CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, int iMoveState, CVector * vTarget, float fDesiredHeading, float fTargetRadius, float fHeadingChangeRateFrac, float fHeadingTolerance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Class** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325840` .. `0x32584f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325840
 * Qualified namespace: CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Signature: void CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, int iMoveState, CVector * vTarget, float fDesiredHeading, float fTargetRadius, float fHeadingChangeRateFrac, float fHeadingTolerance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGoToPointAndStandStillAndAchieveHeading @ 0x733618 | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CTaskComplexGoToPointAndStandStillAndAchieveHeading * | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 */

void __thiscall
CTaskComplexGoToPointAndStandStillAndAchieveHeading::
CTaskComplexGoToPointAndStandStillAndAchieveHeading
          (CTaskComplexGoToPointAndStandStillAndAchieveHeading *this,int iMoveState,CVector *vTarget
          ,float fDesiredHeading,float fTargetRadius,float fHeadingChangeRateFrac,
          float fHeadingTolerance)

{
  CTaskComplexGoToPointAndStandStillAndAchieveHeading
            (this,iMoveState,vTarget,fDesiredHeading,fTargetRadius,fHeadingChangeRateFrac,
             fHeadingTolerance);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32584c` | **CALL** | `` | `(ram, 0x733618, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32584c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fDesiredHeading | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fHeadingChangeRateFrac | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| fTargetRadius | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fHeadingTolerance | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| fDesiredHeading | float | 1 |
| vTarget | CVector * | 1 |
| fHeadingChangeRateFrac | float | 1 |
| fTargetRadius | float | 1 |
| fHeadingTolerance | float | 1 |
| this | CTaskComplexGoToPointAndStandStillAndAchieveHeading * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325840 | — |
| stmt_0 | StmtNode | call | 0x32584c | 0 |
| expr_1 | ExprNode | None (ram, 0x733618, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32584c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32584c | (ram, 0x733618, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x733618, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32584c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325840\n0x32584c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325840 | 0x32584c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325840\n0x32584f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325840 | 0x32584f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | fDesiredHeading | float |
| parameter | vTarget | CVector * |
| parameter | fHeadingChangeRateFrac | float |
| parameter | fTargetRadius | float |
| parameter | fHeadingTolerance | float |
| parameter | this | CTaskComplexGoToPointAndStandStillAnd... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x733618, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointAndStandStillAndAchieveHeading["CTaskComplexGoToPointAndStandStillAndAchieveHeading"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexGoToPointAndStandStillAndAchieveHeading
    CTaskComplexGoToPointAndStandStillAndAchieveHeading_callee["CTaskComplexGoToPointAndStandStillAndAchieveHeading"]
    CTaskComplexGoToPointAndStandStillAndAchieveHeading -->|"call"| CTaskComplexGoToPointAndStandStillAndAchieveHeading_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x688a54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x733618` | `0x32584c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x688b20` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CTaskComplexGoToPointAndStandStillAndAchieveHeading | CTaskComplexGoToPointAndStandStillAndAchieveHeading | DATA | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTarget
        float m_fTargetRadius
        float m_fDesiredHeading
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        virtual ~CTaskComplexGoToPointAndStandStillAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9391a8`
