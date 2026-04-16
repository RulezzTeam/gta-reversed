# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexWander::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7250b0` |
| **Signature** | `int GetTaskType(CTaskComplexWander * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7250b0` .. `0x7250b7` |

## Function Metadata

**Comment:**

TaskGoTo.h:919
DWARF DIE: f70540
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexWander * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7250b0
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: int GetTaskType(CTaskComplexWander * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

/* TaskGoTo.h:919
   DWARF DIE: f70540
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexWander * this) */

int __thiscall CTaskComplexWander::GetTaskType(CTaskComplexWander *this)

{
  return 0x390;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7250b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x7250b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x390, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexWander * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7250b0 | — |
| stmt_0 | StmtNode | return | 0x7250b4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7250b4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x390, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7250b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x7250b4 | (register, 0x4000, 4) = copy((const, 0x390, 4)) | (register, 0x4000, 4) | (const, 0x390, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7250b0\n0x7250b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7250b0 | 0x7250b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7250b0\n0x7250b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7250b0 | 0x7250b7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8820b0` | — | — | INDIRECTION | No | Yes |
| `0x8f7e48` | — | — | DATA | No | Yes |
| `0x9383a8` | — | — | DATA | No | Yes |
| `0x938440` | — | — | DATA | No | Yes |
| `0x939c48` | — | — | DATA | No | Yes |
| `0x939348` | — | — | DATA | No | Yes |
| `0x9394d0` | — | — | DATA | No | Yes |
| `0x939918` | — | — | DATA | No | Yes |
| `0x9399b0` | — | — | DATA | No | Yes |
| `0x939a48` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
