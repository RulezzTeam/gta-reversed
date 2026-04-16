# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexGetUpAndStandStill::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743ec8` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexGetUpAndStandStill * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGetUpAndStandStill` |
| **Class** | `CTaskComplexGetUpAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x743ec8` .. `0x743f47` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:265
DWARF DIE: ff7a23
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexGetUpAndStandStill * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x743ec8
 * Qualified namespace: CTaskComplexGetUpAndStandStill
 * Class / struct (namespace): CTaskComplexGetUpAndStandStill
 * Signature: CTask * CreateSubTask(CTaskComplexGetUpAndStandStill * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: int | int
 * TYPE: CTaskComplexGetUpAndStandStill * | CTaskComplexGetUpAndStandStill
 */

/* TaskJumpFall.cpp:265
   DWARF DIE: ff7a23
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexGetUpAndStandStill * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexGetUpAndStandStill::CreateSubTask(CTaskComplexGetUpAndStandStill *this,int iSubTaskType)

{
  CTaskSimpleStandStill *this_00;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0xcb) {
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,0,false,false,8.0);
  }
  else if (iSubTaskType == 0xcd) {
    this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimpleGetUp(CTaskSimpleGetUp * this) */
    CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
    *(undefined2 *)&this_00->m_iDuration = 0;
    (this_00->m_timer).m_iDuration = 0;
    (this_00->m_timer).m_bIsActive = '\0';
    (this_00->m_timer).m_bIsStopped = '\0';
    *(undefined2 *)&(this_00->m_timer).field_0xa = 0;
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleGetUp_0093a180;
  }
  else {
    this_00 = (CTaskSimpleStandStill *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743ed4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 1 | `0x743ed8` | **CBRANCH** | `` | `(ram, 0x743f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x743edc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcd, 4)` | Integer equality comparison (==) |
| 3 | `0x743ee0` | **CBRANCH** | `` | `(ram, 0x743f34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x743ee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 5 | `0x743ef0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000a4, 8)` | Direct function call |
| 6 | `0x743ef0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x743efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0x0, 2)` | Store value to memory address |
| 8 | `0x743efc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x743efc` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x743f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x743f00` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x743f00` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x743f00` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x743f00` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x743f00` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x743f00` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x743f00` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x743f00` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x743f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x743f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x743f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 2)` | Store value to memory address |
| 22 | `0x743f00` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 23 | `0x743f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x100000c4, 8)` | Store value to memory address |
| 24 | `0x743f08` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x93a180, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x743f08` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x743f08` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x743f08` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x743f08` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 29 | `0x743f0c` | **BRANCH** | `` | `(ram, 0x743f38, 1)` | Unconditional jump to target address |
| 30 | `0x743f14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 31 | `0x743f2c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 32 | `0x743f30` | **BRANCH** | `` | `(ram, 0x743f38, 1)` | Unconditional jump to target address |
| 33 | `0x743f34` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x743f38` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x743f3c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 36 | `0x743f44` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000cc, 8)` | Return from current function |
| 37 | `0x743f44` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 41 | 262 | 221 |
| this_00 | (register, 0x4000, 8) | ? | — | 80 | 196 | 116 |
| this_00 | (register, 0x4098, 8) | ? | — | 71 | 196 | 125 |
| this_00 | (register, 0x4098, 8) | ? | — | 77 | 196 | 119 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 21 | 32 | 11 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexGetUpAndStandStill * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x743f38 | COPY@0x743f3c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x743ec8 | — |
| block_1 | BlockNode | B1 | 0x743f10 | — |
| block_2 | BlockNode | B2 | 0x743edc | — |
| block_3 | BlockNode | B3 | 0x743f34 | — |
| block_4 | BlockNode | B4 | 0x743ee4 | — |
| block_5 | BlockNode | B5 | 0x743f38 | — |
| stmt_0 | StmtNode | assignment | 0x743ed4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x743ed8 | 1 |
| expr_3 | ExprNode | None (ram, 0x743f10, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x743edc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcd, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x743ee0 | 3 |
| expr_7 | ExprNode | None (ram, 0x743f34, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x743ee8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x743ef0 | 5 |
| expr_11 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x743ef0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | store | 0x743efc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x743efc | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x743efc | 9 |
| expr_19 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | store | 0x743f00 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x743f00 | 11 |
| expr_23 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x743f00 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x743f00 | 13 |
| expr_27 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x743f00 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x743f00 | 15 |
| expr_31 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x743f00 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x9, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x743f00 | 17 |
| expr_35 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x743f00 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0xa, 8) | — | — |
| stmt_38 | StmtNode | store | 0x743f00 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x743f00 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | store | 0x743f00 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x743f00 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_46 | StmtNode | store | 0x743f08 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x743f08 | 24 |
| expr_49 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x93a180, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x743f08 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x743f08 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x743f08 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x100000bc, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x743f08 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x743f0c | 29 |
| expr_59 | ExprNode | None (ram, 0x743f38, 1) | — | — |
| stmt_60 | StmtNode | call | 0x743f14 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | call | 0x743f2c | 31 |
| expr_63 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_64 | StmtNode | branch | 0x743f30 | 32 |
| expr_65 | ExprNode | None (ram, 0x743f38, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x743f34 | 33 |
| expr_67 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x743f38 | 34 |
| expr_69 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_70 | StmtNode | assignment | 0x743f3c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_72 | StmtNode | return | 0x743f44 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x743f44 | 37 |
| expr_75 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743ed4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 1 | 0x743ed8 | if ((register, 0x108, 1)) goto (ram, 0x743f10, 1) |  | (ram, 0x743f10, 1), (register, 0x108, 1) | inferred |
| 2 | 0x743edc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcd, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcd, 4) | inferred |
| 3 | 0x743ee0 | if ((register, 0x108, 1)) goto (ram, 0x743f34, 1) |  | (ram, 0x743f34, 1), (register, 0x108, 1) | inferred |
| 4 | 0x743ee8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 5 | 0x743ef0 | (ram, 0x32b7f0, 8)((unique, 0x100000a4, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000a4, 8) | inferred |
| 6 | 0x743ef0 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x743efc | *((unique, 0x100000ac, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0x0, 2) | exact |
| 8 | 0x743efc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x743efc | (unique, 0x100000ac, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000ac, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x743f00 | *((unique, 0x1000006c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 4) | exact |
| 11 | 0x743f00 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 12 | 0x743f00 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x4, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x4, 8) | inferred |
| 13 | 0x743f00 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 14 | 0x743f00 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 15 | 0x743f00 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 16 | 0x743f00 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x9, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x9, 8) | inferred |
| 17 | 0x743f00 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 18 | 0x743f00 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0xa, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0xa, 8) | inferred |
| 19 | 0x743f00 | *((unique, 0x1000007c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 1) | exact |
| 20 | 0x743f00 | *((unique, 0x1000008c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 1) | exact |
| 21 | 0x743f00 | *((unique, 0x100000b4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 2) | exact |
| 22 | 0x743f00 | (unique, 0x100000b4, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000009c, 8) | inferred |
| 23 | 0x743f08 | *((unique, 0x1000005c, 8)) = (unique, 0x100000c4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x100000c4, 8) | exact |
| 24 | 0x743f08 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x93a180, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x93a180, 8) | inferred |
| 25 | 0x743f08 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x743f08 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x743f08 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 4)) | (unique, 0x1000004c, 8) | (unique, 0x100000bc, 8), (const, 0x0, 4) | inferred |
| 28 | 0x743f08 | (unique, 0x100000c4, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000002c, 8) | inferred |
| 29 | 0x743f0c | branch((ram, 0x743f38, 1)) |  | (ram, 0x743f38, 1) | inferred |
| 30 | 0x743f14 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 31 | 0x743f2c | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 32 | 0x743f30 | branch((ram, 0x743f38, 1)) |  | (ram, 0x743f38, 1) | inferred |
| 33 | 0x743f34 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x743f38 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x743f3c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 36 | 0x743f44 | return (unique, 0x100000cc, 8) |  | (const, 0x0, 8), (unique, 0x100000cc, 8) | inferred |
| 37 | 0x743f44 | (unique, 0x100000cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x743ec8\n0x743ed8"]
    BB1["Block 1\n0x743f10\n0x743f30"]
    BB2["Block 2\n0x743edc\n0x743ee0"]
    BB3["Block 3\n0x743f34\n0x743f34"]
    BB4["Block 4\n0x743ee4\n0x743f0c"]
    BB5["Block 5\n0x743f38\n0x743f44"]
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
| 0 | 0x743ec8 | 0x743ed8 | 0 | 2 |
| 1 | 0x743f10 | 0x743f30 | 1 | 1 |
| 2 | 0x743edc | 0x743ee0 | 1 | 2 |
| 3 | 0x743f34 | 0x743f34 | 1 | 1 |
| 4 | 0x743ee4 | 0x743f0c | 1 | 1 |
| 5 | 0x743f38 | 0x743f44 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x743ec8\n0x743edb"]
    BB1["Block 1\n0x743edc\n0x743ee3"]
    BB2["Block 2\n0x743ee4\n0x743f0f"]
    BB3["Block 3\n0x743f10\n0x743f33"]
    BB4["Block 4\n0x743f34\n0x743f37"]
    BB5["Block 5\n0x743f38\n0x743f47"]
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
| 0 | 0x743ec8 | 0x743edb | 5 |
| 1 | 0x743edc | 0x743ee3 | 2 |
| 2 | 0x743ee4 | 0x743f0f | 11 |
| 3 | 0x743f10 | 0x743f33 | 9 |
| 4 | 0x743f34 | 0x743f37 | 1 |
| 5 | 0x743f38 | 0x743f47 | 4 |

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
| parameter | this | CTaskComplexGetUpAndStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (unique, 0x1000005c, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000cc |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x743ee8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x743ef0` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x743f14` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x743f2c` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8833c8` | — | — | INDIRECTION | No | Yes |
| `0x8fcd90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGetUpAndStandStill::CreateSubTask | CTaskComplexGetUpAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGetUpAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGetUpAndStandStill {
        CTaskComplex super_CTaskComplex
        CTaskComplexGetUpAndStandStill()
        CTaskComplexGetUpAndStandStill()
        virtual ~CTaskComplexGetUpAndStandStill()
        virtual ~CTaskComplexGetUpAndStandStill()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a1d8`
