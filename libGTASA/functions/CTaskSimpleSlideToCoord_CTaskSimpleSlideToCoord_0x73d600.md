# Function: `CTaskSimpleSlideToCoord`

> **Qualified Name:** `CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d600` |
| **Signature** | `void CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this, CVector * vPos, float fHeading, float fSpeed, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, bool bRunInSequence, int iTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSlideToCoord` |
| **Class** | `CTaskSimpleSlideToCoord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x73d600` .. `0x73d69b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6821
DWARF DIE: fcdc16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this, CVector * vPos, float fHeading, float fSpeed, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, bool bRunInSequence, int iTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73d600
 * Qualified namespace: CTaskSimpleSlideToCoord
 * Class / struct (namespace): CTaskSimpleSlideToCoord
 * Signature: void CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this, CVector * vPos, float fHeading, float fSpeed, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, bool bRunInSequence, int iTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleRunNamedAnim @ 0x331540 | CTaskSimpleRunNamedAnim
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleSlideToCoord * | CTaskSimpleSlideToCoord
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined8 | undefined8
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* WARNING: Struct "CTaskSimpleSlideToCoord": ignoring overlapping field "m_vPos" */
/* TaskGoTo.cpp:6821
   DWARF DIE: fcdc16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this, CVector *
   vPos, float fHeading, float fSpeed, char * pAnimName, char * pAnimGroupName, int32 flags, float
   fBlendDelta, bool bRunInSequence, int iTime) */

void __thiscall
CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord
          (CTaskSimpleSlideToCoord *this,CVector *vPos,float fHeading,float fSpeed,char *pAnimName,
          char *pAnimGroupName,int32 flags,float fBlendDelta,bool bRunInSequence,int iTime)

{
  byte bVar1;
  undefined8 uVar2;
  
  CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim
            (&this->super_CTaskSimpleRunNamedAnim,pAnimName,pAnimGroupName,flags,fBlendDelta,iTime,
             false,bRunInSequence,false,false);
  bVar1 = this->field_0x88;
  (this->super_CTaskSimpleRunNamedAnim).super_CTaskSimpleAnim.super_CTaskSimple.super_CTask.
  _vptr_CTask = (_func_int **)&PTR__CTaskSimpleSlideToCoord_00939798;
  *(RwReal *)&this->field_0x7c = (vPos->super_RwV3d).z;
  uVar2 = *(undefined8 *)&vPos->super_RwV3d;
  this->m_fHeading = fHeading;
  this->m_fSpeed = fSpeed;
  this->field_0x88 = bVar1 | 3;
  this->m_iTimer = -1;
  *(undefined8 *)&(this->super_CTaskSimpleRunNamedAnim).field_0x74 = uVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73d64c` | **CALL** | `` | `(ram, 0x331540, 8), (unique, 0x100000b9, 8), (register, 0x4010, 8), (...` | Direct function call |
