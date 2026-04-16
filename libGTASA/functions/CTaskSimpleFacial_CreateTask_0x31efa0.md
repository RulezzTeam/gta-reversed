# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleFacial::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31efa0` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleFacial` |
| **Class** | `CTaskSimpleFacial` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31efa0` .. `0x31efaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31efa0
 * Qualified namespace: CTaskSimpleFacial
 * Class / struct (namespace): CTaskSimpleFacial
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateTask @ 0x685a94 | CTaskSimpleFacial
 * TYPE: CTask * | CTask
 */

CTask * CTaskSimpleFacial::CreateTask(void)

{
  CTask *pCVar1;
  
  pCVar1 = CreateTask();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31efac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x685a94, 8)` | Direct function call |
| 1 | `0x31efac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31efa0 | — |
| stmt_0 | StmtNode | call | 0x31efac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x685a94, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31efac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31efac | (register, 0x4000, 8) = (ram, 0x685a94, 8)() | (register, 0x4000, 8) | (ram, 0x685a94, 8) | inferred |
| 1 | 0x31efac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31efa0\n0x31efac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31efa0 | 0x31efac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31efa0\n0x31efaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31efa0 | 0x31efaf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x685a94, 8) |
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
| `CreateTask` | `CTaskSimpleFacial` | `0x685a94` | `0x31efac` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskSimpleFacial::CreateTask | CTaskSimpleFacial | DATA | Yes | Yes |

## Class Context: `CTaskSimpleFacial`

```mermaid
classDiagram
    class CTaskSimpleFacial {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        int32 m_type
        int32 m_duration
        CreateTask()
        CTaskSimpleFacial()
        CreateTask()
        CTaskSimpleFacial()
        virtual ~CTaskSimpleFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b020`
