# Function: `~CTaskSimpleAffectSecondaryBehaviour`

> **Qualified Name:** `CTaskSimpleAffectSecondaryBehaviour::~CTaskSimpleAffectSecondaryBehaviour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e5ec` |
| **Signature** | `void ~CTaskSimpleAffectSecondaryBehaviour(CTaskSimpleAffectSecondaryBehaviour * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleAffectSecondaryBehaviour` |
| **Class** | `CTaskSimpleAffectSecondaryBehaviour` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x75e5ec` .. `0x75e62f` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:650
DWARF DIE: 105f338
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleAffectSecondaryBehaviour(CTaskSimpleAffectSecondaryBehaviour * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75e5ec
 * Qualified namespace: CTaskSimpleAffectSecondaryBehaviour
 * Class / struct (namespace): CTaskSimpleAffectSecondaryBehaviour
 * Signature: void ~CTaskSimpleAffectSecondaryBehaviour(CTaskSimpleAffectSecondaryBehaviour * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleAffectSecondaryBehaviour * | CTaskSimpleAffectSecondaryBehaviour
 */

/* TaskSecondary.cpp:650
   DWARF DIE: 105f338
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskSimpleAffectSecondaryBehaviour(CTaskSimpleAffectSecondaryBehaviour * this) */

void __thiscall
CTaskSimpleAffectSecondaryBehaviour::~CTaskSimpleAffectSecondaryBehaviour
          (CTaskSimpleAffectSecondaryBehaviour *this)

{
  CTask *pCVar1;
  
  pCVar1 = this->m_pTask;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAffectSecondaryBehaviour_0093b110;
  if (pCVar1 != (CTask *)0x0) {
    (*pCVar1->_vptr_CTask[1])();
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75e600` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75e600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75e60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x1000004b, 8)` | Store value to memory address |
| 3 | `0x75e60c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x93b110, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75e60c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75e60c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75e60c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75e60c` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x75e610` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x75e610` | **CBRANCH** | `` | `(ram, 0x75e620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x75e614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 11 | `0x75e614` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75e618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x75e618` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x75e61c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x75e62c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000053, 8)` | Direct function call |
| 16 | `0x75e62c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x75e62c` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 97 | 78 |
| this | (register, 0x4000, 8) | ? | — | 95 | 102 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleAffectSecondaryBehaviour * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75e5ec | — |
| block_1 | BlockNode | B1 | 0x75e614 | — |
| block_2 | BlockNode | B2 | 0x75e620 | — |
| stmt_0 | StmtNode | load | 0x75e600 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75e600 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x75e60c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75e60c | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x93b110, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75e60c | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75e60c | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75e60c | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75e60c | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75e610 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x75e610 | 9 |
| expr_19 | ExprNode | None (ram, 0x75e620, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x75e614 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75e614 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x75e618 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75e618 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x75e61c | 14 |
| expr_29 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | call | 0x75e62c | 15 |
| expr_31 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000053, 8) | — | — |
| stmt_32 | StmtNode | return | 0x75e62c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75e62c | 17 |
| expr_35 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75e600 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75e600 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x75e60c | *((unique, 0x10000043, 8)) = (unique, 0x1000004b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | exact |
| 3 | 0x75e60c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x93b110, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x93b110, 8) | inferred |
| 4 | 0x75e60c | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75e60c | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75e60c | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75e60c | (unique, 0x1000004b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x75e610 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75e610 | if ((unique, 0x31600, 1)) goto (ram, 0x75e620, 1) |  | (ram, 0x75e620, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x75e614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 11 | 0x75e614 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x75e618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x75e618 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x75e61c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 15 | 0x75e62c | (ram, 0x330470, 8)((unique, 0x10000053, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000053, 8) | inferred |
| 16 | 0x75e62c | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x75e62c | (unique, 0x10000053, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x75e5ec\n0x75e610"]
    BB1["Block 1\n0x75e614\n0x75e61c"]
    BB2["Block 2\n0x75e620\n0x75e62c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e5ec | 0x75e610 | 0 | 2 |
| 1 | 0x75e614 | 0x75e61c | 1 | 1 |
| 2 | 0x75e620 | 0x75e62c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x75e5ec\n0x75e613"]
    BB1["Block 1\n0x75e614\n0x75e61f"]
    BB2["Block 2\n0x75e620\n0x75e62f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75e5ec | 0x75e613 | 10 |
| 1 | 0x75e614 | 0x75e61f | 3 |
| 2 | 0x75e620 | 0x75e62f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleAffectSecondaryBehaviour * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000043, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleAffectSecondaryBehaviour["~CTaskSimpleAffectSecondaryBehaviour"]
    None_callee[""]
    _CTaskSimpleAffectSecondaryBehaviour --->|"indirect"| None_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleAffectSecondaryBehaviour -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75e61c` | Yes | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x75e62c` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883f30` | — | — | INDIRECTION | No | Yes |
| `0x8ffe98` | — | — | DATA | No | Yes |
| `0x93b110` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleAffectSecondaryBehaviour::~CTaskSimpleAffectSecondaryBehaviour | CTaskSimpleAffectSecondaryBehaviour | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleAffectSecondaryBehaviour`

```mermaid
classDiagram
    class CTaskSimpleAffectSecondaryBehaviour {
        CTaskSimple super_CTaskSimple
        bool m_bAdd
        int m_iType
        CTask * m_pTask
        CTaskSimpleAffectSecondaryBehaviour()
        CTaskSimpleAffectSecondaryBehaviour()
        virtual ~CTaskSimpleAffectSecondaryBehaviour()
        virtual ~CTaskSimpleAffectSecondaryBehaviour()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b100`
