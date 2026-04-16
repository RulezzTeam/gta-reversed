# Function: `GetHeadOfQueue`

> **Qualified Name:** `CPedAttractor::GetHeadOfQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0444` |
| **Signature** | `CPed * GetHeadOfQueue(CPedAttractor * this)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6a0444` .. `0x6a045f` |

## Function Metadata

**Comment:**

PedAttractor.cpp:381
DWARF DIE: d67937
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPed * GetHeadOfQueue(CPedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a0444
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: CPed * GetHeadOfQueue(CPedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:381
   DWARF DIE: d67937
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPed * GetHeadOfQueue(CPedAttractor * this) */

CPed * __thiscall CPedAttractor::GetHeadOfQueue(CPedAttractor *this)

{
  if ((this->m_arrivedPeds).numEntries != 0) {
    return *(this->m_arrivedPeds).dataPtr;
  }
  return (CPed *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a0444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a0444` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a0444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000001, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a0448` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6a0448` | **CBRANCH** | `` | `(ram, 0x6a0458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6a044c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6a044c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a044c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a0450` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 9 | `0x6a0454` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x6a0458` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x6a045c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 17 | 19 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedAttractor * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a0444 | — |
| block_1 | BlockNode | B1 | 0x6a0458 | — |
| block_2 | BlockNode | B2 | 0x6a044c | — |
| stmt_0 | StmtNode | load | 0x6a0444 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a0444 | 1 |
| expr_3 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a0444 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000001, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a0448 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6a0448 | 4 |
| expr_9 | ExprNode | None (ram, 0x6a0458, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6a044c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a044c | 6 |
| expr_13 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a044c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6a0450 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | return | 0x6a0454 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a0458 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x6a045c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a0444 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a0444 | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6a0444 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000001, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000001, 8), (const, 0x4, 8) | inferred |
| 3 | 0x6a0448 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6a0448 | if ((unique, 0x31500, 1)) goto (ram, 0x6a0458, 1) |  | (ram, 0x6a0458, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6a044c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6a044c | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x6a044c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6a0450 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 9 | 0x6a0454 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x6a0458 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x6a045c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0444\n0x6a0448"]
    BB1["Block 1\n0x6a0458\n0x6a045c"]
    BB2["Block 2\n0x6a044c\n0x6a0454"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0444 | 0x6a0448 | 0 | 2 |
| 1 | 0x6a0458 | 0x6a045c | 1 | 0 |
| 2 | 0x6a044c | 0x6a0454 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0444\n0x6a044b"]
    BB1["Block 1\n0x6a044c\n0x6a0457"]
    BB2["Block 2\n0x6a0458\n0x6a045f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a0444 | 0x6a044b | 2 |
| 1 | 0x6a044c | 0x6a0457 | 3 |
| 2 | 0x6a0458 | 0x6a045f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHeadOfQueue["GetHeadOfQueue"]
    GetHeadOfQueue_caller["GetHeadOfQueue"]
    GetHeadOfQueue_caller --> GetHeadOfQueue
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetHeadOfQueue` | `CPedAttractor` | `0x330a00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9495b0` | — | — | DATA | No | Yes |
| `0x330a0c` | CPedAttractor::GetHeadOfQueue | CPedAttractor | COMPUTED_CALL | Yes | Yes |
| `0x87cf80` | — | — | INDIRECTION | No | Yes |
| `0x8e3370` | — | — | DATA | No | Yes |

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
