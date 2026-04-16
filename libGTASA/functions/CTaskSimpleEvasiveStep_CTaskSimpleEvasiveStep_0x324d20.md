# Function: `CTaskSimpleEvasiveStep`

> **Qualified Name:** `CTaskSimpleEvasiveStep::CTaskSimpleEvasiveStep`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324d20` |
| **Signature** | `void CTaskSimpleEvasiveStep(CTaskSimpleEvasiveStep * this, CEntity * pTargetEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleEvasiveStep` |
| **Class** | `CTaskSimpleEvasiveStep` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324d20` .. `0x324d2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324d20
 * Qualified namespace: CTaskSimpleEvasiveStep
 * Class / struct (namespace): CTaskSimpleEvasiveStep
 * Signature: void CTaskSimpleEvasiveStep(CTaskSimpleEvasiveStep * this, CEntity * pTargetEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleEvasiveStep @ 0x71b480 | CTaskSimpleEvasiveStep
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleEvasiveStep * | CTaskSimpleEvasiveStep
 */

void __thiscall
CTaskSimpleEvasiveStep::CTaskSimpleEvasiveStep(CTaskSimpleEvasiveStep *this,CEntity *pTargetEntity)

{
  CTaskSimpleEvasiveStep(this,pTargetEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324d2c` | **CALL** | `` | `(ram, 0x71b480, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x324d2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetEntity | CEntity * | 1 |
| this | CTaskSimpleEvasiveStep * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324d20 | — |
| stmt_0 | StmtNode | call | 0x324d2c | 0 |
| expr_1 | ExprNode | None (ram, 0x71b480, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324d2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324d2c | (ram, 0x71b480, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x71b480, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x324d2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d20\n0x324d2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324d20 | 0x324d2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d20\n0x324d2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324d20 | 0x324d2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetEntity | CEntity * |
| parameter | this | CTaskSimpleEvasiveStep * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71b480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleEvasiveStep["CTaskSimpleEvasiveStep"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleEvasiveStep
    CTaskSimpleEvasiveStep_callee["CTaskSimpleEvasiveStep"]
    CTaskSimpleEvasiveStep -->|"call"| CTaskSimpleEvasiveStep_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleEvasiveStep` | `0x68604c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleEvasiveStep` | `CTaskSimpleEvasiveStep` | `0x71b480` | `0x324d2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686174` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleEvasiveStep::CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | DATA | Yes | Yes |

## Class Context: `CTaskSimpleEvasiveStep`

```mermaid
classDiagram
    class CTaskSimpleEvasiveStep {
        CTaskSimple super_CTaskSimple
        CEntity * m_pTargetEntity
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CreateTask()
        CTaskSimpleEvasiveStep()
        CreateTask()
        CTaskSimpleEvasiveStep()
        virtual ~CTaskSimpleEvasiveStep()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937960`
