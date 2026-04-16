# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleSitIdle::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f1f34` |
| **Signature** | `void StartAnim(CTaskSimpleSitIdle * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSitIdle` |
| **Class** | `CTaskSimpleSitIdle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6f1f34` .. `0x6f1fd7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1535
DWARF DIE: ed787e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleSitIdle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f1f34
 * Qualified namespace: CTaskSimpleSitIdle
 * Class / struct (namespace): CTaskSimpleSitIdle
 * Signature: void StartAnim(CTaskSimpleSitIdle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CPed * | CPed
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskSimpleSitIdle * | CTaskSimpleSitIdle
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1535
   DWARF DIE: ed787e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleSitIdle * this, CPed * pPed) */

void __thiscall CTaskSimpleSitIdle::StartAnim(CTaskSimpleSitIdle *this,CPed *pPed)

{
  uint32 uVar1;
  int iVar2;
  CAnimBlendAssociation *pCVar3;
  AssocGroupId groupId;
  AnimationId animId;
  
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  iVar2 = this->m_iDuration;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_timer).m_bIsActive = '\x01';
  (this->m_timer).m_iStartTime = uVar1;
  (this->m_timer).m_iDuration = iVar2;
  if (this->m_sitOnStep == '\0') {
    animId = ANIM_STD_SEAT_IDLE;
    groupId = ANIM_STD_PED;
  }
  else {
    groupId = ANIM_ATTR_PED;
    animId = ANIM_ATTR_SEATSTEP_IDLE;
  }
  pCVar3 = CAnimManager::BlendAnimation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,animId,
                      256.0);
  this->m_pAnim = pCVar3;
  if (pCVar3 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar2 = rand();
    pCVar3->m_fSpeed = (float)iVar2 * 4.656613e-10 * 0.6 + 0.9;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f1f34` | **COPY** | `(unique, 0x1000009b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x6f1f4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6f1f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f1f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 4 | `0x6f1f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6f1f58` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f1f58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f1f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000009b, 4)` | Store value to memory address |
