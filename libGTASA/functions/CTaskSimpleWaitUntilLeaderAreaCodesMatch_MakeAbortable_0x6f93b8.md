# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleWaitUntilLeaderAreaCodesMatch::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f93b8` |
| **Signature** | `bool MakeAbortable(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Class** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6f93b8` .. `0x6f93db` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6458
DWARF DIE: ee5f9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f93b8
 * Qualified namespace: CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Class / struct (namespace): CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Signature: bool MakeAbortable(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleWaitUntilLeaderAreaCodesMatch * | CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6458
   DWARF DIE: ee5f9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this,
   CPed * pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleWaitUntilLeaderAreaCodesMatch::MakeAbortable
          (CTaskSimpleWaitUntilLeaderAreaCodesMatch *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  if (iPriority == 2) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    (pPed->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f93b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x6f93bc` | **CBRANCH** | `` | `(ram, 0x6f93d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f93c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f93c0` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f93c0` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(unique, 0x10000005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f93c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000025, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f93c8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000055, 8), (const, 0x1, 8)` | Bitwise OR |
| 7 | `0x6f93c8` | **CAST** | `(unique, 0x10000055, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x6f93cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005d, 8)` | Store value to memory address |
| 9 | `0x6f93cc` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f93cc` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x10000015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f93cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000035, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f93cc` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x6f93d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x6f93d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x6f93d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x6f93d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 35 | 37 | 2 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleWaitUntilLeaderAreaCodesMatch * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 3

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f93b8 | — |
| block_1 | BlockNode | B1 | 0x6f93d4 | — |
| block_2 | BlockNode | B2 | 0x6f93c0 | — |
| stmt_0 | StmtNode | assignment | 0x6f93b8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f93bc | 1 |
| expr_3 | ExprNode | None (ram, 0x6f93d4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6f93c0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f93c0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000005, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f93c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000025, 8) (unique, 0x10000005, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f93c0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000025, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f93c8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x10000055, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f93c8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000055, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6f93cc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f93cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000015, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f93cc | 10 |
| expr_21 | ExprNode | (unique, 0x10000035, 8) (unique, 0x10000015, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f93cc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000035, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f93cc | 12 |
| expr_25 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | return | 0x6f93d0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f93d0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | return | 0x6f93d8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f93d8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f93b8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x6f93bc | if ((register, 0x108, 1)) goto (ram, 0x6f93d4, 1) |  | (ram, 0x6f93d4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6f93c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f93c0 | (unique, 0x10000005, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f93c0 | (unique, 0x10000025, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (unique, 0x10000005, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f93c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000025, 8), (const, 0x28, 8) | inferred |
| 6 | 0x6f93c8 | (register, 0x4040, 8) = int_or((unique, 0x10000055, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000055, 8), (const, 0x1, 8) | inferred |
| 7 | 0x6f93c8 | (unique, 0x10000055, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000055, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x6f93cc | *((unique, 0xc200, 8)) = (unique, 0x1000005d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000005d, 8) | exact |
| 9 | 0x6f93cc | (unique, 0x10000015, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f93cc | (unique, 0x10000035, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (unique, 0x10000015, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f93cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000035, 8), (const, 0x28, 8) | inferred |
| 12 | 0x6f93cc | (unique, 0x1000005d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000005d, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x6f93d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x6f93d0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x6f93d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x6f93d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f93b8\n0x6f93bc"]
    BB1["Block 1\n0x6f93d4\n0x6f93d8"]
    BB2["Block 2\n0x6f93c0\n0x6f93d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f93b8 | 0x6f93bc | 0 | 2 |
| 1 | 0x6f93d4 | 0x6f93d8 | 1 | 0 |
| 2 | 0x6f93c0 | 0x6f93d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f93b8\n0x6f93bf"]
    BB1["Block 1\n0x6f93c0\n0x6f93d3"]
    BB2["Block 2\n0x6f93d4\n0x6f93db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f93b8 | 0x6f93bf | 2 |
| 1 | 0x6f93c0 | 0x6f93d3 | 5 |
| 2 | 0x6f93d4 | 0x6f93db | 2 |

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
| parameter | this | CTaskSimpleWaitUntilLeaderAreaCodesMa... |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ff68` | — | — | INDIRECTION | No | Yes |
| `0x8ef890` | — | — | DATA | No | Yes |
| `0x935cd8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleWaitUntilLeaderAreaCodesMatch`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilLeaderAreaCodesMatch {
        CTaskSimpleWaitUntilAreaCodesMatch super_CTaskSimpleWaitUntilAreaCodesMatch
        bool m_bGrabbedStartPos
        CVector m_vStartPos
        bool m_b
        ProcessPed()
        CreateTask()
        CreateTask()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935c90`
