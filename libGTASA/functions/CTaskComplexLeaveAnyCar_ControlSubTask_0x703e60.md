# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexLeaveAnyCar::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703e60` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexLeaveAnyCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveAnyCar` |
| **Class** | `CTaskComplexLeaveAnyCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x703e60` .. `0x703e67` |

## Function Metadata

**Comment:**

TaskCar.cpp:5539
DWARF DIE: f04ba8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexLeaveAnyCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x703e60
 * Qualified namespace: CTaskComplexLeaveAnyCar
 * Class / struct (namespace): CTaskComplexLeaveAnyCar
 * Signature: CTask * ControlSubTask(CTaskComplexLeaveAnyCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexLeaveAnyCar * | CTaskComplexLeaveAnyCar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5539
   DWARF DIE: f04ba8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexLeaveAnyCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexLeaveAnyCar::ControlSubTask(CTaskComplexLeaveAnyCar *this,CPed *pPed)

{
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x703e60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x703e60` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x703e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x703e64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveAnyCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexLeaveAnyCar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x703e60 | — |
| stmt_0 | StmtNode | load | 0x703e60 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x703e60 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x703e60 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | return | 0x703e64 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x703e60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x703e60 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x703e60 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x703e64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x703e60\n0x703e64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703e60 | 0x703e64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x703e60\n0x703e67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x703e60 | 0x703e67 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveAnyCar * |
| parameter | pPed | CPed * |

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
| `0x880898` | — | — | INDIRECTION | No | Yes |
| `0x8f1c80` | — | — | DATA | No | Yes |
| `0x936b70` | — | — | DATA | No | Yes |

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
