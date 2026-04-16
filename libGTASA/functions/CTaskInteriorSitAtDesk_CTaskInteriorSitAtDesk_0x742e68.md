# Function: `CTaskInteriorSitAtDesk`

> **Qualified Name:** `CTaskInteriorSitAtDesk::CTaskInteriorSitAtDesk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742e68` |
| **Signature** | `void CTaskInteriorSitAtDesk(CTaskInteriorSitAtDesk * this, int32 duration, InteriorInfo_t * pInteriorInfo, bool8 doInstantly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorSitAtDesk` |
| **Class** | `CTaskInteriorSitAtDesk` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x742e68` .. `0x742edb` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1593
DWARF DIE: fe4cea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskInteriorSitAtDesk(CTaskInteriorSitAtDesk * this, int32 duration, InteriorInfo_t * pInteriorInfo, bool8 doInstantly)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x742e68
 * Qualified namespace: CTaskInteriorSitAtDesk
 * Class / struct (namespace): CTaskInteriorSitAtDesk
 * Signature: void CTaskInteriorSitAtDesk(CTaskInteriorSitAtDesk * this, int32 duration, InteriorInfo_t * pInteriorInfo, bool8 doInstantly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskInteriorSitAtDesk * | CTaskInteriorSitAtDesk
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* TaskInterior.cpp:1593
   DWARF DIE: fe4cea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskInteriorSitAtDesk(CTaskInteriorSitAtDesk * this, int32
   duration, InteriorInfo_t * pInteriorInfo, bool8 doInstantly) */

void __thiscall
CTaskInteriorSitAtDesk::CTaskInteriorSitAtDesk
          (CTaskInteriorSitAtDesk *this,int32 duration,InteriorInfo_t *pInteriorInfo,
          bool8 doInstantly)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_taskTimer).m_bIsActive = '\0';
  (this->m_taskTimer).m_bIsStopped = '\0';
  (this->m_taskTimer).m_iStartTime = 0;
  (this->m_taskTimer).m_iDuration = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_animTimer).m_bIsActive = '\0';
  (this->m_animTimer).m_bIsStopped = '\0';
  (this->m_animTimer).m_iStartTime = 0;
  (this->m_animTimer).m_iDuration = 0;
  this->m_duration = duration;
  this->m_pInteriorInfo = pInteriorInfo;
  this->m_doInstantly = doInstantly;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  this->m_updatePedPos = '\0';
  this->m_taskFinished = '\0';
  this->m_prevAnimId = ~ANIM_STD_WALK;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskInteriorSitAtDesk_0093a078;
  this->m_taskAborting = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x742e88` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000131, 8)` | Direct function call |
| 1 | `0x742e88` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x742e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x742e98` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x742e98` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x742e98` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x742e98` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x742e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x742e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x742e9c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x742e9c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x742e9c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x742e9c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x742e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x742ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x742ea4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x742ea4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x742ea4` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x742ea4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x742ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x742ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x742ea8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x742ea8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x742ea8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x742ea8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x742ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x742eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 27 | `0x742eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x742eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 29 | `0x742eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x742eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 31 | `0x742eb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x742eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x742eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x742ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x742ebc` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x742ebc` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x742ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x742ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 39 | `0x742ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x742ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x10000139, 8)` | Store value to memory address |
| 41 | `0x742ec4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x93a078, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x742ec4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x742ec4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x742ec4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x742ec4` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 46 | `0x742ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x742ec8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x742ed8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 146 | 181 | 35 |
| pInteriorInfo | (register, 0x4010, 8) | ? | — | 60 | 60 | 0 |
| duration | (register, 0x4008, 4) | ? | — | 58 | 58 | 0 |
| doInstantly | (register, 0x4018, 1) | ? | — | 63 | 63 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorSitAtDesk * | 1 |
| pInteriorInfo | InteriorInfo_t * | 1 |
| duration | typedef int32 sdword | 1 |
| doInstantly | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 21

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x742e68 | — |
| stmt_0 | StmtNode | call | 0x742e88 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000131, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x742e88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x742e98 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x742e98 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x742e98 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x742e98 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x742e98 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | store | 0x742e98 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x742e9c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x742e9c | 9 |
| expr_19 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x742e9c | 10 |
| expr_21 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x742e9c | 11 |
| expr_23 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x742e9c | 12 |
| expr_25 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x742e9c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x742ea4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x742ea4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x742ea4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x742ea4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x742ea4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x9, 8) | — | — |
| stmt_38 | StmtNode | store | 0x742ea4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x742ea8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x742ea8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x742ea8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x742ea8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x742ea8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x742ea8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x742eac | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x742eac | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | store | 0x742eb0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x742eb0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | store | 0x742eb4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x742eb4 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | store | 0x742eb8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x742eb8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | store | 0x742ebc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x742ebc | 35 |
| expr_71 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x742ebc | 36 |
| expr_73 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x4d, 8) | — | — |
| stmt_74 | StmtNode | store | 0x742ebc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x742ec0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x742ec0 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | store | 0x742ec4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x10000139, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x742ec4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x93a078, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x742ec4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x742ec4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x742ec4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x742ec4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000009, 8) | — | — |
| stmt_92 | StmtNode | store | 0x742ec8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x742ec8 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4e, 8) | — | — |
| stmt_96 | StmtNode | return | 0x742ed8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x742e88 | (ram, 0x32b7f0, 8)((unique, 0x10000131, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000131, 8) | inferred |
| 1 | 0x742e88 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x742e98 | *((unique, 0x100000a9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1) | exact |
| 3 | 0x742e98 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 4 | 0x742e98 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 5 | 0x742e98 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 6 | 0x742e98 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x9, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x9, 8) | inferred |
| 7 | 0x742e98 | *((unique, 0x100000b9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 1) | exact |
| 8 | 0x742e9c | *((unique, 0x100000c9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4) | exact |
| 9 | 0x742e9c | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 10 | 0x742e9c | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 11 | 0x742e9c | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 12 | 0x742e9c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x4, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x4, 8) | inferred |
| 13 | 0x742e9c | *((unique, 0x100000d9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4) | exact |
| 14 | 0x742ea4 | *((unique, 0x100000e9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 1) | exact |
| 15 | 0x742ea4 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 16 | 0x742ea4 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x742ea4 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 18 | 0x742ea4 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x9, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x9, 8) | inferred |
| 19 | 0x742ea4 | *((unique, 0x100000f9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 1) | exact |
| 20 | 0x742ea8 | *((unique, 0x10000109, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 4) | exact |
| 21 | 0x742ea8 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 22 | 0x742ea8 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 23 | 0x742ea8 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x742ea8 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x4, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x4, 8) | inferred |
| 25 | 0x742ea8 | *((unique, 0x10000119, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 4) | exact |
| 26 | 0x742eac | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 27 | 0x742eac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x742eb0 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 29 | 0x742eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x742eb4 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 31 | 0x742eb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x742eb8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 33 | 0x742eb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x742ebc | *((unique, 0x10000121, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1) | exact |
| 35 | 0x742ebc | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 36 | 0x742ebc | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x4d, 8) | inferred |
| 37 | 0x742ebc | *((unique, 0x10000129, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1) | exact |
| 38 | 0x742ec0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 39 | 0x742ec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 40 | 0x742ec4 | *((unique, 0x10000099, 8)) = (unique, 0x10000139, 8) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x10000139, 8) | exact |
| 41 | 0x742ec4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x93a078, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x93a078, 8) | inferred |
| 42 | 0x742ec4 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x742ec4 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 44 | 0x742ec4 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 45 | 0x742ec4 | (unique, 0x10000139, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000009, 8) | inferred |
| 46 | 0x742ec8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 47 | 0x742ec8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4e, 8) | inferred |
| 48 | 0x742ed8 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x742e68\n0x742ed8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742e68 | 0x742ed8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x742e68\n0x742edb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x742e68 | 0x742edb | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorSitAtDesk * |
| parameter | pInteriorInfo | InteriorInfo_t * |
| parameter | duration | typedef int32 sdword |
| parameter | doInstantly | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskInteriorSitAtDesk["CTaskInteriorSitAtDesk"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskInteriorSitAtDesk -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x742e88` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8832b0` | — | — | INDIRECTION | No | Yes |
| `0x8fc9a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorSitAtDesk::CTaskInteriorSitAtDesk | CTaskInteriorSitAtDesk | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorSitAtDesk`

```mermaid
classDiagram
    class CTaskInteriorSitAtDesk {
        CTaskSimple super_CTaskSimple
        int32 m_duration
        InteriorInfo_t * m_pInteriorInfo
        bool8 m_doInstantly
        CAnimBlendAssociation * m_pAnim
        CTaskInteriorSitAtDesk()
        virtual ~CTaskInteriorSitAtDesk()
        virtual ~CTaskInteriorSitAtDesk()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a068`
