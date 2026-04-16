# Function: `GetNoOfRegisteredPeds`

> **Qualified Name:** `CPedAttractor::GetNoOfRegisteredPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69fa6c` |
| **Signature** | `int GetNoOfRegisteredPeds(CPedAttractor * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x69fa6c` .. `0x69fa7b` |

## Function Metadata

**Comment:**

PedAttractor.cpp:103
DWARF DIE: d6685b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetNoOfRegisteredPeds(CPedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69fa6c
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: int GetNoOfRegisteredPeds(CPedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:103
   DWARF DIE: d6685b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetNoOfRegisteredPeds(CPedAttractor * this) */

int __thiscall CPedAttractor::GetNoOfRegisteredPeds(CPedAttractor *this)

{
  return (this->m_attractPeds).numEntries + (this->m_arrivedPeds).numEntries;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69fa6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69fa6c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69fa6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69fa70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x69fa70` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69fa70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69fa74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 7 | `0x69fa78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x69fa78` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 23 | 25 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69fa6c | — |
| stmt_0 | StmtNode | load | 0x69fa6c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69fa6c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69fa6c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x69fa70 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69fa70 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69fa70 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000010, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69fa74 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | return | 0x69fa78 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x69fa78 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69fa6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69fa6c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x69fa6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x69fa70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x69fa70 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x69fa70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000010, 8), (const, 0x4, 8) | inferred |
| 6 | 0x69fa74 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 7 | 0x69fa78 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x69fa78 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69fa6c\n0x69fa78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69fa6c | 0x69fa78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69fa6c\n0x69fa7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69fa6c | 0x69fa7b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cf18` | — | — | INDIRECTION | No | Yes |
| `0x8e31d8` | — | — | DATA | No | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
