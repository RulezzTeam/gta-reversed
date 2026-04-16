# Function: `StartRandomLoopAnim`

> **Qualified Name:** `CTaskInteriorSitAtDesk::StartRandomLoopAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7435e4` |
| **Signature** | `void StartRandomLoopAnim(CTaskInteriorSitAtDesk * this, CPed * pPed, float blendSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorSitAtDesk` |
| **Class** | `CTaskInteriorSitAtDesk` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x7435e4` .. `0x7436ff` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1864
DWARF DIE: fe55a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartRandomLoopAnim(CTaskInteriorSitAtDesk * this, CPed * pPed, float blendSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7435e4
 * Qualified namespace: CTaskInteriorSitAtDesk
 * Class / struct (namespace): CTaskInteriorSitAtDesk
 * Signature: void StartRandomLoopAnim(CTaskInteriorSitAtDesk * this, CPed * pPed, float blendSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: AnimationId | AnimationId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 * TYPE: CTaskInteriorSitAtDesk * | CTaskInteriorSitAtDesk
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:1864
   DWARF DIE: fe55a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartRandomLoopAnim(CTaskInteriorSitAtDesk * this, CPed * pPed,
   float blendSpeed) */

void __thiscall
CTaskInteriorSitAtDesk::StartRandomLoopAnim
          (CTaskInteriorSitAtDesk *this,CPed *pPed,float blendSpeed)

{
  uint32 uVar1;
  uint uVar2;
  CAnimBlendAssociation *this_00;
  AnimationId animId;
  int iVar3;
  int iVar4;
  
                    /* Unresolved local var: int32 randNum@[???]
                       Unresolved local var: int32 animId@[???]
                       Unresolved local var: int32 animDuration@[???] */
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetDeleteCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  iVar3 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 100.0);
  if (iVar3 < 0x29) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    iVar4 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 3000.0) + 2000;
    animId = ANIM_INT_OFFICE_DESK_IDLELOOP;
    if (iVar3 < 0xb) {
      animId = ANIM_INT_OFFICE_DESK_BOREDLOOP;
    }
  }
  else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    iVar4 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 5000.0) + 7000;
    animId = ANIM_INT_OFFICE_DESK_TYPELOOP;
  }
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                       ANIM_INT_OFFICE_PED,animId,blendSpeed);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCB,this);
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_animTimer).m_bIsActive = '\x01';
  (this->m_animTimer).m_iStartTime = uVar1;
  (this->m_animTimer).m_iDuration = iVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7435fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7435fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x743608` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x743608` | **CBRANCH** | `` | `(ram, 0x74361c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x743618` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000040, 8), (...` | Direct function call |
| 5 | `0x743618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x743618` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74361c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 8 | `0x74361c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x74361c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x743630` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 11 | `0x743634` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 12 | `0x743638` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 13 | `0x74363c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 14 | `0x743640` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x743648` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 4), (const, 0x29, 4)` | Signed integer less-than (<) |
| 16 | `0x743648` | **CBRANCH** | `` | `(ram, 0x74367c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x74364c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 18 | `0x74364c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x743658` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 20 | `0x74365c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 21 | `0x743660` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 22 | `0x743664` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x459c4000, 4)` | Floating-point multiplication |
| 23 | `0x74366c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 24 | `0x743670` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x1b58, 4)` | Integer addition |
| 25 | `0x743674` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x14b, 4)` | Direct copy/assignment of a value |
| 26 | `0x743678` | **BRANCH** | `` | `(ram, 0x7436b0, 1)` | Unconditional jump to target address |
| 27 | `0x74367c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 28 | `0x74367c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x743688` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 30 | `0x74368c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 31 | `0x743690` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 32 | `0x743694` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 33 | `0x7436a4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x7436a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x7d0, 4)` | Integer addition |
| 35 | `0x7436ac` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x40a8, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 36 | `0x7436ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7436ac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x14a, 4)` | Direct copy/assignment of a value |
| 38 | `0x7436ac` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x14c, 4)` | Direct copy/assignment of a value |
| 39 | `0x7436b0` | **LOAD** | `(unique, 0x100000cc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7436b0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x23d00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7436b0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4048, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7436b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7436b0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7436b0` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7436b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7436b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 47 | `0x7436bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x55, 4), (registe...` | Direct function call |
| 48 | `0x7436bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7436c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 50 | `0x7436c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7436c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7436d0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000048, 8), (...` | Direct function call |
| 53 | `0x7436d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7436d0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x743598, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7436d0` | **COPY** | `(unique, 0x100000c8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 56 | `0x7436e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 57 | `0x7436e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7436e4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7436e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7436e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (unique, 0x100000c8, 4)` | Store value to memory address |
| 61 | `0x7436e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 62 | `0x7436e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7436e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7436e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7436e8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7436e8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7436e8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000090, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7436fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x7436fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blendSpeed | (register, 0x5000, 4) | ? | — | 132 | 132 | 0 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 227 | 622 | 395 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 119 | 622 | 503 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 156 | 622 | 466 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 73 | 233 | 160 |
| animId | (register, 0x4010, 4) | ? | — | 132 | 635 | 503 |
| animId | (register, 0x4010, 4) | ? | — | 635 | 636 | 1 |
| animId | (register, 0x4048, 4) | ? | — | 409 | 635 | 226 |
| animId | (register, 0x4050, 4) | ? | — | 418 | 635 | 217 |
| this_00 | (register, 0x4000, 8) | ? | — | 132 | 140 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 41 | 56 | 15 |
| uVar2 | (register, 0x4000, 4) | ? | — | 185 | 193 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 88 | 96 | 8 |
| uVar1 | (unique, 0x100000c8, 4) | ? | — | 154 | 729 | 575 |
| pPed | (register, 0x4008, 8) | ? | — | 715 | 715 | 0 |
| this | (register, 0x4000, 8) | ? | — | 140 | 722 | 582 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blendSpeed | float | 1 |
| pPed | CPed * | 1 |
| this | CTaskInteriorSitAtDesk * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x40a8, 4) | 0x7436b0 | STORE@0x7436e8 |
| animId | (register, 0x4010, 4) | 0x7436b0 | CALL@0x7436bc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 37

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7435e4 | — |
| block_1 | BlockNode | B1 | 0x74360c | — |
| block_2 | BlockNode | B2 | 0x74361c | — |
| block_3 | BlockNode | B3 | 0x74367c | — |
| block_4 | BlockNode | B4 | 0x7436ac | — |
| block_5 | BlockNode | B5 | 0x74364c | — |
| block_6 | BlockNode | B6 | 0x7436b0 | — |
| stmt_0 | StmtNode | load | 0x7435fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7435fc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x743608 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x743608 | 3 |
| expr_7 | ExprNode | None (ram, 0x74361c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x743618 | 4 |
| expr_9 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000040, 8), (con... | — | — |
| stmt_10 | StmtNode | assignment | 0x743618 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x743618 | 6 |
| expr_13 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_14 | StmtNode | call | 0x74361c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74361c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x74361c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x743630 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x743634 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x743638 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x74363c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x743640 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x743648 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (register, 0x40a8, 4), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x743648 | 16 |
| expr_33 | ExprNode | None (ram, 0x74367c, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | call | 0x74364c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74364c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x743658 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x74365c | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x743660 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x743664 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x459c4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x74366c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x743670 | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x1b58, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x743674 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 4) (const, 0x14b, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x743678 | 26 |
| expr_53 | ExprNode | None (ram, 0x7436b0, 1) | — | — |
| stmt_54 | StmtNode | call | 0x74367c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74367c | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x743688 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x74368c | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x743690 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x743694 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7436a4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7436a8 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x7d0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7436ac | 35 |
| expr_71 | ExprNode | (unique, 0x4100, 1) (register, 0x40a8, 4), (const, 0xb, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7436ac | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7436ac | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (const, 0x14a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7436ac | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (const, 0x14c, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7436b0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000cc, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7436b0 | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 4) (unique, 0x23d00, 4), (unique, 0x22f00, 4), (unique, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x7436b0 | 41 |
| expr_83 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x7436b0 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7436b0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7436b0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7436b0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7436b0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_94 | StmtNode | call | 0x7436bc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x55... | — | — |
| stmt_96 | StmtNode | assignment | 0x7436bc | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_98 | StmtNode | store | 0x7436c0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7436c0 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7436c0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | call | 0x7436d0 | 52 |
| expr_105 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000048, 8), (reg... | — | — |
| stmt_106 | StmtNode | assignment | 0x7436d0 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7436d0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x743598, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7436d0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c8, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_112 | StmtNode | store | 0x7436e4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7436e4 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7436e4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7436e4 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x7436e8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (unique, 0x100000c8, 4) | — | — |
| stmt_122 | StmtNode | store | 0x7436e8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7436e8 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7436e8 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7436e8 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7436e8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000088, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7436e8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7436e8 | 67 |
| expr_135 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000090, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | return | 0x7436fc | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7436fc | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7435fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7435fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x743608 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x743608 | if ((unique, 0x31600, 1)) goto (ram, 0x74361c, 1) |  | (ram, 0x74361c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x743618 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000040, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000040, 8),... | inferred |
| 5 | 0x743618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 6 | 0x743618 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 7 | 0x74361c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 8 | 0x74361c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 9 | 0x74361c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 10 | 0x743630 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 11 | 0x743634 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 12 | 0x743638 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 13 | 0x74363c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 14 | 0x743640 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x743648 | (unique, 0x2400, 1) = int_sless((register, 0x40a8, 4), (const, 0x29, 4)) | (unique, 0x2400, 1) | (register, 0x40a8, 4), (const, 0x29, 4) | inferred |
| 16 | 0x743648 | if ((unique, 0x2400, 1)) goto (ram, 0x74367c, 1) |  | (ram, 0x74367c, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x74364c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 18 | 0x74364c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 19 | 0x743658 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 20 | 0x74365c | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 21 | 0x743660 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 22 | 0x743664 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x459c4000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x459c4000, 4) | inferred |
| 23 | 0x74366c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 24 | 0x743670 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x1b58, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x1b58, 4) | exact |
| 25 | 0x743674 | (register, 0x4010, 4) = copy((const, 0x14b, 4)) | (register, 0x4010, 4) | (const, 0x14b, 4) | inferred |
| 26 | 0x743678 | branch((ram, 0x7436b0, 1)) |  | (ram, 0x7436b0, 1) | inferred |
| 27 | 0x74367c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 28 | 0x74367c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 29 | 0x743688 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 30 | 0x74368c | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 31 | 0x743690 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 32 | 0x743694 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 33 | 0x7436a4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x7436a8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x7d0, 4) | exact |
| 35 | 0x7436ac | (unique, 0x4100, 1) = int_sless((register, 0x40a8, 4), (const, 0xb, 4)) | (unique, 0x4100, 1) | (register, 0x40a8, 4), (const, 0xb, 4) | inferred |
| 36 | 0x7436ac | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 37 | 0x7436ac | (register, 0x4048, 4) = copy((const, 0x14a, 4)) | (register, 0x4048, 4) | (const, 0x14a, 4) | inferred |
| 38 | 0x7436ac | (register, 0x4050, 4) = copy((const, 0x14c, 4)) | (register, 0x4050, 4) | (const, 0x14c, 4) | inferred |
| 39 | 0x7436b0 | (unique, 0x100000cc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000cc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7436b0 | (register, 0x40a8, 4) = phi((unique, 0x23d00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (unique, 0x23d00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 41 | 0x7436b0 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 42 | 0x7436b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 43 | 0x7436b0 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7436b0 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7436b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8), (const, 0x20, 8) | inferred |
| 46 | 0x7436b0 | (register, 0x4000, 8) = cast((unique, 0x100000cc, 8)) | (register, 0x4000, 8) | (unique, 0x100000cc, 8) | inferred |
| 47 | 0x7436bc | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x55, 4), (register, 0x4010, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x55, 4), (regis... | inferred |
| 48 | 0x7436bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 49 | 0x7436c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 50 | 0x7436c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 51 | 0x7436c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 52 | 0x7436d0 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000048, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000048, 8),... | inferred |
| 53 | 0x7436d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 54 | 0x7436d0 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x743598, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x743598, 8) | inferred |
| 55 | 0x7436d0 | (unique, 0x100000c8, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000c8, 4) | (ram, 0xcdc558, 4) | inferred |
| 56 | 0x7436e4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 57 | 0x7436e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 58 | 0x7436e4 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 59 | 0x7436e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 60 | 0x7436e8 | *((unique, 0x10000088, 8)) = (unique, 0x100000c8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (unique, 0x100000c8, 4) | exact |
| 61 | 0x7436e8 | *((unique, 0x73e00, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a8, 4) | exact |
| 62 | 0x7436e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 63 | 0x7436e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 64 | 0x7436e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 65 | 0x7436e8 | (unique, 0x10000088, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7436e8 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 67 | 0x7436e8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000090, 8), (const, 0x4, 8) | inferred |
| 68 | 0x7436fc | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x7436fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7435e4\n0x743608"]
    BB1["Block 1\n0x74360c\n0x743618"]
    BB2["Block 2\n0x74361c\n0x743648"]
    BB3["Block 3\n0x74367c\n0x7436ac"]
    BB4["Block 4\n0x7436ac\n0x7436ac"]
    BB5["Block 5\n0x74364c\n0x743678"]
    BB6["Block 6\n0x7436b0\n0x7436fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7435e4 | 0x743608 | 0 | 2 |
| 1 | 0x74360c | 0x743618 | 1 | 1 |
| 2 | 0x74361c | 0x743648 | 2 | 2 |
| 3 | 0x74367c | 0x7436ac | 1 | 2 |
| 4 | 0x7436ac | 0x7436ac | 1 | 1 |
| 5 | 0x74364c | 0x743678 | 1 | 1 |
| 6 | 0x7436b0 | 0x7436fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7435e4\n0x74360b"]
    BB1["Block 1\n0x74360c\n0x74361b"]
    BB2["Block 2\n0x74361c\n0x74364b"]
    BB3["Block 3\n0x74364c\n0x74367b"]
    BB4["Block 4\n0x74367c\n0x7436af"]
    BB5["Block 5\n0x7436b0\n0x7436ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7435e4 | 0x74360b | 10 |
| 1 | 0x74360c | 0x74361b | 4 |
| 2 | 0x74361c | 0x74364b | 12 |
| 3 | 0x74364c | 0x74367b | 12 |
| 4 | 0x74367c | 0x7436af | 13 |
| 5 | 0x7436b0 | 0x7436ff | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blendSpeed | float |
| parameter | pPed | CPed * |
| parameter | this | CTaskInteriorSitAtDesk * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartRandomLoopAnim["StartRandomLoopAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartRandomLoopAnim
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartRandomLoopAnim -->|"call"| SetDeleteCallback_callee
    rand_callee["rand"]
    StartRandomLoopAnim -->|"call"| rand_callee
    rand_callee["rand"]
    StartRandomLoopAnim -->|"call"| rand_callee
    rand_callee["rand"]
    StartRandomLoopAnim -->|"call"| rand_callee
    BlendAnimation_callee["BlendAnimation"]
    StartRandomLoopAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartRandomLoopAnim -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskInteriorSitAtDesk` | `0x743058` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x743618` | No | Yes | SetDeleteCallback |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x74361c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x74364c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x74367c` | No | Yes | rand |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7436bc` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7436d0` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8832e8` | — | — | INDIRECTION | No | Yes |
| `0x8fca90` | — | — | DATA | No | Yes |
| `0x74314c` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7433c4` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7433e4` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskInteriorSitAtDesk::StartRandomLoopAnim | CTaskInteriorSitAtDesk | WRITE | Yes | Yes |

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
