# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexLeaveCarAndDie::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3215f0` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAndDie` |
| **Class** | `CTaskComplexLeaveCarAndDie` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3215f0` .. `0x3215ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3215f0
 * Qualified namespace: CTaskComplexLeaveCarAndDie
 * Class / struct (namespace): CTaskComplexLeaveCarAndDie
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateTask @ 0x687154 | CTaskComplexLeaveCarAndDie
 * TYPE: CTask * | CTask
 */

CTask * CTaskComplexLeaveCarAndDie::CreateTask(void)

{
  CTask *pCVar1;
  
  pCVar1 = CreateTask();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3215fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x687154, 8)` | Direct function call |
| 1 | `0x3215fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3215f0 | — |
| stmt_0 | StmtNode | call | 0x3215fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x687154, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3215fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3215fc | (register, 0x4000, 8) = (ram, 0x687154, 8)() | (register, 0x4000, 8) | (ram, 0x687154, 8) | inferred |
| 1 | 0x3215fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3215f0\n0x3215fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3215f0 | 0x3215fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3215f0\n0x3215ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3215f0 | 0x3215ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x687154, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    CreateTask_callee["CreateTask"]
    CreateTask -->|"call"| CreateTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateTask` | `CTaskComplexLeaveCarAndDie` | `0x687154` | `0x3215fc` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexLeaveCarAndDie::CreateTask | CTaskComplexLeaveCarAndDie | DATA | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndDie`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndDie {
        CTaskComplexLeaveCar super_CTaskComplexLeaveCar
        CreateTask()
        CreateTask()
        virtual CreateFirstSubTask()
        virtual ~CTaskComplexLeaveCarAndDie()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936a88`
