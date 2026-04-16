# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexOpenPassengerDoor::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319700` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexOpenPassengerDoor` |
| **Class** | `CTaskComplexOpenPassengerDoor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319700` .. `0x31970f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319700
 * Qualified namespace: CTaskComplexOpenPassengerDoor
 * Class / struct (namespace): CTaskComplexOpenPassengerDoor
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateTask @ 0x68825c | CTaskComplexOpenPassengerDoor
 * TYPE: CTask * | CTask
 */

CTask * CTaskComplexOpenPassengerDoor::CreateTask(void)

{
  CTask *pCVar1;
  
  pCVar1 = CreateTask();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31970c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x68825c, 8)` | Direct function call |
| 1 | `0x31970c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319700 | — |
| stmt_0 | StmtNode | call | 0x31970c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x68825c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31970c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31970c | (register, 0x4000, 8) = (ram, 0x68825c, 8)() | (register, 0x4000, 8) | (ram, 0x68825c, 8) | inferred |
| 1 | 0x31970c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319700\n0x31970c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319700 | 0x31970c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319700\n0x31970f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319700 | 0x31970f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x68825c, 8) |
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
| `CreateTask` | `CTaskComplexOpenPassengerDoor` | `0x68825c` | `0x31970c` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CTaskComplexOpenPassengerDoor::CreateTask | CTaskComplexOpenPassengerDoor | DATA | Yes | Yes |

## Class Context: `CTaskComplexOpenPassengerDoor`

```mermaid
classDiagram
    class CTaskComplexOpenPassengerDoor {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CreateTask()
        CTaskComplexOpenPassengerDoor()
        CreateTask()
        CTaskComplexOpenPassengerDoor()
        virtual ~CTaskComplexOpenPassengerDoor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935fe8`
