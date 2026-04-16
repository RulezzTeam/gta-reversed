# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexLeaveCarAndFlee::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70b680` |
| **Signature** | `int GetTaskType(CTaskComplexLeaveCarAndFlee * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexLeaveCarAndFlee` |
| **Class** | `CTaskComplexLeaveCarAndFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x70b680` .. `0x70b687` |

## Function Metadata

**Comment:**

TaskCar.h:1172
DWARF DIE: f0c2f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexLeaveCarAndFlee * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70b680
 * Qualified namespace: CTaskComplexLeaveCarAndFlee
 * Class / struct (namespace): CTaskComplexLeaveCarAndFlee
 * Signature: int GetTaskType(CTaskComplexLeaveCarAndFlee * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexLeaveCarAndFlee * | CTaskComplexLeaveCarAndFlee
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1172
   DWARF DIE: f0c2f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexLeaveCarAndFlee * this) */

int __thiscall CTaskComplexLeaveCarAndFlee::GetTaskType(CTaskComplexLeaveCarAndFlee *this)

{
  return 0x2c2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70b684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x70b684` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2c2, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexLeaveCarAndFlee * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70b680 | — |
| stmt_0 | StmtNode | return | 0x70b684 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x70b684 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2c2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70b684 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x70b684 | (register, 0x4000, 4) = copy((const, 0x2c2, 4)) | (register, 0x4000, 4) | (const, 0x2c2, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70b680\n0x70b684"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70b680 | 0x70b684 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70b680\n0x70b687"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70b680 | 0x70b687 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAndFlee * |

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
| `0x880d48` | — | — | INDIRECTION | No | Yes |
| `0x8f2f40` | — | — | DATA | No | Yes |
| `0x936558` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCarAndFlee`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndFlee {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CVector m_vFleePoint
        int m_iDelayTime
        CTaskComplexLeaveCarAndFlee()
        CreateTask()
        CreateTask()
        CTaskComplexLeaveCarAndFlee()
        virtual ~CTaskComplexLeaveCarAndFlee()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936520`
