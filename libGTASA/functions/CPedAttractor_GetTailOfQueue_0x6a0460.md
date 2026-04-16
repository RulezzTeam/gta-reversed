# Function: `GetTailOfQueue`

> **Qualified Name:** `CPedAttractor::GetTailOfQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0460` |
| **Signature** | `CPed * GetTailOfQueue(CPedAttractor * this)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x6a0460` .. `0x6a047f` |

## Function Metadata

**Comment:**

PedAttractor.cpp:393
DWARF DIE: d6799d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPed * GetTailOfQueue(CPedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a0460
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: CPed * GetTailOfQueue(CPedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:393
   DWARF DIE: d6799d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPed * GetTailOfQueue(CPedAttractor * this) */

CPed * __thiscall CPedAttractor::GetTailOfQueue(CPedAttractor *this)

{
  uint uVar1;
  
  uVar1 = (this->m_arrivedPeds).numEntries;
  if (uVar1 != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int N@[???] */
    return (this->m_arrivedPeds).dataPtr[uVar1 - 1];
  }
  return (CPed *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a0460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a0460` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a0460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000005, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a0464` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6a0464` | **CBRANCH** | `` | `(ram, 0x6a0478, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6a0468` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6a0468` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a0468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000015, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a046c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 9 | `0x6a0470` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6a0470` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x6a0470` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6a0474` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x6a0478` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6a047c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 26 | 28 | 2 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 7 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedAttractor * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a0460 | — |
| block_1 | BlockNode | B1 | 0x6a0478 | — |
| block_2 | BlockNode | B2 | 0x6a0468 | — |
| stmt_0 | StmtNode | load | 0x6a0460 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a0460 | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a0460 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000005, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a0464 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6a0464 | 4 |
| expr_9 | ExprNode | None (ram, 0x6a0478, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6a0468 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a0468 | 6 |
| expr_13 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a0468 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000015, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a046c | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a0470 | 9 |
| expr_19 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | load | 0x6a0470 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a0470 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6a0474 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a0478 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6a047c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a0460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a0460 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6a0460 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000005, 8), (const, 0x4, 8) | inferred |
| 3 | 0x6a0464 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6a0464 | if ((unique, 0x31500, 1)) goto (ram, 0x6a0478, 1) |  | (ram, 0x6a0478, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6a0468 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6a0468 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x6a0468 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000015, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6a046c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 9 | 0x6a0470 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 10 | 0x6a0470 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x6a0470 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6a0474 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x6a0478 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x6a047c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0460\n0x6a0464"]
    BB1["Block 1\n0x6a0478\n0x6a047c"]
    BB2["Block 2\n0x6a0468\n0x6a0474"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0460 | 0x6a0464 | 0 | 2 |
| 1 | 0x6a0478 | 0x6a047c | 1 | 0 |
| 2 | 0x6a0468 | 0x6a0474 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0460\n0x6a0467"]
    BB1["Block 1\n0x6a0468\n0x6a0477"]
    BB2["Block 2\n0x6a0478\n0x6a047f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a0460 | 0x6a0467 | 2 |
| 1 | 0x6a0468 | 0x6a0477 | 4 |
| 2 | 0x6a0478 | 0x6a047f | 2 |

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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cf88` | — | — | INDIRECTION | No | Yes |
| `0x8e3388` | — | — | DATA | No | Yes |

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
