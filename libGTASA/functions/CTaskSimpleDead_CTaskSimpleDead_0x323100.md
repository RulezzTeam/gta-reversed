# Function: `CTaskSimpleDead`

> **Qualified Name:** `CTaskSimpleDead::CTaskSimpleDead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323100` |
| **Signature** | `void CTaskSimpleDead(CTaskSimpleDead * this, int iTimeOfDeath, bool bHasDrowned)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDead` |
| **Class** | `CTaskSimpleDead` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323100` .. `0x32310f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323100
 * Qualified namespace: CTaskSimpleDead
 * Class / struct (namespace): CTaskSimpleDead
 * Signature: void CTaskSimpleDead(CTaskSimpleDead * this, int iTimeOfDeath, bool bHasDrowned)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleDead @ 0x6f0ef0 | CTaskSimpleDead
 * TYPE: int | int
 * TYPE: CTaskSimpleDead * | CTaskSimpleDead
 * TYPE: bool | bool
 */

void __thiscall
CTaskSimpleDead::CTaskSimpleDead(CTaskSimpleDead *this,int iTimeOfDeath,bool bHasDrowned)

{
  CTaskSimpleDead(this,iTimeOfDeath,bHasDrowned);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32310c` | **CALL** | `` | `(ram, 0x6f0ef0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32310c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTimeOfDeath | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bHasDrowned | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTimeOfDeath | int | 1 |
| this | CTaskSimpleDead * | 1 |
| bHasDrowned | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323100 | — |
| stmt_0 | StmtNode | call | 0x32310c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f0ef0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32310c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32310c | (ram, 0x6f0ef0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x6f0ef0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32310c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323100\n0x32310c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323100 | 0x32310c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323100\n0x32310f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323100 | 0x32310f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTimeOfDeath | int |
| parameter | this | CTaskSimpleDead * |
| parameter | bHasDrowned | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f0ef0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDead["CTaskSimpleDead"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleDead
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleDead
    ComputeDeathResponse_caller["ComputeDeathResponse"]
    ComputeDeathResponse_caller --> CTaskSimpleDead
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskSimpleDead
    CTaskSimpleDead_callee["CTaskSimpleDead"]
    CTaskSimpleDead -->|"call"| CTaskSimpleDead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexFallToDeath` | `0x7463fc` |
| `CreateTask` | `CTaskSimpleDead` | `0x684d58` |
| `ComputeDeathResponse` | `CEventHandler` | `0x554fb8` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleDead` | `CTaskSimpleDead` | `0x6f0ef0` | `0x32310c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684ddc` | CTaskSimpleDead::CreateTask | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554fe8` | CEventHandler::ComputeDeathResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7465b0` | CTaskComplexFallToDeath::CreateNextSubTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550f3c` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskSimpleDead::CTaskSimpleDead | CTaskSimpleDead | DATA | Yes | Yes |

## Class Context: `CTaskSimpleDead`

```mermaid
classDiagram
    class CTaskSimpleDead {
        CTaskSimple super_CTaskSimple
        int m_iTimeOfDeath
        uint8:1 m_bFirstTime
        uint8:1 m_bHasDrowned
        uint8:1 m_bBloodPuddleCreated
        CTaskSimpleDead()
        CreateTask()
        CreateTask()
        CTaskSimpleDead()
        virtual ~CTaskSimpleDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934828`
