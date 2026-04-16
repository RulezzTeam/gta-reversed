# Function: `CTaskLeanOnVehicle`

> **Qualified Name:** `CTaskLeanOnVehicle::CTaskLeanOnVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72ed8c` |
| **Signature** | `void CTaskLeanOnVehicle(CTaskLeanOnVehicle * this, CEntity * pEntity, int32 duration, bool8 doInstantly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskLeanOnVehicle` |
| **Class** | `CTaskLeanOnVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x72ed8c` .. `0x72ee13` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3927
DWARF DIE: f9e63b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskLeanOnVehicle(CTaskLeanOnVehicle * this, CEntity * pEntity, int32 duration, bool8 doInstantly)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72ed8c
 * Qualified namespace: CTaskLeanOnVehicle
 * Class / struct (namespace): CTaskLeanOnVehicle
 * Signature: void CTaskLeanOnVehicle(CTaskLeanOnVehicle * this, CEntity * pEntity, int32 duration, bool8 doInstantly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskLeanOnVehicle * | CTaskLeanOnVehicle
 */

/* TaskGangs.cpp:3927
   DWARF DIE: f9e63b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskLeanOnVehicle(CTaskLeanOnVehicle * this, CEntity * pEntity,
   int32 duration, bool8 doInstantly) */

void __thiscall
CTaskLeanOnVehicle::CTaskLeanOnVehicle
          (CTaskLeanOnVehicle *this,CEntity *pEntity,int32 duration,bool8 doInstantly)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_taskTimer).m_bIsActive = '\0';
  (this->m_taskTimer).m_bIsStopped = '\0';
  (this->m_taskTimer).m_iStartTime = 0;
  (this->m_taskTimer).m_iDuration = 0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskLeanOnVehicle_00938c18;
  this->m_pEntity = pEntity;
  this->m_duration = duration;
  this->m_doInstantly = doInstantly;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  this->m_prevAnimId = ~ANIM_STD_WALK;
  this->m_taskFinished = '\0';
  this->m_taskAborting = '\0';
  this->m_taskAborted = '\0';
  if (pEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pEntity,&this->m_pEntity);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72edac` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000db, 8)` | Direct function call |
