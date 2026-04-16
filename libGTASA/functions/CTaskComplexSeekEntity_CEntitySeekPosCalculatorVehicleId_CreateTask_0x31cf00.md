# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cf00` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cf00` .. `0x31cf0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cf00
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateTask @ 0x6896ec | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>
 * TYPE: CTask * | CTask
 */

CTask * CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateTask(void)

{
  CTask *pCVar1;
  
  pCVar1 = CreateTask();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cf0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6896ec, 8)` | Direct function call |
| 1 | `0x31cf0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31cf00 | — |
| stmt_0 | StmtNode | call | 0x31cf0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6896ec, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cf0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cf0c | (register, 0x4000, 8) = (ram, 0x6896ec, 8)() | (register, 0x4000, 8) | (ram, 0x6896ec, 8) | inferred |
| 1 | 0x31cf0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf00\n0x31cf0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cf00 | 0x31cf0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf00\n0x31cf0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cf00 | 0x31cf0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6896ec, 8) |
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
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6896ec` | `0x31cf0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6791c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | DATA | Yes | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateTask()
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

