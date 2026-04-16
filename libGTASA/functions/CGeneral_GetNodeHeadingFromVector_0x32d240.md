# Function: `GetNodeHeadingFromVector`

> **Qualified Name:** `CGeneral::GetNodeHeadingFromVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d240` |
| **Signature** | `uint16 GetNodeHeadingFromVector(float x, float y)` |
| **Return Type** | `typedef uint16 word` |
| **Namespace** | `CGeneral` |
| **Class** | `CGeneral` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d240` .. `0x32d24f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d240
 * Qualified namespace: CGeneral
 * Class / struct (namespace): CGeneral
 * Signature: uint16 GetNodeHeadingFromVector(float x, float y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNodeHeadingFromVector @ 0x5d6fd0 | CGeneral
 * TYPE: float | float
 * TYPE: typedef uint16 word | typedef uint16 word
 */

uint16 CGeneral::GetNodeHeadingFromVector(float x,float y)

{
  uint16 uVar1;
  
  uVar1 = GetNodeHeadingFromVector(x,y);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d24c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5d6fd0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1 | `0x32d24c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x32d24c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| y | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint16 word | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d240 | — |
| stmt_0 | StmtNode | call | 0x32d24c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5d6fd0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d24c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d24c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d24c | (register, 0x4000, 2) = (ram, 0x5d6fd0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x4000, 2) | (ram, 0x5d6fd0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x32d24c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x32d24c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d240\n0x32d24c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d240 | 0x32d24c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d240\n0x32d24f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d240 | 0x32d24f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d6fd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNodeHeadingFromVector["GetNodeHeadingFromVector"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetNodeHeadingFromVector
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetNodeHeadingFromVector
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetNodeHeadingFromVector
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetNodeHeadingFromVector
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetNodeHeadingFromVector
    ComputeFleeDir_caller["ComputeFleeDir"]
    ComputeFleeDir_caller --> GetNodeHeadingFromVector
    GetNodeHeadingFromVector_callee["GetNodeHeadingFromVector"]
    GetNodeHeadingFromVector -->|"call"| GetNodeHeadingFromVector_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexPartner` | `0x74f1b4` |
| `CreateNextSubTask` | `CTaskComplexSmartFleePoint` | `0x7263f0` |
| `ControlSubTask` | `CTaskComplexSmartFleePoint` | `0x726520` |
| `CreateFirstSubTask` | `CTaskComplexSmartFleePoint` | `0x726490` |
| `CreateSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765adc` |
| `ComputeFleeDir` | `CTaskComplexSmartFleePoint` | `0x726244` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNodeHeadingFromVector` | `CGeneral` | `0x5d6fd0` | `0x32d24c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726270` | CTaskComplexSmartFleePoint::ComputeFleeDir | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726450` | CTaskComplexSmartFleePoint::CreateNextSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726500` | CTaskComplexSmartFleePoint::CreateFirstSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7265e4` | CTaskComplexSmartFleePoint::ControlSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765c70` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f664` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CGeneral::GetNodeHeadingFromVector | CGeneral | DATA | Yes | Yes |

## Class Context: `CGeneral`

```mermaid
classDiagram
    class CGeneral {
        undefined ?
        SolveQuadratic()
        LimitRadianAngle()
        GetRadianAngleBetweenPoints()
        GetAngleBetweenPoints()
        GetNodeHeadingFromVector()
    }
    note "No inheritance relations found"
```

