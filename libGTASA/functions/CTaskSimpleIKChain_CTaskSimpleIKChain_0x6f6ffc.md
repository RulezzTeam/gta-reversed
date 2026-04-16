# Function: `CTaskSimpleIKChain`

> **Qualified Name:** `CTaskSimpleIKChain::CTaskSimpleIKChain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6ffc` |
| **Signature** | `void CTaskSimpleIKChain(CTaskSimpleIKChain * this, char * idString, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 time, int32 blendTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKChain` |
| **Class** | `CTaskSimpleIKChain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x6f6ffc` .. `0x6f70e3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5060
DWARF DIE: ee1fd9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleIKChain(CTaskSimpleIKChain * this, char * idString, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 time, int32 blendTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6ffc
 * Qualified namespace: CTaskSimpleIKChain
 * Class / struct (namespace): CTaskSimpleIKChain
 * Signature: void CTaskSimpleIKChain(CTaskSimpleIKChain * this, char * idString, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 time, int32 blendTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5060
   DWARF DIE: ee1fd9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleIKChain(CTaskSimpleIKChain * this, char * idString,
   int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity * pEntity, int32
   offsetBoneTag, RwV3d offsetPos, float speed, int32 time, int32 blendTime) */

void __thiscall
CTaskSimpleIKChain::CTaskSimpleIKChain
          (CTaskSimpleIKChain *this,char *idString,int32 effectorBoneTag,RwV3d effectorVec,
          int32 pivotBoneTag,CEntity *pEntity,int32 offsetBoneTag,RwV3d offsetPos,float speed,
          int32 time,int32 blendTime)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_pIKChain = (IKChain_c *)0x0;
  this->m_time = time;
  this->m_blendTime = blendTime;
  this->m_effectorBoneTag = (int16)effectorBoneTag;
  (this->m_effectorVec).x = effectorVec.x;
  (this->m_effectorVec).y = effectorVec.y;
  (this->m_effectorVec).z = effectorVec.z;
  this->m_pivotBoneTag = (int16)pivotBoneTag;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleIKChain_00935530;
  this->m_pEntity = pEntity;
  this->m_offsetBoneTag = offsetBoneTag;
  (this->m_offsetPos).x = offsetPos.x;
  (this->m_offsetPos).y = offsetPos.y;
  (this->m_offsetPos).z = offsetPos.z;
  this->m_speed = speed;
  if (pEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pEntity,&this->m_pEntity);
  }
  this->m_nonNullEntity = pEntity != (CEntity *)0x0;
  this->m_isBlendingOut = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6ffc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6f6ffc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6f6ffc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6f6ffc` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x6f6ffc` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x6f6ffc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x6f705c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000014c, 8)` | Direct function call |
