# Function: `CTaskComplexObserveTrafficLightsAndAchieveHeading`

> **Qualified Name:** `CTaskComplexObserveTrafficLightsAndAchieveHeading::CTaskComplexObserveTrafficLightsAndAchieveHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b340` |
| **Signature** | `void CTaskComplexObserveTrafficLightsAndAchieveHeading(CTaskComplexObserveTrafficLightsAndAchieveHeading * this, int iDuration, float fTargetHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexObserveTrafficLightsAndAchieveHeading` |
| **Class** | `CTaskComplexObserveTrafficLightsAndAchieveHeading` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b340` .. `0x32b34f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b340
 * Qualified namespace: CTaskComplexObserveTrafficLightsAndAchieveHeading
 * Class / struct (namespace): CTaskComplexObserveTrafficLightsAndAchieveHeading
 * Signature: void CTaskComplexObserveTrafficLightsAndAchieveHeading(CTaskComplexObserveTrafficLightsAndAchieveHeading * this, int iDuration, float fTargetHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexObserveTrafficLightsAndAchieveHeading @ 0x6f2808 | CTaskComplexObserveTrafficLightsAndAchieveHeading
 * TYPE: CTaskComplexObserveTrafficLightsAndAchieveHeading * | CTaskComplexObserveTrafficLightsAndAchieveHeading
 * TYPE: float | float
 * TYPE: int | int
 */

void __thiscall
CTaskComplexObserveTrafficLightsAndAchieveHeading::CTaskComplexObserveTrafficLightsAndAchieveHeading
          (CTaskComplexObserveTrafficLightsAndAchieveHeading *this,int iDuration,
          float fTargetHeading)

{
  CTaskComplexObserveTrafficLightsAndAchieveHeading(this,iDuration,fTargetHeading);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b34c` | **CALL** | `` | `(ram, 0x6f2808, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32b34c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fTargetHeading | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| iDuration | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexObserveTrafficLightsAndAchieveHeading * | 1 |
| fTargetHeading | float | 1 |
| iDuration | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b340 | — |
| stmt_0 | StmtNode | call | 0x32b34c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f2808, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b34c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b34c | (ram, 0x6f2808, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4)) |  | (ram, 0x6f2808, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32b34c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b340\n0x32b34c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b340 | 0x32b34c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b340\n0x32b34f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b340 | 0x32b34f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexObserveTrafficLightsAndAc... |
| parameter | fTargetHeading | float |
| parameter | iDuration | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f2808, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexObserveTrafficLightsAndAchieveHeading["CTaskComplexObserveTrafficLightsAndAchieveHeading"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexObserveTrafficLightsAndAchieveHeading
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexObserveTrafficLightsAndAchieveHeading
    CTaskComplexObserveTrafficLightsAndAchieveHeading_callee["CTaskComplexObserveTrafficLightsAndAchieveHeading"]
    CTaskComplexObserveTrafficLightsAndAchieveHeading -->|"call"| CTaskComplexObserveTrafficLightsAndAchieveHeading_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x684f48` |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6f2808` | `0x32b34c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684fc4` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736e8c` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexObserveTrafficLightsAndAchieveHeading::CTaskComplexObserveTrafficLightsAndAchieveHeading | CTaskComplexObserveTrafficLightsAndAchieveHeading | DATA | Yes | Yes |

## Class Context: `CTaskComplexObserveTrafficLightsAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexObserveTrafficLightsAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        float m_fTargetHeading
        CreateTask()
        CTaskComplexObserveTrafficLightsAndAchieveHeading()
        CreateTask()
        CTaskComplexObserveTrafficLightsAndAchieveHeading()
        virtual ~CTaskComplexObserveTrafficLightsAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934b20`
