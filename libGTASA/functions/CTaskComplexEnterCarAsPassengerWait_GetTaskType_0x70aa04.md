# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerWait::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70aa04` |
| **Signature** | `int GetTaskType(CTaskComplexEnterCarAsPassengerWait * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerWait` |
| **Class** | `CTaskComplexEnterCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x70aa04` .. `0x70aa0b` |

## Function Metadata

**Comment:**

TaskCar.h:619
DWARF DIE: f0b820
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexEnterCarAsPassengerWait * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70aa04
 * Qualified namespace: CTaskComplexEnterCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerWait
 * Signature: int GetTaskType(CTaskComplexEnterCarAsPassengerWait * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexEnterCarAsPassengerWait * | CTaskComplexEnterCarAsPassengerWait
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:619
   DWARF DIE: f0b820
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexEnterCarAsPassengerWait * this) */

int __thiscall
CTaskComplexEnterCarAsPassengerWait::GetTaskType(CTaskComplexEnterCarAsPassengerWait *this)

{
  return 0x2ce;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70aa08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x70aa08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2ce, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexEnterCarAsPassengerWait * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70aa04 | — |
| stmt_0 | StmtNode | return | 0x70aa08 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x70aa08 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2ce, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70aa08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x70aa08 | (register, 0x4000, 4) = copy((const, 0x2ce, 4)) | (register, 0x4000, 4) | (const, 0x2ce, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70aa04\n0x70aa08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70aa04 | 0x70aa08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70aa04\n0x70aa0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70aa04 | 0x70aa0b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsPassengerWait * |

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
| `0x880ca0` | — | — | INDIRECTION | No | Yes |
| `0x8f2c88` | — | — | DATA | No | Yes |
| `0x936210` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CPed * m_pWaitForPed
        int m_iEnterCarFails
        bool m_bForceFrontSeat
        CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        ~CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        CTaskComplexEnterCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9361d8`
