# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexSmartFleeEntity::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a070` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSmartFleeEntity` |
| **Class** | `CTaskComplexSmartFleeEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a070` .. `0x32a07f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a070
 * Qualified namespace: CTaskComplexSmartFleeEntity
 * Class / struct (namespace): CTaskComplexSmartFleeEntity
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateTask @ 0x689c08 | CTaskComplexSmartFleeEntity
 * TYPE: CTask * | CTask
 */

CTask * CTaskComplexSmartFleeEntity::CreateTask(void)

{
  CTask *pCVar1;
  
  pCVar1 = CreateTask();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a07c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x689c08, 8)` | Direct function call |
| 1 | `0x32a07c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32a070 | — |
| stmt_0 | StmtNode | call | 0x32a07c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x689c08, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a07c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a07c | (register, 0x4000, 8) = (ram, 0x689c08, 8)() | (register, 0x4000, 8) | (ram, 0x689c08, 8) | inferred |
| 1 | 0x32a07c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a070\n0x32a07c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a070 | 0x32a07c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a070\n0x32a07f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a070 | 0x32a07f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x689c08, 8) |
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
| `CreateTask` | `CTaskComplexSmartFleeEntity` | `0x689c08` | `0x32a07c` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexSmartFleeEntity::CreateTask | CTaskComplexSmartFleeEntity | DATA | Yes | Yes |

## Class Context: `CTaskComplexSmartFleeEntity`

```mermaid
classDiagram
    class CTaskComplexSmartFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        float m_fSafeDistance
        CreateTask()
        ~CTaskComplexSmartFleeEntity()
        CTaskComplexSmartFleeEntity()
        CreateTask()
        CTaskComplexSmartFleeEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938608`
