# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexSequence::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5030` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexSequence * this, CPed * pPed, int * iProgress, int * iRepeatProgress)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSequence` |
| **Class** | `CTaskComplexSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x6f5030` .. `0x6f504f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3712
DWARF DIE: ede4c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSequence * this, CPed * pPed, int * iProgress, int * iRepeatProgress)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5030
 * Qualified namespace: CTaskComplexSequence
 * Class / struct (namespace): CTaskComplexSequence
 * Signature: CTask * CreateFirstSubTask(CTaskComplexSequence * this, CPed * pPed, int * iProgress, int * iRepeatProgress)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: int * | int
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3712
   DWARF DIE: ede4c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSequence * this, CPed * pPed,
   int * iProgress, int * iRepeatProgress) */

CTask * __thiscall
CTaskComplexSequence::CreateFirstSubTask
          (CTaskComplexSequence *this,CPed *pPed,int *iProgress,int *iRepeatProgress)

{
  uint uVar1;
  
  if (this->m_tasks[*iProgress] != (CTask *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006f5048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*this->m_tasks[*iProgress]->_vptr_CTask[2])();
    return (CTask *)(ulong)uVar1;
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5030` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1 | `0x6f5030` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6f5038` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f5038` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f5038` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6f503c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6f503c` | **CBRANCH** | `` | `(ram, 0x6f504c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6f5040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 8 | `0x6f5040` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f5044` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6f5044` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6f5048` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x6f5048` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x6f5048` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x6f5048` | **INT_ZEXT** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x6f5048` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 16 | `0x6f504c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x6f504c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 44 | 44 | 0 |
| iRepeatProgress | (register, 0x4018, 8) | ? | — | — | — | — |
| iProgress | (register, 0x4010, 8) | ? | — | 1 | 1 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 20 | 34 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSequence * | 1 |
| iRepeatProgress | int * | 1 |
| iProgress | int * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexSequence * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 4

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5030 | — |
| block_1 | BlockNode | B1 | 0x6f504c | — |
| block_2 | BlockNode | B2 | 0x6f5040 | — |
| stmt_0 | StmtNode | load | 0x6f5030 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f5030 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6f5038 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f5038 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f5038 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x6f503c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6f503c | 6 |
| expr_13 | ExprNode | None (ram, 0x6f504c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6f5040 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f5040 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6f5044 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f5044 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6f5048 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6f5048 | 12 |
| expr_25 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f5048 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f5048 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f5048 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x10000042, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6f504c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f504c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5030 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 1 | 0x6f5030 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6f5038 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f5038 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6f5038 | (unique, 0xc200, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6f503c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f503c | if ((unique, 0x31600, 1)) goto (ram, 0x6f504c, 1) |  | (ram, 0x6f504c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6f5040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 8 | 0x6f5040 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f5044 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6f5044 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6f5048 | (register, 0x4000, 4) = (register, 0x4008, 8)() | (register, 0x4000, 4) | (register, 0x4008, 8) | inferred |
| 12 | 0x6f5048 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 13 | 0x6f5048 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x6f5048 | (unique, 0x10000042, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000042, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x6f5048 | (register, 0x4000, 8) = cast((unique, 0x10000042, 8)) | (register, 0x4000, 8) | (unique, 0x10000042, 8) | inferred |
| 16 | 0x6f504c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6f504c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5030\n0x6f503c"]
    BB1["Block 1\n0x6f504c\n0x6f504c"]
    BB2["Block 2\n0x6f5040\n0x6f5048"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5030 | 0x6f503c | 0 | 2 |
| 1 | 0x6f504c | 0x6f504c | 1 | 0 |
| 2 | 0x6f5040 | 0x6f5048 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5030\n0x6f503f"]
    BB1["Block 1\n0x6f5040\n0x6f504b"]
    BB2["Block 2\n0x6f504c\n0x6f504f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5030 | 0x6f503f | 4 |
| 1 | 0x6f5040 | 0x6f504b | 3 |
| 2 | 0x6f504c | 0x6f504f | 1 |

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
| parameter | this | CTaskComplexSequence * |
| parameter | iRepeatProgress | int * |
| parameter | iProgress | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6f5048` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fae8` | — | — | INDIRECTION | No | Yes |
| `0x8ee680` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSequence`

```mermaid
classDiagram
    class CTaskComplexSequence {
        CTaskComplex super_CTaskComplex
        int m_iProgress
        CTask *[8] m_tasks
        int m_iRepeatMode
        int m_iRepeatProgress
        AddTask()
        ~CTaskComplexSequence()
        CTaskComplexSequence()
        Contains()
        Flush()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935108`
