# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexScreamInCarThenLeave::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704614` |
| **Signature** | `bool MakeAbortable(CTaskComplexScreamInCarThenLeave * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexScreamInCarThenLeave` |
| **Class** | `CTaskComplexScreamInCarThenLeave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x704614` .. `0x704633` |

## Function Metadata

**Comment:**

TaskCar.cpp:6069
DWARF DIE: f059b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexScreamInCarThenLeave * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x704614
 * Qualified namespace: CTaskComplexScreamInCarThenLeave
 * Class / struct (namespace): CTaskComplexScreamInCarThenLeave
 * Signature: bool MakeAbortable(CTaskComplexScreamInCarThenLeave * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexScreamInCarThenLeave * | CTaskComplexScreamInCarThenLeave
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6069
   DWARF DIE: f059b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexScreamInCarThenLeave * this, CPed *
   pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexScreamInCarThenLeave::MakeAbortable
          (CTaskComplexScreamInCarThenLeave *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  
  if (iPriority == 2) {
                    /* WARNING: Could not recover jumptable at 0x00704628. Too many branches */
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
| 0 | `0x704614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x704618` | **CBRANCH** | `` | `(ram, 0x70462c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x70461c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x70461c` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70461c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x704620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 6 | `0x704620` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x704624` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x704624` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x704628` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x704628` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x704628` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x704630` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x704630` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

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
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| iVar1 | (register, 0x4000, 4) | ? | — | 19 | 39 | 20 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 5 | 5 | 0 |
| this | (register, 0x4000, 8) | ? | — | 56 | 56 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskComplexScreamInCarThenLeave * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x704614 | — |
| block_1 | BlockNode | B1 | 0x70462c | — |
| block_2 | BlockNode | B2 | 0x70461c | — |
| stmt_0 | StmtNode | assignment | 0x704614 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x704618 | 1 |
| expr_3 | ExprNode | None (ram, 0x70462c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x70461c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70461c | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70461c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000e, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x704620 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x704620 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x704624 | 7 |
| expr_15 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x704624 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x704628 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8) | — | — |
| stmt_20 | StmtNode | return | 0x704628 | 10 |
| expr_21 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x704628 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x704630 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x704630 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x704614 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x704618 | if ((register, 0x108, 1)) goto (ram, 0x70462c, 1) |  | (ram, 0x70462c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x70461c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x70461c | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70461c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000e, 8), (const, 0x10, 8) | inferred |
| 5 | 0x704620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 6 | 0x704620 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x704624 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x704624 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x704628 | (register, 0x4000, 4) = (register, 0x4020, 8)() | (register, 0x4000, 4) | (register, 0x4020, 8) | inferred |
| 10 | 0x704628 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 11 | 0x704628 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x704630 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x704630 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x704614\n0x704618"]
    BB1["Block 1\n0x70462c\n0x704630"]
    BB2["Block 2\n0x70461c\n0x704628"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704614 | 0x704618 | 0 | 2 |
| 1 | 0x70462c | 0x704630 | 1 | 0 |
| 2 | 0x70461c | 0x704628 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x704614\n0x70461b"]
    BB1["Block 1\n0x70461c\n0x70462b"]
    BB2["Block 2\n0x70462c\n0x704633"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x704614 | 0x70461b | 2 |
| 1 | 0x70461c | 0x70462b | 4 |
| 2 | 0x70462c | 0x704633 | 2 |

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
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskComplexScreamInCarThenLeave * |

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
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x704628` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880928` | — | — | INDIRECTION | No | Yes |
| `0x8f1eb8` | — | — | DATA | No | Yes |
| `0x9365e0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexScreamInCarThenLeave`

```mermaid
classDiagram
    class CTaskComplexScreamInCarThenLeave {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskTimer m_timer
        CTaskComplexScreamInCarThenLeave()
        CreateTask()
        CreateTask()
        CTaskComplexScreamInCarThenLeave()
        virtual ~CTaskComplexScreamInCarThenLeave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936598`
