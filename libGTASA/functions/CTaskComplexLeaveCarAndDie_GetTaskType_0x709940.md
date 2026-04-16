# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexLeaveCarAndDie::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x709940` |
| **Signature** | `int GetTaskType(CTaskComplexLeaveCarAndDie * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexLeaveCarAndDie` |
| **Class** | `CTaskComplexLeaveCarAndDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x709940` .. `0x709947` |

## Function Metadata

**Comment:**

TaskCar.h:930
DWARF DIE: f0a314
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexLeaveCarAndDie * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x709940
 * Qualified namespace: CTaskComplexLeaveCarAndDie
 * Class / struct (namespace): CTaskComplexLeaveCarAndDie
 * Signature: int GetTaskType(CTaskComplexLeaveCarAndDie * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexLeaveCarAndDie * | CTaskComplexLeaveCarAndDie
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:930
   DWARF DIE: f0a314
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexLeaveCarAndDie * this) */

int __thiscall CTaskComplexLeaveCarAndDie::GetTaskType(CTaskComplexLeaveCarAndDie *this)

{
  return 0x2c1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x709944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x709944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2c1, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexLeaveCarAndDie * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x709940 | — |
| stmt_0 | StmtNode | return | 0x709944 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x709944 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2c1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x709944 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x709944 | (register, 0x4000, 4) = copy((const, 0x2c1, 4)) | (register, 0x4000, 4) | (const, 0x2c1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x709940\n0x709944"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x709940 | 0x709944 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x709940\n0x709947"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x709940 | 0x709947 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAndDie * |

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
| `0x880b98` | — | — | INDIRECTION | No | Yes |
| `0x8f2858` | — | — | DATA | No | Yes |
| `0x936ac0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCarAndDie`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndDie {
        CTaskComplexLeaveCar super_CTaskComplexLeaveCar
        CreateTask()
        CreateTask()
        virtual CreateFirstSubTask()
        virtual ~CTaskComplexLeaveCarAndDie()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936a88`
