# Function: `~CTaskSimpleFight`

> **Qualified Name:** `CTaskSimpleFight::~CTaskSimpleFight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d9ad4` |
| **Signature** | `void ~CTaskSimpleFight(CTaskSimpleFight * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6d9ad4` .. `0x6d9b83` |

## Function Metadata

**Comment:**

TaskAttack.cpp:191
DWARF DIE: e9dadb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleFight(CTaskSimpleFight * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d9ad4
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: void ~CTaskSimpleFight(CTaskSimpleFight * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 */

/* TaskAttack.cpp:191
   DWARF DIE: e9dadb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleFight(CTaskSimpleFight * this) */

void __thiscall CTaskSimpleFight::~CTaskSimpleFight(CTaskSimpleFight *this)

{
  CEntity *this_00;
  
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleFight_00933808;
  this_00 = this->m_pTargetEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pTargetEntity);
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetDeleteCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  if (this->m_pIdleAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetDeleteCallback
              (this->m_pIdleAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  if ((this->m_bAnimsReferenced != false) && (this->m_nRequiredAnimGroup != ANIM_MELEE_UNARMED_1)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
    CAnimManager::RemoveAnimBlockRef
              ((int32)((ulong)(CAnimManager::ms_aAnimAssocGroups[this->m_nRequiredAnimGroup].
                               m_pAnimBlock + -0x65391) >> 5));
    this->m_bAnimsReferenced = false;
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d9af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000b6, 8)` | Store value to memory address |
| 1 | `0x6d9af4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6d9af4` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x933808, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d9af4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d9af4` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d9af4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d9af4` | **CAST** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 7 | `0x6d9af8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x6d9af8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d9afc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x6d9afc` | **CBRANCH** | `` | `(ram, 0x6d9b04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d9b00` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x6d9b00` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d9b04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6d9b04` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6d9b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d9b08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6d9b08` | **CBRANCH** | `` | `(ram, 0x6d9b1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d9b18` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000003e, 8), (...` | Direct function call |
| 19 | `0x6d9b18` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6d9b18` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d9b1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6d9b1c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6d9b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d9b20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6d9b20` | **CBRANCH** | `` | `(ram, 0x6d9b34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6d9b30` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000046, 8), (...` | Direct function call |
| 27 | `0x6d9b30` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6d9b30` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d9b34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x6d9b34` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6d9b34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d9b38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x6d9b38` | **CBRANCH** | `` | `(ram, 0x6d9b74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6d9b3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x6d9b3c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x6d9b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d9b40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| 38 | `0x6d9b44` | **CBRANCH** | `` | `(ram, 0x6d9b74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6d9b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 40 | `0x6d9b58` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6d9b58` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d9b64` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6d9b68` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x100000be, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 44 | `0x6d9b68` | **CAST** | `(unique, 0x100000be, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 45 | `0x6d9b6c` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 46 | `0x6d9b6c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x6d9b6c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6d9b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x6d9b70` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6d9b70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d9b74` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6d9b80` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000c6, 8)` | Direct function call |
| 53 | `0x6d9b80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x6d9b80` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6d9b80` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 56 | `0x6d9b80` | **CAST** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |
| this | (register, 0x4000, 8) | ? | — | 309 | 323 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFight * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 11

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d9ad4 | — |
| block_1 | BlockNode | B1 | 0x6d9b00 | — |
| block_2 | BlockNode | B2 | 0x6d9b04 | — |
| block_3 | BlockNode | B3 | 0x6d9b0c | — |
| block_4 | BlockNode | B4 | 0x6d9b1c | — |
| block_5 | BlockNode | B5 | 0x6d9b24 | — |
| block_6 | BlockNode | B6 | 0x6d9b34 | — |
| block_7 | BlockNode | B7 | 0x6d9b3c | — |
| block_8 | BlockNode | B8 | 0x6d9b48 | — |
| block_9 | BlockNode | B9 | 0x6d9b74 | — |
| stmt_0 | StmtNode | store | 0x6d9af4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d9af4 | 1 |
| expr_3 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d9af4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x933808, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d9af4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d9af4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d9af4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d9af4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6d9af8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d9af8 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d9afc | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6d9afc | 10 |
| expr_21 | ExprNode | None (ram, 0x6d9b04, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6d9b00 | 11 |
| expr_23 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d9b00 | 12 |
| expr_25 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | load | 0x6d9b04 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d9b04 | 14 |
| expr_29 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d9b04 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d9b08 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6d9b08 | 17 |
| expr_35 | ExprNode | None (ram, 0x6d9b1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6d9b18 | 18 |
| expr_37 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000003e, 8), (con... | — | — |
| stmt_38 | StmtNode | assignment | 0x6d9b18 | 19 |
| expr_39 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d9b18 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6d9b1c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d9b1c | 22 |
| expr_45 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d9b1c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d9b20 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6d9b20 | 25 |
| expr_51 | ExprNode | None (ram, 0x6d9b34, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x6d9b30 | 26 |
| expr_53 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000046, 8), (con... | — | — |
| stmt_54 | StmtNode | assignment | 0x6d9b30 | 27 |
| expr_55 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x37, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d9b30 | 28 |
| expr_57 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6d9b34 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d9b34 | 30 |
| expr_61 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d9b34 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d9b38 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x6d9b38 | 33 |
| expr_67 | ExprNode | None (ram, 0x6d9b74, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6d9b3c | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d9b3c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d9b3c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d9b40 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x21, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6d9b44 | 38 |
| expr_77 | ExprNode | None (ram, 0x6d9b74, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6d9b58 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d9b58 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d9b58 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d9b64 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_86 | StmtNode | assignment | 0x6d9b68 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x100000be, 8), (const, 0x5, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d9b68 | 44 |
| expr_89 | ExprNode | (unique, 0x100000be, 8) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6d9b6c | 45 |
| expr_91 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d9b6c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d9b6c | 47 |
| expr_95 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x5c, 4) | — | — |
| stmt_96 | StmtNode | store | 0x6d9b70 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d9b70 | 49 |
| expr_99 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x60, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d9b70 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d9b74 | 51 |
| expr_103 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6d9b80 | 52 |
| expr_105 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_106 | StmtNode | return | 0x6d9b80 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d9b80 | 54 |
| expr_109 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d9b80 | 55 |
| expr_111 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d9b80 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d9af4 | *((unique, 0x100000ae, 8)) = (unique, 0x100000b6, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | exact |
| 1 | 0x6d9af4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x6d9af4 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x933808, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x933808, 8) | inferred |
| 3 | 0x6d9af4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d9af4 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d9af4 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d9af4 | (unique, 0x100000b6, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000004e, 8) | inferred |
| 7 | 0x6d9af8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x6d9af8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6d9afc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6d9afc | if ((unique, 0x31600, 1)) goto (ram, 0x6d9b04, 1) |  | (ram, 0x6d9b04, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x6d9b00 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x6d9b00 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x23, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x23, 4) | inferred |
| 13 | 0x6d9b04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6d9b04 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 15 | 0x6d9b04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x6d9b08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d9b08 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9b1c, 1) |  | (ram, 0x6d9b1c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6d9b18 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000003e, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000003e, 8),... | inferred |
| 19 | 0x6d9b18 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2d, 4) | inferred |
| 20 | 0x6d9b18 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 21 | 0x6d9b1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6d9b1c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 23 | 0x6d9b1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x6d9b20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d9b20 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9b34, 1) |  | (ram, 0x6d9b34, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x6d9b30 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000046, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000046, 8),... | inferred |
| 27 | 0x6d9b30 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x37, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x37, 4) | inferred |
| 28 | 0x6d9b30 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 29 | 0x6d9b34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x6d9b34 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 31 | 0x6d9b34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 32 | 0x6d9b38 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x6d9b38 | if ((unique, 0x31500, 1)) goto (ram, 0x6d9b74, 1) |  | (ram, 0x6d9b74, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x6d9b3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x6d9b3c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x6d9b3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 37 | 0x6d9b40 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x21, 4) | inferred |
| 38 | 0x6d9b44 | if ((register, 0x108, 1)) goto (ram, 0x6d9b74, 1) |  | (ram, 0x6d9b74, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6d9b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 40 | 0x6d9b58 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6d9b58 | (unique, 0x1000008e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d9b64 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 43 | 0x6d9b68 | (register, 0x4000, 8) = int_right((unique, 0x100000be, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x100000be, 8), (const, 0x5, 8) | inferred |
| 44 | 0x6d9b68 | (unique, 0x100000be, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000be, 8) | (register, 0x4040, 8) | inferred |
| 45 | 0x6d9b6c | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x6d9b6c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 47 | 0x6d9b6c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x5c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x5c, 4) | inferred |
| 48 | 0x6d9b70 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x6d9b70 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x60, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x60, 4) | inferred |
| 50 | 0x6d9b70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 51 | 0x6d9b74 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 52 | 0x6d9b80 | (ram, 0x330470, 8)((unique, 0x100000c6, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000c6, 8) | inferred |
| 53 | 0x6d9b80 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x6d9b80 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x6b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x6b, 4) | inferred |
| 55 | 0x6d9b80 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 56 | 0x6d9b80 | (unique, 0x100000c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9ad4\n0x6d9afc"]
    BB1["Block 1\n0x6d9b00\n0x6d9b00"]
    BB2["Block 2\n0x6d9b04\n0x6d9b08"]
    BB3["Block 3\n0x6d9b0c\n0x6d9b18"]
    BB4["Block 4\n0x6d9b1c\n0x6d9b20"]
    BB5["Block 5\n0x6d9b24\n0x6d9b30"]
    BB6["Block 6\n0x6d9b34\n0x6d9b38"]
    BB7["Block 7\n0x6d9b3c\n0x6d9b44"]
    BB8["Block 8\n0x6d9b48\n0x6d9b70"]
    BB9["Block 9\n0x6d9b74\n0x6d9b80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d9ad4 | 0x6d9afc | 0 | 2 |
| 1 | 0x6d9b00 | 0x6d9b00 | 1 | 1 |
| 2 | 0x6d9b04 | 0x6d9b08 | 2 | 2 |
| 3 | 0x6d9b0c | 0x6d9b18 | 1 | 1 |
| 4 | 0x6d9b1c | 0x6d9b20 | 2 | 2 |
| 5 | 0x6d9b24 | 0x6d9b30 | 1 | 1 |
| 6 | 0x6d9b34 | 0x6d9b38 | 2 | 2 |
| 7 | 0x6d9b3c | 0x6d9b44 | 1 | 2 |
| 8 | 0x6d9b48 | 0x6d9b70 | 1 | 1 |
| 9 | 0x6d9b74 | 0x6d9b80 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9ad4\n0x6d9aff"]
    BB1["Block 1\n0x6d9b00\n0x6d9b03"]
    BB2["Block 2\n0x6d9b04\n0x6d9b0b"]
    BB3["Block 3\n0x6d9b0c\n0x6d9b1b"]
    BB4["Block 4\n0x6d9b1c\n0x6d9b23"]
    BB5["Block 5\n0x6d9b24\n0x6d9b33"]
    BB6["Block 6\n0x6d9b34\n0x6d9b3b"]
    BB7["Block 7\n0x6d9b3c\n0x6d9b47"]
    BB8["Block 8\n0x6d9b48\n0x6d9b73"]
    BB9["Block 9\n0x6d9b74\n0x6d9b83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d9ad4 | 0x6d9aff | 11 |
| 1 | 0x6d9b00 | 0x6d9b03 | 1 |
| 2 | 0x6d9b04 | 0x6d9b0b | 2 |
| 3 | 0x6d9b0c | 0x6d9b1b | 4 |
| 4 | 0x6d9b1c | 0x6d9b23 | 2 |
| 5 | 0x6d9b24 | 0x6d9b33 | 4 |
| 6 | 0x6d9b34 | 0x6d9b3b | 2 |
| 7 | 0x6d9b3c | 0x6d9b47 | 3 |
| 8 | 0x6d9b48 | 0x6d9b73 | 11 |
| 9 | 0x6d9b74 | 0x6d9b83 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ae, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleFight["~CTaskSimpleFight"]
    _CTaskSimpleFight_caller["~CTaskSimpleFight"]
    _CTaskSimpleFight_caller --> _CTaskSimpleFight
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CTaskSimpleFight
    _CTaskSimpleFight_caller["~CTaskSimpleFight"]
    _CTaskSimpleFight_caller --> _CTaskSimpleFight
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleFight -->|"call"| CleanUpOldReference_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    _CTaskSimpleFight -->|"call"| SetDeleteCallback_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    _CTaskSimpleFight -->|"call"| SetDeleteCallback_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskSimpleFight -->|"call"| RemoveAnimBlockRef_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleFight -->|"call"| _CTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleFight` | `CTaskSimpleFight` | `0x325920` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `~CTaskSimpleFight` | `CTaskSimpleFight` | `0x6d9b84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6d9b00` | No | Yes | CleanUpOldReference |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6d9b18` | No | Yes | SetDeleteCallback |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6d9b30` | No | Yes | SetDeleteCallback |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x6d9b6c` | No | Yes | RemoveAnimBlockRef |
| `~CTask` | `CTask` | `0x330470` | `0x6d9b80` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d40` | — | — | DATA | No | Yes |
| `0x32592c` | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | COMPUTED_CALL | Yes | Yes |
| `0x87ec30` | — | — | INDIRECTION | No | Yes |
| `0x8ea990` | — | — | DATA | No | Yes |
| `0x6d9b94` | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de2dc` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x933808` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
