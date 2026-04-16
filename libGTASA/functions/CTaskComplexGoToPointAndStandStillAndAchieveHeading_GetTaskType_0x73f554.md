# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillAndAchieveHeading::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73f554` |
| **Signature** | `int GetTaskType(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Class** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x73f554` .. `0x73f55b` |

## Function Metadata

**Comment:**

TaskGoTo.h:547
DWARF DIE: fd07dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73f554
 * Qualified namespace: CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Signature: int GetTaskType(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexGoToPointAndStandStillAndAchieveHeading * | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 */

/* TaskGoTo.h:547
   DWARF DIE: fd07dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexGoToPointAndStandStillAndAchieveHeading *
   this) */

int __thiscall
CTaskComplexGoToPointAndStandStillAndAchieveHeading::GetTaskType
          (CTaskComplexGoToPointAndStandStillAndAchieveHeading *this)

{
  return 0x388;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73f558` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x73f558` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x388, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexGoToPointAndStandStillAndAchieveHeading * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73f554 | — |
| stmt_0 | StmtNode | return | 0x73f558 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x73f558 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x388, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73f558 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x73f558 | (register, 0x4000, 4) = copy((const, 0x388, 4)) | (register, 0x4000, 4) | (const, 0x388, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73f554\n0x73f558"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73f554 | 0x73f558 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73f554\n0x73f55b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73f554 | 0x73f55b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAndStandStillAnd... |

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
| `0x882fc8` | — | — | INDIRECTION | No | Yes |
| `0x8fbd48` | — | — | DATA | No | Yes |
| `0x9391e0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTarget
        float m_fTargetRadius
        float m_fDesiredHeading
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        virtual ~CTaskComplexGoToPointAndStandStillAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9391a8`
