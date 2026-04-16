# Function: `CTaskComplexCrossRoadLookAndAchieveHeading`

> **Qualified Name:** `CTaskComplexCrossRoadLookAndAchieveHeading::CTaskComplexCrossRoadLookAndAchieveHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3288d0` |
| **Signature** | `void CTaskComplexCrossRoadLookAndAchieveHeading(CTaskComplexCrossRoadLookAndAchieveHeading * this, int iDuration, float fTargetHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCrossRoadLookAndAchieveHeading` |
| **Class** | `CTaskComplexCrossRoadLookAndAchieveHeading` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3288d0` .. `0x3288df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3288d0
 * Qualified namespace: CTaskComplexCrossRoadLookAndAchieveHeading
 * Class / struct (namespace): CTaskComplexCrossRoadLookAndAchieveHeading
 * Signature: void CTaskComplexCrossRoadLookAndAchieveHeading(CTaskComplexCrossRoadLookAndAchieveHeading * this, int iDuration, float fTargetHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexCrossRoadLookAndAchieveHeading @ 0x6f29c0 | CTaskComplexCrossRoadLookAndAchieveHeading
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CTaskComplexCrossRoadLookAndAchieveHeading * | CTaskComplexCrossRoadLookAndAchieveHeading
 */

void __thiscall
CTaskComplexCrossRoadLookAndAchieveHeading::CTaskComplexCrossRoadLookAndAchieveHeading
          (CTaskComplexCrossRoadLookAndAchieveHeading *this,int iDuration,float fTargetHeading)

{
  CTaskComplexCrossRoadLookAndAchieveHeading(this,iDuration,fTargetHeading);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3288dc` | **CALL** | `` | `(ram, 0x6f29c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3288dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fTargetHeading | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| iDuration | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fTargetHeading | float | 1 |
| iDuration | int | 1 |
| this | CTaskComplexCrossRoadLookAndAchieveHeading * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3288d0 | — |
| stmt_0 | StmtNode | call | 0x3288dc | 0 |
| expr_1 | ExprNode | None (ram, 0x6f29c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3288dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3288dc | (ram, 0x6f29c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4)) |  | (ram, 0x6f29c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3288dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3288d0\n0x3288dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3288d0 | 0x3288dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3288d0\n0x3288df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3288d0 | 0x3288df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fTargetHeading | float |
| parameter | iDuration | int |
| parameter | this | CTaskComplexCrossRoadLookAndAchieveHe... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f29c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexCrossRoadLookAndAchieveHeading["CTaskComplexCrossRoadLookAndAchieveHeading"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexCrossRoadLookAndAchieveHeading
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexCrossRoadLookAndAchieveHeading
    CTaskComplexCrossRoadLookAndAchieveHeading_callee["CTaskComplexCrossRoadLookAndAchieveHeading"]
    CTaskComplexCrossRoadLookAndAchieveHeading -->|"call"| CTaskComplexCrossRoadLookAndAchieveHeading_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` |
| `CreateTask` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x684fdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexCrossRoadLookAndAchieveHeading` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6f29c0` | `0x3288dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685058` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateTask | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736eec` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexCrossRoadLookAndAchieveHeading::CTaskComplexCrossRoadLookAndAchieveHeading | CTaskComplexCrossRoadLookAndAchieveHeading | DATA | Yes | Yes |

## Class Context: `CTaskComplexCrossRoadLookAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexCrossRoadLookAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        float m_fTargetHeading
        CreateTask()
        CTaskComplexCrossRoadLookAndAchieveHeading()
        CreateTask()
        CTaskComplexCrossRoadLookAndAchieveHeading()
        virtual ~CTaskComplexCrossRoadLookAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934b98`
