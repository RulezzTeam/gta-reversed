# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStill::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e3cc` |
| **Signature** | `int GetTaskType(CTaskComplexGoToPointAndStandStill * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexGoToPointAndStandStill` |
| **Class** | `CTaskComplexGoToPointAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x73e3cc` .. `0x73e3d3` |

## Function Metadata

**Comment:**

TaskGoTo.h:405
DWARF DIE: fcee6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexGoToPointAndStandStill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e3cc
 * Qualified namespace: CTaskComplexGoToPointAndStandStill
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStill
 * Signature: int GetTaskType(CTaskComplexGoToPointAndStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 */

/* TaskGoTo.h:405
   DWARF DIE: fcee6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexGoToPointAndStandStill * this) */

int __thiscall
CTaskComplexGoToPointAndStandStill::GetTaskType(CTaskComplexGoToPointAndStandStill *this)

{
  return 0x387;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e3d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x73e3d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexGoToPointAndStandStill * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e3cc | — |
| stmt_0 | StmtNode | return | 0x73e3d0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x73e3d0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x387, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e3d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x73e3d0 | (register, 0x4000, 4) = copy((const, 0x387, 4)) | (register, 0x4000, 4) | (const, 0x387, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e3cc\n0x73e3d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e3cc | 0x73e3d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e3cc\n0x73e3d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73e3cc | 0x73e3d3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAndStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882ec8` | — | — | INDIRECTION | No | Yes |
| `0x8fb928` | — | — | DATA | No | Yes |
| `0x939078` | — | — | DATA | No | Yes |
| `0x9390f0` | — | — | DATA | No | Yes |
| `0x9398a0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToPointAndStandStill()
        virtual ~CTaskComplexGoToPointAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939040`