| 1 | `0x73d64c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x73d658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x73d658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73d664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (unique, 0x100000c1, 8)` | Store value to memory address |
| 5 | `0x73d664` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x939798, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73d664` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73d664` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73d664` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73d664` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73d664` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73d664` | **CAST** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 12 | `0x73d668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x73d668` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73d668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73d66c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise OR |
| 16 | `0x73d670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x73d670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73d670` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 19 | `0x73d674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 20 | `0x73d674` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73d674` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 22 | `0x73d678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x73d678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x73d678` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73d678` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73d67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 27 | `0x73d67c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73d680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 29 | `0x73d680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73d684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x4040, 8)` | Store value to memory address |
| 31 | `0x73d684` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73d684` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000079, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73d684` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 34 | `0x73d698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4020, 4) | ? | — | 51 | 51 | 0 |
| this | (register, 0x4000, 8) | ? | — | 215 | 233 | 18 |
| pAnimGroupName | (register, 0x4018, 8) | ? | — | 51 | 51 | 0 |
| bRunInSequence | (register, 0x4028, 1) | ? | — | 51 | 51 | 0 |
| fBlendDelta | (register, 0x5040, 4) | ? | — | 51 | 51 | 0 |
| iTime | (register, 0x4030, 4) | ? | — | 51 | 51 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 56 | 201 | 145 |
| uVar2 | (register, 0x4040, 8) | ? | — | 76 | 88 | 12 |
| fHeading | (register, 0x5000, 4) | ? | — | 78 | 78 | 0 |
| vPos | (register, 0x4008, 8) | ? | — | 217 | 220 | 3 |
| pAnimName | (register, 0x4010, 8) | ? | — | 51 | 51 | 0 |
| fSpeed | (register, 0x5020, 4) | ? | — | 80 | 80 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef int32 sdword | 1 |
| this | CTaskSimpleSlideToCoord * | 1 |
| pAnimGroupName | char * | 1 |
| bRunInSequence | bool | 1 |
| fBlendDelta | float | 1 |
| iTime | int | 1 |
| fHeading | float | 1 |
| vPos | CVector * | 1 |
| pAnimName | char * | 1 |
| fSpeed | float | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 23

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73d600 | — |
| stmt_0 | StmtNode | call | 0x73d64c | 0 |
| expr_1 | ExprNode | None (ram, 0x331540, 8), (unique, 0x100000b9, 8), (register, 0x4010, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x73d64c | 1 |
| expr_3 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x73d658 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73d658 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_8 | StmtNode | store | 0x73d664 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73d664 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x939798, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73d664 | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73d664 | 7 |
| expr_15 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73d664 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73d664 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73d664 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73d664 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000021, 8) | — | — |
| stmt_24 | StmtNode | load | 0x73d668 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73d668 | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73d668 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73d66c | 15 |
| expr_31 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_32 | StmtNode | store | 0x73d670 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x73d670 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73d670 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | load | 0x73d674 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73d674 | 20 |
| expr_41 | ExprNode | (unique, 0x10000051, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73d674 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000051, 8) | — | — |
| stmt_44 | StmtNode | store | 0x73d678 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | store | 0x73d678 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x73d678 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73d678 | 25 |
| expr_51 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_52 | StmtNode | store | 0x73d67c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x73d67c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_56 | StmtNode | store | 0x73d680 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73d680 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x73d684 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73d684 | 31 |
| expr_63 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73d684 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000079, 8), (const, 0x74, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73d684 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | return | 0x73d698 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73d64c | (ram, 0x331540, 8)((unique, 0x100000b9, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x5040, 4), (register, 0x4030, 4), (const, 0x0, 1), (register, 0x4028, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x331540, 8), (unique, 0x100000b9, 8), (register, 0x4010, 8),... | inferred |
| 1 | 0x73d64c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x73d658 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x73d658 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 4 | 0x73d664 | *((unique, 0x100000b1, 8)) = (unique, 0x100000c1, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (unique, 0x100000c1, 8) | exact |
| 5 | 0x73d664 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x939798, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x939798, 8) | inferred |
| 6 | 0x73d664 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73d664 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73d664 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73d664 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73d664 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73d664 | (unique, 0x100000c1, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000021, 8) | inferred |
| 12 | 0x73d668 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x73d668 | (unique, 0x10000039, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73d668 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 15 | 0x73d66c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 16 | 0x73d670 | *((unique, 0x100000c9, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x73d670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 18 | 0x73d670 | (unique, 0x100000c9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000c9, 8) | (unique, 0xc000, 8) | inferred |
| 19 | 0x73d674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 20 | 0x73d674 | (unique, 0x10000051, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73d674 | (unique, 0x100000d1, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000051, 8) | inferred |
| 22 | 0x73d678 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 23 | 0x73d678 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 24 | 0x73d678 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 25 | 0x73d678 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 26 | 0x73d67c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 27 | 0x73d67c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 28 | 0x73d680 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 29 | 0x73d680 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 30 | 0x73d684 | *((unique, 0x100000d9, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x4040, 8) | exact |
| 31 | 0x73d684 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73d684 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x74, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000079, 8), (const, 0x74, 8) | inferred |
| 33 | 0x73d684 | (unique, 0x100000d9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000d9, 8) | (unique, 0xcb00, 8) | inferred |
| 34 | 0x73d698 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73d600\n0x73d698"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d600 | 0x73d698 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73d600\n0x73d69b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73d600 | 0x73d69b | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef int32 sdword |
| parameter | this | CTaskSimpleSlideToCoord * |
| parameter | pAnimGroupName | char * |
| parameter | bRunInSequence | bool |
| parameter | fBlendDelta | float |
| parameter | iTime | int |
| parameter | fHeading | float |
| parameter | vPos | CVector * |
| parameter | pAnimName | char * |
| parameter | fSpeed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331540, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleSlideToCoord["CTaskSimpleSlideToCoord"]
    CTaskSimpleSlideToCoord_caller["CTaskSimpleSlideToCoord"]
    CTaskSimpleSlideToCoord_caller --> CTaskSimpleSlideToCoord
    CTaskSimpleRunNamedAnim_callee["CTaskSimpleRunNamedAnim"]
    CTaskSimpleSlideToCoord -->|"call"| CTaskSimpleRunNamedAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleSlideToCoord` | `CTaskSimpleSlideToCoord` | `0x32f200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x331540` | `0x73d64c` | No | Yes | CTaskSimpleRunNamedAnim |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9489b0` | — | — | DATA | No | Yes |
| `0x32f20c` | CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord | CTaskSimpleSlideToCoord | COMPUTED_CALL | Yes | Yes |
| `0x882e18` | — | — | INDIRECTION | No | Yes |
| `0x8fb6f0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSlideToCoord`

```mermaid
classDiagram
    class CTaskSimpleSlideToCoord {
        CTaskSimpleRunNamedAnim super_CTaskSimpleRunNamedAnim
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        virtual ~CTaskSimpleSlideToCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939788`
