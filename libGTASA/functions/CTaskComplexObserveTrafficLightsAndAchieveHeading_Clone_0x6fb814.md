# Function: `Clone`

> **Qualified Name:** `CTaskComplexObserveTrafficLightsAndAchieveHeading::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fb814` |
| **Signature** | `CTask * Clone(CTaskComplexObserveTrafficLightsAndAchieveHeading * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexObserveTrafficLightsAndAchieveHeading` |
| **Class** | `CTaskComplexObserveTrafficLightsAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6fb814` .. `0x6fb863` |

## Function Metadata

**Comment:**

TaskBasic.h:1188
DWARF DIE: ee8883
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexObserveTrafficLightsAndAchieveHeading * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fb814
 * Qualified namespace: CTaskComplexObserveTrafficLightsAndAchieveHeading
 * Class / struct (namespace): CTaskComplexObserveTrafficLightsAndAchieveHeading
 * Signature: CTask * Clone(CTaskComplexObserveTrafficLightsAndAchieveHeading * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexObserveTrafficLightsAndAchieveHeading * | CTaskComplexObserveTrafficLightsAndAchieveHeading
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskBasic.h:1188
   DWARF DIE: ee8883
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexObserveTrafficLightsAndAchieveHeading * this)
    */

CTask * __thiscall
CTaskComplexObserveTrafficLightsAndAchieveHeading::Clone
          (CTaskComplexObserveTrafficLightsAndAchieveHeading *this)

{
  int iVar1;
  float fVar2;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x20);
  iVar1 = this->m_iDuration;
  fVar2 = this->m_fTargetHeading;
                    /* Begin: inline void
                       CTaskComplexObserveTrafficLightsAndAchieveHeading(CTaskComplexObserveTrafficLightsAndAchieveHeading
                       * this, int iDuration, float fTargetHeading) */
  CTaskComplex::CTaskComplex(this_00);
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  *(float *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = fVar2;
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexObserveTrafficLightsAndAchieveHeading_00934b30;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fb82c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x6fb830` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x6fb830` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x6fb830` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fb830` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fb838` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6fb844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 7 | `0x6fb844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 8 | `0x6fb844` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6fb844` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fb844` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6fb844` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6fb844` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6fb844` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fb844` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x6fb844` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 16 | `0x6fb844` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 17 | `0x6fb844` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 18 | `0x6fb848` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x6fb850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000092, 8)` | Store value to memory address |
| 20 | `0x6fb850` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x934b30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fb850` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6fb850` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fb850` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 24 | `0x6fb860` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000009a, 8)` | Return from current function |
| 25 | `0x6fb860` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 107 | 108 | 1 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 27 | 43 | 16 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 30 | 45 | 15 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 114 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexObserveTrafficLightsAndAchieveHeading * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fb814 | — |
| stmt_0 | StmtNode | call | 0x6fb82c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fb830 | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6fb830 | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fb830 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fb830 | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6fb838 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6fb844 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x47c00, 4) | — | — |
| stmt_14 | StmtNode | store | 0x6fb844 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fb844 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fb844 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fb844 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fb844 | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fb844 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fb844 | 13 |
| expr_27 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fb844 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fb844 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fb844 | 16 |
| expr_33 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000062, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fb844 | 17 |
| expr_35 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fb848 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6fb850 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000092, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fb850 | 20 |
| expr_41 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x934b30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fb850 | 21 |
| expr_43 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fb850 | 22 |
| expr_45 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fb850 | 23 |
| expr_47 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000012, 8) | — | — |
| stmt_48 | StmtNode | return | 0x6fb860 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fb860 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fb82c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x6fb830 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x6fb830 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x6fb830 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6fb830 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x6fb838 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6fb844 | *((unique, 0x1000007a, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x47c00, 4) | exact |
| 7 | 0x6fb844 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 8 | 0x6fb844 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6fb844 | (unique, 0x10000032, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fb844 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x6fb844 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6fb844 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6fb844 | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6fb844 | (unique, 0x1000008a, 8) = (unique, 0x10000082, 8) + (const, 0x4, 8) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x4, 8) | exact |
| 15 | 0x6fb844 | (unique, 0x1000007a, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000005a, 8) | inferred |
| 16 | 0x6fb844 | (unique, 0x10000082, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000062, 8) | inferred |
| 17 | 0x6fb844 | (unique, 0x73e00, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000008a, 8) | inferred |
| 18 | 0x6fb848 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x6fb850 | *((unique, 0x10000072, 8)) = (unique, 0x10000092, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000092, 8) | exact |
| 20 | 0x6fb850 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x934b30, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x934b30, 8) | inferred |
| 21 | 0x6fb850 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6fb850 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6fb850 | (unique, 0x10000092, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000012, 8) | inferred |
| 24 | 0x6fb860 | return (unique, 0x1000009a, 8) |  | (const, 0x0, 8), (unique, 0x1000009a, 8) | inferred |
| 25 | 0x6fb860 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x6fb814\n0x6fb860"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fb814 | 0x6fb860 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb814\n0x6fb863"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fb814 | 0x6fb863 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexObserveTrafficLightsAndAc... |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6fb82c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fb838` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880288` | — | — | INDIRECTION | No | Yes |
| `0x8f0480` | — | — | DATA | No | Yes |
| `0x934b40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexObserveTrafficLightsAndAchieveHeading::Clone | CTaskComplexObserveTrafficLightsAndAchieveHeading | WRITE | Yes | Yes |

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
