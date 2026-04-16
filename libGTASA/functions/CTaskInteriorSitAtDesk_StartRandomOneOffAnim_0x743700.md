# Function: `StartRandomOneOffAnim`

> **Qualified Name:** `CTaskInteriorSitAtDesk::StartRandomOneOffAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743700` |
| **Signature** | `void StartRandomOneOffAnim(CTaskInteriorSitAtDesk * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorSitAtDesk` |
| **Class** | `CTaskInteriorSitAtDesk` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x743700` .. `0x7437af` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1909
DWARF DIE: fe56e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartRandomOneOffAnim(CTaskInteriorSitAtDesk * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x743700
 * Qualified namespace: CTaskInteriorSitAtDesk
 * Class / struct (namespace): CTaskInteriorSitAtDesk
 * Signature: void StartRandomOneOffAnim(CTaskInteriorSitAtDesk * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: AnimationId | AnimationId
 * TYPE: CPed * | CPed
 * TYPE: CTaskInteriorSitAtDesk * | CTaskInteriorSitAtDesk
 * TYPE: uint | uint
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:1909
   DWARF DIE: fe56e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartRandomOneOffAnim(CTaskInteriorSitAtDesk * this, CPed * pPed)
    */

void __thiscall
CTaskInteriorSitAtDesk::StartRandomOneOffAnim(CTaskInteriorSitAtDesk *this,CPed *pPed)

{
  uint uVar1;
  CAnimBlendAssociation *this_00;
  int iVar2;
  AnimationId animId;
  
                    /* Unresolved local var: int32 randNum@[???]
                       Unresolved local var: int32 animId@[???] */
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetDeleteCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  iVar2 = (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0);
  if (iVar2 < 0x3d) {
    if (iVar2 < 0x24) {
      animId = ANIM_INT_OFFICE_DESK_WATCH;
      if (iVar2 < 0xb) {
        animId = ANIM_INT_OFFICE_DESK_CRASH;
      }
    }
    else {
      animId = ANIM_INT_OFFICE_DESK_DRINK;
    }
  }
  else {
    animId = ANIM_INT_OFFICE_DESK_READ;
  }
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                       ANIM_INT_OFFICE_PED,animId,4.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743710` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x743710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x743718` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x743718` | **CBRANCH** | `` | `(ram, 0x74372c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x743728` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000032, 8), (...` | Direct function call |
| 5 | `0x743728` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74372c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 7 | `0x743740` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 8 | `0x743744` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 9 | `0x743748` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 10 | `0x74374c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 11 | `0x743750` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 12 | `0x743758` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x3d, 4)` | Signed integer less-than (<) |
| 13 | `0x743758` | **CBRANCH** | `` | `(ram, 0x743764, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x74375c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x14f, 4)` | Direct copy/assignment of a value |
| 15 | `0x743760` | **BRANCH** | `` | `(ram, 0x743784, 1)` | Unconditional jump to target address |
| 16 | `0x743768` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x24, 4)` | Signed integer less-than (<) |
| 17 | `0x743768` | **CBRANCH** | `` | `(ram, 0x743774, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x74376c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x14e, 4)` | Direct copy/assignment of a value |
| 19 | `0x743770` | **BRANCH** | `` | `(ram, 0x743784, 1)` | Unconditional jump to target address |
| 20 | `0x743780` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 21 | `0x743780` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x743780` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x14d, 4)` | Direct copy/assignment of a value |
| 23 | `0x743780` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x150, 4)` | Direct copy/assignment of a value |
| 24 | `0x743784` | **LOAD** | `(unique, 0x1000007a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x743784` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x743784` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x743784` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x743784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x743784` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 30 | `0x743790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x55, 4), (registe...` | Direct function call |
| 31 | `0x74379c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x74379c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7437ac` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8), (...` | Direct function call |
| 34 | `0x7437ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x7437ac` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x743598, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animId | (register, 0x4010, 4) | ? | — | 90 | 347 | 257 |
| animId | (register, 0x4010, 4) | ? | — | 347 | 349 | 2 |
| animId | (register, 0x4010, 4) | ? | — | 347 | 348 | 1 |
| animId | (register, 0x4040, 4) | ? | — | 244 | 347 | 103 |
| animId | (register, 0x4048, 4) | ? | — | 255 | 347 | 92 |
| pPed | (register, 0x4008, 8) | ? | — | 375 | 375 | 0 |
| this | (register, 0x4000, 8) | ? | — | 110 | 377 | 267 |
| uVar1 | (register, 0x4000, 4) | ? | — | 32 | 47 | 15 |
| this_00 | (register, 0x4000, 8) | ? | — | 90 | 110 | 20 |
| iVar2 | (register, 0x4040, 4) | ? | — | 64 | 141 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskInteriorSitAtDesk * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animId | (register, 0x4010, 4) | 0x743784 | CALL@0x743790 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x743700 | — |
| block_1 | BlockNode | B1 | 0x74371c | — |
| block_2 | BlockNode | B2 | 0x74372c | — |
| block_3 | BlockNode | B3 | 0x743764 | — |
| block_4 | BlockNode | B4 | 0x743774 | — |
| block_5 | BlockNode | B5 | 0x743780 | — |
| block_6 | BlockNode | B6 | 0x74376c | — |
| block_7 | BlockNode | B7 | 0x74375c | — |
| block_8 | BlockNode | B8 | 0x743784 | — |
| stmt_0 | StmtNode | load | 0x743710 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x743710 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x743718 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x743718 | 3 |
| expr_7 | ExprNode | None (ram, 0x74372c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x743728 | 4 |
| expr_9 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000032, 8), (con... | — | — |
| stmt_10 | StmtNode | assignment | 0x743728 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_12 | StmtNode | call | 0x74372c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x743740 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x743744 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x743748 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x74374c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x743750 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x743758 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x743758 | 13 |
| expr_27 | ExprNode | None (ram, 0x743764, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x74375c | 14 |
| expr_29 | ExprNode | (register, 0x4010, 4) (const, 0x14f, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x743760 | 15 |
| expr_31 | ExprNode | None (ram, 0x743784, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x743768 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x743768 | 17 |
| expr_35 | ExprNode | None (ram, 0x743774, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x74376c | 18 |
| expr_37 | ExprNode | (register, 0x4010, 4) (const, 0x14e, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x743770 | 19 |
| expr_39 | ExprNode | None (ram, 0x743784, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x743780 | 20 |
| expr_41 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (const, 0xb, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x743780 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x743780 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (const, 0x14d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x743780 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (const, 0x150, 4) | — | — |
| stmt_48 | StmtNode | load | 0x743784 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x743784 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x743784 | 26 |
| expr_53 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x743784 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x743784 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x743784 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_60 | StmtNode | call | 0x743790 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x55... | — | — |
| stmt_62 | StmtNode | store | 0x74379c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74379c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | call | 0x7437ac | 33 |
| expr_67 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8), (reg... | — | — |
| stmt_68 | StmtNode | return | 0x7437ac | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7437ac | 35 |
| expr_71 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x743598, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743710 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x743710 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x743718 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x743718 | if ((unique, 0x31600, 1)) goto (ram, 0x74372c, 1) |  | (ram, 0x74372c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x743728 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000032, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000032, 8),... | inferred |
| 5 | 0x743728 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 6 | 0x74372c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 7 | 0x743740 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 8 | 0x743744 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 9 | 0x743748 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 10 | 0x74374c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 11 | 0x743750 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x743758 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x3d, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x743758 | if ((unique, 0x2b00, 1)) goto (ram, 0x743764, 1) |  | (ram, 0x743764, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x74375c | (register, 0x4010, 4) = copy((const, 0x14f, 4)) | (register, 0x4010, 4) | (const, 0x14f, 4) | inferred |
| 15 | 0x743760 | branch((ram, 0x743784, 1)) |  | (ram, 0x743784, 1) | inferred |
| 16 | 0x743768 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x24, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x24, 4) | inferred |
| 17 | 0x743768 | if ((unique, 0x2b00, 1)) goto (ram, 0x743774, 1) |  | (ram, 0x743774, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x74376c | (register, 0x4010, 4) = copy((const, 0x14e, 4)) | (register, 0x4010, 4) | (const, 0x14e, 4) | inferred |
| 19 | 0x743770 | branch((ram, 0x743784, 1)) |  | (ram, 0x743784, 1) | inferred |
| 20 | 0x743780 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0xb, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0xb, 4) | inferred |
| 21 | 0x743780 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 22 | 0x743780 | (register, 0x4040, 4) = copy((const, 0x14d, 4)) | (register, 0x4040, 4) | (const, 0x14d, 4) | inferred |
| 23 | 0x743780 | (register, 0x4048, 4) = copy((const, 0x150, 4)) | (register, 0x4048, 4) | (const, 0x150, 4) | inferred |
| 24 | 0x743784 | (unique, 0x1000007a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x743784 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4048, 4)... | inferred |
| 26 | 0x743784 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x743784 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x743784 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (const, 0x20, 8) | inferred |
| 29 | 0x743784 | (register, 0x4000, 8) = cast((unique, 0x1000007a, 8)) | (register, 0x4000, 8) | (unique, 0x1000007a, 8) | inferred |
| 30 | 0x743790 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x55, 4), (register, 0x4010, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x55, 4), (regis... | inferred |
| 31 | 0x74379c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 32 | 0x74379c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x7437ac | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000003a, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8),... | inferred |
| 34 | 0x7437ac | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x7437ac | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x743598, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x743598, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x743700\n0x743718"]
    BB1["Block 1\n0x74371c\n0x743728"]
    BB2["Block 2\n0x74372c\n0x743758"]
    BB3["Block 3\n0x743764\n0x743768"]
    BB4["Block 4\n0x743774\n0x743780"]
    BB5["Block 5\n0x743780\n0x743780"]
    BB6["Block 6\n0x74376c\n0x743770"]
    BB7["Block 7\n0x74375c\n0x743760"]
    BB8["Block 8\n0x743784\n0x7437ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743700 | 0x743718 | 0 | 2 |
| 1 | 0x74371c | 0x743728 | 1 | 1 |
| 2 | 0x74372c | 0x743758 | 2 | 2 |
| 3 | 0x743764 | 0x743768 | 1 | 2 |
| 4 | 0x743774 | 0x743780 | 1 | 2 |
| 5 | 0x743780 | 0x743780 | 1 | 1 |
| 6 | 0x74376c | 0x743770 | 1 | 1 |
| 7 | 0x74375c | 0x743760 | 1 | 1 |
| 8 | 0x743784 | 0x7437ac | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x743700\n0x74371b"]
    BB1["Block 1\n0x74371c\n0x74372b"]
    BB2["Block 2\n0x74372c\n0x74375b"]
    BB3["Block 3\n0x74375c\n0x743763"]
    BB4["Block 4\n0x743764\n0x74376b"]
    BB5["Block 5\n0x74376c\n0x743773"]
    BB6["Block 6\n0x743774\n0x743783"]
    BB7["Block 7\n0x743784\n0x7437af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x743700 | 0x74371b | 7 |
| 1 | 0x74371c | 0x74372b | 4 |
| 2 | 0x74372c | 0x74375b | 12 |
| 3 | 0x74375c | 0x743763 | 2 |
| 4 | 0x743764 | 0x74376b | 2 |
| 5 | 0x74376c | 0x743773 | 2 |
| 6 | 0x743774 | 0x743783 | 4 |
| 7 | 0x743784 | 0x7437af | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskInteriorSitAtDesk * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartRandomOneOffAnim["StartRandomOneOffAnim"]
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartRandomOneOffAnim -->|"call"| SetDeleteCallback_callee
    rand_callee["rand"]
    StartRandomOneOffAnim -->|"call"| rand_callee
    BlendAnimation_callee["BlendAnimation"]
    StartRandomOneOffAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartRandomOneOffAnim -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x743728` | No | Yes | SetDeleteCallback |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x74372c` | No | Yes | rand |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x743790` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7437ac` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8832f0` | — | — | INDIRECTION | No | Yes |
| `0x8fcab8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskInteriorSitAtDesk::StartRandomOneOffAnim | CTaskInteriorSitAtDesk | WRITE | Yes | Yes |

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
