# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleTriggerLookAt::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ccb0` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleTriggerLookAt` |
| **Class** | `CTaskSimpleTriggerLookAt` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ccb0` .. `0x31ccbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ccb0
 * Qualified namespace: CTaskSimpleTriggerLookAt
 * Class / struct (namespace): CTaskSimpleTriggerLookAt
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateTask @ 0x685594 | CTaskSimpleTriggerLookAt
 * TYPE: CTask * | CTask
 */

CTask * CTaskSimpleTriggerLookAt::CreateTask(void)

{
  CTask *pCVar1;
  
  pCVar1 = CreateTask();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ccbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x685594, 8)` | Direct function call |
| 1 | `0x31ccbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31ccb0 | — |
| stmt_0 | StmtNode | call | 0x31ccbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x685594, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ccbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ccbc | (register, 0x4000, 8) = (ram, 0x685594, 8)() | (register, 0x4000, 8) | (ram, 0x685594, 8) | inferred |
| 1 | 0x31ccbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ccb0\n0x31ccbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ccb0 | 0x31ccbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ccb0\n0x31ccbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ccb0 | 0x31ccbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x685594, 8) |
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
| `CreateTask` | `CTaskSimpleTriggerLookAt` | `0x685594` | `0x31ccbc` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | DATA | Yes | Yes |

## Class Context: `CTaskSimpleTriggerLookAt`

```mermaid
classDiagram
    class CTaskSimpleTriggerLookAt {
        CTaskSimple super_CTaskSimple
        CEntity * m_pEntity
        int32 m_time
        int32 m_offsetBoneTag
        RwV3d m_offsetPos
        CreateTask()
        CTaskSimpleTriggerLookAt()
        CreateTask()
        CTaskSimpleTriggerLookAt()
        virtual ~CTaskSimpleTriggerLookAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935670`
