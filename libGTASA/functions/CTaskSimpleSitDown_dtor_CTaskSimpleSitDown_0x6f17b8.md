# Function: `~CTaskSimpleSitDown`

> **Qualified Name:** `CTaskSimpleSitDown::~CTaskSimpleSitDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f17b8` |
| **Signature** | `void ~CTaskSimpleSitDown(CTaskSimpleSitDown * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSitDown` |
| **Class** | `CTaskSimpleSitDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6f17b8` .. `0x6f17ff` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1317
DWARF DIE: ed69b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleSitDown(CTaskSimpleSitDown * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f17b8
 * Qualified namespace: CTaskSimpleSitDown
 * Class / struct (namespace): CTaskSimpleSitDown
 * Signature: void ~CTaskSimpleSitDown(CTaskSimpleSitDown * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimpleSitDown * | CTaskSimpleSitDown
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskBasic.cpp:1317
   DWARF DIE: ed69b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleSitDown(CTaskSimpleSitDown * this) */

void __thiscall CTaskSimpleSitDown::~CTaskSimpleSitDown(CTaskSimpleSitDown *this)

{
  CAnimBlendAssociation *this_00;
  
  this_00 = this->m_pAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleSitDown_00934908;
  if (this_00 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f17cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f17cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f17d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x10000043, 8)` | Store value to memory address |
| 3 | `0x6f17d8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x934908, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f17d8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f17d8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f17d8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f17d8` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x6f17dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6f17dc` | **CBRANCH** | `` | `(ram, 0x6f17f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f17ec` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (...` | Direct function call |
| 11 | `0x6f17ec` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f17fc` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 13 | `0x6f17fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x6f17fc` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 93 | 98 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSitDown * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f17b8 | — |
| block_1 | BlockNode | B1 | 0x6f17e0 | — |
| block_2 | BlockNode | B2 | 0x6f17f0 | — |
| stmt_0 | StmtNode | load | 0x6f17cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f17cc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f17d8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f17d8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x934908, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f17d8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f17d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f17d8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f17d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f17dc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f17dc | 9 |
| expr_19 | ExprNode | None (ram, 0x6f17f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6f17ec | 10 |
| expr_21 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x6f17ec | 11 |
| expr_23 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6f17fc | 12 |
| expr_25 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_26 | StmtNode | return | 0x6f17fc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f17fc | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f17cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f17cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6f17d8 | *((unique, 0x1000003b, 8)) = (unique, 0x10000043, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | exact |
| 3 | 0x6f17d8 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x934908, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x934908, 8) | inferred |
| 4 | 0x6f17d8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f17d8 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f17d8 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f17d8 | (unique, 0x10000043, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x6f17dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f17dc | if ((unique, 0x31600, 1)) goto (ram, 0x6f17f0, 1) |  | (ram, 0x6f17f0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6f17ec | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000013, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000013, 8),... | inferred |
| 11 | 0x6f17ec | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x6f17fc | (ram, 0x330470, 8)((unique, 0x1000004b, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000004b, 8) | inferred |
| 13 | 0x6f17fc | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x6f17fc | (unique, 0x1000004b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f17b8\n0x6f17dc"]
    BB1["Block 1\n0x6f17e0\n0x6f17ec"]
    BB2["Block 2\n0x6f17f0\n0x6f17fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f17b8 | 0x6f17dc | 0 | 2 |
| 1 | 0x6f17e0 | 0x6f17ec | 1 | 1 |
| 2 | 0x6f17f0 | 0x6f17fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f17b8\n0x6f17df"]
    BB1["Block 1\n0x6f17e0\n0x6f17ef"]
    BB2["Block 2\n0x6f17f0\n0x6f17ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f17b8 | 0x6f17df | 10 |
| 1 | 0x6f17e0 | 0x6f17ef | 4 |
| 2 | 0x6f17f0 | 0x6f17ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSitDown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003b, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleSitDown["~CTaskSimpleSitDown"]
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleSitDown -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleSitDown -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6f17ec` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x6f17fc` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f708` | — | — | INDIRECTION | No | Yes |
| `0x8ed7e0` | — | — | DATA | No | Yes |
| `0x934908` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleSitDown::~CTaskSimpleSitDown | CTaskSimpleSitDown | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSitDown`

```mermaid
classDiagram
    class CTaskSimpleSitDown {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleSitDown()
        CTaskSimpleSitDown()
        virtual ~CTaskSimpleSitDown()
        virtual ~CTaskSimpleSitDown()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9348f8`
