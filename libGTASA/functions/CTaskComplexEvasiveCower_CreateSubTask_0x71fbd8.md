# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexEvasiveCower::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71fbd8` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexEvasiveCower * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEvasiveCower` |
| **Class** | `CTaskComplexEvasiveCower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x71fbd8` .. `0x71fc8b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2598
DWARF DIE: f59f33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexEvasiveCower * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71fbd8
 * Qualified namespace: CTaskComplexEvasiveCower
 * Class / struct (namespace): CTaskComplexEvasiveCower
 * Signature: CTask * CreateSubTask(CTaskComplexEvasiveCower * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * TYPE: CTaskComplexEvasiveCower * | CTaskComplexEvasiveCower
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskCollisionResponse.cpp:2598
   DWARF DIE: f59f33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexEvasiveCower * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexEvasiveCower::CreateSubTask(CTaskComplexEvasiveCower *this,int iSubTaskType)

{
  CTaskSimpleRunAnim *this_00;
  float fDesiredHeading;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0x19c) {
    this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleCower(CTaskSimpleCower * this) */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_00,ANIM_STD_PED,ANIM_STD_HANDSCOWER,4.0,0x19c,"Cower",false);
    (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleAnim_0092c030;
  }
  else if (iSubTaskType == 0x386) {
    this_00 = CTask::operator_new(0x20);
                    /* Begin: inline float ComputeTargetHeading(CTaskComplexEvasiveCower * this)
                       Unresolved local var: float fTargetHeading@[???] */
    fDesiredHeading =
         CGeneral::GetRadianAngleBetweenPoints
                   (-(this->m_vMoveDir).super_RwV3d.x,-(this->m_vMoveDir).super_RwV3d.y,0.0,0.0);
    CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading
              ((CTaskSimpleAchieveHeading *)this_00,fDesiredHeading,2.0,0.2);
  }
  else {
    this_00 = (CTaskSimpleRunAnim *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71fbe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x19c, 4)` | Integer equality comparison (==) |
