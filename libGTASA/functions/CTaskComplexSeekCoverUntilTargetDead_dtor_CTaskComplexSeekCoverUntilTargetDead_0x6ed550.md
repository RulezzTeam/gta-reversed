# Function: `~CTaskComplexSeekCoverUntilTargetDead`

> **Qualified Name:** `CTaskComplexSeekCoverUntilTargetDead::~CTaskComplexSeekCoverUntilTargetDead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ed550` |
| **Signature** | `void ~CTaskComplexSeekCoverUntilTargetDead(CTaskComplexSeekCoverUntilTargetDead * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Class** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6ed550` .. `0x6ed5a7` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10478
DWARF DIE: ebb885
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexSeekCoverUntilTargetDead(CTaskComplexSeekCoverUntilTargetDead * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ed550
 * Qualified namespace: CTaskComplexSeekCoverUntilTargetDead
 * Class / struct (namespace): CTaskComplexSeekCoverUntilTargetDead
 * Signature: void ~CTaskComplexSeekCoverUntilTargetDead(CTaskComplexSeekCoverUntilTargetDead * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSeekCoverUntilTargetDead * | CTaskComplexSeekCoverUntilTargetDead
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10478
   DWARF DIE: ebb885
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexSeekCoverUntilTargetDead(CTaskComplexSeekCoverUntilTargetDead * this) */

void __thiscall
CTaskComplexSeekCoverUntilTargetDead::~CTaskComplexSeekCoverUntilTargetDead
          (CTaskComplexSeekCoverUntilTargetDead *this)

{
  CPed *pCVar1;
  
                    /* Begin: inline void
                       ~CTaskComplexSeekCoverUntilTargetDead(CTaskComplexSeekCoverUntilTargetDead *
                       this) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSeekCoverUntilTargetDead_00934288;
  pCVar1 = this->m_pTargetPed;
  if (pCVar1 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)pCVar1,(CEntity **)&this->m_pTargetPed);
  }
  pCVar1 = this->m_pCoverPed;
  if (pCVar1 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)pCVar1,(CEntity **)&this->m_pCoverPed);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ed570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8)` | Store value to memory address |
| 1 | `0x6ed570` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x934288, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ed570` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ed570` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ed570` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ed570` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 6 | `0x6ed574` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x6ed574` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ed578` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6ed578` | **CBRANCH** | `` | `(ram, 0x6ed580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ed57c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8)` | Direct function call |
| 11 | `0x6ed57c` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x6ed57c` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x6ed584` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 14 | `0x6ed584` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ed588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6ed588` | **CBRANCH** | `` | `(ram, 0x6ed590, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ed58c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8)` | Direct function call |
| 18 | `0x6ed58c` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x6ed58c` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x6ed594` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000007e, 8)` | Direct function call |
| 21 | `0x6ed594` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ed5a4` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6ed5a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 31 | 137 | 106 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 38 | 139 | 101 |
| this | (register, 0x4000, 8) | ? | — | 56 | 141 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekCoverUntilTargetDead * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ed550 | — |
| block_1 | BlockNode | B1 | 0x6ed57c | — |
| block_2 | BlockNode | B2 | 0x6ed580 | — |
| block_3 | BlockNode | B3 | 0x6ed58c | — |
| block_4 | BlockNode | B4 | 0x6ed590 | — |
| stmt_0 | StmtNode | store | 0x6ed570 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ed570 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x934288, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ed570 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ed570 | 3 |
| expr_7 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ed570 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ed570 | 5 |
| expr_11 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000026, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6ed574 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ed574 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ed578 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6ed578 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ed580, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6ed57c | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ed57c | 11 |
| expr_23 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ed57c | 12 |
| expr_25 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6ed584 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ed584 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ed588 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6ed588 | 16 |
| expr_33 | ExprNode | None (ram, 0x6ed590, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6ed58c | 17 |
| expr_35 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ed58c | 18 |
| expr_37 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ed58c | 19 |
| expr_39 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6ed594 | 20 |
| expr_41 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ed594 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x6ed5a4 | 22 |
| expr_45 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x6ed5a4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ed570 | *((unique, 0x1000004e, 8)) = (unique, 0x10000056, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | exact |
| 1 | 0x6ed570 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x934288, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x934288, 8) | inferred |
| 2 | 0x6ed570 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ed570 | (unique, 0x10000046, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6ed570 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6ed570 | (unique, 0x10000056, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000026, 8) | inferred |
| 6 | 0x6ed574 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x6ed574 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6ed578 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ed578 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed580, 1) |  | (ram, 0x6ed580, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6ed57c | (ram, 0x32e120, 8)((unique, 0x1000005e, 8), (unique, 0x10000066, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | inferred |
| 11 | 0x6ed57c | (unique, 0x1000005e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6ed57c | (unique, 0x10000066, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x6ed584 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 14 | 0x6ed584 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x6ed588 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6ed588 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed590, 1) |  | (ram, 0x6ed590, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6ed58c | (ram, 0x32e120, 8)((unique, 0x1000006e, 8), (unique, 0x10000076, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | inferred |
| 18 | 0x6ed58c | (unique, 0x1000006e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x6ed58c | (unique, 0x10000076, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x6ed594 | (ram, 0x31e360, 8)((unique, 0x1000007e, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000007e, 8) | inferred |
| 21 | 0x6ed594 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x6ed5a4 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6ed5a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed550\n0x6ed578"]
    BB1["Block 1\n0x6ed57c\n0x6ed57c"]
    BB2["Block 2\n0x6ed580\n0x6ed588"]
    BB3["Block 3\n0x6ed58c\n0x6ed58c"]
    BB4["Block 4\n0x6ed590\n0x6ed5a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ed550 | 0x6ed578 | 0 | 2 |
| 1 | 0x6ed57c | 0x6ed57c | 1 | 1 |
| 2 | 0x6ed580 | 0x6ed588 | 2 | 2 |
| 3 | 0x6ed58c | 0x6ed58c | 1 | 1 |
| 4 | 0x6ed590 | 0x6ed5a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed550\n0x6ed57b"]
    BB1["Block 1\n0x6ed57c\n0x6ed57f"]
    BB2["Block 2\n0x6ed580\n0x6ed58b"]
    BB3["Block 3\n0x6ed58c\n0x6ed58f"]
    BB4["Block 4\n0x6ed590\n0x6ed5a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ed550 | 0x6ed57b | 11 |
| 1 | 0x6ed57c | 0x6ed57f | 1 |
| 2 | 0x6ed580 | 0x6ed58b | 3 |
| 3 | 0x6ed58c | 0x6ed58f | 1 |
| 4 | 0x6ed590 | 0x6ed5a7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekCoverUntilTargetDead * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004e, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexSeekCoverUntilTargetDead["~CTaskComplexSeekCoverUntilTargetDead"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexSeekCoverUntilTargetDead -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexSeekCoverUntilTargetDead -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexSeekCoverUntilTargetDead -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexSeekCoverUntilTargetDead -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6ed57c` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6ed58c` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6ed594` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x6ed5a4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f2d8` | — | — | INDIRECTION | No | Yes |
| `0x8ec728` | — | — | DATA | No | Yes |
| `0x934290` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSeekCoverUntilTargetDead::~CTaskComplexSeekCoverUntilTargetDead | CTaskComplexSeekCoverUntilTargetDead | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekCoverUntilTargetDead`

```mermaid
classDiagram
    class CTaskComplexSeekCoverUntilTargetDead {
        CTaskComplex super_CTaskComplex
        int m_iGroupId
        CPed * m_pTargetPed
        CPed * m_pCoverPed
        ~CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934278`
