# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleCarFallOut::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x714ea0` |
| **Signature** | `bool MakeAbortable(CTaskSimpleCarFallOut * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarFallOut` |
| **Class** | `CTaskSimpleCarFallOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x714ea0` .. `0x714f67` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5614
DWARF DIE: f2c2a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleCarFallOut * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x714ea0
 * Qualified namespace: CTaskSimpleCarFallOut
 * Class / struct (namespace): CTaskSimpleCarFallOut
 * Signature: bool MakeAbortable(CTaskSimpleCarFallOut * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleCarFallOut * | CTaskSimpleCarFallOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5614
   DWARF DIE: f2c2a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleCarFallOut * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleCarFallOut::MakeAbortable
          (CTaskSimpleCarFallOut *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  uint uVar2;
  uint index;
  
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
      CAnimBlendAssociation::SetFinishCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
    if (this->m_pTargetVehicle != (CVehicle *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int animID@[???]
                       Unresolved local var: int animGroup@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarFallOut * this, int *
                       animGroup, int * animID) */
      index = 0x183;
      if ((this->m_iTargetDoor & 0xfffffffeU) != 10) {
        index = 0x184;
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
| 0 | `0x714eb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x714ebc` | **CBRANCH** | `` | `(ram, 0x714f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x714ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x714ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x714ec4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x714ec4` | **CBRANCH** | `` | `(ram, 0x714ee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x714ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x714ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x714ed4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x714ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x714ee0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (...` | Direct function call |
| 11 | `0x714ee0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x714ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x714ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x714ee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x714ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x714eec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x714eec` | **CBRANCH** | `` | `(ram, 0x714f4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x714ef0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x714ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x714ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x714ef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x714efc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 23 | `0x714f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 24 | `0x714f04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x714f04` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x184, 4)` | Direct copy/assignment of a value |
| 26 | `0x714f04` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x714f04` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x183, 4)` | Direct copy/assignment of a value |
| 28 | `0x714f0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x714f0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x714f0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x714f1c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x714f1c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x714f20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4)` | Direct function call |
| 34 | `0x714f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x714f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x714f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x714f28` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000b6, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x714f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x714f28` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 40 | `0x714f2c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x714f34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 42 | `0x714f34` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x714f34` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x714f34` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x714f34` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x714f40` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x714f44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x714f44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x714f48` | **CALLIND** | `` | `(register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8),...` | Indirect (virtual/computed) function call |
| 50 | `0x714f4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x714f50` | **BRANCH** | `` | `(ram, 0x714f58, 1)` | Unconditional jump to target address |
| 52 | `0x714f54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x714f58` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x714f64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x714f64` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 93 | 99 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 232 | 383 | 151 |
| bVar1 | (register, 0x4000, 1) | ? | — | 381 | 383 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 382 | 383 | 1 |
| iPriority | (register, 0x4010, 4) | ? | — | 28 | 28 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 114 | 114 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| index | (unique, 0x34700, 4) | ? | — | 93 | 163 | 70 |
| index | (unique, 0x34700, 4) | ? | — | 80 | 163 | 83 |
| index | (register, 0x4050, 4) | ? | — | 163 | 292 | 129 |
| this | (register, 0x4000, 8) | ? | — | 386 | 396 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleCarFallOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x714f58 | COPY@0x714f64 |
| index | (unique, 0x34700, 4) | 0x714f04 | CALL@0x714f20, INT_ZEXT@0x714f40 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 24

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x714ea0 | — |
| block_1 | BlockNode | B1 | 0x714f54 | — |
| block_2 | BlockNode | B2 | 0x714ec0 | — |
| block_3 | BlockNode | B3 | 0x714ec8 | — |
| block_4 | BlockNode | B4 | 0x714ee8 | — |
| block_5 | BlockNode | B5 | 0x714ef0 | — |
| block_6 | BlockNode | B6 | 0x714f04 | — |
| block_7 | BlockNode | B7 | 0x714f04 | — |
| block_8 | BlockNode | B8 | 0x714f4c | — |
| block_9 | BlockNode | B9 | 0x714f58 | — |
| stmt_0 | StmtNode | assignment | 0x714eb4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x714ebc | 1 |
| expr_3 | ExprNode | None (ram, 0x714f54, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x714ec0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x714ec0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x714ec4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x714ec4 | 5 |
| expr_11 | ExprNode | None (ram, 0x714ee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x714ecc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x714ecc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | load | 0x714ed4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x714ed4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | call | 0x714ee0 | 10 |
| expr_21 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x714ee0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | store | 0x714ee4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x714ee4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x714ee8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x714ee8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x714eec | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x714eec | 17 |
| expr_35 | ExprNode | None (ram, 0x714f4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x714ef0 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x714ef0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | load | 0x714ef4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x714ef4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x714efc | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x714f00 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x714f04 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x714f04 | 25 |
| expr_51 | ExprNode | (unique, 0x34700, 4) (const, 0x184, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x714f04 | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x714f04 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 4) (const, 0x183, 4) | — | — |
| stmt_56 | StmtNode | load | 0x714f0c | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x714f0c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x714f0c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x714f1c | 31 |
| expr_63 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x714f1c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002e, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_66 | StmtNode | call | 0x714f20 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_68 | StmtNode | load | 0x714f24 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x714f24 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | load | 0x714f28 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x714f28 | 37 |
| expr_75 | ExprNode | (register, 0x4010, 8) (unique, 0x100000b6, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x714f28 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x714f28 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x714f2c | 40 |
| expr_81 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | load | 0x714f34 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x714f34 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x714f34 | 43 |
| expr_87 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x714f34 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x714f34 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x714f40 | 46 |
| expr_93 | ExprNode | (register, 0x4020, 8) (unique, 0x34700, 4) | — | — |
| stmt_94 | StmtNode | load | 0x714f44 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x714f44 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x714f48 | 49 |
| expr_99 | ExprNode | None (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8), (r... | — | — |
| stmt_100 | StmtNode | assignment | 0x714f4c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x714f50 | 51 |
| expr_103 | ExprNode | None (ram, 0x714f58, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x714f54 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x714f58 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | return | 0x714f64 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x714f64 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x714eb4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x714ebc | if ((register, 0x108, 1)) goto (ram, 0x714f54, 1) |  | (ram, 0x714f54, 1), (register, 0x108, 1) | inferred |
| 2 | 0x714ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x714ec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x714ec4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x714ec4 | if ((unique, 0x31600, 1)) goto (ram, 0x714ee8, 1) |  | (ram, 0x714ee8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x714ecc | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x714ecc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x714ed4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x714ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x714ee0 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000026, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8),... | inferred |
| 11 | 0x714ee0 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x714ee4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x714ee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x714ee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x714ee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x714eec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x714eec | if ((unique, 0x31600, 1)) goto (ram, 0x714f4c, 1) |  | (ram, 0x714f4c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x714ef0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x714ef0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x714ef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x714ef4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 22 | 0x714efc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 23 | 0x714f00 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 24 | 0x714f04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x714f04 | (unique, 0x34700, 4) = copy((const, 0x184, 4)) | (unique, 0x34700, 4) | (const, 0x184, 4) | inferred |
| 26 | 0x714f04 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 27 | 0x714f04 | (register, 0x4050, 4) = copy((const, 0x183, 4)) | (register, 0x4050, 4) | (const, 0x183, 4) | inferred |
| 28 | 0x714f0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x714f0c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x714f0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 31 | 0x714f1c | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 32 | 0x714f1c | (register, 0x4000, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 33 | 0x714f20 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (unique, 0x34700, 4) | inferred |
| 34 | 0x714f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x714f24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x714f28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x714f28 | (register, 0x4010, 8) = int_zext((unique, 0x100000b6, 4)) | (register, 0x4010, 8) | (unique, 0x100000b6, 4) | inferred |
| 38 | 0x714f28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x714f28 | (unique, 0x100000b6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000b6, 4) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x714f2c | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 41 | 0x714f34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 42 | 0x714f34 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x714f34 | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 44 | 0x714f34 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 45 | 0x714f34 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 46 | 0x714f40 | (register, 0x4020, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4020, 8) | (unique, 0x34700, 4) | inferred |
| 47 | 0x714f44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x714f44 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 49 | 0x714f48 | (register, 0x4048, 8)((const, 0x3f800000, 4), (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8... | inferred |
| 50 | 0x714f4c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x714f50 | branch((ram, 0x714f58, 1)) |  | (ram, 0x714f58, 1) | inferred |
| 52 | 0x714f54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x714f58 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 54 | 0x714f64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x714f64 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x714ea0\n0x714ebc"]
    BB1["Block 1\n0x714f54\n0x714f54"]
    BB2["Block 2\n0x714ec0\n0x714ec4"]
    BB3["Block 3\n0x714ec8\n0x714ee4"]
    BB4["Block 4\n0x714ee8\n0x714eec"]
    BB5["Block 5\n0x714ef0\n0x714f04"]
    BB6["Block 6\n0x714f04\n0x714f04"]
    BB7["Block 7\n0x714f04\n0x714f48"]
    BB8["Block 8\n0x714f4c\n0x714f50"]
    BB9["Block 9\n0x714f58\n0x714f64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x714ea0 | 0x714ebc | 0 | 2 |
| 1 | 0x714f54 | 0x714f54 | 1 | 1 |
| 2 | 0x714ec0 | 0x714ec4 | 1 | 2 |
| 3 | 0x714ec8 | 0x714ee4 | 1 | 1 |
| 4 | 0x714ee8 | 0x714eec | 2 | 2 |
| 5 | 0x714ef0 | 0x714f04 | 1 | 2 |
| 6 | 0x714f04 | 0x714f04 | 1 | 1 |
| 7 | 0x714f04 | 0x714f48 | 2 | 1 |
| 8 | 0x714f4c | 0x714f50 | 2 | 1 |
| 9 | 0x714f58 | 0x714f64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x714ea0\n0x714ebf"]
    BB1["Block 1\n0x714ec0\n0x714ec7"]
    BB2["Block 2\n0x714ec8\n0x714ee7"]
    BB3["Block 3\n0x714ee8\n0x714eef"]
    BB4["Block 4\n0x714ef0\n0x714f4b"]
    BB5["Block 5\n0x714f4c\n0x714f53"]
    BB6["Block 6\n0x714f54\n0x714f57"]
    BB7["Block 7\n0x714f58\n0x714f67"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x714ea0 | 0x714ebf | 8 |
| 1 | 0x714ec0 | 0x714ec7 | 2 |
| 2 | 0x714ec8 | 0x714ee7 | 8 |
| 3 | 0x714ee8 | 0x714eef | 2 |
| 4 | 0x714ef0 | 0x714f4b | 23 |
| 5 | 0x714f4c | 0x714f53 | 2 |
| 6 | 0x714f54 | 0x714f57 | 1 |
| 7 | 0x714f58 | 0x714f67 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleCarFallOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
    GetGroup_callee["GetGroup"]
    MakeAbortable -->|"call"| GetGroup_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x714ee0` | No | Yes | SetFinishCallback |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x714f20` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x714f48` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881418` | — | — | INDIRECTION | No | Yes |
| `0x8f4be8` | — | — | DATA | No | Yes |
| `0x937648` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarFallOut::MakeAbortable | CTaskSimpleCarFallOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarFallOut`

```mermaid
classDiagram
    class CTaskSimpleCarFallOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarFallOut()
        virtual ~CTaskSimpleCarFallOut()
        virtual ~CTaskSimpleCarFallOut()
        virtual MakeAbortable()
        ComputeAnimID()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937600`