| 1 | `0x72edac` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x72edbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x72edbc` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72edbc` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72edbc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72edbc` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72edbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x72edc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x72edc0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72edc0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72edc0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72edc0` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72edc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x72edcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000e3, 8)` | Store value to memory address |
| 15 | `0x72edcc` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x938c18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72edcc` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72edcc` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72edcc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72edcc` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 20 | `0x72edd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 21 | `0x72edd0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72edd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 23 | `0x72edd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72edd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 25 | `0x72edd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72eddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x72eddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72ede0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 29 | `0x72ede0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72ede4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x72ede4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72ede4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72ede4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x72ede8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x72ede8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72edec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x72edec` | **CBRANCH** | `` | `(ram, 0x72ee04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x72ee00` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 39 | `0x72ee00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x72ee10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4008, 8) | ? | — | 55 | 96 | 41 |
| doInstantly | (register, 0x4018, 1) | ? | — | 60 | 60 | 0 |
| duration | (register, 0x4010, 4) | ? | — | 57 | 57 | 0 |
| this | (register, 0x4000, 8) | ? | — | 181 | 205 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| doInstantly | typedef bool8 uchar | 1 |
| duration | typedef int32 sdword | 1 |
| this | CTaskLeanOnVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 19

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72ed8c | — |
| block_1 | BlockNode | B1 | 0x72ee04 | — |
| block_2 | BlockNode | B2 | 0x72edf0 | — |
| stmt_0 | StmtNode | call | 0x72edac | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000db, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72edac | 1 |
| expr_3 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x72edbc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x72edbc | 3 |
| expr_7 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72edbc | 4 |
| expr_9 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72edbc | 5 |
| expr_11 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72edbc | 6 |
| expr_13 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | store | 0x72edbc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x72edc0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x72edc0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72edc0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72edc0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72edc0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x72edc0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x72edcc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72edcc | 15 |
| expr_31 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x938c18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72edcc | 16 |
| expr_33 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72edcc | 17 |
| expr_35 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72edcc | 18 |
| expr_37 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72edcc | 19 |
| expr_39 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000013, 8) | — | — |
| stmt_40 | StmtNode | store | 0x72edd0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72edd0 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x72edd4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x72edd4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | store | 0x72edd8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x72edd8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | store | 0x72eddc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72eddc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | store | 0x72ede0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x72ede0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | store | 0x72ede4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x72ede4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72ede4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_66 | StmtNode | store | 0x72ede4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x72ede8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x72ede8 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72edec | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x72edec | 37 |
| expr_75 | ExprNode | None (ram, 0x72ee04, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x72ee00 | 38 |
| expr_77 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | return | 0x72ee00 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | return | 0x72ee10 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72edac | (ram, 0x32b7f0, 8)((unique, 0x100000db, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000db, 8) | inferred |
| 1 | 0x72edac | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x72edbc | *((unique, 0x10000093, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | exact |
| 3 | 0x72edbc | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x72edbc | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x8, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8) | inferred |
| 5 | 0x72edbc | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x72edbc | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x9, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x9, 8) | inferred |
| 7 | 0x72edbc | *((unique, 0x100000a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1) | exact |
| 8 | 0x72edc0 | *((unique, 0x100000b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4) | exact |
| 9 | 0x72edc0 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x72edc0 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72edc0 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x72edc0 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x4, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x4, 8) | inferred |
| 13 | 0x72edc0 | *((unique, 0x100000c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4) | exact |
| 14 | 0x72edcc | *((unique, 0x10000083, 8)) = (unique, 0x100000e3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000e3, 8) | exact |
| 15 | 0x72edcc | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x938c18, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x938c18, 8) | inferred |
| 16 | 0x72edcc | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72edcc | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72edcc | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x72edcc | (unique, 0x100000e3, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000013, 8) | inferred |
| 20 | 0x72edd0 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 21 | 0x72edd0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x72edd4 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 23 | 0x72edd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x72edd8 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 25 | 0x72edd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x72eddc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x72eddc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x72ede0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 29 | 0x72ede0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x72ede4 | *((unique, 0x100000cb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 1) | exact |
| 31 | 0x72ede4 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 32 | 0x72ede4 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 33 | 0x72ede4 | *((unique, 0x100000d3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1) | exact |
| 34 | 0x72ede8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 35 | 0x72ede8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 36 | 0x72edec | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72edec | if ((unique, 0x31600, 1)) goto (ram, 0x72ee04, 1) |  | (ram, 0x72ee04, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x72ee00 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x72ee00 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x72ee10 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72ed8c\n0x72edec"]
    BB1["Block 1\n0x72ee04\n0x72ee10"]
    BB2["Block 2\n0x72edf0\n0x72ee00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72ed8c | 0x72edec | 0 | 2 |
| 1 | 0x72ee04 | 0x72ee10 | 1 | 0 |
| 2 | 0x72edf0 | 0x72ee00 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72ed8c\n0x72edef"]
    BB1["Block 1\n0x72edf0\n0x72ee03"]
    BB2["Block 2\n0x72ee04\n0x72ee13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72ed8c | 0x72edef | 25 |
| 1 | 0x72edf0 | 0x72ee03 | 5 |
| 2 | 0x72ee04 | 0x72ee13 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | doInstantly | typedef bool8 uchar |
| parameter | duration | typedef int32 sdword |
| parameter | this | CTaskLeanOnVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskLeanOnVehicle["CTaskLeanOnVehicle"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskLeanOnVehicle -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskLeanOnVehicle -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x72edac` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72ee00` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8825c8` | — | — | INDIRECTION | No | Yes |
| `0x8f9438` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskLeanOnVehicle::CTaskLeanOnVehicle | CTaskLeanOnVehicle | WRITE | Yes | Yes |

## Class Context: `CTaskLeanOnVehicle`

```mermaid
classDiagram
    class CTaskLeanOnVehicle {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskLeanOnVehicle()
        virtual ~CTaskLeanOnVehicle()
        virtual ~CTaskLeanOnVehicle()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938c08`
