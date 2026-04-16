# Function: `~CTaskSimpleGangDriveBy`

> **Qualified Name:** `CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e7e6c` |
| **Signature** | `void ~CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6e7e6c` .. `0x6e7eff` |

## Function Metadata

**Comment:**

TaskAttack.cpp:7804
DWARF DIE: eb5688
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e7e6c
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: void ~CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 */

/* TaskAttack.cpp:7804
   DWARF DIE: eb5688
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this) */

void __thiscall CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy *this)

{
  bool bVar1;
  CEntity *this_00;
  
                    /* Begin: inline void ~CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this) */
  bVar1 = this->m_bAnimsReferenced;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleGangDriveBy_00933e70;
  if (bVar1 != false) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 blockIndex@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
    CAnimManager::RemoveAnimBlockRef
              ((int32)((ulong)(CAnimManager::ms_aAnimAssocGroups[this->m_nRequiredAnimGroup].
                               m_pAnimBlock + -0x65391) >> 5));
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetDeleteCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  this_00 = this->m_pTargetEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pTargetEntity);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e7e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6e7e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e7e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x10000098, 8)` | Store value to memory address |
| 3 | `0x6e7e8c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6e7e8c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x933e70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e7e8c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e7e8c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e7e8c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e7e8c` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 9 | `0x6e7e90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x6e7e90` | **CBRANCH** | `` | `(ram, 0x6e7ec0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6e7e9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6e7e9c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x6e7e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e7ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 15 | `0x6e7ea8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6e7ea8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e7eb4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6e7eb8` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x100000a0, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 19 | `0x6e7eb8` | **CAST** | `(unique, 0x100000a0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 20 | `0x6e7ebc` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 21 | `0x6e7ebc` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x6e7ebc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6e7ec0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6e7ec0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6e7ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e7ec4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6e7ec4` | **CBRANCH** | `` | `(ram, 0x6e7ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6e7ed4` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000038, 8), (...` | Direct function call |
| 29 | `0x6e7ed4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6e7ed4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e7ed8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6e7edc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 33 | `0x6e7edc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e7ee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x6e7ee0` | **CBRANCH** | `` | `(ram, 0x6e7ee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6e7ee4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x6e7ee4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6e7ee8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6e7eec` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000a8, 8)` | Direct function call |
| 40 | `0x6e7eec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6e7eec` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x6e7efc` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x6e7efc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x6e7efc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6e7efc` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 19 | 32 | 13 |
| this_00 | (register, 0x4000, 8) | ? | — | 67 | 71 | 4 |
| this | (register, 0x4000, 8) | ? | — | 85 | 234 | 149 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGangDriveBy * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e7e6c | — |
| block_1 | BlockNode | B1 | 0x6e7e94 | — |
| block_2 | BlockNode | B2 | 0x6e7ec0 | — |
| block_3 | BlockNode | B3 | 0x6e7ec8 | — |
| block_4 | BlockNode | B4 | 0x6e7ed8 | — |
| block_5 | BlockNode | B5 | 0x6e7ee4 | — |
| block_6 | BlockNode | B6 | 0x6e7ee8 | — |
| stmt_0 | StmtNode | load | 0x6e7e80 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e7e80 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6e7e8c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x10000098, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e7e8c | 3 |
| expr_7 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e7e8c | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x933e70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e7e8c | 5 |
| expr_11 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e7e8c | 6 |
| expr_13 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e7e8c | 7 |
| expr_15 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e7e8c | 8 |
| expr_17 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e7e90 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6e7e90 | 10 |
| expr_21 | ExprNode | None (ram, 0x6e7ec0, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6e7e9c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e7e9c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e7e9c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6e7ea8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e7ea8 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e7ea8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000068, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e7eb4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_36 | StmtNode | assignment | 0x6e7eb8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a0, 8), (const, 0x5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e7eb8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6e7ebc | 20 |
| expr_41 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e7ebc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e7ebc | 22 |
| expr_45 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x36, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6e7ec0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e7ec0 | 24 |
| expr_49 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e7ec0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e7ec4 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6e7ec4 | 27 |
| expr_55 | ExprNode | None (ram, 0x6e7ed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6e7ed4 | 28 |
| expr_57 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000038, 8), (con... | — | — |
| stmt_58 | StmtNode | assignment | 0x6e7ed4 | 29 |
| expr_59 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e7ed4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e7ed8 | 31 |
| expr_63 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6e7edc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e7edc | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e7ee0 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6e7ee0 | 35 |
| expr_71 | ExprNode | None (ram, 0x6e7ee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6e7ee4 | 36 |
| expr_73 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e7ee4 | 37 |
| expr_75 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e7ee8 | 38 |
| expr_77 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6e7eec | 39 |
| expr_79 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e7eec | 40 |
| expr_81 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e7eec | 41 |
| expr_83 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6e7efc | 42 |
| expr_85 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | return | 0x6e7efc | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e7efc | 44 |
| expr_89 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e7efc | 45 |
| expr_91 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e7e80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6e7e80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 2 | 0x6e7e8c | *((unique, 0x10000090, 8)) = (unique, 0x10000098, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x10000098, 8) | exact |
| 3 | 0x6e7e8c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x6e7e8c | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x933e70, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x933e70, 8) | inferred |
| 5 | 0x6e7e8c | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e7e8c | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e7e8c | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6e7e8c | (unique, 0x10000098, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000040, 8) | inferred |
| 9 | 0x6e7e90 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6e7e90 | if ((unique, 0x31500, 1)) goto (ram, 0x6e7ec0, 1) |  | (ram, 0x6e7ec0, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6e7e9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6e7e9c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x6e7e9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x6e7ea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 15 | 0x6e7ea8 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6e7ea8 | (unique, 0x10000068, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6e7eb4 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 18 | 0x6e7eb8 | (register, 0x4000, 8) = int_right((unique, 0x100000a0, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x100000a0, 8), (const, 0x5, 8) | inferred |
| 19 | 0x6e7eb8 | (unique, 0x100000a0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000a0, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x6e7ebc | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x6e7ebc | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x6e7ebc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x36, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x36, 4) | inferred |
| 23 | 0x6e7ec0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6e7ec0 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 25 | 0x6e7ec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 26 | 0x6e7ec4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6e7ec4 | if ((unique, 0x31600, 1)) goto (ram, 0x6e7ed8, 1) |  | (ram, 0x6e7ed8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x6e7ed4 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000038, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000038, 8),... | inferred |
| 29 | 0x6e7ed4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x40, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x40, 4) | inferred |
| 30 | 0x6e7ed4 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 31 | 0x6e7ed8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 32 | 0x6e7edc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 33 | 0x6e7edc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 34 | 0x6e7ee0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6e7ee0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e7ee8, 1) |  | (ram, 0x6e7ee8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x6e7ee4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x6e7ee4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x47, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x47, 4) | inferred |
| 38 | 0x6e7ee8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 39 | 0x6e7eec | (ram, 0x330470, 8)((unique, 0x100000a8, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000a8, 8) | inferred |
| 40 | 0x6e7eec | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x4a, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x4a, 4) | inferred |
| 41 | 0x6e7eec | (unique, 0x100000a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x6e7efc | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6e7efc | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x6e7efc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x55, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x55, 4) | inferred |
| 45 | 0x6e7efc | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6e7e6c\n0x6e7e90"]
    BB1["Block 1\n0x6e7e94\n0x6e7ebc"]
    BB2["Block 2\n0x6e7ec0\n0x6e7ec4"]
    BB3["Block 3\n0x6e7ec8\n0x6e7ed4"]
    BB4["Block 4\n0x6e7ed8\n0x6e7ee0"]
    BB5["Block 5\n0x6e7ee4\n0x6e7ee4"]
    BB6["Block 6\n0x6e7ee8\n0x6e7efc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e7e6c | 0x6e7e90 | 0 | 2 |
| 1 | 0x6e7e94 | 0x6e7ebc | 1 | 1 |
| 2 | 0x6e7ec0 | 0x6e7ec4 | 2 | 2 |
| 3 | 0x6e7ec8 | 0x6e7ed4 | 1 | 1 |
| 4 | 0x6e7ed8 | 0x6e7ee0 | 2 | 2 |
| 5 | 0x6e7ee4 | 0x6e7ee4 | 1 | 1 |
| 6 | 0x6e7ee8 | 0x6e7efc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6e7e6c\n0x6e7e93"]
    BB1["Block 1\n0x6e7e94\n0x6e7ebf"]
    BB2["Block 2\n0x6e7ec0\n0x6e7ec7"]
    BB3["Block 3\n0x6e7ec8\n0x6e7ed7"]
    BB4["Block 4\n0x6e7ed8\n0x6e7ee3"]
    BB5["Block 5\n0x6e7ee4\n0x6e7ee7"]
    BB6["Block 6\n0x6e7ee8\n0x6e7eff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e7e6c | 0x6e7e93 | 10 |
| 1 | 0x6e7e94 | 0x6e7ebf | 11 |
| 2 | 0x6e7ec0 | 0x6e7ec7 | 2 |
| 3 | 0x6e7ec8 | 0x6e7ed7 | 4 |
| 4 | 0x6e7ed8 | 0x6e7ee3 | 3 |
| 5 | 0x6e7ee4 | 0x6e7ee7 | 1 |
| 6 | 0x6e7ee8 | 0x6e7eff | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGangDriveBy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000090, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleGangDriveBy["~CTaskSimpleGangDriveBy"]
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskSimpleGangDriveBy -->|"call"| RemoveAnimBlockRef_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    _CTaskSimpleGangDriveBy -->|"call"| SetDeleteCallback_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleGangDriveBy -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleGangDriveBy -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleGangDriveBy -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x6e7ebc` | No | Yes | RemoveAnimBlockRef |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6e7ed4` | No | Yes | SetDeleteCallback |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6e7ee4` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x6e7eec` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6e7efc` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f078` | — | — | INDIRECTION | No | Yes |
| `0x8ebd00` | — | — | DATA | No | Yes |
| `0x933e78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
