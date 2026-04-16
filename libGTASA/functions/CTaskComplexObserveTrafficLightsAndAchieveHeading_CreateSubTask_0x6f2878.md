# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2878` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexObserveTrafficLightsAndAchieveHeading * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexObserveTrafficLightsAndAchieveHeading` |
| **Class** | `CTaskComplexObserveTrafficLightsAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x6f2878` .. `0x6f2907` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1975
DWARF DIE: ed9f22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexObserveTrafficLightsAndAchieveHeading * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2878
 * Qualified namespace: CTaskComplexObserveTrafficLightsAndAchieveHeading
 * Class / struct (namespace): CTaskComplexObserveTrafficLightsAndAchieveHeading
 * Signature: CTask * CreateSubTask(CTaskComplexObserveTrafficLightsAndAchieveHeading * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: CTaskComplexObserveTrafficLightsAndAchieveHeading * | CTaskComplexObserveTrafficLightsAndAchieveHeading
 */

/* TaskBasic.cpp:1975
   DWARF DIE: ed9f22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexObserveTrafficLightsAndAchieveHeading
   * this, int iSubTaskType) */

CTask * __thiscall
CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateSubTask
          (CTaskComplexObserveTrafficLightsAndAchieveHeading *this,int iSubTaskType)

{
  CTaskSimpleAchieveHeading *this_00;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0xe0) {
    this_00 = CTask::operator_new(0x28);
                    /* Begin: inline void
                       CTaskComplexObserveTrafficLights(CTaskComplexObserveTrafficLights * this) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = 0;
    *(undefined8 *)&this_00->m_fHeadingTolerance = 0;
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexObserveTrafficLights_00934ab8;
  }
  else if (iSubTaskType == 0x386) {
    this_00 = CTask::operator_new(0x20);
    CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(this_00,this->m_fTargetHeading,0.5,0.2);
  }
  else {
    this_00 = (CTaskSimpleAchieveHeading *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2884` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xe0, 4)` | Integer equality comparison (==) |
| 1 | `0x6f288c` | **CBRANCH** | `` | `(ram, 0x6f28c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f2890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 3 | `0x6f2894` | **CBRANCH** | `` | `(ram, 0x6f28f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f289c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 5 | `0x6f28a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6f28a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f28c0` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 8 | `0x6f28c4` | **BRANCH** | `` | `(ram, 0x6f28f8, 1)` | Unconditional jump to target address |
| 9 | `0x6f28cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 10 | `0x6f28d4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 11 | `0x6f28d4` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x6f28e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 2)` | Store value to memory address |
| 13 | `0x6f28e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6f28e0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f28e0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f28e0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f28e0` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 18 | `0x6f28e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x6f28e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f28e4` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 21 | `0x6f28ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x10000094, 8)` | Store value to memory address |
| 22 | `0x6f28ec` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x934ab8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f28ec` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f28ec` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f28ec` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f28ec` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 27 | `0x6f28f0` | **BRANCH** | `` | `(ram, 0x6f28f8, 1)` | Unconditional jump to target address |
| 28 | `0x6f28f4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x6f28f8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6f28fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 31 | `0x6f2904` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000009c, 8)` | Return from current function |
| 32 | `0x6f2904` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 21 | 33 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 42 | 203 | 161 |
| this_00 | (register, 0x4000, 8) | ? | — | 86 | 308 | 222 |
| this_00 | (register, 0x4098, 8) | ? | — | 77 | 203 | 126 |
| this_00 | (register, 0x4098, 8) | ? | — | 83 | 203 | 120 |
| this | (register, 0x4000, 8) | ? | — | 299 | 299 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexObserveTrafficLightsAndAchieveHeading * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x6f28f8 | COPY@0x6f28fc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2878 | — |
| block_1 | BlockNode | B1 | 0x6f28c8 | — |
| block_2 | BlockNode | B2 | 0x6f2890 | — |
| block_3 | BlockNode | B3 | 0x6f28f4 | — |
| block_4 | BlockNode | B4 | 0x6f2898 | — |
| block_5 | BlockNode | B5 | 0x6f28f8 | — |
| stmt_0 | StmtNode | assignment | 0x6f2884 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xe0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f288c | 1 |
| expr_3 | ExprNode | None (ram, 0x6f28c8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f2890 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6f2894 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f28f4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6f289c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f28a8 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f28a8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f28c0 | 7 |
| expr_15 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_16 | StmtNode | branch | 0x6f28c4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6f28f8, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6f28cc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6f28d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f28d4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6f28e0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f28e0 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f28e0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000044, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f28e0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f28e0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f28e0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6f28e4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f28e4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f28e4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6f28ec | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x10000094, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f28ec | 22 |
| expr_45 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x934ab8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f28ec | 23 |
| expr_47 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f28ec | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f28ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f28ec | 26 |
| expr_53 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6f28f0 | 27 |
| expr_55 | ExprNode | None (ram, 0x6f28f8, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f28f4 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f28f8 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x6f28fc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_62 | StmtNode | return | 0x6f2904 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f2904 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2884 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xe0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xe0, 4) | inferred |
| 1 | 0x6f288c | if ((register, 0x108, 1)) goto (ram, 0x6f28c8, 1) |  | (ram, 0x6f28c8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6f2890 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 3 | 0x6f2894 | if ((register, 0x108, 1)) goto (ram, 0x6f28f4, 1) |  | (ram, 0x6f28f4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6f289c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6f28a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6f28a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x6f28c0 | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 8 | 0x6f28c4 | branch((ram, 0x6f28f8, 1)) |  | (ram, 0x6f28f8, 1) | inferred |
| 9 | 0x6f28cc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6f28d4 | (ram, 0x329ba0, 8)((unique, 0x1000007c, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000007c, 8) | inferred |
| 11 | 0x6f28d4 | (unique, 0x1000007c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6f28e0 | *((unique, 0x10000084, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 2) | exact |
| 13 | 0x6f28e0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6f28e0 | (unique, 0x10000044, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f28e0 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f28e0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f28e0 | (unique, 0x10000084, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000006c, 8) | inferred |
| 18 | 0x6f28e4 | *((unique, 0x1000008c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 8) | exact |
| 19 | 0x6f28e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6f28e4 | (unique, 0x1000008c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000008c, 8) | (unique, 0xc200, 8) | inferred |
| 21 | 0x6f28ec | *((unique, 0x10000074, 8)) = (unique, 0x10000094, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x10000094, 8) | exact |
| 22 | 0x6f28ec | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x934ab8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x934ab8, 8) | inferred |
| 23 | 0x6f28ec | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f28ec | (unique, 0x10000064, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f28ec | (unique, 0x10000074, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f28ec | (unique, 0x10000094, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000002c, 8) | inferred |
| 27 | 0x6f28f0 | branch((ram, 0x6f28f8, 1)) |  | (ram, 0x6f28f8, 1) | inferred |
| 28 | 0x6f28f4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x6f28f8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x6f28fc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 31 | 0x6f2904 | return (unique, 0x1000009c, 8) |  | (const, 0x0, 8), (unique, 0x1000009c, 8) | inferred |
| 32 | 0x6f2904 | (unique, 0x1000009c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2878\n0x6f288c"]
    BB1["Block 1\n0x6f28c8\n0x6f28f0"]
    BB2["Block 2\n0x6f2890\n0x6f2894"]
    BB3["Block 3\n0x6f28f4\n0x6f28f4"]
    BB4["Block 4\n0x6f2898\n0x6f28c4"]
    BB5["Block 5\n0x6f28f8\n0x6f2904"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2878 | 0x6f288c | 0 | 2 |
| 1 | 0x6f28c8 | 0x6f28f0 | 1 | 1 |
| 2 | 0x6f2890 | 0x6f2894 | 1 | 2 |
| 3 | 0x6f28f4 | 0x6f28f4 | 1 | 1 |
| 4 | 0x6f2898 | 0x6f28c4 | 1 | 1 |
| 5 | 0x6f28f8 | 0x6f2904 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2878\n0x6f288f"]
    BB1["Block 1\n0x6f2890\n0x6f2897"]
    BB2["Block 2\n0x6f2898\n0x6f28c7"]
    BB3["Block 3\n0x6f28c8\n0x6f28f3"]
    BB4["Block 4\n0x6f28f4\n0x6f28f7"]
    BB5["Block 5\n0x6f28f8\n0x6f2907"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2878 | 0x6f288f | 6 |
| 1 | 0x6f2890 | 0x6f2897 | 2 |
| 2 | 0x6f2898 | 0x6f28c7 | 12 |
| 3 | 0x6f28c8 | 0x6f28f3 | 11 |
| 4 | 0x6f28f4 | 0x6f28f7 | 1 |
| 5 | 0x6f28f8 | 0x6f2907 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexObserveTrafficLightsAndAc... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| global_write | addr: (unique, 0x10000074, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000009c |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f289c` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x6f28c0` | No | Yes | CTaskSimpleAchieveHeading |
| `operator_new` | `CTask` | `0x32c460` | `0x6f28cc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f28d4` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f838` | — | — | INDIRECTION | No | Yes |
| `0x8edc88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskComplexObserveTrafficLightsAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexObserveTrafficLightsAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        float m_fTargetHeading
        CreateTask()
        CTaskComplexObserveTrafficLightsAndAchieveHeading()
        CreateTask()
        CTaskComplexObserveTrafficLightsAndAchieveHeading()
        virtual ~CTaskComplexObserveTrafficLightsAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934b20`
