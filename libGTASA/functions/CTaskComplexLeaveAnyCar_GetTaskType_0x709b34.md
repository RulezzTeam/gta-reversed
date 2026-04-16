# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexLeaveAnyCar::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x709b34` |
| **Signature** | `int GetTaskType(CTaskComplexLeaveAnyCar * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexLeaveAnyCar` |
| **Class** | `CTaskComplexLeaveAnyCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x709b34` .. `0x709b3b` |

## Function Metadata

**Comment:**

TaskCar.h:1029
DWARF DIE: f0a511
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexLeaveAnyCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x709b34
 * Qualified namespace: CTaskComplexLeaveAnyCar
 * Class / struct (namespace): CTaskComplexLeaveAnyCar
 * Signature: int GetTaskType(CTaskComplexLeaveAnyCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexLeaveAnyCar * | CTaskComplexLeaveAnyCar
 */

/* TaskCar.h:1029
   DWARF DIE: f0a511
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexLeaveAnyCar * this) */

int __thiscall CTaskComplexLeaveAnyCar::GetTaskType(CTaskComplexLeaveAnyCar *this)

{
  return 0x2ca;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x709b38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x709b38` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2ca, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexLeaveAnyCar * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x709b34 | — |
| stmt_0 | StmtNode | return | 0x709b38 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x709b38 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2ca, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x709b38 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x709b38 | (register, 0x4000, 4) = copy((const, 0x2ca, 4)) | (register, 0x4000, 4) | (const, 0x2ca, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x709b34\n0x709b38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x709b34 | 0x709b38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x709b34\n0x709b3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x709b34 | 0x709b3b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveAnyCar * |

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
| `0x880bb8` | — | — | INDIRECTION | No | Yes |
| `0x8f28d8` | — | — | DATA | No | Yes |
| `0x936b38` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveAnyCar`

```mermaid
classDiagram
    class CTaskComplexLeaveAnyCar {
        CTaskComplex super_CTaskComplex
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        bool m_bForcePedOut
        CreateTask()
        CreateTask()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936b00`