| 1 | `0x71fbec` | **CBRANCH** | `` | `(ram, 0x71fc38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x71fbf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 3 | `0x71fbf4` | **CBRANCH** | `` | `(ram, 0x71fc78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71fbfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 5 | `0x71fc00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 6 | `0x71fc00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x71fc00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71fc00` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71fc00` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71fc00` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71fc00` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71fc00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000075, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71fc10` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 14 | `0x71fc14` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 15 | `0x71fc18` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 16 | `0x71fc30` | **CALL** | `` | `(ram, 0x32de50, 8), (unique, 0x100000ad, 8), (register, 0x5000, 4), (...` | Direct function call |
| 17 | `0x71fc30` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x71fc34` | **BRANCH** | `` | `(ram, 0x71fc7c, 1)` | Unconditional jump to target address |
| 19 | `0x71fc3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 20 | `0x71fc60` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 21 | `0x71fc60` | **COPY** | `(unique, 0x10000035, 8)` | `(const, 0x843c6f, 8)` | Direct copy/assignment of a value |
| 22 | `0x71fc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x100000a5, 8)` | Store value to memory address |
| 23 | `0x71fc70` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x92c030, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71fc70` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71fc70` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71fc70` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71fc70` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71fc70` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 29 | `0x71fc74` | **BRANCH** | `` | `(ram, 0x71fc7c, 1)` | Unconditional jump to target address |
| 30 | `0x71fc78` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x71fc7c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x71fc80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 33 | `0x71fc88` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000b5, 8)` | Return from current function |
| 34 | `0x71fc88` | **CAST** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 439 | 441 | 2 |
| fDesiredHeading | (register, 0x5000, 4) | ? | — | 82 | 99 | 17 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 24 | 36 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 45 | 452 | 407 |
| this_00 | (register, 0x4000, 8) | ? | — | 122 | 443 | 321 |
| this_00 | (register, 0x4098, 8) | ? | — | 107 | 287 | 180 |
| this_00 | (register, 0x4098, 8) | ? | — | 117 | 287 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEvasiveCower * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x71fc7c | COPY@0x71fc80 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71fbd8 | — |
| block_1 | BlockNode | B1 | 0x71fc38 | — |
| block_2 | BlockNode | B2 | 0x71fbf0 | — |
| block_3 | BlockNode | B3 | 0x71fc78 | — |
| block_4 | BlockNode | B4 | 0x71fbf8 | — |
| block_5 | BlockNode | B5 | 0x71fc7c | — |
| stmt_0 | StmtNode | assignment | 0x71fbe4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x19c, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x71fbec | 1 |
| expr_3 | ExprNode | None (ram, 0x71fc38, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x71fbf0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x71fbf4 | 3 |
| expr_7 | ExprNode | None (ram, 0x71fc78, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x71fbfc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x71fc00 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_12 | StmtNode | load | 0x71fc00 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71fc00 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71fc00 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71fc00 | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71fc00 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71fc00 | 11 |
| expr_23 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71fc00 | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000075, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71fc10 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x71fc14 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | call | 0x71fc18 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_32 | StmtNode | call | 0x71fc30 | 16 |
| expr_33 | ExprNode | None (ram, 0x32de50, 8), (unique, 0x100000ad, 8), (register, 0x5000, 4), (con... | — | — |
| stmt_34 | StmtNode | assignment | 0x71fc30 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x71fc34 | 18 |
| expr_37 | ExprNode | None (ram, 0x71fc7c, 1) | — | — |
| stmt_38 | StmtNode | call | 0x71fc3c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | call | 0x71fc60 | 20 |
| expr_41 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x8f... | — | — |
| stmt_42 | StmtNode | assignment | 0x71fc60 | 21 |
| expr_43 | ExprNode | (unique, 0x10000035, 8) (const, 0x843c6f, 8) | — | — |
| stmt_44 | StmtNode | store | 0x71fc70 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x100000a5, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71fc70 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x92c030, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71fc70 | 24 |
| expr_49 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71fc70 | 25 |
| expr_51 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71fc70 | 26 |
| expr_53 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71fc70 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71fc70 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x71fc74 | 29 |
| expr_59 | ExprNode | None (ram, 0x71fc7c, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x71fc78 | 30 |
| expr_61 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71fc7c | 31 |
| expr_63 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x71fc80 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_66 | StmtNode | return | 0x71fc88 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (unique, 0x100000b5, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71fc88 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71fbe4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x19c, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x19c, 4) | inferred |
| 1 | 0x71fbec | if ((register, 0x108, 1)) goto (ram, 0x71fc38, 1) |  | (ram, 0x71fc38, 1), (register, 0x108, 1) | inferred |
| 2 | 0x71fbf0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 3 | 0x71fbf4 | if ((register, 0x108, 1)) goto (ram, 0x71fc78, 1) |  | (ram, 0x71fc78, 1), (register, 0x108, 1) | inferred |
| 4 | 0x71fbfc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 5 | 0x71fc00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 6 | 0x71fc00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x71fc00 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x71fc00 | (unique, 0x1000004d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71fc00 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x71fc00 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x71fc00 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 12 | 0x71fc00 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000075, 8), (const, 0x4, 8) | inferred |
| 13 | 0x71fc10 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x71fc14 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x71fc18 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 16 | 0x71fc30 | (ram, 0x32de50, 8)((unique, 0x100000ad, 8), (register, 0x5000, 4), (const, 0x40000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (unique, 0x100000ad, 8), (register, 0x5000, 4),... | inferred |
| 17 | 0x71fc30 | (unique, 0x100000ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x71fc34 | branch((ram, 0x71fc7c, 1)) |  | (ram, 0x71fc7c, 1) | inferred |
| 19 | 0x71fc3c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 20 | 0x71fc60 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x8f, 4), (const, 0x40800000, 4), (const, 0x19c, 4), (unique, 0x10000035, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 21 | 0x71fc60 | (unique, 0x10000035, 8) = copy((const, 0x843c6f, 8)) | (unique, 0x10000035, 8) | (const, 0x843c6f, 8) | inferred |
| 22 | 0x71fc70 | *((unique, 0x1000009d, 8)) = (unique, 0x100000a5, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x100000a5, 8) | exact |
| 23 | 0x71fc70 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x92c030, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x92c030, 8) | inferred |
| 24 | 0x71fc70 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x71fc70 | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 26 | 0x71fc70 | (unique, 0x10000095, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 27 | 0x71fc70 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 28 | 0x71fc70 | (unique, 0x100000a5, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000003d, 8) | inferred |
| 29 | 0x71fc74 | branch((ram, 0x71fc7c, 1)) |  | (ram, 0x71fc7c, 1) | inferred |
| 30 | 0x71fc78 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x71fc7c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x71fc80 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 33 | 0x71fc88 | return (unique, 0x100000b5, 8) |  | (const, 0x0, 8), (unique, 0x100000b5, 8) | inferred |
| 34 | 0x71fc88 | (unique, 0x100000b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x71fbd8\n0x71fbec"]
    BB1["Block 1\n0x71fc38\n0x71fc74"]
    BB2["Block 2\n0x71fbf0\n0x71fbf4"]
    BB3["Block 3\n0x71fc78\n0x71fc78"]
    BB4["Block 4\n0x71fbf8\n0x71fc34"]
    BB5["Block 5\n0x71fc7c\n0x71fc88"]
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
| 0 | 0x71fbd8 | 0x71fbec | 0 | 2 |
| 1 | 0x71fc38 | 0x71fc74 | 1 | 1 |
| 2 | 0x71fbf0 | 0x71fbf4 | 1 | 2 |
| 3 | 0x71fc78 | 0x71fc78 | 1 | 1 |
| 4 | 0x71fbf8 | 0x71fc34 | 1 | 1 |
| 5 | 0x71fc7c | 0x71fc88 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x71fbd8\n0x71fbef"]
    BB1["Block 1\n0x71fbf0\n0x71fbf7"]
    BB2["Block 2\n0x71fbf8\n0x71fc37"]
    BB3["Block 3\n0x71fc38\n0x71fc77"]
    BB4["Block 4\n0x71fc78\n0x71fc7b"]
    BB5["Block 5\n0x71fc7c\n0x71fc8b"]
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
| 0 | 0x71fbd8 | 0x71fbef | 6 |
| 1 | 0x71fbf0 | 0x71fbf7 | 2 |
| 2 | 0x71fbf8 | 0x71fc37 | 16 |
| 3 | 0x71fc38 | 0x71fc77 | 16 |
| 4 | 0x71fc78 | 0x71fc7b | 1 |
| 5 | 0x71fc7c | 0x71fc8b | 4 |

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
| parameter | this | CTaskComplexEvasiveCower * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000b5 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEvasiveCower` | `0x71fc8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x71fbfc` | No | Yes | operator_new |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x71fc18` | No | Yes | GetRadianAngleBetweenPoints |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x71fc30` | No | Yes | CTaskSimpleAchieveHeading |
| `operator_new` | `CTask` | `0x32c460` | `0x71fc3c` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x71fc60` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881bf0` | — | — | INDIRECTION | No | Yes |
| `0x8f6b70` | — | — | DATA | No | Yes |
| `0x71fcd4` | CTaskComplexEvasiveCower::CreateNextSubTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEvasiveCower::CreateSubTask | CTaskComplexEvasiveCower | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEvasiveCower`

```mermaid
classDiagram
    class CTaskComplexEvasiveCower {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveCower()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveCower()
        virtual ~CTaskComplexEvasiveCower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937e48`
