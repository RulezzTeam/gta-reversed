# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexKillPedFromBoat::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef53c` |
| **Signature** | `int GetTaskType(CTaskComplexKillPedFromBoat * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexKillPedFromBoat` |
| **Class** | `CTaskComplexKillPedFromBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ef53c` .. `0x6ef543` |

## Function Metadata

**Comment:**

TaskAttack.h:1456
DWARF DIE: ebdfb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexKillPedFromBoat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef53c
 * Qualified namespace: CTaskComplexKillPedFromBoat
 * Class / struct (namespace): CTaskComplexKillPedFromBoat
 * Signature: int GetTaskType(CTaskComplexKillPedFromBoat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexKillPedFromBoat * | CTaskComplexKillPedFromBoat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1456
   DWARF DIE: ebdfb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexKillPedFromBoat * this) */

int __thiscall CTaskComplexKillPedFromBoat::GetTaskType(CTaskComplexKillPedFromBoat *this)

{
  return 0x408;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef540` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6ef540` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x408, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexKillPedFromBoat * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef53c | — |
| stmt_0 | StmtNode | return | 0x6ef540 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef540 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x408, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef540 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6ef540 | (register, 0x4000, 4) = copy((const, 0x408, 4)) | (register, 0x4000, 4) | (const, 0x408, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef53c\n0x6ef540"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef53c | 0x6ef540 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef53c\n0x6ef543"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef53c | 0x6ef543 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedFromBoat * |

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
| `0x87f4d0` | — | — | INDIRECTION | No | Yes |
| `0x8ecf10` | — | — | DATA | No | Yes |
| `0x934238` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillPedFromBoat`

```mermaid
classDiagram
    class CTaskComplexKillPedFromBoat {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CTaskComplexKillPedFromBoat()
        CTaskComplexKillPedFromBoat()
        virtual ~CTaskComplexKillPedFromBoat()
        virtual ~CTaskComplexKillPedFromBoat()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934200`
