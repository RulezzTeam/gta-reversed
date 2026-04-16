# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexOpenPassengerDoor::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a35c` |
| **Signature** | `int GetTaskType(CTaskComplexOpenPassengerDoor * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexOpenPassengerDoor` |
| **Class** | `CTaskComplexOpenPassengerDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x70a35c` .. `0x70a363` |

## Function Metadata

**Comment:**

TaskCar.h:417
DWARF DIE: f0b1f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexOpenPassengerDoor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70a35c
 * Qualified namespace: CTaskComplexOpenPassengerDoor
 * Class / struct (namespace): CTaskComplexOpenPassengerDoor
 * Signature: int GetTaskType(CTaskComplexOpenPassengerDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexOpenPassengerDoor * | CTaskComplexOpenPassengerDoor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:417
   DWARF DIE: f0b1f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexOpenPassengerDoor * this) */

int __thiscall CTaskComplexOpenPassengerDoor::GetTaskType(CTaskComplexOpenPassengerDoor *this)

{
  return 0x2d8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a360` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x70a360` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2d8, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexOpenPassengerDoor * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70a35c | — |
| stmt_0 | StmtNode | return | 0x70a360 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x70a360 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2d8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70a360 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x70a360 | (register, 0x4000, 4) = copy((const, 0x2d8, 4)) | (register, 0x4000, 4) | (const, 0x2d8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70a35c\n0x70a360"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70a35c | 0x70a360 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70a35c\n0x70a363"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70a35c | 0x70a363 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexOpenPassengerDoor * |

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
| `0x880c40` | — | — | INDIRECTION | No | Yes |
| `0x8f2af0` | — | — | DATA | No | Yes |
| `0x936020` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexOpenPassengerDoor`

```mermaid
classDiagram
    class CTaskComplexOpenPassengerDoor {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CreateTask()
        CTaskComplexOpenPassengerDoor()
        CreateTask()
        CTaskComplexOpenPassengerDoor()
        virtual ~CTaskComplexOpenPassengerDoor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935fe8`
