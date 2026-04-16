# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexGetOnBoatSeat::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x715a9c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexGetOnBoatSeat * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGetOnBoatSeat` |
| **Class** | `CTaskComplexGetOnBoatSeat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x715a9c` .. `0x715aa3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5933
DWARF DIE: f2e155
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGetOnBoatSeat * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x715a9c
 * Qualified namespace: CTaskComplexGetOnBoatSeat
 * Class / struct (namespace): CTaskComplexGetOnBoatSeat
 * Signature: CTask * CreateNextSubTask(CTaskComplexGetOnBoatSeat * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexGetOnBoatSeat * | CTaskComplexGetOnBoatSeat
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5933
   DWARF DIE: f2e155
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGetOnBoatSeat * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGetOnBoatSeat::CreateNextSubTask(CTaskComplexGetOnBoatSeat *this,CPed *pPed)

{
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x715a9c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x715aa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGetOnBoatSeat * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGetOnBoatSeat * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x715a9c | — |
| stmt_0 | StmtNode | assignment | 0x715a9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x715aa0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x715a9c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x715aa0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x715a9c\n0x715aa0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x715a9c | 0x715aa0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x715a9c\n0x715aa3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x715a9c | 0x715aa3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGetOnBoatSeat * |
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
| `0x8814c8` | — | — | INDIRECTION | No | Yes |
| `0x8f4ea0` | — | — | DATA | No | Yes |
| `0x9377a8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGetOnBoatSeat`

```mermaid
classDiagram
    class CTaskComplexGetOnBoatSeat {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskComplexGetOnBoatSeat()
        CTaskComplexGetOnBoatSeat()
        virtual ~CTaskComplexGetOnBoatSeat()
        virtual ~CTaskComplexGetOnBoatSeat()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937748`
