# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexGetOnBoatSeat::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717318` |
| **Signature** | `int GetTaskType(CTaskComplexGetOnBoatSeat * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexGetOnBoatSeat` |
| **Class** | `CTaskComplexGetOnBoatSeat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x717318` .. `0x71731f` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1589
DWARF DIE: f322c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexGetOnBoatSeat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x717318
 * Qualified namespace: CTaskComplexGetOnBoatSeat
 * Class / struct (namespace): CTaskComplexGetOnBoatSeat
 * Signature: int GetTaskType(CTaskComplexGetOnBoatSeat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexGetOnBoatSeat * | CTaskComplexGetOnBoatSeat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1589
   DWARF DIE: f322c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexGetOnBoatSeat * this) */

int __thiscall CTaskComplexGetOnBoatSeat::GetTaskType(CTaskComplexGetOnBoatSeat *this)

{
  return 0x33f;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71731c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x71731c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x33f, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexGetOnBoatSeat * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x717318 | — |
| stmt_0 | StmtNode | return | 0x71731c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x71731c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x33f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71731c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x71731c | (register, 0x4000, 4) = copy((const, 0x33f, 4)) | (register, 0x4000, 4) | (const, 0x33f, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x717318\n0x71731c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717318 | 0x71731c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x717318\n0x71731f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x717318 | 0x71731f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGetOnBoatSeat * |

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
| `0x881738` | — | — | INDIRECTION | No | Yes |
| `0x8f57f0` | — | — | DATA | No | Yes |
| `0x937780` | — | — | DATA | No | Yes |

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
