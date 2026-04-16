# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexUseEntryExit::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d56c` |
| **Signature** | `bool MakeAbortable(CTaskComplexUseEntryExit * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexUseEntryExit` |
| **Class** | `CTaskComplexUseEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x73d56c` .. `0x73d58b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6768
DWARF DIE: fcdb54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexUseEntryExit * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73d56c
 * Qualified namespace: CTaskComplexUseEntryExit
 * Class / struct (namespace): CTaskComplexUseEntryExit
 * Signature: bool MakeAbortable(CTaskComplexUseEntryExit * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexUseEntryExit * | CTaskComplexUseEntryExit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:6768
   DWARF DIE: fcdb54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexUseEntryExit * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexUseEntryExit::MakeAbortable
          (CTaskComplexUseEntryExit *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  
  if (iPriority == 2) {
                    /* WARNING: Could not recover jumptable at 0x0073d580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[7])();
    return SUB41(iVar1,0);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73d56c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x73d570` | **CBRANCH** | `` | `(ram, 0x73d584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x73d574` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x73d574` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73d574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73d578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 6 | `0x73d578` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73d57c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x73d57c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x73d580` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x73d580` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x73d580` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x73d588` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x73d588` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 5 | 5 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 56 | 56 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 19 | 39 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskComplexUseEntryExit * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73d56c | — |
| block_1 | BlockNode | B1 | 0x73d584 | — |
| block_2 | BlockNode | B2 | 0x73d574 | — |
| stmt_0 | StmtNode | assignment | 0x73d56c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x73d570 | 1 |
| expr_3 | ExprNode | None (ram, 0x73d584, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x73d574 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73d574 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73d574 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000e, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73d578 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73d578 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73d57c | 7 |
| expr_15 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73d57c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x73d580 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8) | — | — |
| stmt_20 | StmtNode | return | 0x73d580 | 10 |
| expr_21 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x73d580 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x73d588 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x73d588 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73d56c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x73d570 | if ((register, 0x108, 1)) goto (ram, 0x73d584, 1) |  | (ram, 0x73d584, 1), (register, 0x108, 1) | inferred |
| 2 | 0x73d574 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x73d574 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73d574 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000e, 8), (const, 0x10, 8) | inferred |
| 5 | 0x73d578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 6 | 0x73d578 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73d57c | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x73d57c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x73d580 | (register, 0x4000, 4) = (register, 0x4020, 8)() | (register, 0x4000, 4) | (register, 0x4020, 8) | inferred |
| 10 | 0x73d580 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 11 | 0x73d580 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x73d588 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x73d588 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x73d56c\n0x73d570"]
    BB1["Block 1\n0x73d584\n0x73d588"]
    BB2["Block 2\n0x73d574\n0x73d580"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d56c | 0x73d570 | 0 | 2 |
| 1 | 0x73d584 | 0x73d588 | 1 | 0 |
| 2 | 0x73d574 | 0x73d580 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x73d56c\n0x73d573"]
    BB1["Block 1\n0x73d574\n0x73d583"]
    BB2["Block 2\n0x73d584\n0x73d58b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73d56c | 0x73d573 | 2 |
| 1 | 0x73d574 | 0x73d583 | 4 |
| 2 | 0x73d584 | 0x73d58b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplexUseEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x73d580` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882e08` | — | — | INDIRECTION | No | Yes |
| `0x8fb6b0` | — | — | DATA | No | Yes |
| `0x939af0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexUseEntryExit`

```mermaid
classDiagram
    class CTaskComplexUseEntryExit {
        CTaskComplex super_CTaskComplex
        CEntryExit * m_pEE
        CEntryExit * m_pSpawnEE
        uint8:1 m_bUsingEntryExit
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
        UseEntryExit()
        virtual ControlSubTask()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939aa8`
