# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleCarCloseDoorFromInside::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70efd4` |
| **Signature** | `bool MakeAbortable(CTaskSimpleCarCloseDoorFromInside * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarCloseDoorFromInside` |
| **Class** | `CTaskSimpleCarCloseDoorFromInside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x70efd4` .. `0x70f08f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1420
DWARF DIE: f1ec77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleCarCloseDoorFromInside * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70efd4
 * Qualified namespace: CTaskSimpleCarCloseDoorFromInside
 * Class / struct (namespace): CTaskSimpleCarCloseDoorFromInside
 * Signature: bool MakeAbortable(CTaskSimpleCarCloseDoorFromInside * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: CTaskSimpleCarCloseDoorFromInside * | CTaskSimpleCarCloseDoorFromInside
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1420
   DWARF DIE: f1ec77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleCarCloseDoorFromInside * this, CPed *
   pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleCarCloseDoorFromInside::MakeAbortable
          (CTaskSimpleCarCloseDoorFromInside *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  uint uVar1;
  uint uVar2;
  
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
    }
    if (this->m_pTargetVehicle != (CVehicle *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int animGroupID@[???]
                       Unresolved local var: int animID@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarCloseDoorFromInside * this,
                       int * animGroupId, int * animId) */
      uVar2 = this->m_iTargetDoor - 8;
      if (uVar2 < 3) {
        uVar2 = *(uint *)(&DAT_0085fc5c + (long)(int)uVar2 * 4);
      }
      else {
        uVar2 = 0x171;
      }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      uVar1 = CVehicleAnimGroup::GetGroup
                        (CVehicleAnimGroupData::m_vehicleAnimGroups +
                         this->m_pTargetVehicle->pHandling->AnimGroup,uVar2);
      (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
        [0x1d])(0x3f800000,this->m_pTargetVehicle,pPed,(ulong)(uint)this->m_iTargetDoor,(ulong)uVar1
                ,(ulong)uVar2);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70efe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x70eff0` | **CBRANCH** | `` | `(ram, 0x70f07c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x70eff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x70eff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70eff8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x70eff8` | **CBRANCH** | `` | `(ram, 0x70f004, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x70f000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x70f000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70f004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x70f004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70f008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x70f008` | **CBRANCH** | `` | `(ram, 0x70f07c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x70f00c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x70f00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70f010` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 15 | `0x70f018` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 16 | `0x70f018` | **CBRANCH** | `` | `(ram, 0x70f02c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x70f024` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000a1, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x70f024` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 19 | `0x70f024` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x70f024` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 21 | `0x70f024` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x85fc5c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70f024` | **CAST** | `(unique, 0x100000a1, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 23 | `0x70f024` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 24 | `0x70f028` | **BRANCH** | `` | `(ram, 0x70f030, 1)` | Unconditional jump to target address |
| 25 | `0x70f02c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x171, 4)` | Direct copy/assignment of a value |
| 26 | `0x70f030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x70f030` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x49a00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x70f030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70f040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x70f040` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x70f040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70f04c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70f04c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x70f050` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 35 | `0x70f054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x70f054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70f058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x70f058` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000ad, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x70f058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70f058` | **CAST** | `(unique, 0x100000ad, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 41 | `0x70f05c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x70f064` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 43 | `0x70f064` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x70f064` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70f064` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70f064` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70f070` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x70f074` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x70f074` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x70f078` | **CALLIND** | `` | `(register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8),...` | Indirect (virtual/computed) function call |
| 51 | `0x70f08c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x70f08c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 296 | 304 | 8 |
| iPriority | (register, 0x4010, 4) | ? | — | 28 | 28 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 114 | 114 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| uVar1 | (register, 0x4000, 4) | ? | — | 93 | 99 | 6 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 77 | 271 | 194 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 50 | 310 | 260 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 93 | 271 | 178 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 271 | 272 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarCloseDoorFromInside * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40a8, 4) | 0x70f030 | CALL@0x70f050, INT_ZEXT@0x70f070 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70efd4 | — |
| block_1 | BlockNode | B1 | 0x70eff4 | — |
| block_2 | BlockNode | B2 | 0x70effc | — |
| block_3 | BlockNode | B3 | 0x70f004 | — |
| block_4 | BlockNode | B4 | 0x70f00c | — |
| block_5 | BlockNode | B5 | 0x70f02c | — |
| block_6 | BlockNode | B6 | 0x70f01c | — |
| block_7 | BlockNode | B7 | 0x70f030 | — |
| block_8 | BlockNode | B8 | 0x70f07c | — |
| stmt_0 | StmtNode | assignment | 0x70efe8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x70eff0 | 1 |
| expr_3 | ExprNode | None (ram, 0x70f07c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x70eff4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70eff4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70eff8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x70eff8 | 5 |
| expr_11 | ExprNode | None (ram, 0x70f004, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x70f000 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x70f000 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | load | 0x70f004 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70f004 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70f008 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x70f008 | 11 |
| expr_23 | ExprNode | None (ram, 0x70f07c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x70f00c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70f00c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70f010 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x70f018 | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x70f018 | 16 |
| expr_33 | ExprNode | None (ram, 0x70f02c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x70f024 | 17 |
| expr_35 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000a1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70f024 | 18 |
| expr_37 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70f024 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | load | 0x70f024 | 20 |
| expr_41 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70f024 | 21 |
| expr_43 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x85fc5c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70f024 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a1, 4) (unique, 0x78c00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x70f024 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a5, 8) (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x70f028 | 24 |
| expr_49 | ExprNode | None (ram, 0x70f030, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x70f02c | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 4) (const, 0x171, 4) | — | — |
| stmt_52 | StmtNode | load | 0x70f030 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70f030 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 4) (unique, 0x49a00, 4), (register, 0x40a8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x70f030 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x70f040 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70f040 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x70f040 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70f04c | 32 |
| expr_65 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70f04c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x10000029, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_68 | StmtNode | call | 0x70f050 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_70 | StmtNode | load | 0x70f054 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70f054 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | load | 0x70f058 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70f058 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x100000ad, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x70f058 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70f058 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ad, 4) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x70f05c | 41 |
| expr_83 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | load | 0x70f064 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70f064 | 43 |
| expr_87 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70f064 | 44 |
| expr_89 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70f064 | 45 |
| expr_91 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70f064 | 46 |
| expr_93 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70f070 | 47 |
| expr_95 | ExprNode | (register, 0x4020, 8) (register, 0x40a8, 4) | — | — |
| stmt_96 | StmtNode | load | 0x70f074 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70f074 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x70f078 | 50 |
| expr_101 | ExprNode | None (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8), (r... | — | — |
| stmt_102 | StmtNode | return | 0x70f08c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x70f08c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70efe8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x70eff0 | if ((register, 0x108, 1)) goto (ram, 0x70f07c, 1) |  | (ram, 0x70f07c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x70eff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x70eff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x70eff8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70eff8 | if ((unique, 0x31600, 1)) goto (ram, 0x70f004, 1) |  | (ram, 0x70f004, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x70f000 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x70f000 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x70f004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x70f004 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x70f008 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70f008 | if ((unique, 0x31600, 1)) goto (ram, 0x70f07c, 1) |  | (ram, 0x70f07c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x70f00c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x70f00c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x70f010 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 15 | 0x70f018 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x70f018 | if ((unique, 0x1d00, 1)) goto (ram, 0x70f02c, 1) |  | (ram, 0x70f02c, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x70f024 | (unique, 0xb700, 8) = int_sext((unique, 0x100000a1, 4)) | (unique, 0xb700, 8) | (unique, 0x100000a1, 4) | inferred |
| 18 | 0x70f024 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 19 | 0x70f024 | (unique, 0xe300, 8) = ptradd((unique, 0x10000021, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 20 | 0x70f024 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 21 | 0x70f024 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc5c, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x85fc5c, 8) | inferred |
| 22 | 0x70f024 | (unique, 0x100000a1, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000a1, 4) | (unique, 0x78c00, 4) | inferred |
| 23 | 0x70f024 | (unique, 0x100000a5, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000a5, 8) | (unique, 0xe300, 8) | inferred |
| 24 | 0x70f028 | branch((ram, 0x70f030, 1)) |  | (ram, 0x70f030, 1) | inferred |
| 25 | 0x70f02c | (register, 0x40a8, 4) = copy((const, 0x171, 4)) | (register, 0x40a8, 4) | (const, 0x171, 4) | inferred |
| 26 | 0x70f030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x70f030 | (register, 0x40a8, 4) = phi((unique, 0x49a00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x49a00, 4), (register, 0x40a8, 4) | inferred |
| 28 | 0x70f030 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 29 | 0x70f040 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x70f040 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x70f040 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 32 | 0x70f04c | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 33 | 0x70f04c | (register, 0x4000, 8) = ptradd((unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 34 | 0x70f050 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 35 | 0x70f054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x70f054 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x70f058 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x70f058 | (register, 0x4010, 8) = int_zext((unique, 0x100000ad, 4)) | (register, 0x4010, 8) | (unique, 0x100000ad, 4) | inferred |
| 39 | 0x70f058 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x70f058 | (unique, 0x100000ad, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000ad, 4) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x70f05c | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 42 | 0x70f064 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 43 | 0x70f064 | (unique, 0x10000079, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x70f064 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 45 | 0x70f064 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 46 | 0x70f064 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 47 | 0x70f070 | (register, 0x4020, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4020, 8) | (register, 0x40a8, 4) | inferred |
| 48 | 0x70f074 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x70f074 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 50 | 0x70f078 | (register, 0x4048, 8)((const, 0x3f800000, 4), (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8... | inferred |
| 51 | 0x70f08c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x70f08c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x70efd4\n0x70eff0"]
    BB1["Block 1\n0x70eff4\n0x70eff8"]
    BB2["Block 2\n0x70effc\n0x70f000"]
    BB3["Block 3\n0x70f004\n0x70f008"]
    BB4["Block 4\n0x70f00c\n0x70f018"]
    BB5["Block 5\n0x70f02c\n0x70f02c"]
    BB6["Block 6\n0x70f01c\n0x70f028"]
    BB7["Block 7\n0x70f030\n0x70f078"]
    BB8["Block 8\n0x70f07c\n0x70f08c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70efd4 | 0x70eff0 | 0 | 2 |
| 1 | 0x70eff4 | 0x70eff8 | 1 | 2 |
| 2 | 0x70effc | 0x70f000 | 1 | 1 |
| 3 | 0x70f004 | 0x70f008 | 2 | 2 |
| 4 | 0x70f00c | 0x70f018 | 1 | 2 |
| 5 | 0x70f02c | 0x70f02c | 1 | 1 |
| 6 | 0x70f01c | 0x70f028 | 1 | 1 |
| 7 | 0x70f030 | 0x70f078 | 2 | 1 |
| 8 | 0x70f07c | 0x70f08c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x70efd4\n0x70eff3"]
    BB1["Block 1\n0x70eff4\n0x70effb"]
    BB2["Block 2\n0x70effc\n0x70f003"]
    BB3["Block 3\n0x70f004\n0x70f00b"]
    BB4["Block 4\n0x70f00c\n0x70f01b"]
    BB5["Block 5\n0x70f01c\n0x70f02b"]
    BB6["Block 6\n0x70f02c\n0x70f02f"]
    BB7["Block 7\n0x70f030\n0x70f07b"]
    BB8["Block 8\n0x70f07c\n0x70f08f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70efd4 | 0x70eff3 | 8 |
| 1 | 0x70eff4 | 0x70effb | 2 |
| 2 | 0x70effc | 0x70f003 | 2 |
| 3 | 0x70f004 | 0x70f00b | 2 |
| 4 | 0x70f00c | 0x70f01b | 4 |
| 5 | 0x70f01c | 0x70f02b | 4 |
| 6 | 0x70f02c | 0x70f02f | 1 |
| 7 | 0x70f030 | 0x70f07b | 19 |
| 8 | 0x70f07c | 0x70f08f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarCloseDoorFromInside * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    GetGroup_callee["GetGroup"]
    MakeAbortable -->|"call"| GetGroup_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70f050` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x70f078` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880fc0` | — | — | INDIRECTION | No | Yes |
| `0x8f39f0` | — | — | DATA | No | Yes |
| `0x936e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarCloseDoorFromInside::MakeAbortable | CTaskSimpleCarCloseDoorFromInside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarCloseDoorFromInside`

```mermaid
classDiagram
    class CTaskSimpleCarCloseDoorFromInside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarCloseDoorFromInside()
        CTaskSimpleCarCloseDoorFromInside()
        virtual ~CTaskSimpleCarCloseDoorFromInside()
        virtual ~CTaskSimpleCarCloseDoorFromInside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936e28`
