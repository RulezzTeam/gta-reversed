# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexEvasiveStep::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x720778` |
| **Signature** | `int GetTaskType(CTaskComplexEvasiveStep * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexEvasiveStep` |
| **Class** | `CTaskComplexEvasiveStep` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x720778` .. `0x72077f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:120
DWARF DIE: f5af98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexEvasiveStep * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x720778
 * Qualified namespace: CTaskComplexEvasiveStep
 * Class / struct (namespace): CTaskComplexEvasiveStep
 * Signature: int GetTaskType(CTaskComplexEvasiveStep * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexEvasiveStep * | CTaskComplexEvasiveStep
 */

/* TaskCollisionResponse.h:120
   DWARF DIE: f5af98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexEvasiveStep * this) */

int __thiscall CTaskComplexEvasiveStep::GetTaskType(CTaskComplexEvasiveStep *this)

{
  return 0x1f6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72077c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x72077c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1f6, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEvasiveStep * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x720778 | — |
| stmt_0 | StmtNode | return | 0x72077c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x72077c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1f6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72077c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x72077c | (register, 0x4000, 4) = copy((const, 0x1f6, 4)) | (register, 0x4000, 4) | (const, 0x1f6, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x720778\n0x72077c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x720778 | 0x72077c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x720778\n0x72077f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x720778 | 0x72077f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveStep * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881cc0` | — | — | INDIRECTION | No | Yes |
| `0x8f6e98` | — | — | DATA | No | Yes |
| `0x937a00` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEvasiveStep`

```mermaid
classDiagram
    class CTaskComplexEvasiveStep {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveStep()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveStep()
        virtual ~CTaskComplexEvasiveStep()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9379c8`