| 7 | `0x6f705c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f706c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x6f706c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f7070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4030, 4)` | Store value to memory address |
| 11 | `0x6f7070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4038, 4)` | Store value to memory address |
| 12 | `0x6f7070` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f7070` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f7078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 15 | `0x6f7078` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x6f7078` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f707c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x6f707c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 19 | `0x6f707c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f707c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f707c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f707c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000093, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f7080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 24 | `0x6f7080` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f7080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f7084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 27 | `0x6f7084` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x6f7084` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f7088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x10000154, 8)` | Store value to memory address |
| 30 | `0x6f7088` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x935530, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f7088` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f7088` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f7088` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f7088` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 35 | `0x6f708c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4020, 8)` | Store value to memory address |
| 36 | `0x6f708c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f7090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4)` | Store value to memory address |
| 38 | `0x6f7090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f7094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x5060, 4)` | Store value to memory address |
| 40 | `0x6f7094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 41 | `0x6f7094` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f7094` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f7094` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f7094` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f7098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 46 | `0x6f7098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 47 | `0x6f7098` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f7098` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f7098` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f709c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x6f709c` | **CBRANCH** | `` | `(ram, 0x6f70b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6f70a4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4020, 8), (register, 0x4008, 8)` | Direct function call |
| 53 | `0x6f70ac` | **BRANCH** | `` | `(ram, 0x6f70b4, 1)` | Unconditional jump to target address |
| 54 | `0x6f70b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1)` | Store value to memory address |
| 55 | `0x6f70b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f70b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x6f70b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f70e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pivotBoneTag | (register, 0x4018, 4) | ? | — | 237 | 237 | 0 |
| effectorVec | (VARIABLE, 0x0, 12) | ? | — | 212 | 215 | 3 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 115 | 115 | 0 |
| pEntity | (register, 0x4020, 8) | ? | — | 113 | 128 | 15 |
| speed | (register, 0x50c0, 4) | ? | — | 123 | 123 | 0 |
| offsetPos | (VARIABLE, 0x10, 12) | ? | — | 216 | 219 | 3 |
| blendTime | (register, 0x4038, 4) | ? | — | 89 | 89 | 0 |
| time | (register, 0x4030, 4) | ? | — | 87 | 87 | 0 |
| this | (register, 0x4000, 8) | ? | — | 495 | 525 | 30 |
| effectorBoneTag | (register, 0x4010, 4) | ? | — | 236 | 236 | 0 |
| idString | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pivotBoneTag | typedef int32 sdword | 1 |
| effectorVec | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| speed | float | 1 |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| blendTime | typedef int32 sdword | 1 |
| time | typedef int32 sdword | 1 |
| this | CTaskSimpleIKChain * | 1 |
| effectorBoneTag | typedef int32 sdword | 1 |
| idString | char * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 33

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6ffc | — |
| block_1 | BlockNode | B1 | 0x6f70a0 | — |
| block_2 | BlockNode | B2 | 0x6f70b4 | — |
| stmt_0 | StmtNode | assignment | 0x6f6ffc | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f6ffc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f6ffc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f6ffc | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f6ffc | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f6ffc | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | call | 0x6f705c | 6 |
| expr_13 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f705c | 7 |
| expr_15 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x6f706c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f706c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6f7070 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4030, 4) | — | — |
| stmt_22 | StmtNode | store | 0x6f7070 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4038, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f7070 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f7070 | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6f7078 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f7078 | 15 |
| expr_31 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f7078 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6f707c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6f707c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f707c | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f707c | 20 |
| expr_41 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f707c | 21 |
| expr_43 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f707c | 22 |
| expr_45 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000093, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6f7080 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f7080 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f7080 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6f7084 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f7084 | 27 |
| expr_55 | ExprNode | (unique, 0x74a00, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f7084 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6f7088 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x10000154, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f7088 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x935530, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f7088 | 31 |
| expr_63 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f7088 | 32 |
| expr_65 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f7088 | 33 |
| expr_67 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f7088 | 34 |
| expr_69 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6f708c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4020, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f708c | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6f7090 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f7090 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6f7094 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | store | 0x6f7094 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f7094 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f7094 | 42 |
| expr_85 | ExprNode | (unique, 0x100000db, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f7094 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f7094 | 44 |
| expr_89 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6f7098 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | store | 0x6f7098 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f7098 | 47 |
| expr_95 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f7098 | 48 |
| expr_97 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f7098 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f709c | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6f709c | 51 |
| expr_103 | ExprNode | None (ram, 0x6f70b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x6f70a4 | 52 |
| expr_105 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4020, 8), (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6f70ac | 53 |
| expr_107 | ExprNode | None (ram, 0x6f70b4, 1) | — | — |
| stmt_108 | StmtNode | store | 0x6f70b4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f70b4 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6f70b8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f70b8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_116 | StmtNode | return | 0x6f70e0 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6ffc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6f6ffc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6f6ffc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6f6ffc | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x6f6ffc | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x6f6ffc | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x6f705c | (ram, 0x32b7f0, 8)((unique, 0x1000014c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000014c, 8) | inferred |
| 7 | 0x6f705c | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x6f706c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x6f706c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6f7070 | *((unique, 0xef00, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4030, 4) | exact |
| 11 | 0x6f7070 | *((unique, 0x73e00, 8)) = (register, 0x4038, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4038, 4) | exact |
| 12 | 0x6f7070 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6f7070 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 14 | 0x6f7078 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 15 | 0x6f7078 | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 16 | 0x6f7078 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 17 | 0x6f707c | *((unique, 0x1000008b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x5000, 4) | exact |
| 18 | 0x6f707c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 19 | 0x6f707c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x6f707c | (unique, 0x1000008b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f707c | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x6f707c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000093, 8), (const, 0x4, 8) | inferred |
| 23 | 0x6f7080 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 24 | 0x6f7080 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x6f7080 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6f7084 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 27 | 0x6f7084 | (unique, 0x74a00, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 28 | 0x6f7084 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 29 | 0x6f7088 | *((unique, 0x10000144, 8)) = (unique, 0x10000154, 8) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x10000154, 8) | exact |
| 30 | 0x6f7088 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x935530, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x935530, 8) | inferred |
| 31 | 0x6f7088 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f7088 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f7088 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f7088 | (unique, 0x10000154, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000005b, 8) | inferred |
| 35 | 0x6f708c | *((register, 0x4008, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4020, 8) | exact |
| 36 | 0x6f708c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 37 | 0x6f7090 | *((unique, 0xc000, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | exact |
| 38 | 0x6f7090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 39 | 0x6f7094 | *((unique, 0x100000db, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x5060, 4) | exact |
| 40 | 0x6f7094 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 41 | 0x6f7094 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 42 | 0x6f7094 | (unique, 0x100000db, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6f7094 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 44 | 0x6f7094 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 45 | 0x6f7098 | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 46 | 0x6f7098 | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 47 | 0x6f7098 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 48 | 0x6f7098 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 49 | 0x6f7098 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6f709c | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6f709c | if ((unique, 0x31600, 1)) goto (ram, 0x6f70b0, 1) |  | (ram, 0x6f70b0, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x6f70a4 | (ram, 0x325aa0, 8)((register, 0x4020, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4020, 8), (register, 0x4008, 8) | inferred |
| 53 | 0x6f70ac | branch((ram, 0x6f70b4, 1)) |  | (ram, 0x6f70b4, 1) | inferred |
| 54 | 0x6f70b4 | *((unique, 0xbc00, 8)) = (unique, 0x31600, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | exact |
| 55 | 0x6f70b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 56 | 0x6f70b8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 57 | 0x6f70b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 58 | 0x6f70e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6ffc\n0x6f709c"]
    BB1["Block 1\n0x6f70a0\n0x6f70ac"]
    BB2["Block 2\n0x6f70b4\n0x6f70e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6ffc | 0x6f709c | 0 | 2 |
| 1 | 0x6f70a0 | 0x6f70ac | 1 | 1 |
| 2 | 0x6f70b4 | 0x6f70e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6ffc\n0x6f709f"]
    BB1["Block 1\n0x6f70a0\n0x6f70af"]
    BB2["Block 2\n0x6f70b0\n0x6f70b3"]
    BB3["Block 3\n0x6f70b4\n0x6f70e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6ffc | 0x6f709f | 41 |
| 1 | 0x6f70a0 | 0x6f70af | 4 |
| 2 | 0x6f70b0 | 0x6f70b3 | 1 |
| 3 | 0x6f70b4 | 0x6f70e3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pivotBoneTag | typedef int32 sdword |
| parameter | effectorVec | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | speed | float |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | blendTime | typedef int32 sdword |
| parameter | time | typedef int32 sdword |
| parameter | this | CTaskSimpleIKChain * |
| parameter | effectorBoneTag | typedef int32 sdword |
| parameter | idString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleIKChain["CTaskSimpleIKChain"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleIKChain -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleIKChain -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f705c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f70a4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fd28` | — | — | INDIRECTION | No | Yes |
| `0x8eef38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CTaskSimpleIKChain::CTaskSimpleIKChain | CTaskSimpleIKChain | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleIKChain`

```mermaid
classDiagram
    class CTaskSimpleIKChain {
        CTaskSimple super_CTaskSimple
        int32 m_time
        int32 m_blendTime
        IKChain_c * m_pIKChain
        int16 m_slotID
        BlendOut()
        GetIKChain()
        BlendOut()
        CTaskSimpleIKChain()
        virtual ~CTaskSimpleIKChain()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935520`
