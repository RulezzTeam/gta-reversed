# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexHitPedWithCar::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71c07c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexHitPedWithCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexHitPedWithCar` |
| **Class** | `CTaskComplexHitPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x71c07c` .. `0x71c107` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:566
DWARF DIE: f512e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexHitPedWithCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71c07c
 * Qualified namespace: CTaskComplexHitPedWithCar
 * Class / struct (namespace): CTaskComplexHitPedWithCar
 * Signature: CTask * CreateNextSubTask(CTaskComplexHitPedWithCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFallAndGetUp @ 0x32a020 | CTaskComplexFallAndGetUp
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskComplexHitPedWithCar * | CTaskComplexHitPedWithCar
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:566
   DWARF DIE: f512e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexHitPedWithCar * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexHitPedWithCar::CreateNextSubTask(CTaskComplexHitPedWithCar *this,CPed *pPed)

{
  uint uVar1;
  int iVar2;
  CTaskComplexFallAndGetUp *this_00;
  AnimationId animID;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTaskSimpleHurtPedWithCar * pTaskHurtPed@[???] */
  if ((iVar2 == 0x1fb) &&
     (*(char *)((long)&(this->super_CTaskComplex).m_pSubTask[1].m_pParent + 4) == '\0')) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexHitPedWithCar * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: lexical_block_0_1_0
                       Unresolved local var: AnimationId animID@[???] */
    uVar1 = this->m_iPedHitSide - 1;
    if (uVar1 < 3) {
      animID = *(AnimationId *)(&DAT_00860618 + (long)(int)uVar1 * 4);
    }
    else {
      animID = ANIM_STD_HIGHIMPACT_BACK;
    }
    this_00 = CTask::operator_new(0x28);
    CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp
              (this_00,animID,ANIM_STD_PED,this->m_iDownTime);
  }
  else {
    this_00 = (CTaskComplexFallAndGetUp *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71c08c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71c08c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71c08c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71c090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 4 | `0x71c090` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71c094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x71c094` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x71c098` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x71c09c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1fb, 4)` | Integer equality comparison (==) |
| 9 | `0x71c0a0` | **CBRANCH** | `` | `(ram, 0x71c0b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71c0a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x71c0a4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71c0a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71c0a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x71c0a8` | **PTRADD** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x71c0a8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71c0a8` | **INT_ADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x71c0a8` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 18 | `0x71c0a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 19 | `0x71c0ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x71c0ac` | **CBRANCH** | `` | `(ram, 0x71c0c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x71c0b0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x71c0b4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x71c0b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 24 | `0x71c0c0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000b4, 8)` | Return from current function |
| 25 | `0x71c0c0` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x71c0c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x71c0c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71c0c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 29 | `0x71c0d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 30 | `0x71c0d0` | **CBRANCH** | `` | `(ram, 0x71c0e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x71c0dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000a8, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x71c0dc` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 33 | `0x71c0dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x71c0dc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 35 | `0x71c0dc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x860618, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71c0dc` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 37 | `0x71c0dc` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 38 | `0x71c0e0` | **BRANCH** | `` | `(ram, 0x71c0e8, 1)` | Unconditional jump to target address |
| 39 | `0x71c0e4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 40 | `0x71c0e8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x49a00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x71c0ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 42 | `0x71c0f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x71c0f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71c100` | **CALL** | `` | `(ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (co...` | Direct function call |
| 45 | `0x71c104` | **BRANCH** | `` | `(ram, 0x71c0b4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animID | (unique, 0x49a00, 4) | ? | — | 95 | 240 | 145 |
| animID | (register, 0x40a0, 4) | ? | — | 109 | 240 | 131 |
| animID | (register, 0x40a0, 4) | ? | — | 240 | 241 | 1 |
| this | (register, 0x4000, 8) | ? | — | 262 | 271 | 9 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| iVar2 | (register, 0x4000, 4) | ? | — | 28 | 34 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 100 | 227 | 127 |
| this_00 | (register, 0x4098, 8) | ? | — | 55 | 227 | 172 |
| this_00 | (register, 0x4098, 8) | ? | — | 48 | 227 | 179 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 68 | 277 | 209 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexHitPedWithCar * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animID | (register, 0x40a0, 4) | 0x71c0e8 | CALL@0x71c100 |
| this_00 | (register, 0x4098, 8) | 0x71c0b4 | COPY@0x71c0b8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71c07c | — |
| block_1 | BlockNode | B1 | 0x71c0a4 | — |
| block_2 | BlockNode | B2 | 0x71c0c4 | — |
| block_3 | BlockNode | B3 | 0x71c0e4 | — |
| block_4 | BlockNode | B4 | 0x71c0d4 | — |
| block_5 | BlockNode | B5 | 0x71c0e8 | — |
| block_6 | BlockNode | B6 | 0x71c0b0 | — |
| block_7 | BlockNode | B7 | 0x71c0b4 | — |
| stmt_0 | StmtNode | load | 0x71c08c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71c08c | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71c08c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x71c090 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71c090 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x71c094 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71c094 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x71c098 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71c09c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1fb, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x71c0a0 | 9 |
| expr_19 | ExprNode | None (ram, 0x71c0b0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x71c0a4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71c0a4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71c0a4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x71c0a8 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71c0a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71c0a8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71c0a8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71c0a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000060, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71c0a8 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71c0ac | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x71c0ac | 20 |
| expr_41 | ExprNode | None (ram, 0x71c0c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x71c0b0 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71c0b4 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71c0b8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_48 | StmtNode | return | 0x71c0c0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71c0c0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x71c0c4 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71c0c4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71c0c8 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x71c0d0 | 29 |
| expr_59 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x71c0d0 | 30 |
| expr_61 | ExprNode | None (ram, 0x71c0e4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x71c0dc | 31 |
| expr_63 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000a8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x71c0dc | 32 |
| expr_65 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71c0dc | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_68 | StmtNode | load | 0x71c0dc | 34 |
| expr_69 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71c0dc | 35 |
| expr_71 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x860618, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71c0dc | 36 |
| expr_73 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x78c00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x71c0dc | 37 |
| expr_75 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x71c0e0 | 38 |
| expr_77 | ExprNode | None (ram, 0x71c0e8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x71c0e4 | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 4) (const, 0x1a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x71c0e8 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 4) (unique, 0x49a00, 4), (register, 0x40a0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x71c0ec | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | load | 0x71c0f0 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71c0f0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | call | 0x71c100 | 44 |
| expr_89 | ExprNode | None (ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (const... | — | — |
| stmt_90 | StmtNode | branch | 0x71c104 | 45 |
| expr_91 | ExprNode | None (ram, 0x71c0b4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71c08c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71c08c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71c08c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x10, 8) | inferred |
| 3 | 0x71c090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 4 | 0x71c090 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71c094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x71c094 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x71c098 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x71c09c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1fb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1fb, 4) | inferred |
| 9 | 0x71c0a0 | if ((register, 0x108, 1)) goto (ram, 0x71c0b0, 1) |  | (ram, 0x71c0b0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x71c0a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x71c0a4 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x71c0a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x10, 8) | inferred |
| 13 | 0x71c0a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x71c0a8 | (unique, 0x10000058, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x71c0a8 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x8, 8) | inferred |
| 16 | 0x71c0a8 | (unique, 0x100000a0, 8) = (unique, 0x10000098, 8) + (const, 0x4, 8) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x4, 8) | exact |
| 17 | 0x71c0a8 | (unique, 0x10000098, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000060, 8) | inferred |
| 18 | 0x71c0a8 | (unique, 0xbc00, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a0, 8) | inferred |
| 19 | 0x71c0ac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x71c0ac | if ((unique, 0x31500, 1)) goto (ram, 0x71c0c4, 1) |  | (ram, 0x71c0c4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x71c0b0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x71c0b4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x71c0b8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 24 | 0x71c0c0 | return (unique, 0x100000b4, 8) |  | (const, 0x0, 8), (unique, 0x100000b4, 8) | inferred |
| 25 | 0x71c0c0 | (unique, 0x100000b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x71c0c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x71c0c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 28 | 0x71c0c8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 29 | 0x71c0d0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 30 | 0x71c0d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x71c0e4, 1) |  | (ram, 0x71c0e4, 1), (unique, 0x1d00, 1) | inferred |
| 31 | 0x71c0dc | (unique, 0xb700, 8) = int_sext((unique, 0x100000a8, 4)) | (unique, 0xb700, 8) | (unique, 0x100000a8, 4) | inferred |
| 32 | 0x71c0dc | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 33 | 0x71c0dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 34 | 0x71c0dc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 35 | 0x71c0dc | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x860618, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x860618, 8) | inferred |
| 36 | 0x71c0dc | (unique, 0x100000a8, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000a8, 4) | (unique, 0x78c00, 4) | inferred |
| 37 | 0x71c0dc | (unique, 0x100000ac, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000ac, 8) | (unique, 0xe300, 8) | inferred |
| 38 | 0x71c0e0 | branch((ram, 0x71c0e8, 1)) |  | (ram, 0x71c0e8, 1) | inferred |
| 39 | 0x71c0e4 | (register, 0x40a0, 4) = copy((const, 0x1a, 4)) | (register, 0x40a0, 4) | (const, 0x1a, 4) | inferred |
| 40 | 0x71c0e8 | (register, 0x40a0, 4) = phi((unique, 0x49a00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x49a00, 4), (register, 0x40a0, 4) | inferred |
| 41 | 0x71c0ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 42 | 0x71c0f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x71c0f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 44 | 0x71c100 | (ram, 0x32a020, 8)((register, 0x4000, 8), (register, 0x40a0, 4), (const, 0x0, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (... | inferred |
| 45 | 0x71c104 | branch((ram, 0x71c0b4, 1)) |  | (ram, 0x71c0b4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x71c07c\n0x71c0a0"]
    BB1["Block 1\n0x71c0a4\n0x71c0ac"]
    BB2["Block 2\n0x71c0c4\n0x71c0d0"]
    BB3["Block 3\n0x71c0e4\n0x71c0e4"]
    BB4["Block 4\n0x71c0d4\n0x71c0e0"]
    BB5["Block 5\n0x71c0e8\n0x71c104"]
    BB6["Block 6\n0x71c0b0\n0x71c0b0"]
    BB7["Block 7\n0x71c0b4\n0x71c0c0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71c07c | 0x71c0a0 | 0 | 2 |
| 1 | 0x71c0a4 | 0x71c0ac | 1 | 2 |
| 2 | 0x71c0c4 | 0x71c0d0 | 1 | 2 |
| 3 | 0x71c0e4 | 0x71c0e4 | 1 | 1 |
| 4 | 0x71c0d4 | 0x71c0e0 | 1 | 1 |
| 5 | 0x71c0e8 | 0x71c104 | 2 | 1 |
| 6 | 0x71c0b0 | 0x71c0b0 | 2 | 1 |
| 7 | 0x71c0b4 | 0x71c0c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x71c07c\n0x71c0a3"]
    BB1["Block 1\n0x71c0a4\n0x71c0af"]
    BB2["Block 2\n0x71c0b0\n0x71c0b3"]
    BB3["Block 3\n0x71c0b4\n0x71c0c3"]
    BB4["Block 4\n0x71c0c4\n0x71c0d3"]
    BB5["Block 5\n0x71c0d4\n0x71c0e3"]
    BB6["Block 6\n0x71c0e4\n0x71c0e7"]
    BB7["Block 7\n0x71c0e8\n0x71c107"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71c07c | 0x71c0a3 | 10 |
| 1 | 0x71c0a4 | 0x71c0af | 3 |
| 2 | 0x71c0b0 | 0x71c0b3 | 1 |
| 3 | 0x71c0b4 | 0x71c0c3 | 4 |
| 4 | 0x71c0c4 | 0x71c0d3 | 4 |
| 5 | 0x71c0d4 | 0x71c0e3 | 4 |
| 6 | 0x71c0e4 | 0x71c0e7 | 1 |
| 7 | 0x71c0e8 | 0x71c107 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexHitPedWithCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000b4 |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a020, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    CreateNextSubTask -->|"call"| CTaskComplexFallAndGetUp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71c098` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x71c0ec` | No | Yes | operator_new |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x32a020` | `0x71c100` | No | Yes | CTaskComplexFallAndGetUp |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881a00` | — | — | INDIRECTION | No | Yes |
| `0x8f6308` | — | — | DATA | No | Yes |
| `0x937b80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexHitPedWithCar::CreateNextSubTask | CTaskComplexHitPedWithCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexHitPedWithCar`

```mermaid
classDiagram
    class CTaskComplexHitPedWithCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        ComputeEvasiveStepMoveDir()
        CTaskComplexHitPedWithCar()
        CreateTask()
        CTaskComplexHitPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b20`
