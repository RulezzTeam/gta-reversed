# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleCarSetTempAction::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70cb1c` |
| **Signature** | `int GetTaskType(CTaskSimpleCarSetTempAction * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleCarSetTempAction` |
| **Class** | `CTaskSimpleCarSetTempAction` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x70cb1c` .. `0x70cb23` |

## Function Metadata

**Comment:**

TaskCar.h:1914
DWARF DIE: f0d562
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleCarSetTempAction * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70cb1c
 * Qualified namespace: CTaskSimpleCarSetTempAction
 * Class / struct (namespace): CTaskSimpleCarSetTempAction
 * Signature: int GetTaskType(CTaskSimpleCarSetTempAction * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleCarSetTempAction * | CTaskSimpleCarSetTempAction
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleCarSetTempAction": ignoring overlapping field "m_iAction" */
/* TaskCar.h:1914
   DWARF DIE: f0d562
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleCarSetTempAction * this) */

int __thiscall CTaskSimpleCarSetTempAction::GetTaskType(CTaskSimpleCarSetTempAction *this)

{
  return 0x2d3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70cb20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x70cb20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2d3, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleCarSetTempAction * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70cb1c | — |
| stmt_0 | StmtNode | return | 0x70cb20 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x70cb20 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2d3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70cb20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x70cb20 | (register, 0x4000, 4) = copy((const, 0x2d3, 4)) | (register, 0x4000, 4) | (const, 0x2d3, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70cb1c\n0x70cb20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70cb1c | 0x70cb20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70cb1c\n0x70cb23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70cb1c | 0x70cb23 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetTempAction * |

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
| `0x880e38` | — | — | INDIRECTION | No | Yes |
| `0x8f3330` | — | — | DATA | No | Yes |
| `0x936a58` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarSetTempAction`

```mermaid
classDiagram
    class CTaskSimpleCarSetTempAction {
        CTaskSimpleCarDrive super_CTaskSimpleCarDrive
        int m_iAction
        int m_iTime
        undefined ?
        undefined ?
        CTaskSimpleCarSetTempAction()
        CreateTask()
        CreateTask()
        CTaskSimpleCarSetTempAction()
        virtual ~CTaskSimpleCarSetTempAction()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936a20`
