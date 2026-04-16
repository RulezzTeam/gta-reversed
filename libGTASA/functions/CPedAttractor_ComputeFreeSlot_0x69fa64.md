# Function: `ComputeFreeSlot`

> **Qualified Name:** `CPedAttractor::ComputeFreeSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69fa64` |
| **Signature** | `int ComputeFreeSlot(CPedAttractor * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x69fa64` .. `0x69fa6b` |

## Function Metadata

**Comment:**

PedAttractor.cpp:98
DWARF DIE: d6681d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int ComputeFreeSlot(CPedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69fa64
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: int ComputeFreeSlot(CPedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:98
   DWARF DIE: d6681d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int ComputeFreeSlot(CPedAttractor * this) */

int __thiscall CPedAttractor::ComputeFreeSlot(CPedAttractor *this)

{
  return (this->m_arrivedPeds).numEntries;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69fa64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69fa64` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69fa64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69fa68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x69fa68` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69fa64 | — |
| stmt_0 | StmtNode | load | 0x69fa64 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69fa64 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69fa64 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | return | 0x69fa68 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x69fa68 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69fa64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69fa64 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x69fa64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x69fa68 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x69fa68 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69fa64\n0x69fa68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69fa64 | 0x69fa68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69fa64\n0x69fa6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69fa64 | 0x69fa6b | 2 |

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
| `0x87cf10` | — | — | INDIRECTION | No | Yes |
| `0x8e31c0` | — | — | DATA | No | Yes |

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
