# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexEvasiveDiveAndGetUp::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3250f0` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Class** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3250f0` .. `0x3250ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3250f0
 * Qualified namespace: CTaskComplexEvasiveDiveAndGetUp
 * Class / struct (namespace): CTaskComplexEvasiveDiveAndGetUp
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateTask @ 0x686308 | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CTask * | CTask
 */

CTask * CTaskComplexEvasiveDiveAndGetUp::CreateTask(void)

{
  CTask *pCVar1;
  
  pCVar1 = CreateTask();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3250fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x686308, 8)` | Direct function call |
| 1 | `0x3250fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3250f0 | — |
| stmt_0 | StmtNode | call | 0x3250fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x686308, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3250fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3250fc | (register, 0x4000, 8) = (ram, 0x686308, 8)() | (register, 0x4000, 8) | (ram, 0x686308, 8) | inferred |
| 1 | 0x3250fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3250f0\n0x3250fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3250f0 | 0x3250fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3250f0\n0x3250ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3250f0 | 0x3250ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x686308, 8) |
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
| `CreateTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x686308` | `0x3250fc` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexEvasiveDiveAndGetUp::CreateTask | CTaskComplexEvasiveDiveAndGetUp | DATA | Yes | Yes |

## Class Context: `CTaskComplexEvasiveDiveAndGetUp`

```mermaid
classDiagram
    class CTaskComplexEvasiveDiveAndGetUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iUnconsciousTime
        CVector m_vDiveDir
        bool m_bAchieveHeadingFirst
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937aa8`
