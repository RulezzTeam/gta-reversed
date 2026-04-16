# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleCarCloseDoorFromOutside::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70f520` |
| **Signature** | `bool MakeAbortable(CTaskSimpleCarCloseDoorFromOutside * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarCloseDoorFromOutside` |
| **Class** | `CTaskSimpleCarCloseDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x70f520` .. `0x70f5e3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1673
DWARF DIE: f1f1ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleCarCloseDoorFromOutside * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70f520
 * Qualified namespace: CTaskSimpleCarCloseDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarCloseDoorFromOutside
 * Signature: bool MakeAbortable(CTaskSimpleCarCloseDoorFromOutside * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 * TYPE: CTaskSimpleCarCloseDoorFromOutside * | CTaskSimpleCarCloseDoorFromOutside
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1673
   DWARF DIE: f1f1ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleCarCloseDoorFromOutside * this, CPed *
   pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleCarCloseDoorFromOutside::MakeAbortable
          (CTaskSimpleCarCloseDoorFromOutside *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
    }
    if (this->m_pTargetVehicle != (CVehicle *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int animGroupId@[???]
                       Unresolved local var: int animId@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarCloseDoorFromOutside * this,
                       int * animGroupId, int * animId) */
      uVar3 = this->m_iTargetDoor - 8;
      if (uVar3 < 3) {
        uVar3 = *(uint *)(&DAT_0085fc68 + (long)(int)uVar3 * 4);
      }
      else {
        uVar3 = 0x17e;
      }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      uVar2 = CVehicleAnimGroup::GetGroup
                        (CVehicleAnimGroupData::m_vehicleAnimGroups +
                         this->m_pTargetVehicle->pHandling->AnimGroup,uVar3);
      (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
        [0x1d])(0x3f800000,this->m_pTargetVehicle,pPed,(ulong)(uint)this->m_iTargetDoor,(ulong)uVar2
                ,(ulong)uVar3);
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70f534` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x70f53c` | **CBRANCH** | `` | `(ram, 0x70f578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x70f540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x70f540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70f544` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x70f544` | **CBRANCH** | `` | `(ram, 0x70f550, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x70f54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x70f54c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70f550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x70f550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70f554` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x70f554` | **CBRANCH** | `` | `(ram, 0x70f5d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x70f558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x70f558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70f55c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 15 | `0x70f564` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 16 | `0x70f564` | **CBRANCH** | `` | `(ram, 0x70f580, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x70f570` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000a0, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x70f570` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 19 | `0x70f570` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x70f570` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 21 | `0x70f570` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x85fc68, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70f570` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 23 | `0x70f570` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 24 | `0x70f574` | **BRANCH** | `` | `(ram, 0x70f584, 1)` | Unconditional jump to target address |
| 25 | `0x70f578` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x70f57c` | **BRANCH** | `` | `(ram, 0x70f5d4, 1)` | Unconditional jump to target address |
| 27 | `0x70f580` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x17e, 4)` | Direct copy/assignment of a value |
| 28 | `0x70f584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x70f584` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x49a00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x70f584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70f594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x70f594` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x70f594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70f5a0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70f5a0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x70f5a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 37 | `0x70f5a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x70f5a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70f5ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x70f5ac` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000ac, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x70f5ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x70f5ac` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 43 | `0x70f5b0` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x70f5b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 45 | `0x70f5b8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70f5b8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70f5b8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x70f5b8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70f5c4` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x70f5c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x70f5c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x70f5cc` | **CALLIND** | `` | `(register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8),...` | Indirect (virtual/computed) function call |
| 53 | `0x70f5d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x70f5d4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x70f5e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x70f5e0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 229 | 347 | 118 |
| bVar1 | (register, 0x4000, 1) | ? | — | 345 | 347 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 346 | 347 | 1 |
| iPriority | (register, 0x4010, 4) | ? | — | 28 | 28 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 114 | 114 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 77 | 316 | 239 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 50 | 364 | 314 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 93 | 316 | 223 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 316 | 317 | 1 |
| this | (register, 0x4000, 8) | ? | — | 350 | 358 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 93 | 99 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleCarCloseDoorFromOutside * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x70f5d4 | COPY@0x70f5e0 |
| uVar3 | (register, 0x40a8, 4) | 0x70f584 | CALL@0x70f5a4, INT_ZEXT@0x70f5c4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 25

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70f520 | — |
| block_1 | BlockNode | B1 | 0x70f578 | — |
| block_2 | BlockNode | B2 | 0x70f540 | — |
| block_3 | BlockNode | B3 | 0x70f548 | — |
| block_4 | BlockNode | B4 | 0x70f550 | — |
| block_5 | BlockNode | B5 | 0x70f558 | — |
| block_6 | BlockNode | B6 | 0x70f580 | — |
| block_7 | BlockNode | B7 | 0x70f568 | — |
| block_8 | BlockNode | B8 | 0x70f584 | — |
| block_9 | BlockNode | B9 | 0x70f5d0 | — |
| block_10 | BlockNode | B10 | 0x70f5d4 | — |
| stmt_0 | StmtNode | assignment | 0x70f534 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x70f53c | 1 |
| expr_3 | ExprNode | None (ram, 0x70f578, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x70f540 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70f540 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70f544 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x70f544 | 5 |
| expr_11 | ExprNode | None (ram, 0x70f550, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x70f54c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x70f54c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | load | 0x70f550 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70f550 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70f554 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x70f554 | 11 |
| expr_23 | ExprNode | None (ram, 0x70f5d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x70f558 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70f558 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70f55c | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x70f564 | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x70f564 | 16 |
| expr_33 | ExprNode | None (ram, 0x70f580, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x70f570 | 17 |
| expr_35 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000a0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70f570 | 18 |
| expr_37 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70f570 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | load | 0x70f570 | 20 |
| expr_41 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70f570 | 21 |
| expr_43 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x85fc68, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70f570 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x78c00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x70f570 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x70f574 | 24 |
| expr_49 | ExprNode | None (ram, 0x70f584, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x70f578 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x70f57c | 26 |
| expr_53 | ExprNode | None (ram, 0x70f5d4, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x70f580 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 4) (const, 0x17e, 4) | — | — |
| stmt_56 | StmtNode | load | 0x70f584 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70f584 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 4) (unique, 0x49a00, 4), (register, 0x40a8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x70f584 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x70f594 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70f594 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x70f594 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70f5a0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70f5a0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x10000028, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_72 | StmtNode | call | 0x70f5a4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_74 | StmtNode | load | 0x70f5a8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70f5a8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | load | 0x70f5ac | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70f5ac | 40 |
| expr_81 | ExprNode | (register, 0x4010, 8) (unique, 0x100000ac, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x70f5ac | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70f5ac | 42 |
| expr_85 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x70f5b0 | 43 |
| expr_87 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | load | 0x70f5b8 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70f5b8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000078, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70f5b8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70f5b8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70f5b8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70f5c4 | 49 |
| expr_99 | ExprNode | (register, 0x4020, 8) (register, 0x40a8, 4) | — | — |
| stmt_100 | StmtNode | load | 0x70f5c8 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70f5c8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x70f5cc | 52 |
| expr_105 | ExprNode | None (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8), (r... | — | — |
| stmt_106 | StmtNode | assignment | 0x70f5d0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x70f5d4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | return | 0x70f5e0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x70f5e0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70f534 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x70f53c | if ((register, 0x108, 1)) goto (ram, 0x70f578, 1) |  | (ram, 0x70f578, 1), (register, 0x108, 1) | inferred |
| 2 | 0x70f540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x70f540 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x70f544 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70f544 | if ((unique, 0x31600, 1)) goto (ram, 0x70f550, 1) |  | (ram, 0x70f550, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x70f54c | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x70f54c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x70f550 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x70f550 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x70f554 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70f554 | if ((unique, 0x31600, 1)) goto (ram, 0x70f5d0, 1) |  | (ram, 0x70f5d0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x70f558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x70f558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x70f55c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 15 | 0x70f564 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x70f564 | if ((unique, 0x1d00, 1)) goto (ram, 0x70f580, 1) |  | (ram, 0x70f580, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x70f570 | (unique, 0xb700, 8) = int_sext((unique, 0x100000a0, 4)) | (unique, 0xb700, 8) | (unique, 0x100000a0, 4) | inferred |
| 18 | 0x70f570 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 19 | 0x70f570 | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 20 | 0x70f570 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 21 | 0x70f570 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc68, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x85fc68, 8) | inferred |
| 22 | 0x70f570 | (unique, 0x100000a0, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000a0, 4) | (unique, 0x78c00, 4) | inferred |
| 23 | 0x70f570 | (unique, 0x100000a4, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000a4, 8) | (unique, 0xe300, 8) | inferred |
| 24 | 0x70f574 | branch((ram, 0x70f584, 1)) |  | (ram, 0x70f584, 1) | inferred |
| 25 | 0x70f578 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x70f57c | branch((ram, 0x70f5d4, 1)) |  | (ram, 0x70f5d4, 1) | inferred |
| 27 | 0x70f580 | (register, 0x40a8, 4) = copy((const, 0x17e, 4)) | (register, 0x40a8, 4) | (const, 0x17e, 4) | inferred |
| 28 | 0x70f584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x70f584 | (register, 0x40a8, 4) = phi((unique, 0x49a00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x49a00, 4), (register, 0x40a8, 4) | inferred |
| 30 | 0x70f584 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 31 | 0x70f594 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x70f594 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x70f594 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 34 | 0x70f5a0 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 35 | 0x70f5a0 | (register, 0x4000, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 36 | 0x70f5a4 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 37 | 0x70f5a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x70f5a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x70f5ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x70f5ac | (register, 0x4010, 8) = int_zext((unique, 0x100000ac, 4)) | (register, 0x4010, 8) | (unique, 0x100000ac, 4) | inferred |
| 41 | 0x70f5ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x70f5ac | (unique, 0x100000ac, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000ac, 4) | (unique, 0x48f00, 4) | inferred |
| 43 | 0x70f5b0 | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 44 | 0x70f5b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 45 | 0x70f5b8 | (unique, 0x10000078, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x70f5b8 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 47 | 0x70f5b8 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 48 | 0x70f5b8 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 49 | 0x70f5c4 | (register, 0x4020, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4020, 8) | (register, 0x40a8, 4) | inferred |
| 50 | 0x70f5c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x70f5c8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 52 | 0x70f5cc | (register, 0x4048, 8)((const, 0x3f800000, 4), (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8... | inferred |
| 53 | 0x70f5d0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x70f5d4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 55 | 0x70f5e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x70f5e0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x70f520\n0x70f53c"]
    BB1["Block 1\n0x70f578\n0x70f57c"]
    BB2["Block 2\n0x70f540\n0x70f544"]
    BB3["Block 3\n0x70f548\n0x70f54c"]
    BB4["Block 4\n0x70f550\n0x70f554"]
    BB5["Block 5\n0x70f558\n0x70f564"]
    BB6["Block 6\n0x70f580\n0x70f580"]
    BB7["Block 7\n0x70f568\n0x70f574"]
    BB8["Block 8\n0x70f584\n0x70f5cc"]
    BB9["Block 9\n0x70f5d0\n0x70f5d0"]
    BB10["Block 10\n0x70f5d4\n0x70f5e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70f520 | 0x70f53c | 0 | 2 |
| 1 | 0x70f578 | 0x70f57c | 1 | 1 |
| 2 | 0x70f540 | 0x70f544 | 1 | 2 |
| 3 | 0x70f548 | 0x70f54c | 1 | 1 |
| 4 | 0x70f550 | 0x70f554 | 2 | 2 |
| 5 | 0x70f558 | 0x70f564 | 1 | 2 |
| 6 | 0x70f580 | 0x70f580 | 1 | 1 |
| 7 | 0x70f568 | 0x70f574 | 1 | 1 |
| 8 | 0x70f584 | 0x70f5cc | 2 | 1 |
| 9 | 0x70f5d0 | 0x70f5d0 | 2 | 1 |
| 10 | 0x70f5d4 | 0x70f5e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x70f520\n0x70f53f"]
    BB1["Block 1\n0x70f540\n0x70f547"]
    BB2["Block 2\n0x70f548\n0x70f54f"]
    BB3["Block 3\n0x70f550\n0x70f557"]
    BB4["Block 4\n0x70f558\n0x70f567"]
    BB5["Block 5\n0x70f568\n0x70f577"]
    BB6["Block 6\n0x70f578\n0x70f57f"]
    BB7["Block 7\n0x70f580\n0x70f583"]
    BB8["Block 8\n0x70f584\n0x70f5cf"]
    BB9["Block 9\n0x70f5d0\n0x70f5d3"]
    BB10["Block 10\n0x70f5d4\n0x70f5e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70f520 | 0x70f53f | 8 |
| 1 | 0x70f540 | 0x70f547 | 2 |
| 2 | 0x70f548 | 0x70f54f | 2 |
| 3 | 0x70f550 | 0x70f557 | 2 |
| 4 | 0x70f558 | 0x70f567 | 4 |
| 5 | 0x70f568 | 0x70f577 | 4 |
| 6 | 0x70f578 | 0x70f57f | 2 |
| 7 | 0x70f580 | 0x70f583 | 1 |
| 8 | 0x70f584 | 0x70f5cf | 19 |
| 9 | 0x70f5d0 | 0x70f5d3 | 1 |
| 10 | 0x70f5d4 | 0x70f5e3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 4 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleCarCloseDoorFromOutside * |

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
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> MakeAbortable
    GetGroup_callee["GetGroup"]
    MakeAbortable -->|"call"| GetGroup_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskSimpleCarCloseDoorFromOutside` | `0x32a1d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70f5a4` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x70f5cc` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946198` | — | — | DATA | No | Yes |
| `0x32a1dc` | CTaskSimpleCarCloseDoorFromOutside::MakeAbortable | CTaskSimpleCarCloseDoorFromOutside | COMPUTED_CALL | Yes | Yes |
| `0x881008` | — | — | INDIRECTION | No | Yes |
| `0x8f3b20` | — | — | DATA | No | Yes |
| `0x936ed8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarCloseDoorFromOutside::MakeAbortable | CTaskSimpleCarCloseDoorFromOutside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarCloseDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarCloseDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarCloseDoorFromOutside()
        ~CTaskSimpleCarCloseDoorFromOutside()
        MakeAbortable()
        CTaskSimpleCarCloseDoorFromOutside()
        virtual ~CTaskSimpleCarCloseDoorFromOutside()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936e90`
