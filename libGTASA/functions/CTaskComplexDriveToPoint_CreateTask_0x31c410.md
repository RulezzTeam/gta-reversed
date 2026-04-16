# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexDriveToPoint::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c410` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDriveToPoint` |
| **Class** | `CTaskComplexDriveToPoint` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c410` .. `0x31c41f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c410
 * Qualified namespace: CTaskComplexDriveToPoint
 * Class / struct (namespace): CTaskComplexDriveToPoint
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateTask @ 0x687574 | CTaskComplexDriveToPoint
 * TYPE: CTask * | CTask
 */

CTask * CTaskComplexDriveToPoint::CreateTask(void)

{
  CTask *pCVar1;
  
  pCVar1 = CreateTask();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c41c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x687574, 8)` | Direct function call |
| 1 | `0x31c41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31c410 | — |
| stmt_0 | StmtNode | call | 0x31c41c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x687574, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c41c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c41c | (register, 0x4000, 8) = (ram, 0x687574, 8)() | (register, 0x4000, 8) | (ram, 0x687574, 8) | inferred |
| 1 | 0x31c41c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c410\n0x31c41c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c410 | 0x31c41c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c410\n0x31c41f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c410 | 0x31c41f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x687574, 8) |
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
| `CreateTask` | `CTaskComplexDriveToPoint` | `0x687574` | `0x31c41c` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | DATA | Yes | Yes |

## Class Context: `CTaskComplexDriveToPoint`

```mermaid
classDiagram
    class CTaskComplexDriveToPoint {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CVector m_vTarget
        int m_iMode
        float m_fTargetRadius
        bool m_bAchievedTarget
        CTaskComplexDriveToPoint()
        CreateTask()
        CreateTask()
        CTaskComplexDriveToPoint()
        virtual ~CTaskComplexDriveToPoint()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936828`
