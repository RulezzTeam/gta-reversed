# Function: `Clone`

> **Qualified Name:** `CTaskComplexLeaveAnyCar::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x709adc` |
| **Signature** | `CTask * Clone(CTaskComplexLeaveAnyCar * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveAnyCar` |
| **Class** | `CTaskComplexLeaveAnyCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x709adc` .. `0x709b33` |

## Function Metadata

**Comment:**

TaskCar.h:1027
DWARF DIE: f0a4cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexLeaveAnyCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x709adc
 * Qualified namespace: CTaskComplexLeaveAnyCar
 * Class / struct (namespace): CTaskComplexLeaveAnyCar
 * Signature: CTask * Clone(CTaskComplexLeaveAnyCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: CTaskComplexLeaveAnyCar * | CTaskComplexLeaveAnyCar
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskCar.h:1027
   DWARF DIE: f0a4cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexLeaveAnyCar * this) */

CTask * __thiscall CTaskComplexLeaveAnyCar::Clone(CTaskComplexLeaveAnyCar *this)

{
  int iVar1;
  undefined2 uVar2;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x20);
  iVar1 = this->m_iDelayTime;
  uVar2 = *(undefined2 *)&this->m_bSensibleLeaveCar;
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
  CTaskComplex::CTaskComplex(this_00);
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  *(undefined2 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = uVar2;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00936b10;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x709af4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x709af8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x709af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x709afc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 4 | `0x709afc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x709afc` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 6 | `0x709b04` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x709b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 8 | `0x709b10` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x709b10` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x709b10` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x709b10` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 12 | `0x709b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 13 | `0x709b14` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x709b14` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x709b14` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x709b14` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x709b14` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 18 | `0x709b14` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 19 | `0x709b18` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x709b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000009a, 8)` | Store value to memory address |
| 21 | `0x709b20` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x936b10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x709b20` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x709b20` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x709b20` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 25 | `0x709b30` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000a2, 8)` | Return from current function |
| 26 | `0x709b30` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 39 | 12 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 30 | 42 | 12 |
| this | (register, 0x4000, 8) | ? | — | 105 | 106 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 112 | 87 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveAnyCar * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x709adc | — |
| stmt_0 | StmtNode | call | 0x709af4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x709af8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x709af8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x709afc | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x709afc | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x709afc | 5 |
| expr_11 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | call | 0x709b04 | 6 |
| expr_13 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x709b10 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x709b10 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x709b10 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x709b10 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x709b10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_24 | StmtNode | store | 0x709b14 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x709b14 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x709b14 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x709b14 | 15 |
| expr_31 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x709b14 | 16 |
| expr_33 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x709b14 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000062, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x709b14 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000092, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x709b18 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x709b20 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x709b20 | 21 |
| expr_43 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x936b10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x709b20 | 22 |
| expr_45 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x709b20 | 23 |
| expr_47 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x709b20 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_50 | StmtNode | return | 0x709b30 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x709b30 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x709af4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x709af8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x709af8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x709afc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 4 | 0x709afc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x709afc | (unique, 0x1000007a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000007a, 8) | (unique, 0xbe00, 8) | inferred |
| 6 | 0x709b04 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x709b10 | *((unique, 0x10000082, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x48f00, 4) | exact |
| 8 | 0x709b10 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 9 | 0x709b10 | (unique, 0x10000032, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x709b10 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 11 | 0x709b10 | (unique, 0x10000082, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000005a, 8) | inferred |
| 12 | 0x709b14 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 13 | 0x709b14 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 14 | 0x709b14 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x709b14 | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 16 | 0x709b14 | (unique, 0x10000092, 8) = (unique, 0x1000008a, 8) + (const, 0x4, 8) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x4, 8) | exact |
| 17 | 0x709b14 | (unique, 0x1000008a, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000062, 8) | inferred |
| 18 | 0x709b14 | (unique, 0xbe00, 8) = cast((unique, 0x10000092, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000092, 8) | inferred |
| 19 | 0x709b18 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x709b20 | *((unique, 0x10000072, 8)) = (unique, 0x1000009a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000009a, 8) | exact |
| 21 | 0x709b20 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x936b10, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x936b10, 8) | inferred |
| 22 | 0x709b20 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x709b20 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 24 | 0x709b20 | (unique, 0x1000009a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000012, 8) | inferred |
| 25 | 0x709b30 | return (unique, 0x100000a2, 8) |  | (const, 0x0, 8), (unique, 0x100000a2, 8) | inferred |
| 26 | 0x709b30 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x709adc\n0x709b30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x709adc | 0x709b30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x709adc\n0x709b33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x709adc | 0x709b33 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveAnyCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000a2 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x709af4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x709b04` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880bb0` | — | — | INDIRECTION | No | Yes |
| `0x8f28b8` | — | — | DATA | No | Yes |
| `0x936b20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexLeaveAnyCar::Clone | CTaskComplexLeaveAnyCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveAnyCar`

```mermaid
classDiagram
    class CTaskComplexLeaveAnyCar {
        CTaskComplex super_CTaskComplex
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        bool m_bForcePedOut
        CreateTask()
        CreateTask()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936b00`
