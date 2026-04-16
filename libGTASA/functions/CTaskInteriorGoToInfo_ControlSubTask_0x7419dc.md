# Function: `ControlSubTask`

> **Qualified Name:** `CTaskInteriorGoToInfo::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7419dc` |
| **Signature** | `CTask * ControlSubTask(CTaskInteriorGoToInfo * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorGoToInfo` |
| **Class** | `CTaskInteriorGoToInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7419dc` .. `0x7419f3` |

## Function Metadata

**Comment:**

TaskInterior.cpp:725
DWARF DIE: fe2cf6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * ControlSubTask(CTaskInteriorGoToInfo * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7419dc
 * Qualified namespace: CTaskInteriorGoToInfo
 * Class / struct (namespace): CTaskInteriorGoToInfo
 * Signature: CTask * ControlSubTask(CTaskInteriorGoToInfo * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CTaskInteriorGoToInfo * | CTaskInteriorGoToInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:725
   DWARF DIE: fe2cf6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskInteriorGoToInfo * this, CPed * pPed) */

CTask * __thiscall CTaskInteriorGoToInfo::ControlSubTask(CTaskInteriorGoToInfo *this,CPed *pPed)

{
  if (this->m_pInteriorInfo != (InteriorInfo_t *)0x0) {
    return (this->super_CTaskComplex).m_pSubTask;
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7419dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7419dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7419e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7419e0` | **CBRANCH** | `` | `(ram, 0x7419ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7419e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7419e4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7419e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000009, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7419e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x7419ec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x7419f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskInteriorGoToInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskInteriorGoToInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7419dc | — |
| block_1 | BlockNode | B1 | 0x7419ec | — |
| block_2 | BlockNode | B2 | 0x7419e4 | — |
| stmt_0 | StmtNode | load | 0x7419dc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7419dc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7419e0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7419e0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7419ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7419e4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7419e4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7419e4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000009, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | return | 0x7419e8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7419ec | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7419f0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7419dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7419dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7419e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7419e0 | if ((unique, 0x31600, 1)) goto (ram, 0x7419ec, 1) |  | (ram, 0x7419ec, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7419e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7419e4 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7419e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000009, 8), (const, 0x10, 8) | inferred |
| 7 | 0x7419e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x7419ec | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x7419f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7419dc\n0x7419e0"]
    BB1["Block 1\n0x7419ec\n0x7419f0"]
    BB2["Block 2\n0x7419e4\n0x7419e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7419dc | 0x7419e0 | 0 | 2 |
| 1 | 0x7419ec | 0x7419f0 | 1 | 0 |
| 2 | 0x7419e4 | 0x7419e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7419dc\n0x7419e3"]
    BB1["Block 1\n0x7419e4\n0x7419eb"]
    BB2["Block 2\n0x7419ec\n0x7419f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7419dc | 0x7419e3 | 2 |
| 1 | 0x7419e4 | 0x7419eb | 2 |
| 2 | 0x7419ec | 0x7419f3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskInteriorGoToInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8831f8` | — | — | INDIRECTION | No | Yes |
| `0x8fc6a0` | — | — | DATA | No | Yes |
| `0x939f18` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorGoToInfo`

```mermaid
classDiagram
    class CTaskInteriorGoToInfo {
        CTaskComplex super_CTaskComplex
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        bool8 m_doInstantly
        CTaskInteriorGoToInfo()
        virtual ~CTaskInteriorGoToInfo()
        virtual ~CTaskInteriorGoToInfo()
        virtual Clone()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939ea8`
