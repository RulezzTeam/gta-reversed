# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleCarSlowDragPedOut::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x712b84` |
| **Signature** | `bool MakeAbortable(CTaskSimpleCarSlowDragPedOut * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarSlowDragPedOut` |
| **Class** | `CTaskSimpleCarSlowDragPedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x712b84` .. `0x712c4f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4283
DWARF DIE: f29b17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleCarSlowDragPedOut * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x712b84
 * Qualified namespace: CTaskSimpleCarSlowDragPedOut
 * Class / struct (namespace): CTaskSimpleCarSlowDragPedOut
 * Signature: bool MakeAbortable(CTaskSimpleCarSlowDragPedOut * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarSlowDragPedOut * | CTaskSimpleCarSlowDragPedOut
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4283
   DWARF DIE: f29b17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleCarSlowDragPedOut * this, CPed * pPed,
   int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleCarSlowDragPedOut::MakeAbortable
          (CTaskSimpleCarSlowDragPedOut *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  uint uVar2;
  uint index;
  
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
    }
    if (this->m_pTargetVehicle != (CVehicle *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int animGroup@[???]
                       Unresolved local var: int animID@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarSlowDragPedOut * this, int *
                       animGroup, int * animID) */
      if (this->m_iTargetDoor - 10U < 2) {
        index = 0x16c;
      }
      else if (this->m_iTargetDoor == 0x12) {
        index = 0x16e;
      }
      else {
        index = 0x16d;
      }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      uVar2 = CVehicleAnimGroup::GetGroup
                        (CVehicleAnimGroupData::m_vehicleAnimGroups +
                         this->m_pTargetVehicle->pHandling->AnimGroup,index);
      (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
        [0x1d])(0x3f800000,this->m_pTargetVehicle,pPed,(ulong)(uint)this->m_iTargetDoor,(ulong)uVar2
                ,(ulong)index);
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
| 0 | `0x712b98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x712ba0` | **CBRANCH** | `` | `(ram, 0x712bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x712ba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x712ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x712ba8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x712ba8` | **CBRANCH** | `` | `(ram, 0x712bb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x712bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x712bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x712bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x712bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x712bb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x712bb8` | **CBRANCH** | `` | `(ram, 0x712c3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x712bbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x712bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x712bc0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer subtraction |
| 15 | `0x712bc4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 16 | `0x712bc8` | **CBRANCH** | `` | `(ram, 0x712bdc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x712bcc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16c, 4)` | Direct copy/assignment of a value |
| 18 | `0x712bd0` | **BRANCH** | `` | `(ram, 0x712bf0, 1)` | Unconditional jump to target address |
| 19 | `0x712bd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x712bd8` | **BRANCH** | `` | `(ram, 0x712c40, 1)` | Unconditional jump to target address |
| 21 | `0x712bdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 22 | `0x712be0` | **CBRANCH** | `` | `(ram, 0x712bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x712be4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16e, 4)` | Direct copy/assignment of a value |
| 24 | `0x712be8` | **BRANCH** | `` | `(ram, 0x712bf0, 1)` | Unconditional jump to target address |
| 25 | `0x712bec` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x16d, 4)` | Direct copy/assignment of a value |
| 26 | `0x712bf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x712bf0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x712bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x712c00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x712c00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x712c00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x712c0c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x712c0c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x712c10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 35 | `0x712c14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x712c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x712c18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x712c18` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000098, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x712c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x712c18` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 41 | `0x712c1c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x712c24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 43 | `0x712c24` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x712c24` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x712c24` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x712c24` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x712c30` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x712c34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x712c34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x712c38` | **CALLIND** | `` | `(register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8),...` | Indirect (virtual/computed) function call |
| 51 | `0x712c3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x712c40` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x712c4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x712c4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 215 | 336 | 121 |
| bVar1 | (register, 0x4000, 1) | ? | — | 334 | 336 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 335 | 336 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 78 | 84 | 6 |
| iPriority | (register, 0x4010, 4) | ? | — | 28 | 28 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 99 | 99 | 0 |
| index | (register, 0x40a8, 4) | ? | — | 78 | 307 | 229 |
| index | (register, 0x40a8, 4) | ? | — | 307 | 311 | 4 |
| index | (register, 0x40a8, 4) | ? | — | 307 | 310 | 3 |
| index | (register, 0x40a8, 4) | ? | — | 307 | 309 | 2 |
| this | (register, 0x4000, 8) | ? | — | 338 | 346 | 8 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarSlowDragPedOut * | 1 |
| pEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x712c40 | COPY@0x712c4c |
| index | (register, 0x40a8, 4) | 0x712bf0 | CALL@0x712c10, INT_ZEXT@0x712c30 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 24

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x712b84 | — |
| block_1 | BlockNode | B1 | 0x712bd4 | — |
| block_2 | BlockNode | B2 | 0x712ba4 | — |
| block_3 | BlockNode | B3 | 0x712bac | — |
| block_4 | BlockNode | B4 | 0x712bb4 | — |
| block_5 | BlockNode | B5 | 0x712bbc | — |
| block_6 | BlockNode | B6 | 0x712bdc | — |
| block_7 | BlockNode | B7 | 0x712bec | — |
| block_8 | BlockNode | B8 | 0x712be4 | — |
| block_9 | BlockNode | B9 | 0x712bcc | — |
| block_10 | BlockNode | B10 | 0x712bf0 | — |
| block_11 | BlockNode | B11 | 0x712c3c | — |
| block_12 | BlockNode | B12 | 0x712c40 | — |
| stmt_0 | StmtNode | assignment | 0x712b98 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x712ba0 | 1 |
| expr_3 | ExprNode | None (ram, 0x712bd4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x712ba4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x712ba4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x712ba8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x712ba8 | 5 |
| expr_11 | ExprNode | None (ram, 0x712bb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x712bb0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x712bb0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | load | 0x712bb4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x712bb4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x712bb8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x712bb8 | 11 |
| expr_23 | ExprNode | None (ram, 0x712c3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x712bbc | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x712bbc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x712bc0 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x712bc4 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x712bc8 | 16 |
| expr_33 | ExprNode | None (ram, 0x712bdc, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x712bcc | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 4) (const, 0x16c, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x712bd0 | 18 |
| expr_37 | ExprNode | None (ram, 0x712bf0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x712bd4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x712bd8 | 20 |
| expr_41 | ExprNode | None (ram, 0x712c40, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x712bdc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x12, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x712be0 | 22 |
| expr_45 | ExprNode | None (ram, 0x712bec, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x712be4 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 4) (const, 0x16e, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x712be8 | 24 |
| expr_49 | ExprNode | None (ram, 0x712bf0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x712bec | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 4) (const, 0x16d, 4) | — | — |
| stmt_52 | StmtNode | load | 0x712bf0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x712bf0 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x712bf0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x712c00 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x712c00 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x712c00 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x712c0c | 32 |
| expr_65 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x712c0c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x10000020, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_68 | StmtNode | call | 0x712c10 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_70 | StmtNode | load | 0x712c14 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x712c14 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | load | 0x712c18 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x712c18 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x10000098, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x712c18 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x712c18 | 40 |
| expr_81 | ExprNode | (unique, 0x10000098, 4) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x712c1c | 41 |
| expr_83 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | load | 0x712c24 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x712c24 | 43 |
| expr_87 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x712c24 | 44 |
| expr_89 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x712c24 | 45 |
| expr_91 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x712c24 | 46 |
| expr_93 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x712c30 | 47 |
| expr_95 | ExprNode | (register, 0x4020, 8) (register, 0x40a8, 4) | — | — |
| stmt_96 | StmtNode | load | 0x712c34 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x712c34 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x712c38 | 50 |
| expr_101 | ExprNode | None (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8), (r... | — | — |
| stmt_102 | StmtNode | assignment | 0x712c3c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x712c40 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | return | 0x712c4c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x712c4c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x712b98 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x712ba0 | if ((register, 0x108, 1)) goto (ram, 0x712bd4, 1) |  | (ram, 0x712bd4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x712ba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x712ba4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x712ba8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x712ba8 | if ((unique, 0x31600, 1)) goto (ram, 0x712bb4, 1) |  | (ram, 0x712bb4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x712bb0 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x712bb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x712bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x712bb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x712bb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x712bb8 | if ((unique, 0x31600, 1)) goto (ram, 0x712c3c, 1) |  | (ram, 0x712c3c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x712bbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x712bbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x712bc0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | exact |
| 15 | 0x712bc4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 16 | 0x712bc8 | if ((register, 0x105, 1)) goto (ram, 0x712bdc, 1) |  | (ram, 0x712bdc, 1), (register, 0x105, 1) | inferred |
| 17 | 0x712bcc | (register, 0x40a8, 4) = copy((const, 0x16c, 4)) | (register, 0x40a8, 4) | (const, 0x16c, 4) | inferred |
| 18 | 0x712bd0 | branch((ram, 0x712bf0, 1)) |  | (ram, 0x712bf0, 1) | inferred |
| 19 | 0x712bd4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x712bd8 | branch((ram, 0x712c40, 1)) |  | (ram, 0x712c40, 1) | inferred |
| 21 | 0x712bdc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 22 | 0x712be0 | if ((register, 0x108, 1)) goto (ram, 0x712bec, 1) |  | (ram, 0x712bec, 1), (register, 0x108, 1) | inferred |
| 23 | 0x712be4 | (register, 0x40a8, 4) = copy((const, 0x16e, 4)) | (register, 0x40a8, 4) | (const, 0x16e, 4) | inferred |
| 24 | 0x712be8 | branch((ram, 0x712bf0, 1)) |  | (ram, 0x712bf0, 1) | inferred |
| 25 | 0x712bec | (register, 0x40a8, 4) = copy((const, 0x16d, 4)) | (register, 0x40a8, 4) | (const, 0x16d, 4) | inferred |
| 26 | 0x712bf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x712bf0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 28 | 0x712bf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 29 | 0x712c00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x712c00 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x712c00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 32 | 0x712c0c | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 33 | 0x712c0c | (register, 0x4000, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 34 | 0x712c10 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 35 | 0x712c14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x712c14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x712c18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x712c18 | (register, 0x4010, 8) = int_zext((unique, 0x10000098, 4)) | (register, 0x4010, 8) | (unique, 0x10000098, 4) | inferred |
| 39 | 0x712c18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x712c18 | (unique, 0x10000098, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000098, 4) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x712c1c | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 42 | 0x712c24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 43 | 0x712c24 | (unique, 0x10000070, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x712c24 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 45 | 0x712c24 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 46 | 0x712c24 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 47 | 0x712c30 | (register, 0x4020, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4020, 8) | (register, 0x40a8, 4) | inferred |
| 48 | 0x712c34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x712c34 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 50 | 0x712c38 | (register, 0x4048, 8)((const, 0x3f800000, 4), (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8... | inferred |
| 51 | 0x712c3c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x712c40 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 53 | 0x712c4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x712c4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x712b84\n0x712ba0"]
    BB1["Block 1\n0x712bd4\n0x712bd8"]
    BB2["Block 2\n0x712ba4\n0x712ba8"]
    BB3["Block 3\n0x712bac\n0x712bb0"]
    BB4["Block 4\n0x712bb4\n0x712bb8"]
    BB5["Block 5\n0x712bbc\n0x712bc8"]
    BB6["Block 6\n0x712bdc\n0x712be0"]
    BB7["Block 7\n0x712bec\n0x712bec"]
    BB8["Block 8\n0x712be4\n0x712be8"]
    BB9["Block 9\n0x712bcc\n0x712bd0"]
    BB10["Block 10\n0x712bf0\n0x712c38"]
    BB11["Block 11\n0x712c3c\n0x712c3c"]
    BB12["Block 12\n0x712c40\n0x712c4c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x712b84 | 0x712ba0 | 0 | 2 |
| 1 | 0x712bd4 | 0x712bd8 | 1 | 1 |
| 2 | 0x712ba4 | 0x712ba8 | 1 | 2 |
| 3 | 0x712bac | 0x712bb0 | 1 | 1 |
| 4 | 0x712bb4 | 0x712bb8 | 2 | 2 |
| 5 | 0x712bbc | 0x712bc8 | 1 | 2 |
| 6 | 0x712bdc | 0x712be0 | 1 | 2 |
| 7 | 0x712bec | 0x712bec | 1 | 1 |
| 8 | 0x712be4 | 0x712be8 | 1 | 1 |
| 9 | 0x712bcc | 0x712bd0 | 1 | 1 |
| 10 | 0x712bf0 | 0x712c38 | 3 | 1 |
| 11 | 0x712c3c | 0x712c3c | 2 | 1 |
| 12 | 0x712c40 | 0x712c4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x712b84\n0x712ba3"]
    BB1["Block 1\n0x712ba4\n0x712bab"]
    BB2["Block 2\n0x712bac\n0x712bb3"]
    BB3["Block 3\n0x712bb4\n0x712bbb"]
    BB4["Block 4\n0x712bbc\n0x712bcb"]
    BB5["Block 5\n0x712bcc\n0x712bd3"]
    BB6["Block 6\n0x712bd4\n0x712bdb"]
    BB7["Block 7\n0x712bdc\n0x712be3"]
    BB8["Block 8\n0x712be4\n0x712beb"]
    BB9["Block 9\n0x712bec\n0x712bef"]
    BB10["Block 10\n0x712bf0\n0x712c3b"]
    BB11["Block 11\n0x712c3c\n0x712c3f"]
    BB12["Block 12\n0x712c40\n0x712c4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x712b84 | 0x712ba3 | 8 |
| 1 | 0x712ba4 | 0x712bab | 2 |
| 2 | 0x712bac | 0x712bb3 | 2 |
| 3 | 0x712bb4 | 0x712bbb | 2 |
| 4 | 0x712bbc | 0x712bcb | 4 |
| 5 | 0x712bcc | 0x712bd3 | 2 |
| 6 | 0x712bd4 | 0x712bdb | 2 |
| 7 | 0x712bdc | 0x712be3 | 2 |
| 8 | 0x712be4 | 0x712beb | 2 |
| 9 | 0x712bec | 0x712bef | 1 |
| 10 | 0x712bf0 | 0x712c3b | 19 |
| 11 | 0x712c3c | 0x712c3f | 1 |
| 12 | 0x712c40 | 0x712c4f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 5 | 10 |
| 4 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarSlowDragPedOut * |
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
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x712c10` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x712c38` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881288` | — | — | INDIRECTION | No | Yes |
| `0x8f4560` | — | — | DATA | No | Yes |
| `0x9373b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSlowDragPedOut::MakeAbortable | CTaskSimpleCarSlowDragPedOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSlowDragPedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSlowDragPedOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarSlowDragPedOut()
        CTaskSimpleCarSlowDragPedOut()
        virtual ~CTaskSimpleCarSlowDragPedOut()
        virtual ~CTaskSimpleCarSlowDragPedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937370`
