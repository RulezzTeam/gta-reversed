# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexSeekCoverUntilTargetDead::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ed5a8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Class** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6ed5a8` .. `0x6ed5ff` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10491
DWARF DIE: ebb8d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ed5a8
 * Qualified namespace: CTaskComplexSeekCoverUntilTargetDead
 * Class / struct (namespace): CTaskComplexSeekCoverUntilTargetDead
 * Signature: CTask * CreateNextSubTask(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CTaskComplexSeekCoverUntilTargetDead * | CTaskComplexSeekCoverUntilTargetDead
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10491
   DWARF DIE: ebb8d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSeekCoverUntilTargetDead * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexSeekCoverUntilTargetDead::CreateNextSubTask
          (CTaskComplexSeekCoverUntilTargetDead *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0xcb) {
    return (CTask *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x006ed5fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
  return (CTask *)(ulong)uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ed5b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ed5b8` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ed5b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000017, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ed5c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 4 | `0x6ed5c0` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ed5c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6ed5c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6ed5c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6ed5cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 9 | `0x6ed5d0` | **CBRANCH** | `` | `(ram, 0x6ed5e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ed5d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x6ed5e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x6ed5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 13 | `0x6ed5e4` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ed5e4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ed5e4` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ed5f4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6ed5f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6ed5fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x6ed5fc` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x6ed5fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x6ed5fc` | **INT_ZEXT** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x6ed5fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 35 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 78 | 78 | 0 |
| uVar2 | (register, 0x4000, 4) | ? | — | 78 | 112 | 34 |
| this | (register, 0x4000, 8) | ? | — | 78 | 136 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSeekCoverUntilTargetDead * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexSeekCoverUntilTargetDead * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ed5a8 | — |
| block_1 | BlockNode | B1 | 0x6ed5e4 | — |
| block_2 | BlockNode | B2 | 0x6ed5d4 | — |
| stmt_0 | StmtNode | load | 0x6ed5b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ed5b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ed5b8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000017, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6ed5c0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ed5c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6ed5c4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ed5c4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6ed5c8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ed5cc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6ed5d0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ed5e4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ed5d8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x6ed5e0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6ed5e4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ed5e4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ed5e4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ed5e4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6ed5f4 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ed5f4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6ed5fc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | return | 0x6ed5fc | 19 |
| expr_39 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ed5fc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ed5fc | 21 |
| expr_43 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ed5fc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005f, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ed5b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ed5b8 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6ed5b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000017, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6ed5c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 4 | 0x6ed5c0 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6ed5c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6ed5c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6ed5c8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6ed5cc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 9 | 0x6ed5d0 | if ((register, 0x108, 1)) goto (ram, 0x6ed5e4, 1) |  | (ram, 0x6ed5e4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6ed5d8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x6ed5e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6ed5e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 13 | 0x6ed5e4 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ed5e4 | (unique, 0x10000047, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6ed5e4 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6ed5f4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6ed5f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6ed5fc | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x6ed5fc | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 20 | 0x6ed5fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x6ed5fc | (unique, 0x1000005f, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000005f, 8) | (register, 0x4000, 4) | inferred |
| 22 | 0x6ed5fc | (register, 0x4000, 8) = cast((unique, 0x1000005f, 8)) | (register, 0x4000, 8) | (unique, 0x1000005f, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed5a8\n0x6ed5d0"]
    BB1["Block 1\n0x6ed5e4\n0x6ed5fc"]
    BB2["Block 2\n0x6ed5d4\n0x6ed5e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ed5a8 | 0x6ed5d0 | 0 | 2 |
| 1 | 0x6ed5e4 | 0x6ed5fc | 1 | 0 |
| 2 | 0x6ed5d4 | 0x6ed5e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed5a8\n0x6ed5d3"]
    BB1["Block 1\n0x6ed5d4\n0x6ed5e3"]
    BB2["Block 2\n0x6ed5e4\n0x6ed5ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ed5a8 | 0x6ed5d3 | 11 |
| 1 | 0x6ed5d4 | 0x6ed5e3 | 4 |
| 2 | 0x6ed5e4 | 0x6ed5ff | 7 |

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
| parameter | this | CTaskComplexSeekCoverUntilTargetDead * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ed5c8` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6ed5fc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f2e0` | — | — | INDIRECTION | No | Yes |
| `0x8ec748` | — | — | DATA | No | Yes |
| `0x9342d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSeekCoverUntilTargetDead::CreateNextSubTask | CTaskComplexSeekCoverUntilTargetDead | WRITE | Yes | Yes |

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
