# Function: `~CTaskSimpleGetUp`

> **Qualified Name:** `CTaskSimpleGetUp::~CTaskSimpleGetUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74392c` |
| **Signature** | `void ~CTaskSimpleGetUp(CTaskSimpleGetUp * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGetUp` |
| **Class** | `CTaskSimpleGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x74392c` .. `0x74397b` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:70
DWARF DIE: ff2fdc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleGetUp(CTaskSimpleGetUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74392c
 * Qualified namespace: CTaskSimpleGetUp
 * Class / struct (namespace): CTaskSimpleGetUp
 * Signature: void ~CTaskSimpleGetUp(CTaskSimpleGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleGetUp * | CTaskSimpleGetUp
 */

/* TaskJumpFall.cpp:70
   DWARF DIE: ff2fdc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleGetUp(CTaskSimpleGetUp * this) */

void __thiscall CTaskSimpleGetUp::~CTaskSimpleGetUp(CTaskSimpleGetUp *this)

{
  CAnimBlendAssociation *this_00;
  
                    /* Begin: inline void ~CTaskSimpleGetUp(CTaskSimpleGetUp * this) */
  this_00 = this->m_pAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleGetUp_0093a180;
  if (this_00 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743940` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x743940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74394c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8)` | Store value to memory address |
| 3 | `0x74394c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x93a180, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74394c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74394c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74394c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74394c` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 8 | `0x743950` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x743950` | **CBRANCH** | `` | `(ram, 0x743964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x743960` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (...` | Direct function call |
| 11 | `0x743960` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x743968` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000054, 8)` | Direct function call |
| 13 | `0x743968` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x743978` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x743978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |
| this | (register, 0x4000, 8) | ? | — | 52 | 114 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGetUp * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74392c | — |
| block_1 | BlockNode | B1 | 0x743954 | — |
| block_2 | BlockNode | B2 | 0x743964 | — |
| stmt_0 | StmtNode | load | 0x743940 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x743940 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x74394c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74394c | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x93a180, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74394c | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74394c | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74394c | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74394c | 7 |
| expr_15 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000024, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x743950 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x743950 | 9 |
| expr_19 | ExprNode | None (ram, 0x743964, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x743960 | 10 |
| expr_21 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x743960 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | call | 0x743968 | 12 |
| expr_25 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000054, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x743968 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x743978 | 14 |
| expr_29 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x743978 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743940 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x743940 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x74394c | *((unique, 0x10000044, 8)) = (unique, 0x1000004c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | exact |
| 3 | 0x74394c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x93a180, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x93a180, 8) | inferred |
| 4 | 0x74394c | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74394c | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74394c | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74394c | (unique, 0x1000004c, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000024, 8) | inferred |
| 8 | 0x743950 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x743950 | if ((unique, 0x31600, 1)) goto (ram, 0x743964, 1) |  | (ram, 0x743964, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x743960 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8),... | inferred |
| 11 | 0x743960 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x743968 | (ram, 0x330470, 8)((unique, 0x10000054, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000054, 8) | inferred |
| 13 | 0x743968 | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x743978 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x743978 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74392c\n0x743950"]
    BB1["Block 1\n0x743954\n0x743960"]
    BB2["Block 2\n0x743964\n0x743978"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74392c | 0x743950 | 0 | 2 |
| 1 | 0x743954 | 0x743960 | 1 | 1 |
| 2 | 0x743964 | 0x743978 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74392c\n0x743953"]
    BB1["Block 1\n0x743954\n0x743963"]
    BB2["Block 2\n0x743964\n0x74397b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74392c | 0x743953 | 10 |
| 1 | 0x743954 | 0x743963 | 4 |
| 2 | 0x743964 | 0x74397b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGetUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000044, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleGetUp["~CTaskSimpleGetUp"]
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleGetUp -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleGetUp -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleGetUp -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x743960` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x743968` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x743978` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883388` | — | — | INDIRECTION | No | Yes |
| `0x8fcc98` | — | — | DATA | No | Yes |
| `0x93a188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleGetUp::~CTaskSimpleGetUp | CTaskSimpleGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGetUp`

```mermaid
classDiagram
    class CTaskSimpleGetUp {
        CTaskSimple super_CTaskSimple
        bool m_bHasPedGotUp
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleGetUp()
        CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a170`
