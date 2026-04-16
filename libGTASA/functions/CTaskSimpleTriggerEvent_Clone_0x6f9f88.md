# Function: `Clone`

> **Qualified Name:** `CTaskSimpleTriggerEvent::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9f88` |
| **Signature** | `CTask * Clone(CTaskSimpleTriggerEvent * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleTriggerEvent` |
| **Class** | `CTaskSimpleTriggerEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6f9f88` .. `0x6f9fe7` |

## Function Metadata

**Comment:**

TaskBasic.h:2611
DWARF DIE: ee6d6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleTriggerEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9f88
 * Qualified namespace: CTaskSimpleTriggerEvent
 * Class / struct (namespace): CTaskSimpleTriggerEvent
 * Signature: CTask * Clone(CTaskSimpleTriggerEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleTriggerEvent * | CTaskSimpleTriggerEvent
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 */

/* TaskBasic.h:2611
   DWARF DIE: ee6d6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleTriggerEvent * this) */

CTask * __thiscall CTaskSimpleTriggerEvent::Clone(CTaskSimpleTriggerEvent *this)

{
  uint uVar1;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x18);
  uVar1 = (*this->m_pEvent->_vptr_CEvent[5])(this->m_pEvent);
                    /* Begin: inline void CTaskSimpleTriggerEvent(CTaskSimpleTriggerEvent * this,
                       CEvent * pEvent) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)(ulong)uVar1;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleTriggerEvent_00935bd0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9f9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x6f9fa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6f9fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f9fa8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 4 | `0x6f9fa8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f9fb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6f9fb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f9fb4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6f9fb4` | **INT_ZEXT** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6f9fb4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 10 | `0x6f9fc0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 11 | `0x6f9fc0` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x6f9fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x6f9fcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6f9fcc` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f9fcc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f9fcc` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 17 | `0x6f9fd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x6f9fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x10000083, 8)` | Store value to memory address |
| 19 | `0x6f9fd8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x935bd0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f9fd8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f9fd8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f9fd8` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 23 | `0x6f9fd8` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 24 | `0x6f9fe4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 116 | 116 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 125 | 101 |
| uVar1 | (register, 0x4000, 4) | ? | — | 35 | 94 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleTriggerEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleTriggerEvent * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9f88 | — |
| stmt_0 | StmtNode | call | 0x6f9f9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6f9fa0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f9fa0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f9fa8 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f9fa8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f9fb0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f9fb0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f9fb4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f9fb4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f9fb4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000063, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6f9fc0 | 10 |
| expr_21 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f9fc0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6f9fcc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f9fcc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f9fcc | 14 |
| expr_29 | ExprNode | (unique, 0x10000073, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f9fcc | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f9fcc | 16 |
| expr_33 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000073, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f9fd0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6f9fd8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x10000083, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f9fd8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x935bd0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f9fd8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f9fd8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f9fd8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f9fd8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_48 | StmtNode | return | 0x6f9fe4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9f9c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 1 | 0x6f9fa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6f9fa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f9fa8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 4 | 0x6f9fa8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f9fb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6f9fb0 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f9fb4 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x6f9fb4 | (unique, 0x10000063, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000063, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x6f9fb4 | (register, 0x4000, 8) = cast((unique, 0x10000063, 8)) | (register, 0x4000, 8) | (unique, 0x10000063, 8) | inferred |
| 10 | 0x6f9fc0 | (ram, 0x32b7f0, 8)((unique, 0x1000006b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000006b, 8) | inferred |
| 11 | 0x6f9fc0 | (unique, 0x1000006b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6f9fcc | *((unique, 0x10000053, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4000, 8) | exact |
| 13 | 0x6f9fcc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6f9fcc | (unique, 0x10000073, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f9fcc | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f9fcc | (unique, 0x1000003b, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000073, 8) | inferred |
| 17 | 0x6f9fd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x6f9fd8 | *((unique, 0x1000005b, 8)) = (unique, 0x10000083, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x10000083, 8) | exact |
| 19 | 0x6f9fd8 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x935bd0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x935bd0, 8) | inferred |
| 20 | 0x6f9fd8 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f9fd8 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f9fd8 | (unique, 0x10000043, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000007b, 8) | inferred |
| 23 | 0x6f9fd8 | (unique, 0x10000083, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000001b, 8) | inferred |
| 24 | 0x6f9fe4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9f88\n0x6f9fe4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9f88 | 0x6f9fe4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9f88\n0x6f9fe7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9f88 | 0x6f9fe7 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTriggerEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    None_callee[""]
    Clone --->|"indirect"| None_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f9f9c` | No | Yes | operator_new |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6f9fb4` | Yes | No |  |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f9fc0` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880060` | — | — | INDIRECTION | No | Yes |
| `0x8efc18` | — | — | DATA | No | Yes |
| `0x935be0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleTriggerEvent::Clone | CTaskSimpleTriggerEvent | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleTriggerEvent`

```mermaid
classDiagram
    class CTaskSimpleTriggerEvent {
        CTaskSimple super_CTaskSimple
        CEvent * m_pEvent
        virtual ProcessPed()
        virtual ~CTaskSimpleTriggerEvent()
        virtual ~CTaskSimpleTriggerEvent()
        virtual Clone()
        virtual GetTaskType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935bc0`