| 8 | `0x6f1f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x6f1f5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6f1f5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6f1f5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f1f5c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f1f5c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f1f5c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000003b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f1f60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6f1f60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f1f64` | **LOAD** | `(unique, 0x1000009f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6f1f64` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f1f64` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f1f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000083, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f1f64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 22 | `0x6f1f68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x6f1f68` | **CBRANCH** | `` | `(ram, 0x6f1f80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6f1f74` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 25 | `0x6f1f78` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x136, 4)` | Direct copy/assignment of a value |
| 26 | `0x6f1f7c` | **BRANCH** | `` | `(ram, 0x6f1f90, 1)` | Unconditional jump to target address |
| 27 | `0x6f1f88` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| 28 | `0x6f1f8c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x6f1f90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 30 | `0x6f1f90` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6f1f90` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6f1f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6f1f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 34 | `0x6f1f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6f1f98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f1f9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6f1f9c` | **CBRANCH** | `` | `(ram, 0x6f1fcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6f1fa0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 39 | `0x6f1fa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6f1fbc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 41 | `0x6f1fc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 42 | `0x6f1fc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 43 | `0x6f1fc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 44 | `0x6f1fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x6f1fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6f1fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f1fcc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6f1fd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x6f1fd4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| groupId | (register, 0x4008, 4) | ? | — | 57 | 252 | 195 |
| groupId | (register, 0x4008, 4) | ? | — | 252 | 253 | 1 |
| groupId | (register, 0x4008, 4) | ? | — | 251 | 252 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 289 | 289 | 0 |
| animId | (register, 0x4010, 4) | ? | — | 57 | 256 | 199 |
| animId | (register, 0x4010, 4) | ? | — | 254 | 256 | 2 |
| animId | (register, 0x4010, 4) | ? | — | 255 | 256 | 1 |
| this | (register, 0x4000, 8) | ? | — | 281 | 291 | 10 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 24 | 38 | 14 |
| iVar2 | (register, 0x4000, 4) | ? | — | 64 | 86 | 22 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 57 | 292 | 235 |
| uVar1 | (unique, 0x1000009b, 4) | ? | — | 36 | 298 | 262 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleSitIdle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| groupId | (register, 0x4008, 4) | 0x6f1f90 | CALL@0x6f1f90 |
| animId | (register, 0x4010, 4) | 0x6f1f90 | CALL@0x6f1f90 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 29

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f1f34 | — |
| block_1 | BlockNode | B1 | 0x6f1f80 | — |
| block_2 | BlockNode | B2 | 0x6f1f6c | — |
| block_3 | BlockNode | B3 | 0x6f1f90 | — |
| block_4 | BlockNode | B4 | 0x6f1fa0 | — |
| block_5 | BlockNode | B5 | 0x6f1fcc | — |
| stmt_0 | StmtNode | assignment | 0x6f1f34 | 0 |
| expr_1 | ExprNode | (unique, 0x1000009b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6f1f4c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f1f4c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6f1f58 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f1f58 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f1f58 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f1f58 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001b, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6f1f5c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000009b, 4) | — | — |
| stmt_16 | StmtNode | store | 0x6f1f5c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f1f5c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f1f5c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f1f5c | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f1f5c | 12 |
| expr_25 | ExprNode | (unique, 0x10000033, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f1f5c | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f1f5c | 14 |
| expr_29 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000003b, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6f1f60 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f1f60 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6f1f64 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f1f64 | 18 |
| expr_37 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f1f64 | 19 |
| expr_39 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f1f64 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000083, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f1f64 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f1f68 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x6f1f68 | 23 |
| expr_47 | ExprNode | None (ram, 0x6f1f80, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f1f74 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 4) (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f1f78 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 4) (const, 0x136, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6f1f7c | 26 |
| expr_53 | ExprNode | None (ram, 0x6f1f90, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f1f88 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 4) (const, 0x96, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f1f8c | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x6f1f90 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x6f1f90 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f1f90 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f1f90 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_66 | StmtNode | store | 0x6f1f98 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f1f98 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f1f98 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f1f9c | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6f1f9c | 37 |
| expr_75 | ExprNode | None (ram, 0x6f1fcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6f1fa0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f1fa0 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f1fbc | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f1fc0 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x30000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f1fc4 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f1fc4 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f666666, 4) | — | — |
| stmt_88 | StmtNode | store | 0x6f1fc8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f1fc8 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f1fc8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f1fcc | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | return | 0x6f1fd4 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f1fd4 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f1f34 | (unique, 0x1000009b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000009b, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x6f1f4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6f1f4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x6f1f58 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 4 | 0x6f1f58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 5 | 0x6f1f58 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6f1f58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001b, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f1f5c | *((unique, 0x10000033, 8)) = (unique, 0x1000009b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000009b, 4) | exact |
| 8 | 0x6f1f5c | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x6f1f5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 10 | 0x6f1f5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 11 | 0x6f1f5c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6f1f5c | (unique, 0x10000033, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f1f5c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6f1f5c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000003b, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6f1f60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6f1f60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6f1f64 | (unique, 0x1000009f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6f1f64 | (unique, 0x10000053, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f1f64 | (unique, 0x10000083, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f1f64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000083, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6f1f64 | (register, 0x4000, 8) = cast((unique, 0x1000009f, 8)) | (register, 0x4000, 8) | (unique, 0x1000009f, 8) | inferred |
| 22 | 0x6f1f68 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x6f1f68 | if ((unique, 0x31500, 1)) goto (ram, 0x6f1f80, 1) |  | (ram, 0x6f1f80, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x6f1f74 | (register, 0x4008, 4) = copy((const, 0x35, 4)) | (register, 0x4008, 4) | (const, 0x35, 4) | inferred |
| 25 | 0x6f1f78 | (register, 0x4010, 4) = copy((const, 0x136, 4)) | (register, 0x4010, 4) | (const, 0x136, 4) | inferred |
| 26 | 0x6f1f7c | branch((ram, 0x6f1f90, 1)) |  | (ram, 0x6f1f90, 1) | inferred |
| 27 | 0x6f1f88 | (register, 0x4010, 4) = copy((const, 0x96, 4)) | (register, 0x4010, 4) | (const, 0x96, 4) | inferred |
| 28 | 0x6f1f8c | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x6f1f90 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0x43800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 30 | 0x6f1f90 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 31 | 0x6f1f90 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 32 | 0x6f1f90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 33 | 0x6f1f98 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 34 | 0x6f1f98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 35 | 0x6f1f98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x6f1f9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6f1f9c | if ((unique, 0x31600, 1)) goto (ram, 0x6f1fcc, 1) |  | (ram, 0x6f1fcc, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6f1fa0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 39 | 0x6f1fa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 40 | 0x6f1fbc | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 41 | 0x6f1fc0 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x30000000, 4) | inferred |
| 42 | 0x6f1fc4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 43 | 0x6f1fc4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f666666, 4) | inferred |
| 44 | 0x6f1fc8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 45 | 0x6f1fc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 46 | 0x6f1fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 47 | 0x6f1fcc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 48 | 0x6f1fd4 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x6f1fd4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1f34\n0x6f1f68"]
    BB1["Block 1\n0x6f1f80\n0x6f1f8c"]
    BB2["Block 2\n0x6f1f6c\n0x6f1f7c"]
    BB3["Block 3\n0x6f1f90\n0x6f1f9c"]
    BB4["Block 4\n0x6f1fa0\n0x6f1fc8"]
    BB5["Block 5\n0x6f1fcc\n0x6f1fd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f1f34 | 0x6f1f68 | 0 | 2 |
| 1 | 0x6f1f80 | 0x6f1f8c | 1 | 1 |
| 2 | 0x6f1f6c | 0x6f1f7c | 1 | 1 |
| 3 | 0x6f1f90 | 0x6f1f9c | 2 | 2 |
| 4 | 0x6f1fa0 | 0x6f1fc8 | 1 | 1 |
| 5 | 0x6f1fcc | 0x6f1fd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1f34\n0x6f1f6b"]
    BB1["Block 1\n0x6f1f6c\n0x6f1f7f"]
    BB2["Block 2\n0x6f1f80\n0x6f1f8f"]
    BB3["Block 3\n0x6f1f90\n0x6f1f9f"]
    BB4["Block 4\n0x6f1fa0\n0x6f1fcb"]
    BB5["Block 5\n0x6f1fcc\n0x6f1fd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f1f34 | 0x6f1f6b | 14 |
| 1 | 0x6f1f6c | 0x6f1f7f | 5 |
| 2 | 0x6f1f80 | 0x6f1f8f | 4 |
| 3 | 0x6f1f90 | 0x6f1f9f | 4 |
| 4 | 0x6f1fa0 | 0x6f1fcb | 11 |
| 5 | 0x6f1fcc | 0x6f1fd7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleSitIdle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    rand_callee["rand"]
    StartAnim -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6f1f90` | No | Yes | BlendAnimation |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f1fa0` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f768` | — | — | INDIRECTION | No | Yes |
| `0x8ed968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleSitIdle::StartAnim | CTaskSimpleSitIdle | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSitIdle`

```mermaid
classDiagram
    class CTaskSimpleSitIdle {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        int m_iDuration
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleSitIdle()
        CreateTask()
        CreateTask()
        CTaskSimpleSitIdle()
        virtual ~CTaskSimpleSitIdle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934960`
