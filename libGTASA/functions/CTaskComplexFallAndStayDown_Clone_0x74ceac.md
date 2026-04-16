# Function: `Clone`

> **Qualified Name:** `CTaskComplexFallAndStayDown::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ceac` |
| **Signature** | `CTask * Clone(CTaskComplexFallAndStayDown * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFallAndStayDown` |
| **Class** | `CTaskComplexFallAndStayDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x74ceac` .. `0x74cefb` |

## Function Metadata

**Comment:**

TaskJumpFall.h:211
DWARF DIE: 10050c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFallAndStayDown * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74ceac
 * Qualified namespace: CTaskComplexFallAndStayDown
 * Class / struct (namespace): CTaskComplexFallAndStayDown
 * Signature: CTask * Clone(CTaskComplexFallAndStayDown * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexFallAndStayDown * | CTaskComplexFallAndStayDown
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 */

/* TaskJumpFall.h:211
   DWARF DIE: 10050c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFallAndStayDown * this) */

CTask * __thiscall CTaskComplexFallAndStayDown::Clone(CTaskComplexFallAndStayDown *this)

{
  AnimationId AVar1;
  AssocGroupId AVar2;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x20);
  AVar1 = this->m_animID;
  AVar2 = this->m_animGroup;
                    /* Begin: inline void CTaskComplexFallAndStayDown(CTaskComplexFallAndStayDown *
                       this, AnimationId animID, AssocGroupId animGroup) */
  CTaskComplex::CTaskComplex(this_00);
  *(AnimationId *)&this_00[1].super_CTask._vptr_CTask = AVar1;
  *(AssocGroupId *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = AVar2;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexFallAndStayDown_0093a340;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74cec4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x74cec8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x74cec8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x74cec8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74cec8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74ced0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x74cedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 7 | `0x74cedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 8 | `0x74cedc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x74cedc` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74cedc` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x74cedc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74cedc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74cedc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74cedc` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x74cedc` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 16 | `0x74cedc` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 17 | `0x74cedc` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 18 | `0x74cee0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x74cee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000092, 8)` | Store value to memory address |
| 20 | `0x74cee8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93a340, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74cee8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74cee8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74cee8` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 24 | `0x74cef8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000009a, 8)` | Return from current function |
| 25 | `0x74cef8` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 114 | 89 |
| this | (register, 0x4000, 8) | ? | — | 107 | 108 | 1 |
| AVar1 | (unique, 0x47c00, 4) | ? | — | 27 | 43 | 16 |
| AVar2 | (unique, 0x48000, 4) | ? | — | 30 | 45 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallAndStayDown * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74ceac | — |
| stmt_0 | StmtNode | call | 0x74cec4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x74cec8 | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x74cec8 | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74cec8 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74cec8 | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x74ced0 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x74cedc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x47c00, 4) | — | — |
| stmt_14 | StmtNode | store | 0x74cedc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x74cedc | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74cedc | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74cedc | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74cedc | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74cedc | 12 |
| expr_25 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74cedc | 13 |
| expr_27 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74cedc | 14 |
| expr_29 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74cedc | 15 |
| expr_31 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74cedc | 16 |
| expr_33 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000062, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74cedc | 17 |
| expr_35 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74cee0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x74cee8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000092, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74cee8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93a340, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74cee8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74cee8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74cee8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000012, 8) | — | — |
| stmt_48 | StmtNode | return | 0x74cef8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74cef8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74cec4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x74cec8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x74cec8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x74cec8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x74cec8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x74ced0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x74cedc | *((unique, 0x1000007a, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x47c00, 4) | exact |
| 7 | 0x74cedc | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 8 | 0x74cedc | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 9 | 0x74cedc | (unique, 0x10000032, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x74cedc | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x74cedc | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x74cedc | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74cedc | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 14 | 0x74cedc | (unique, 0x1000008a, 8) = (unique, 0x10000082, 8) + (const, 0x4, 8) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x4, 8) | exact |
| 15 | 0x74cedc | (unique, 0x1000007a, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000005a, 8) | inferred |
| 16 | 0x74cedc | (unique, 0x10000082, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000062, 8) | inferred |
| 17 | 0x74cedc | (unique, 0x73e00, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000008a, 8) | inferred |
| 18 | 0x74cee0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x74cee8 | *((unique, 0x10000072, 8)) = (unique, 0x10000092, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000092, 8) | exact |
| 20 | 0x74cee8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93a340, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93a340, 8) | inferred |
| 21 | 0x74cee8 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x74cee8 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74cee8 | (unique, 0x10000092, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000012, 8) | inferred |
| 24 | 0x74cef8 | return (unique, 0x1000009a, 8) |  | (const, 0x0, 8), (unique, 0x1000009a, 8) | inferred |
| 25 | 0x74cef8 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74ceac\n0x74cef8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ceac | 0x74cef8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74ceac\n0x74cefb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74ceac | 0x74cefb | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallAndStayDown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000009a |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x74cec4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74ced0` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8837c0` | — | — | INDIRECTION | No | Yes |
| `0x8fdee8` | — | — | DATA | No | Yes |
| `0x93a350` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFallAndStayDown::Clone | CTaskComplexFallAndStayDown | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallAndStayDown`

```mermaid
classDiagram
    class CTaskComplexFallAndStayDown {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        CTaskComplexFallAndStayDown()
        CreateTask()
        CreateTask()
        CTaskComplexFallAndStayDown()
        CTaskComplexFallAndStayDown()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a330`
