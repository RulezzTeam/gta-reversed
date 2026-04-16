# Function: `Clone`

> **Qualified Name:** `CTaskComplexUseScriptedBrain::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd494` |
| **Signature** | `CTask * Clone(CTaskComplexUseScriptedBrain * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseScriptedBrain` |
| **Class** | `CTaskComplexUseScriptedBrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6fd494` .. `0x6fd4eb` |

## Function Metadata

**Comment:**

TaskBasic.h:3418
DWARF DIE: eea5a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexUseScriptedBrain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fd494
 * Qualified namespace: CTaskComplexUseScriptedBrain
 * Class / struct (namespace): CTaskComplexUseScriptedBrain
 * Signature: CTask * Clone(CTaskComplexUseScriptedBrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexUseScriptedBrain * | CTaskComplexUseScriptedBrain
 */

/* TaskBasic.h:3418
   DWARF DIE: eea5a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexUseScriptedBrain * this) */

CTask * __thiscall CTaskComplexUseScriptedBrain::Clone(CTaskComplexUseScriptedBrain *this)

{
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskComplexUseScriptedBrain(CTaskComplexUseScriptedBrain
                       * this, char * pName) */
  CTaskComplex::CTaskComplex(this_00);
  *(undefined1 *)&this_00[1].super_CTask._vptr_CTask = 0;
  this_00[1].m_pSubTask = (CTask *)0x0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexUseScriptedBrain_00935a10;
  strcpy((char *)((long)&this_00[1].super_CTask._vptr_CTask + 1),this->m_name);
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fd4a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x6fd4b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fd4b4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6fd4c0` | **PTRADD** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6fd4c0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fd4c0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fd4c0` | **INT_ADD** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x1, 8)` | Integer addition |
| 7 | `0x6fd4c0` | **CAST** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 8 | `0x6fd4c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 9 | `0x6fd4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x6fd4c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6fd4c8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6fd4c8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6fd4c8` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 14 | `0x6fd4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6fd4d0` | **PTRADD** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6fd4d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000053, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6fd4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000a3, 8)` | Store value to memory address |
| 18 | `0x6fd4d4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x935a10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6fd4d4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6fd4d4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fd4d4` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 22 | `0x6fd4d8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x6fd4e0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x6fd4e8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000ab, 8)` | Return from current function |
| 25 | `0x6fd4e8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 130 | 106 |
| this | (register, 0x4000, 8) | ? | — | 122 | 122 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseScriptedBrain * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fd494 | — |
| stmt_0 | StmtNode | call | 0x6fd4a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fd4b0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6fd4b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fd4c0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fd4c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fd4c0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fd4c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fd4c0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fd4c0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000093, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6fd4c8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fd4c8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fd4c8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fd4c8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fd4c8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6fd4d0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fd4d0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fd4d0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000053, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6fd4d4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fd4d4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x935a10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fd4d4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fd4d4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fd4d4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6fd4d8 | 22 |
| expr_45 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fd4e0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x6fd4e8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fd4e8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fd4a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x6fd4b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 2 | 0x6fd4b4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6fd4c0 | (unique, 0x1000002b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6fd4c0 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6fd4c0 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6fd4c0 | (unique, 0x10000093, 8) = (unique, 0x1000008b, 8) + (const, 0x1, 8) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x1, 8) | exact |
| 7 | 0x6fd4c0 | (unique, 0x1000008b, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000006b, 8) | inferred |
| 8 | 0x6fd4c0 | (unique, 0x23700, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x23700, 8) | (unique, 0x10000093, 8) | inferred |
| 9 | 0x6fd4c8 | *((unique, 0x1000009b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 1) | exact |
| 10 | 0x6fd4c8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x6fd4c8 | (unique, 0x1000004b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6fd4c8 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6fd4c8 | (unique, 0x1000009b, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000007b, 8) | inferred |
| 14 | 0x6fd4d0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x6fd4d0 | (unique, 0x10000053, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6fd4d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000053, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6fd4d4 | *((unique, 0x10000083, 8)) = (unique, 0x100000a3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000a3, 8) | exact |
| 18 | 0x6fd4d4 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x935a10, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x935a10, 8) | inferred |
| 19 | 0x6fd4d4 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6fd4d4 | (unique, 0x10000083, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6fd4d4 | (unique, 0x100000a3, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000001b, 8) | inferred |
| 22 | 0x6fd4d8 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x6fd4e0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x6fd4e8 | return (unique, 0x100000ab, 8) |  | (const, 0x0, 8), (unique, 0x100000ab, 8) | inferred |
| 25 | 0x6fd4e8 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd494\n0x6fd4e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd494 | 0x6fd4e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd494\n0x6fd4eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fd494 | 0x6fd4eb | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseScriptedBrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000ab |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    strcpy_callee["strcpy"]
    Clone -->|"call"| strcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6fd4a8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fd4b4` | No | Yes | CTaskComplex |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x6fd4d8` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880548` | — | — | INDIRECTION | No | Yes |
| `0x8f0e88` | — | — | DATA | No | Yes |
| `0x935a20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseScriptedBrain::Clone | CTaskComplexUseScriptedBrain | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseScriptedBrain`

```mermaid
classDiagram
    class CTaskComplexUseScriptedBrain {
        CTaskComplex super_CTaskComplex
        bool m_bIsAborting
        char[8] m_name
        CTask * m_pTaskBeingPerformed
        CTaskComplexUseScriptedBrain()
        CTaskComplexUseScriptedBrain()
        virtual ~CTaskComplexUseScriptedBrain()
        virtual ~CTaskComplexUseScriptedBrain()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935a00`
